#!/usr/bin/env python3
"""scratch_cmp.py — scratch-compile every object an edit touches, at REV and in the working tree, and cmp (3.44 T12).

Recipe: cookbook/C0589.md (make -n -B commands, exit-checked shards), C0590.md (normpath .d deps).
- Edited files: `git diff --name-only REV -- src include` (working tree vs REV), or --files.
- Object set: build/src/**/*.d whose deps (normpath'd) include an edited file.
- Commands: `make -n -B BINARY=<b> <objs>` per binary; `-MF` -> /dev/null, `-o` -> a temp dir (build/ never written).
- Baseline: `git archive REV src include` + symlinks for every other top-level entry; same commands run there.
- Both sides run in -j serial shards, every compile exit-checked; then cmp base vs new, and base vs build/ (sanity).
Temp: .run/<phase>/scratch_cmp/ (phase from PHASE_PLAN.md line 1; no open phase: cache/scratch_cmp/), removed unless --keep.
Exit 0 only when 0 differ and 0 fail.
P3.45 T22.c14 (cookbook C0695):
- Affected set (default; --full: off): an edited header whose diff vs REV is only pointer-member retypes (`old *m;` / 4-byte int ->
  `T *m;`, same name, no dims, inside a top-level struct/union) keeps only the objects whose preprocessed text OUTSIDE that header names
  the retyped struct or anything reaching it (its tags and typedef names, every alias, every declaration of the header that references
  the set, transitively: embedders by value or pointer, globals, prototypes). Any other header edit (a new / removed member, a size,
  a macro, a typedef, a non-struct line) and every non-header edit keep their full object set. A pointer retype changes no size or
  layout, so an object whose text names none of the set compiles to the same bytes.
  T33.c3: an edited header whose diff only changes the type in one-line `extern` declarations keeps only the objects whose preprocessed
  text names one of those symbols outside the line itself, or does not show a new type word's typedef before it (extern_use).
- Each command runs as cpp > .i then the rest of the pipe < .i (the same pipeline). The REV side reuses a cached object
  (cache/scratch_cmp_cache/<key>.o; --no-cache: off) keyed by sha256 of the pipeline tools (cc1, maspsx, jtbl_rodata_pads, as), the post-cpp
  command, the .i, every file it `.include`s / `.incbin`s (nested), and for `--derive` the splat yaml and its target; a key input not
  found -> no cache for that object. A miss compiles and stores.
  The cache is capped (CACHE_CAP, 3.45 T47): a hit sets the object's mtime, and each cached run ends by dropping the objects unused
  longest until the folder fits (cache_prune). A dropped object is compiled again; no verdict depends on what the cache holds.
- --renamed MAP (T40.c3): the judge of a symbol rename. HEAD's object and the new one must be the same but for the names MAP gives, per binary
  (renamed_verdict): same section bytes, relocations, addends, .pdr and symbol table order. An object equal only once linked is a difference.
- --linked FILE (T40.c20): the (function, object) pairs of FILE (docs/evidence/3.45/t40/linked.tsv, approved by name) may spell an address by another
  symbol + addend, IDENTICAL-LINKED (linked_verdict): same instructions, every relocation at the same address. All else in the object stays under the rule
  above. No tolerance for any other pair: a new one needs a new approval, and R22 is the proof of the link.
"""
import argparse, collections, difflib, fcntl, filecmp, glob, hashlib, os, re, shlex, shutil, struct, subprocess, sys, threading, time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def temp_root():
    try:
        first = open(os.path.join(ROOT, "phase-ends/current/PHASE_PLAN.md")).readline()
    except OSError:
        first = ""
    m = re.match(r"#\s*Phase\s+([A-Za-z0-9._-]+)", first)
    phase = m.group(1) if m and m.group(1) not in (".", "..") else None
    return os.path.join(ROOT, ".run", phase, "scratch_cmp") if phase else os.path.join(ROOT, "cache", "scratch_cmp")


def edited_files(rev, files):
    if files is not None:
        return {os.path.normpath(f) for f in files}
    out = subprocess.run(["git", "diff", "--name-only", rev, "--", "src", "include"], cwd=ROOT,
                         capture_output=True, text=True, check=True).stdout
    return {os.path.normpath(f) for f in out.split()}


def object_set(files, deps_out=None):
    out = []
    for d in glob.glob(os.path.join(ROOT, "build/src/**/*.d"), recursive=True):
        t = open(d).read().replace("\\\n", " ").split("\n", 1)[0]
        if ":" in t:
            tgt, deps = t.split(":", 1)
            hit = files & {os.path.normpath(x) for x in deps.split()}
            if hit:
                out.append(tgt.strip())
                if deps_out is not None:
                    deps_out.setdefault(tgt.strip(), set()).update(hit)
    return sorted(set(out))


# ---- T22.c14: the affected set of a pointer-member retype ---------------------------------------------------------------------
_KW = set("auto break case char const continue default do double else enum extern float for goto if int long register return short "
          "signed sizeof static struct switch typedef union unsigned void volatile while inline __inline__ __attribute__ __asm__ asm "
          "s8 u8 s16 u16 s32 u32 s64 u64 f32 f64".split())
_INT4 = {"s32", "u32", "int", "unsigned int", "signed int", "unsigned", "long", "unsigned long", "long int", "unsigned long int"}
_MEMBER = re.compile(r"^\s*((?:(?:const|volatile|signed|unsigned|struct|union|enum)\s+)*[A-Za-z_]\w*(?:\s+(?:int|long))?)\s*(\**)\s*"
                     r"([A-Za-z_]\w*)\s*;\s*$")
_ID = re.compile(r"[A-Za-z_]\w*")


def _strip_comments(t):
    """Comments blanked to spaces (newlines kept, so line numbers stand)."""
    return re.sub(r"/\*.*?\*/|//[^\n]*", lambda m: re.sub(r"[^\n]", " ", m.group(0)), t, flags=re.S)


def top_decls(text):
    """(pure) The top-level declarations of a header's comment-stripped text: [(first line, last line, text)] (0-based lines); a
    preprocessor line is its own entry. A `;` at brace depth 0 ends a declaration."""
    out, depth, cur, start = [], 0, [], None
    for i, ln in enumerate(text.split("\n")):
        if depth == 0 and not cur and ln.lstrip().startswith("#"):
            out.append((i, i, ln))
            continue
        if not ln.strip() and not cur:
            continue
        if start is None:
            start = i
        cur.append(ln)
        for ch in ln:
            if ch == "{":
                depth += 1
            elif ch == "}":
                depth -= 1
        if depth == 0 and ln.rstrip().endswith(";"):
            out.append((start, i, "\n".join(cur)))
            cur, start = [], None
    if cur:
        out.append((start, start + len(cur) - 1, "\n".join(cur)))
    return out


def decl_names(d):
    """(pure) The names a declaration declares (over-approximated): a struct/union/enum tag defined (`tag {`, any depth) or at brace
    depth 0, and each identifier at brace and paren depth 0 followed by `;`, `,`, `[`, `=`, `(` or `)` (a declarator, a typedef name, a function), or after `(*` (a function
    pointer)."""
    names = {m.group(1) for m in re.finditer(r"\b(?:struct|union|enum)\s+([A-Za-z_]\w*)\s*\{", d)}   # a tag defined (any depth)
    flat, bd = [], 0
    for ch in d:                                                      # the text at brace depth 0 only
        if ch == "{": bd += 1; continue
        if ch == "}": bd -= 1; continue
        if bd == 0: flat.append(ch)
    flat = "".join(flat)
    names |= {m.group(1) for m in re.finditer(r"\b(?:struct|union|enum)\s+([A-Za-z_]\w*)", flat)}   # a tag at brace depth 0
    top, pd = [], 0
    for ch in flat:                                                   # ... and paren depth 0 (a parameter is not declared here)
        if ch == ")": pd -= 1
        top.append(ch if pd == 0 or ch in "()" else " ")
        if ch == "(": pd += 1
    for m in re.finditer(r"([A-Za-z_]\w*)\s*([;,\[=()])", "".join(top)):
        if m.group(1) not in _KW:
            names.add(m.group(1))
    names |= {m.group(1) for m in re.finditer(r"\(\s*\*+\s*([A-Za-z_]\w*)", flat)}
    return names - _KW


def retype_seeds(old, new):
    """(pure) The names of the structs a header edit retypes, when the edit is ONLY pointer-member retypes (equal-length replaced lines,
    each the same member name, no dims, new type a pointer, old a pointer or a 4-byte integer; comment-only lines ignored); else None."""
    ol, nl = _strip_comments(old).split("\n"), _strip_comments(new).split("\n")
    decls = top_decls("\n".join(nl))
    seeds = set()
    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, ol, nl, autojunk=False).get_opcodes():
        if tag == "equal":
            continue
        if tag != "replace" or i2 - i1 != j2 - j1:
            return None
        for j, a, b in zip(range(j1, j2), ol[i1:i2], nl[j1:j2]):
            if a.strip() == b.strip():
                continue
            ma, mb = _MEMBER.match(a), _MEMBER.match(b)
            if not ma or not mb or ma.group(3) != mb.group(3) or not mb.group(2):
                return None
            ta = re.sub(r"\s+", " ", ma.group(1)).strip()
            if not ma.group(2) and ta not in _INT4:
                return None
            d = next((d for d in decls if d[0] <= j <= d[1]), None)
            pre = "\n".join(nl[d[0]:j]) if d else ""
            if d is None or pre.count("{") - pre.count("}") < 1 or not re.search(r"\b(?:struct|union)\b", d[2]):
                return None                                           # a changed line outside a struct / union body
            seeds |= decl_names(d[2])
    return seeds


def reach_closure(text, seeds):
    """(pure) seeds plus every name declared by a top-level declaration of `text` that references the set, to a fixpoint (aliases,
    embedders by value or pointer, globals and prototypes of those types)."""
    ds = [(set(_ID.findall(d)), decl_names(d)) for _, _, d in top_decls(_strip_comments(text)) if not d.lstrip().startswith("#")]
    cl, grew = set(seeds), True
    while grew:
        grew = False
        for refs, names in ds:
            if refs & cl and not names <= cl:
                cl |= names
                grew = True
    return cl


def pp_names(pp_text, skip):
    """(pure) The identifiers of a preprocessed text outside the lines of the files in `skip` (cpp line markers `# n "file"`)."""
    out, cur = set(), None
    for ln in pp_text.split("\n"):
        m = re.match(r'#\s*\d+\s+"([^"]*)"', ln)
        if m:
            cur = os.path.normpath(m.group(1))
            continue
        if cur not in skip:
            out.update(_ID.findall(ln))
    return out


# ---- 3.45 T33.c3: the affected set of an extern line's retype ------------------------------------------------------------------
_EXTERN = re.compile(r"^\s*extern\b([^;{}=\"#]*);\s*$")
_TYPE_WORDS = _KW | {"M2C_UNK"}
_NO_NAME = re.compile(r"\s+(?![A-Za-z_0-9])|(?<![A-Za-z_0-9])\s+")


def extern_decl(line):
    """(pure) (name, its other identifiers) of a comment-stripped line that is one whole `extern` declaration of one name (no asm label,
    no initializer, no second declarator), else None."""
    m = _EXTERN.match(line)
    if not m:
        return None
    d = m.group(1)
    fp = re.match(r"[\w\s*]*\(\s*\*[\s*]*([A-Za-z_]\w*)", d)              # R (*name[…])(…)
    nm = fp or re.match(r"[\w\s*]*?([A-Za-z_]\w*)\s*(?=\(|\[|$)", d.rstrip())
    if not nm or nm.group(1) in _KW or "__asm" in d or "__attribute" in d:
        return None
    depth = 0
    for ch in d:
        depth += (ch in "([") - (ch in ")]")
        if ch == "," and depth == 0:
            return None
    ids = _ID.findall(d)
    if len(ids) < 2:                                                      # `extern f(…)`-like text without a type is not read
        return None
    return nm.group(1), set(ids) - {nm.group(1)}


# a parameter's name: the word that ends its declarator, after a `*` or after another word that is no qualifier or tag keyword
_PNAME = re.compile(r"(\*\s*|\b(?!(?:struct|union|enum|const|volatile|register|extern)\b)[A-Za-z_]\w*\s+)[A-Za-z_]\w*(?=\s*[,)\[])")


def type_words(line):
    """(pure) the identifiers of an extern_decl line that can be type words: its parameter names are not, so a line that only gains names adds
    no type (T33.c7). By place, not by word: in `f(Foo *Foo)` the type stays."""
    return set(_ID.findall(_PNAME.sub(r"\1", line)))


def _squeeze(line):
    """(pure) a line's text without the blanks a preprocessor may add or drop (those that separate no two words)."""
    return _NO_NAME.sub("", line.strip())


def extern_retypes(old, new):
    """(pure) {name: (its new line squeezed, the type words it adds)} of a header edit that ONLY changes the type in one-line
    `extern` declarations: equal-length replaced lines, each the same one name, at the file's top level (comment-only changes ignored);
    else None. {} for an edit that changes no declaration."""
    ol, nl = _strip_comments(old).split("\n"), _strip_comments(new).split("\n")
    if len(ol) != len(nl):
        return None
    out, depth = {}, 0
    for a, b in zip(ol, nl):
        if _squeeze(a) != _squeeze(b):
            da, db = extern_decl(a), extern_decl(b)
            if depth or not da or not db or da[0] != db[0] or da[0] in out:
                return None
            out[da[0]] = (_squeeze(b), type_words(b) - type_words(a) - {db[0]} - _TYPE_WORDS)
        depth += b.count("{") - b.count("}")
    return out


def extern_use(retypes, pp_text):
    """(pure) Must an object whose new-side preprocessed text is pp_text be compiled for these extern retypes? Yes when the text names one
    of the symbols (in code, a string, an asm label; a macro is expanded here) outside the retyped line itself, or when it does not show
    before that line that each type word the retype adds is a typedef (the line alone could then fail to compile). An unused extern's type
    reaches no object."""
    for name, (line, words) in retypes.items():
        rx, first = re.compile(r"(?<![A-Za-z_0-9])" + re.escape(name) + r"(?![A-Za-z_0-9])"), None
        for m in rx.finditer(pp_text):
            a = pp_text.rfind("\n", 0, m.start()) + 1
            e = pp_text.find("\n", m.end())
            if _squeeze(pp_text[a:e if e >= 0 else len(pp_text)]) != line:
                return True
            first = a if first is None else first
        if first is None:                                                 # the line is not there as written: not understood
            return True
        for w in words:
            if not re.search(r"(?:\btypedef\b[^;{}()]*[\s*]|\}[\s*]*)" + re.escape(w) + r"\s*[;,\[]", pp_text[:first]):
                return True
    return False


def narrow_plan(edited, rev):
    """{header: closure} of the edited headers whose diff vs REV is pointer-member retypes only (retype_seeds), {header: retypes dict}
    of those that only change `extern` lines' types (extern_retypes, T33.c3); the others absent."""
    out = {}
    for f in sorted(edited):
        if not f.endswith(".h"):
            continue
        r = subprocess.run(["git", "show", f"{rev}:{f}"], cwd=ROOT, capture_output=True, text=True, errors="surrogateescape")
        if r.returncode:
            continue
        try:
            new = open(os.path.join(ROOT, f), errors="surrogateescape").read()
        except OSError:
            continue
        seeds = retype_seeds(r.stdout, new)
        if seeds is not None:
            out[f] = reach_closure(new, seeds)
        elif (ext := extern_retypes(r.stdout, new)) is not None:
            out[f] = ext
    return out


def narrow_keep(deps, plan, pp_text):
    """(pure) Does an object (its edited deps, the narrow plan, its new-side preprocessed text or None) need compiling?"""
    if not deps or any(f not in plan for f in deps) or pp_text is None:
        return True
    # T33.c3: per header (was: one closure, every edited header's lines skipped: a global of a retyped struct declared in a second edited
    # header was in neither, and an object using only that global was dropped)
    return any(extern_use(plan[f], pp_text) if isinstance(plan[f], dict) else bool(pp_names(pp_text, {f}) & plan[f]) for f in deps)


# ---- T22.c14: cpp split and the REV-side object cache -------------------------------------------------------------------------
_SPLIT = re.compile(r"^(set -o pipefail; )(\S*cpp\s.*?) \| (.*)$")


def split_cmd(c):
    """(pure) (cpp command, rest of the pipe) of a compile command, or None when its first stage is not cpp."""
    m = _SPLIT.match(c)
    return (m.group(2), m.group(3)) if m else None


def tool_stamp():
    """sha256 over the pipeline's tools (cc1, maspsx, jtbl_rodata_pads, as): a tool change misses every cached object."""
    h = hashlib.sha256()
    paths = [os.path.join(ROOT, "tools/bin/gcc-2.7.2-psx/cc1"), os.path.join(ROOT, "tools/jtbl_rodata_pads.py")]
    paths += sorted(glob.glob(os.path.join(ROOT, "tools/maspsx/**/*.py"), recursive=True))
    paths.append(shutil.which("mipsel-linux-gnu-as") or "mipsel-linux-gnu-as")
    for p in paths:
        h.update(p.encode() + b"\0")
        try:
            h.update(hashlib.sha256(open(p, "rb").read()).digest())
        except OSError:
            h.update(b"missing")
    return h.hexdigest()


_INC = re.compile(r'\.(?:include|incbin)\s+\\?"([^"\\]+)\\?"')


def cache_key(stamp, rest, pp, cwd):
    """sha256 of an object's every input (see the module doc), or None when an included input is not found (no cache)."""
    h = hashlib.sha256()
    h.update(stamp.encode() + b"\0" + rest.encode() + b"\0")
    h.update(hashlib.sha256(pp).digest())
    seen, todo = set(), _INC.findall(pp.decode("utf-8", "surrogateescape"))
    while todo:
        f = todo.pop(0)
        if f in seen:
            continue
        seen.add(f)
        p = next((q for q in (os.path.join(cwd, f), os.path.join(cwd, "include", f)) if os.path.isfile(q)), None)
        if p is None:
            return None
        b = open(p, "rb").read()
        h.update(f.encode() + b"\0" + hashlib.sha256(b).digest())
        if f.endswith((".s", ".inc")):
            todo += _INC.findall(b.decode("utf-8", "surrogateescape"))
    m = re.search(r"--derive (\S+)", rest)
    if m:
        y = os.path.join(cwd, "config/splat.us.exe.yaml" if m.group(1) == "main" else f"config/splat.{m.group(1)}.yaml")
        try:
            yt = open(y, "rb").read()
            t = re.search(rb"^\s*(?:target_)?path:\s*(\S+)", yt, re.M)
            h.update(hashlib.sha256(yt).digest() + hashlib.sha256(open(os.path.join(cwd, t.group(1).decode()), "rb").read()).digest())
        except (OSError, AttributeError):
            return None
    return h.hexdigest()


def cache_dir():
    return os.path.join(ROOT, "cache", "scratch_cmp_cache")


CACHE_CAP = 5 * 10**9                   # bytes on disk


def cache_get(cache, key, dst):
    """Copy a cached object to `dst` and mark it used (mtime: the disk is mounted relatime). False when it is absent, empty or dropped by a
    parallel run's cache_prune meanwhile: the caller compiles."""
    p = os.path.join(cache, key + ".o")
    try:
        shutil.copyfile(p, dst)
        if not os.path.getsize(dst):
            return False
    except OSError:
        return False
    try:
        os.utime(p)
    except OSError:
        pass
    return True


def cache_put(cache, key, src):
    """Store an object whole or not at all (a full disk costs the entry, never the run)."""
    tmpo = os.path.join(cache, "%s.o.%d.%d" % (key, os.getpid(), threading.get_ident()))
    try:
        shutil.copyfile(src, tmpo)
        os.replace(tmpo, os.path.join(cache, key + ".o"))
    except OSError:
        try:
            os.unlink(tmpo)
        except OSError:
            pass


def cache_prune(cache, cap=CACHE_CAP):
    """Drop the files with the oldest mtime until the folder holds at most `cap` bytes on disk; return (files, bytes) dropped. One pruner at a
    time (flock; a second one leaves it to the first)."""
    n = freed = 0
    try:
        with open(os.path.join(cache, ".lock"), "w") as lk:
            fcntl.flock(lk, fcntl.LOCK_EX | fcntl.LOCK_NB)
            fs = []
            with os.scandir(cache) as it:
                for e in it:
                    if e.name == ".lock":
                        continue
                    try:
                        s = e.stat(follow_symlinks=False)
                    except OSError:
                        continue
                    fs.append((s.st_mtime_ns, e.name, s.st_blocks * 512))
            over = sum(f[2] for f in fs) - cap
            for _t, name, size in sorted(fs):
                if freed >= over:
                    break
                try:
                    os.unlink(os.path.join(cache, name))
                except OSError:
                    continue
                n, freed = n + 1, freed + size
    except OSError:                     # another run holds the lock, or the folder is gone
        pass
    return n, freed


def binary_of(obj):
    parts = obj.split("/")
    return "main" if len(parts) == 3 else parts[2]


def compile_cmds(objs):
    """(obj, cmd-with-OUTDIR) per object; objects make did not emit a line for are returned as missing."""
    by = collections.defaultdict(list)
    for o in objs:
        by[binary_of(o)].append(o)
    cmds, missing = [], []
    for b, bobjs in sorted(by.items()):
        out = subprocess.run(["make", "-n", "-B", "BINARY=" + b] + bobjs, cwd=ROOT,
                             capture_output=True, text=True, stdin=subprocess.DEVNULL).stdout
        want, got = set(bobjs), set()
        for line in out.splitlines():
            m = re.search(r" -o (build/src/\S+\.o)$", line)
            if line.startswith("set -o pipefail;") and m and m.group(1) in want and m.group(1) not in got:
                o = m.group(1); got.add(o)
                line = re.sub(r"-MF \S+\.d", "-MF /dev/null", line)
                cmds.append((o, line[:line.rindex(" -o ")] + " -o OUTDIR/" + o.replace("/", "__")))
        missing += sorted(want - got)
    return sorted(cmds), missing


def make_base(base, rev):
    os.makedirs(base)
    for e in sorted(os.listdir(ROOT)):
        if e not in ("src", "include"):
            os.symlink(os.path.join(ROOT, e), os.path.join(base, e))
    arc = subprocess.Popen(["git", "archive", rev, "src", "include"], cwd=ROOT, stdout=subprocess.PIPE, stdin=subprocess.DEVNULL)
    subprocess.run(["tar", "-x", "-C", base], stdin=arc.stdout, check=True)
    arc.stdout.close()
    if arc.wait() != 0:
        sys.exit("scratch_cmp: git archive %s failed" % rev)


def run_cpp(cwd, ppdir, cmds, jobs):
    """(T22.c14) The cpp stage of every splittable command to <ppdir>/<obj>.i; {obj: .i path} of those that succeeded."""
    os.makedirs(ppdir, exist_ok=True)
    done, lock = {}, threading.Lock()

    def shard(items):
        for o, c in items:
            sp = split_cmd(c)
            if not sp:
                continue
            ip = os.path.join(ppdir, o.replace("/", "__") + ".i")
            with open(ip, "wb") as f:
                rc = subprocess.run(["bash", "-c", "set -o pipefail; " + sp[0]], cwd=cwd, stdout=f, stderr=subprocess.DEVNULL,
                                    stdin=subprocess.DEVNULL).returncode
            if rc == 0:
                with lock:
                    done[o] = ip
    ts = [threading.Thread(target=shard, args=(cmds[i::jobs],)) for i in range(jobs) if cmds[i::jobs]]
    for t in ts: t.start()
    for t in ts: t.join()
    return done


def run_side(cwd, outdir, cmds, jobs, pp=None, cache=None, stats=None):
    """Run every command (serial within a shard, -j shards); return the set of objects whose compile failed. T22.c14: an object with a
    .i (`pp`) runs the rest of its pipe on it; with `cache` (the REV side) a key hit is copied, a miss compiled and stored."""
    os.makedirs(outdir)
    errdir = outdir + ".err"; os.makedirs(errdir)
    shards = [cmds[i::jobs] for i in range(jobs)]
    fails, lock = set(), threading.Lock()
    stamp = tool_stamp() if cache else None
    stats = stats if stats is not None else collections.Counter()
    word, tot, prog = (os.path.basename(outdir.rstrip("/")) or "side") + "-objects", len(cmds), [0, time.time()]

    def tick():                                                         # T22.c51: `PROGRESS: <side>-objects n/m` (pa_guard), every 30 s and at the end
        with lock:
            prog[0] += 1
            if prog[0] == tot or time.time() - prog[1] >= 30:
                prog[1] = time.time()
                print(f"PROGRESS: {word} {prog[0]}/{tot}", flush=True)

    def shard(items):
        for o, c in items:
            n = o.replace("/", "__")
            try:
                one(o, c, n)
            finally:
                tick()

    def one(o, c, n):
        if True:
            sp, ip, key = split_cmd(c), (pp or {}).get(o), None
            if cache and sp and ip:
                key = cache_key(stamp, sp[1], open(ip, "rb").read(), cwd)
                if key and cache_get(cache, key, os.path.join(outdir, n)):
                    with lock:
                        stats["hit"] += 1
                    return
            # the .i feeds the pipe's FIRST stage (`< f a | b`; was `a | b < f`: the redirect bound to the last stage and cc1 read the
            # caller's stdin, hanging); every compile's stdin is /dev/null, so a missing input fails at once (T22.c14)
            run = ("set -o pipefail; < " + shlex.quote(ip) + " " + sp[1]) if sp and ip else c
            with open(os.path.join(errdir, n + ".txt"), "w") as err:
                rc = subprocess.run(["bash", "-c", run.replace("OUTDIR", outdir)], cwd=cwd,
                                    stdout=subprocess.DEVNULL, stderr=err, stdin=subprocess.DEVNULL).returncode
            if rc != 0 or not os.path.isfile(os.path.join(outdir, n)):
                with lock:
                    fails.add(o)
            elif key:
                cache_put(cache, key, os.path.join(outdir, n))
                with lock:
                    stats["miss"] += 1

    ts = [threading.Thread(target=shard, args=(s,)) for s in shards if s]
    for t in ts: t.start()
    for t in ts: t.join()
    return fails


def first_err(tmp, side, o):
    """(T7.c15) ` | <first compiler error line>` of a failed compile (its captured stderr), '' when none."""
    try:
        lines = [l.strip() for l in open(os.path.join(tmp, side + ".err", o.replace("/", "__") + ".txt"), errors="replace")]
    except OSError:
        return ""
    hit = (next((l for l in lines if re.search(r":\d+: ", l) and not re.search(r"warning|note:", l.lower())), None)       # cc1: `f.c:12: structure has no member named ...`
           or next((l for l in lines if "error" in l.lower()), None) or next((l for l in lines if l), ""))
    return (" | " + hit[:200]) if hit else ""


# ---------------------------------------------------------------- --renamed: the same object under other symbol names (3.45 T40.c3)
class MapError(Exception):
    """A rename map that is not one to one inside a binary."""


def read_map(text):
    """(pure) A rename map (TSV `overlay old new address`, # comments; rename_sym --bulk reads the same file) -> {binary: {old: new}}. Two olds to
    one new, or one old with two news, in one binary raise MapError."""
    out, back = collections.defaultdict(dict), collections.defaultdict(dict)
    for n, ln in enumerate(text.splitlines(), 1):
        if not ln.strip() or ln.startswith("#"):
            continue
        f = ln.split("\t")
        if len(f) != 4:
            raise MapError(f"line {n}: {len(f)} fields, not `overlay old new address`")
        b, old, new = f[:3]
        if out[b].setdefault(old, new) != new:
            raise MapError(f"{b}: {old} -> {out[b][old]} and {new}")
        if back[b].setdefault(new, old) != old:
            raise MapError(f"{b}: {back[b][new]} and {old} -> {new}: two objects would get one name")
    return dict(out)


def elf_view(data):
    """(pure) A 32-bit LE object -> ([(section name, type, flags, size, link, info, align, entsize)], [section bytes], [(name, value, size, info,
    other, section)] of its symbol table in order, [(section, [(offset, type, symbol)])] of its relocations). The string tables' own bytes and
    sizes and the symbols' offsets into them are left out: names are compared as names."""
    shoff, (shentsize, shnum, shstr) = struct.unpack_from("<I", data, 32)[0], struct.unpack_from("<3H", data, 46)
    sh = [struct.unpack_from("<10I", data, shoff + k * shentsize) for k in range(shnum)]
    cstr = lambda tab, o: data[sh[tab][4] + o:data.index(b"\0", sh[tab][4] + o)].decode("latin-1")
    names = [cstr(shstr, x[0]) for x in sh]
    heads, blobs, syms = [], [], []
    for n, x in zip(names, sh):
        text = x[1] == 3                                                     # SHT_STRTAB
        heads.append((n, x[1], x[2], 0 if text else x[5], x[6], x[7], x[8], x[9]))
        blobs.append(b"" if text or x[1] in (2, 8) else data[x[4]:x[4] + x[5]])   # SHT_SYMTAB is compared entry by entry; SHT_NOBITS has no bytes
        if x[1] == 2:
            syms = [(cstr(x[6], nm), *rest) for nm, *rest in struct.iter_unpack("<IIIBBH", data[x[4]:x[4] + x[5]])]
    rels = [(names[x[7]], [(o, i & 255, syms[i >> 8][0]) for o, i in struct.iter_unpack("<II", data[x[4]:x[4] + x[5]])]) for x in sh if x[1] == 9]
    return heads, blobs, syms, rels


def renamed_verdict(old, new, names):
    """(pure) IDENTICAL, IDENTICAL-RENAMED, or `DIFFER <why>` of two objects; names = {old name: new name} of their binary. Renamed means: every
    section has the same bytes (code, data, .pdr, relocations: an addend is in the code bytes, a relocation names its symbol by table index), and
    symbol table entry k is the same symbol on both sides, its name the map's, or unchanged where the map has none."""
    if old == new:
        return "IDENTICAL"
    (ho, bo, so, ro), (hn, bn, sn, rn) = elf_view(old), elf_view(new)
    if [h[0] for h in ho] != [h[0] for h in hn]:
        return "DIFFER sections " + " ".join(sorted({h[0] for h in ho} ^ {h[0] for h in hn}) or ["in another order"])
    for a, b in zip(so, sn):                                                 # names first: they say most
        if names.get(a[0], a[0]) != b[0]:
            return f"DIFFER symbol {a[0]} is {b[0]}, the map says {names.get(a[0], 'nothing (unmapped)')}"
        if a[1:] != b[1:]:
            return f"DIFFER symbol {a[0]}: value, size, binding or section changed"
    if len(so) != len(sn):
        return f"DIFFER {len(so)} symbols, now {len(sn)}"
    for (sec, x), (_s, y) in zip(ro, rn):
        d = next(((a, b) for a, b in zip(x, y) if (a[0], a[1], names.get(a[2], a[2])) != b), None)
        if d or len(x) != len(y):
            return f"DIFFER relocations of {sec}" + (f" at 0x{d[0][0]:X}: {d[0][2]} is {d[1][2]}" if d else f": {len(x)}, now {len(y)}")
    for h, k, x, y in zip(ho, hn, bo, bn):
        if x != y or h != k:
            at = next((i for i, (p, q) in enumerate(zip(x, y)) if p != q), min(len(x), len(y)))
            return f"DIFFER {h[0]}+0x{at:X}"
    return "IDENTICAL-RENAMED"


def read_linked(text):
    """(pure) The pairs that may match only once linked (TSV: `#` lines at its head, a header line, columns `family object ..`) -> {object: {function}}."""
    out, head = collections.defaultdict(set), True
    for n, ln in enumerate(text.splitlines(), 1):
        f = ln.split("\t")
        if head and ln.startswith("#"):
            continue
        first, head = head, False
        if first and f[:2] == ["family", "object"]:
            continue
        if len(f) < 2 or not re.fullmatch(r"[0-9A-F]{8}", f[0]) or not re.fullmatch(r"build/src/[\w/]+\.o", f[1]):
            raise MapError(f"line {n}: not `family object ..`")
        out[f[1]].add("func_" + f[0])
    return dict(out)


def symbol_addresses():
    """{binary: {symbol: address}} of the symbol files each binary links with."""
    import lint_symbol_refs as lsr, rename_scan as rs
    per = {rs._alias(p): {n: int(a, 16) for n, a in lsr.iter_symbol_defs(open(p).read())} for p in lsr._symbol_files()}
    return {b: {n: a for f in reversed(st) for n, a in per.get(f, {}).items()} for b, st in rs.symbol_stacks().items()}


def address_of(stacked):
    """The address function of linked_verdict for one binary: what its symbol files say, else the address a `D_<8 hex>` name is; None = unknown."""
    return lambda x: stacked[x] if x in stacked else int(x[2:], 16) if re.fullmatch(r"D_[0-9A-F]{8}", x) else None


def linked_verdict(old, new, names, funcs, addr):
    """(pure) renamed_verdict, or IDENTICAL-LINKED when the objects differ in nothing but how the functions `funcs` spell an address. In those functions:
    the same instruction words outside the relocated fields, the same relocations at the same places, and every HI16/LO16 resolves (addr(symbol) + addend)
    to the same address; any other relocation keeps its symbol and addend. Outside them: the same bytes, relocations (after the map), sections and
    defined symbols; an undefined symbol only one side has must be one those functions refer to."""
    v = renamed_verdict(old, new, names)
    if not funcs or not v.startswith("DIFFER"):
        return v
    (ho, bo, so, _r), (hn, bn, sn, _s) = elf_view(old), elf_view(new)
    if [h if h[1] != 2 else h[0] for h in ho] != [h if h[1] != 2 else h[0] for h in hn]:       # the symbol table's size and first global may move
        return "DIFFER sections (linked)"
    for h, x, y in zip(ho, bo, bn):
        if h[1] != 9 and h[0] != ".text" and x != y:
            return f"DIFFER {h[0]} (linked)"
    mine = [[(names.get(s[0], s[0]) if k == 0 else s[0], *s[1:]) for s in syms] for k, syms in enumerate((so, sn))]
    if [s for s in mine[0] if s[5]] != [s for s in mine[1] if s[5]]:
        return "DIFFER defined symbols (linked)"

    def relocs(heads, blobs, syms):
        out = {}
        for h, b in zip(heads, blobs):
            if h[1] == 9:
                out[heads[h[5]][0]] = [(o, i & 255, syms[i >> 8][0] or heads[syms[i >> 8][5]][0]) for o, i in struct.iter_unpack("<II", b)]
        return out
    ro, rn = relocs(ho, bo, mine[0]), relocs(hn, bn, mine[1])
    if {s: r for s, r in ro.items() if s != ".text"} != {s: r for s, r in rn.items() if s != ".text"}:
        return "DIFFER relocations outside .text (linked)"
    text = [h[0] for h in ho].index(".text")
    a, b = bo[text], bn[text]
    heads = sorted((s[1], s[0]) for s in mine[0] if s[5] == text and s[0] and (s[3] & 15 == 2 or s[3] >> 4 == 1))
    spans = [(at, heads[k + 1][0] if k + 1 < len(heads) else len(a)) for k, (at, n) in enumerate(heads) if n in funcs]
    inside = lambda o: any(x <= o < z for x, z in spans)
    to, tn = ro.get(".text", []), rn.get(".text", [])
    if [r for r in to if not inside(r[0])] != [r for r in tn if not inside(r[0])]:
        return "DIFFER relocations of a function not on the list"

    def others(blob):
        keep = bytearray(blob)
        for x, z in spans:
            keep[x:z] = bytes(z - x)
        return keep
    if others(a) != others(b):
        return "DIFFER .text of a function not on the list"

    def targets(blob, rels, x, z):
        words, hi, out = bytearray(blob[x:z]), {}, []
        for o, typ, sym in rels:
            if not x <= o < z:
                continue
            w = int.from_bytes(blob[o:o + 4], "little")
            words[o - x:o - x + 4] = (w & (0xFC000000 if typ == 4 else 0xFFFF0000 if typ in (5, 6) else 0xFFFFFFFF)).to_bytes(4, "little")
            if typ == 5:
                out.append([o - x, typ, None])                                # filled by its LO16
                hi.setdefault(sym, [w & 0xFFFF, []])
                if not hi[sym][1] or hi[sym][1][-1][2] is not None:
                    hi[sym] = [w & 0xFFFF, []]
                elif hi[sym][0] != w & 0xFFFF:
                    return None                                               # two open HI16 of one symbol with other addends
                hi[sym][1].append(out[-1])
            elif typ == 6:
                if sym not in hi:
                    return None
                add, at = (hi[sym][0] << 16) + ((w & 0xFFFF) ^ 0x8000) - 0x8000, addr(sym)
                to_ = (sym, add) if at is None else at + add
                out.append([o - x, typ, to_])
                for r in hi[sym][1]:
                    if r[2] is None:
                        r[2] = to_
            else:
                out.append([o - x, typ, (sym, w)])
        return None if any(r[2] is None for r in out) else (bytes(words), out)
    for x, z in spans:
        p, q = targets(a, to, x, z), targets(b, tn, x, z)
        n = next(n for at, n in heads if at == x and n in funcs)
        if p is None or q is None:
            return f"DIFFER {n}: a HI16 without its LO16 (linked)"
        if p[0] != q[0]:
            return f"DIFFER {n}: instructions (linked)"
        if p[1] != q[1]:
            d = next(((r, s) for r, s in zip(p[1], q[1]) if r != s), None)
            return f"DIFFER {n}: " + (f"address at +0x{d[0][0]:X} (linked)" if d else "relocation count (linked)")
    und = [{s[0]: s[1:] for s in m if not s[5] and s[0]} for m in mine]
    used = [{r[2] for r in t if inside(r[0])} for t in (to, tn)]
    if set(und[0]) - set(und[1]) - used[0] or set(und[1]) - set(und[0]) - used[1] or any(und[0][n] != und[1][n] for n in set(und[0]) & set(und[1])):
        return "DIFFER undefined symbols (linked)"
    return "IDENTICAL-LINKED"


def linked_checks(tmp):
    """The planted cases of --linked: two functions f and g, f on the list -> [(what, passed)]."""
    fn = "\t.globl {0}\n\t.ent {0}\n{0}:\n\tlui $2,%hi({1})\n\tlw $3,%lo({1})($2)\n\tjal h\n\t{2}\n\t.end {0}\n"

    def obj(k, f, g="D_80100004", ins="nop", data="1"):
        p = os.path.join(tmp, f"l{k}")
        open(p + ".s", "w").write(".set noreorder\n.set noat\n.text\n" + fn.format("func_80120000", f, ins) + fn.format("func_80120010", g, "nop") + f".data\n.word {data}\n")
        subprocess.run(["mipsel-linux-gnu-as", "-EL", "-mips1", "-o", p + ".o", p + ".s"], check=True, stdin=subprocess.DEVNULL, capture_output=True)
        return open(p + ".o", "rb").read()
    table = "family\tobject\toffset\n80120000\tbuild/src/ov_A/x.o\t+0x0\n"
    pairs, addr = read_linked(table), address_of({"engData_1": 0x80100000, "engData_2": 0x80110000})
    head = obj(0, "D_80100004")
    v = lambda new, o="build/src/ov_A/x.o", names={}: linked_verdict(head, new, names, pairs.get(o, set()), addr)
    good = obj(1, "engData_1+4")

    def bad(text):
        try:
            read_linked(text)
        except MapError:
            return True
        return False
    return [("linked: a listed pair, the same address by another name", v(good) == "IDENTICAL-LINKED"),
            ("linked: the same object stays IDENTICAL", v(head) == "IDENTICAL"),
            ("linked: without a list nothing changes", linked_verdict(head, good, {}, set(), addr) == renamed_verdict(head, good, {}) != "IDENTICAL-LINKED"),
            ("linked: a listed function in an unlisted object", v(good, "build/src/ov_A/y.o").startswith("DIFFER")),
            ("linked: an unlisted function in a listed object", v(obj(2, "D_80100004", "engData_1+4")).startswith("DIFFER")),
            ("linked: a listed function beside an unlisted one that differs too", v(obj(3, "engData_1+4", "engData_1+4")).startswith("DIFFER")),
            ("linked: a wrong address", v(obj(4, "engData_1+8")).startswith("DIFFER func_80120000: address")),
            ("linked: a wrong address in the high half only", v(obj(5, "engData_2+4")).startswith("DIFFER func_80120000: address")),
            ("linked: another instruction in a listed function", v(obj(6, "engData_1+4", ins="addu $3,$2,$3")).startswith("DIFFER func_80120000: instructions")),
            ("linked: other data beside a listed function", v(obj(7, "engData_1+4", data="2")).startswith("DIFFER .data")),
            ("linked: a symbol without an address", v(obj(8, "nowhere+4")).startswith("DIFFER func_80120000: address")),
            ("linked: a list line that is no pair", bad(table + "80120000\n") and bad(table + "*\tbuild/src/ov_A/x.o\n")),
            ("linked: `#` lines at the head only", read_linked("# made by\n" + table) == pairs and bad(table + "# made by\n"))]


def renamed_checks(tmp):
    """The planted cases of --renamed on two small assembled objects -> [(what, passed)]."""
    asm = (".text\n.globl f\n.ent f\nf:\n.frame $sp,0,$31\nlui $2,%hi(D_1+{0})\nlw $3,%lo(D_1+{0})($2)\nlui $2,%hi(D_2)\nlw $4,%lo(D_2)($2)\njal g\n.end f\n")

    def obj(k, text):
        p = os.path.join(tmp, f"r{k}")
        open(p + ".s", "w").write(".set noreorder\n.set noat\n" + text)
        subprocess.run(["mipsel-linux-gnu-as", "-EL", "-mips1", "-o", p + ".o", p + ".s"], check=True, stdin=subprocess.DEVNULL, capture_output=True)
        return open(p + ".o", "rb").read()
    base = asm.format(0)
    head, two = obj(0, base), base.replace("D_1", "engData_1").replace("D_2", "engData_2")
    good, m = obj(1, two), {"D_1": "engData_1", "D_2": "engData_2"}
    v = lambda new, names=m, old=head: renamed_verdict(old, new, names)

    def bad_map(text):
        try:
            read_map(text)
        except MapError:
            return True
        return False
    return [("renamed: the same object", v(head) == "IDENTICAL"),
            ("renamed: two mapped names", v(good) == "IDENTICAL-RENAMED"),
            ("renamed: a wrong map (the names crossed)", v(good, {"D_1": "engData_2", "D_2": "engData_1"}).startswith("DIFFER symbol D_1")),
            ("renamed: an unmapped name change", v(good, {"D_1": "engData_1"}).startswith("DIFFER symbol D_2")),
            ("renamed: a mapped name left as it was", v(obj(2, base.replace("D_1", "engData_1"))).startswith("DIFFER symbol D_2")),
            ("renamed: an addend changed", v(obj(3, two.replace("engData_1+0", "engData_1+4"))).startswith("DIFFER .text")),
            ("renamed: two objects under one name", v(obj(4, two.replace("engData_2", "engData_1"))).startswith("DIFFER")),
            ("renamed: symbol order changed", v(obj(5, ".extern engData_2,4\n.globl engData_2\n" + two)).startswith("DIFFER")),
            ("map: two olds to one new in one binary is refused", bad_map("ov_A\tD_1\tX\t1\nov_A\tD_2\tX\t2\n")),
            ("map: one old to two news is refused", bad_map("ov_A\tD_1\tX\t1\nov_A\tD_1\tY\t1\n")),
            ("map: one name in two binaries is not", not bad_map("ov_A\tD_1\tX\t1\nov_B\tD_2\tX\t2\n"))]


def selftest():
    """(T22.c14) The affected set and the cache on planted inputs; prints `scratch_cmp --selftest: n/m OK`; rc 0 when all pass."""
    checks = []
    H0 = ("typedef struct S {\n    /* 0x0 */ s32 a;\n    /* 0x4 */ void *m;\n} S;\ntypedef S A;\ntypedef struct E { s32 x; S inner; } E;\n"
          "typedef struct P { struct S *ps; } P;\ntypedef struct F { s32 y; void *n; } F;\nextern E D_e;\nextern s32 g(F *f);\n#define M 1\n")
    H1 = H0.replace("/* 0x4 */ void *m;", "/* 0x4 */ struct F *m;")
    seeds = retype_seeds(H0, H1)
    cl = reach_closure(H1, seeds or set())
    checks.append(("a pointer-member retype seeds its struct", seeds == {"S"}))
    checks.append(("closure: alias, embed by value, by pointer, a global; not an unrelated struct / its prototype",
                   {"S", "A", "E", "P", "D_e"} <= cl and not cl & {"F", "g", "f", "y", "n", "x"}))
    checks.append(("fallback: a size change", retype_seeds(H0, H0.replace("void *m;", "s16 m;")) is None))
    checks.append(("fallback: a new member", retype_seeds(H0, H0.replace("void *m;\n", "void *m;\n    s32 k;\n")) is None))
    checks.append(("fallback: a macro edit", retype_seeds(H0, H0.replace("#define M 1", "#define M 2")) is None))
    checks.append(("fallback: a typedef edit", retype_seeds(H0, H0.replace("typedef S A;", "typedef E A;")) is None))
    checks.append(("a comment-only edit is no retype and no fallback", retype_seeds(H0, H0.replace("/* 0x0 */", "/* 0x00 */")) == set()))
    plan = {"include/t.h": cl}
    pp = lambda body: '# 1 "include/t.h"\ntypedef struct S { s32 a; struct F *m; } S;\n# 3 "src/x.c"\n' + body + "\n"
    checks.append(("narrow_keep: a TU naming an alias is kept", narrow_keep({"include/t.h"}, plan, pp("void f(A *a) { a->m = 0; }"))))
    checks.append(("narrow_keep: a TU naming only an embedder's global is kept", narrow_keep({"include/t.h"}, plan, pp("s32 h(void) { return D_e.x; }"))))
    checks.append(("narrow_keep: a TU naming none (the header's own lines skipped) is dropped",
                   not narrow_keep({"include/t.h"}, plan, pp("s32 h(F *q) { return q->y; }"))))
    checks.append(("narrow_keep: a dep outside the plan or no .i keeps the object",
                   narrow_keep({"include/t.h", "src/x.c"}, plan, pp("s32 z;")) and narrow_keep({"include/t.h"}, plan, None)))
    # T33.c3: an extern line's retype
    X0 = ('#include "common.h"\nextern s32 D_1; /* c */\nextern void f(s32);\nextern void (*tab[])(void);\nextern u8 D_2[];\n#define AL D_1\n')
    X1 = X0.replace("extern s32 D_1; /* c */", "extern Foo *D_1;")
    ex = extern_retypes(X0, X1)
    checks.append(("extern retype: the one name and its new type word", ex == {"D_1": ("extern Foo*D_1;", {"Foo"})}))
    checks.append(("extern retype: a prototype, a table, an array", set(extern_retypes(X0, X0.replace("f(s32)", "f(u8 *p, s32)").replace(
        "(void);\nextern u8 D_2[]", "(s32);\nextern s16 D_2[4]")) or ()) == {"f", "tab", "D_2"}))
    checks.append(("extern retype: a comment only -> no name", extern_retypes(X0, X0.replace("/* c */", "// d")) == {}))
    for what, bad_ in (("a rename", X0.replace("s32 D_1", "s32 D_9")), ("a new line", X0.replace("extern u8 D_2[];", "extern u8 D_2[];\nextern s32 D_3;")),
                       ("a removed line", X0.replace("extern u8 D_2[];\n", "")), ("a macro", X0.replace("AL D_1", "AL D_2")),
                       ("an asm label", X0.replace("s32 D_1;", 's32 D_1 __asm__("D_7");')), ("two declarators", X0.replace("s32 D_1;", "s32 D_1, D_5;")),
                       ("an initializer", X0.replace("s32 D_1;", "s32 D_1 = 1;"))):
        checks.append((f"extern retype, fallback: {what}", extern_retypes(X0, bad_) is None))
    pn = lambda a, b: (extern_retypes(X0.replace("f(s32)", f"f({a})"), X0.replace("f(s32)", f"f({b})")) or {"f": (0, {"no"})})["f"][1]
    checks.append(("extern retype: a parameter name is no type word, whichever side has it", [pn(*x) for x in (
        ("s32", "s32 a0"), ("s32 a0, u8 *", "s32 a1, u8 *buf[4]"), ("s32", "Foo *arg0"), ("s32", "void (*cb)(Foo x, s32 n)"))] == [set(), set(), {"Foo"}, {"Foo"}]))
    checks.append(("extern retype: a type spelled like a name, or bare, or behind a qualifier stays", [pn(*x) for x in (
        ("s32 Foo", "Foo *"), ("s32", "Foo *Foo"), ("s32", "Foo"), ("s32", "const Foo, struct Bar"), ("s32", "Foo a[N]"))] == [{"Foo"}, {"Foo"}, {"Foo"}, {"Foo", "Bar"}, {"Foo", "N"}]))
    pl = {"include/x.h": extern_retypes(X0, X0.replace("f(s32)", "f(s32 a0)"))}
    nk = lambda body: narrow_keep({"include/x.h"}, pl, '# 2 "include/x.h"\nextern void f(s32 a0);\n# 3 "src/x.c"\n' + body + "\n")
    checks.append(("a line that gains parameter names drops the TU that never calls it and keeps the one that does", not nk("void h(void) { }") and nk("void h(void) { f(1); }")))
    in_fn = "s32 g(void) {\nextern s32 D_1;\nreturn D_1; }\n"
    checks.append(("extern retype, fallback: a block-scope line", extern_retypes(in_fn, in_fn.replace("extern s32", "extern u8")) is None))
    xp = {"include/x.h": ex}
    pre = 'typedef struct { int a; } Foo;\n# 2 "include/x.h"\nextern Foo * D_1;\nextern void f(s32);\n# 3 "src/x.c"\n'
    keep = lambda body, pre=pre: narrow_keep({"include/x.h"}, xp, pre + body + "\n")
    checks.append(("extern_use: a TU naming the symbol is kept, one naming none is dropped", keep("s32 h(void) { return D_1->a; }") and not keep("void h(void) { f(D_12); }")))
    checks.append(("extern_use: an asm label, the TU's own extern, another header's line name it",
                   keep('extern s32 aD __asm__("D_1");') and keep("extern s32 D_1;") and keep('# 1 "include/y.h"\nextern u8 *q(void); extern s32 D_1;')))
    checks.append(("extern_use: a new type the text does not define before the line is kept",
                   keep("void h(void) { }", pre.replace("Foo;", "Fob;")) and keep("typedef s32 Foo;", pre.replace("Foo;", "Fob;"))))
    checks.append(("extern_use: the retyped line not found as written is kept", keep("void h(void) { }", pre.replace("extern Foo * D_1;", ""))))
    both = {"include/s.h": {"S"}, "include/x.h": extern_retypes(X0, X0.replace("extern u8 D_2[]", "extern s8 D_2[]"))}
    checks.append(("two edited headers: a global of the retyped struct declared in the other one is a use",
                   narrow_keep(set(both), both, '# 1 "include/s.h"\nstruct S { int a; };\n# 1 "include/x.h"\nextern struct S D_s;\nextern s8 D_2[];\n'
                               '# 2 "src/x.c"\nint h(void) { return D_s.a; }\n')))
    tmp = temp_root() + "_selftest"
    shutil.rmtree(tmp, ignore_errors=True)
    try:
        os.makedirs(tmp)
        open(os.path.join(tmp, "fakecpp"), "w").write("#!/bin/sh\ncat \"$1\"\n")
        os.chmod(os.path.join(tmp, "fakecpp"), 0o755)
        open(os.path.join(tmp, "x.c"), "w").write('asm(".include \\"inc.s\\"");\n')
        open(os.path.join(tmp, "inc.s"), "w").write("one\n")
        cmd = [("build/src/x.o", "set -o pipefail; ./fakecpp x.c | cat - inc.s > OUTDIR/build__src__x.o")]
        cache = os.path.join(tmp, "cache"); os.makedirs(cache)
        def side(k):
            ppd = run_cpp(tmp, os.path.join(tmp, f"i{k}"), cmd, 1)
            st = collections.Counter()
            f = run_side(tmp, os.path.join(tmp, f"o{k}"), cmd, 1, pp=ppd, cache=cache, stats=st)
            return f, st, open(os.path.join(tmp, f"o{k}", "build__src__x.o")).read()
        r1, r2 = side(1), side(2)
        open(os.path.join(tmp, "inc.s"), "w").write("two\n")
        r3 = side(3)
        checks.append(("cache: a miss compiles and stores", not r1[0] and r1[1] == {"miss": 1} and r1[2].endswith("one\n")))
        checks.append(("cache: a hit reuses the stored object (same bytes)", not r2[0] and r2[1] == {"hit": 1} and r2[2] == r1[2]))
        checks.append(("cache: an .include'd file changed -> a miss, the new bytes", r3[1] == {"miss": 1} and r3[2].endswith("two\n")))
        # the cap (3.45 T47): the object unused longest goes, a hit counts as use, a dropped or empty object is compiled again
        cdir = os.path.join(tmp, "cap"); os.makedirs(cdir)
        blob = os.path.join(tmp, "blob"); open(blob, "wb").write(b"x" * 4096)
        for k, age in (("old", 300), ("hit", 200), ("recent", 100)):
            cache_put(cdir, k, blob)
            os.utime(os.path.join(cdir, k + ".o"), (time.time() - age,) * 2)
        size = os.stat(os.path.join(cdir, "old.o")).st_blocks * 512
        left = lambda: sorted(f for f in os.listdir(cdir) if f != ".lock")
        checks.append(("cap: nothing dropped under the cap", cache_prune(cdir, 3 * size) == (0, 0) and len(left()) == 3))
        checks.append(("cap: the old entry is dropped, the recent ones kept", cache_prune(cdir, 2 * size) == (1, size) and left() == ["hit.o", "recent.o"]))
        got = cache_get(cdir, "hit", os.path.join(tmp, "got"))
        checks.append(("cap: a hit marks an object used", got and cache_prune(cdir, size) == (1, size) and left() == ["hit.o"]))
        with open(os.path.join(cdir, ".lock"), "w") as lk:
            fcntl.flock(lk, fcntl.LOCK_EX)
            checks.append(("cap: a second pruner leaves it to the first", cache_prune(cdir, 0) == (0, 0) and left() == ["hit.o"]))
        cache_prune(cdir, 0)
        checks.append(("cap: a dropped object is a miss", not left() and not cache_get(cdir, "hit", os.path.join(tmp, "got"))))
        open(os.path.join(tmp, "inc.s"), "w").write("one\n")
        for f in os.listdir(cache): open(os.path.join(cache, f), "w").close()
        r4 = side(4)
        checks.append(("cache: an emptied object is compiled again", not r4[0] and r4[1] == {"miss": 1} and r4[2] == r1[2]))
        # a pipeline with no input file fails fast (stdin /dev/null; was: cc1 blocked on the caller's stdin)
        hang = [("build/src/y.o", "set -o pipefail; ./fakecpp missing.c | cat - > OUTDIR/build__src__y.o"),
                ("build/src/z.o", "set -o pipefail; cat | cat > OUTDIR/build__src__z.o")]
        res = {}
        th = threading.Thread(target=lambda: res.update(f=run_side(tmp, os.path.join(tmp, "oh"), hang, 2,
                                                                     pp=run_cpp(tmp, os.path.join(tmp, "ih"), hang, 2))), daemon=True)
        th.start(); th.join(30)
        checks.append(("a pipeline with no input file fails fast, never waits on stdin", not th.is_alive() and "build/src/y.o" in res.get("f", ())))
        checks += renamed_checks(tmp) + linked_checks(tmp)
    finally:
        shutil.rmtree(tmp, ignore_errors=True)
    bad = [n for n, ok in checks if not ok]
    print(f"scratch_cmp --selftest: {len(checks) - len(bad)}/{len(checks)} OK" + "".join(f"\n   FAIL {n}" for n in bad))
    return 1 if bad else 0


def main():
    ap = argparse.ArgumentParser(description="Scratch-compile the objects an edit touches at REV and in the working "
                                 "tree; cmp them. Exit 0 only when 0 differ and 0 fail. Recipe: cookbook C0589/C0590.")
    ap.add_argument("--rev", default="HEAD", help="baseline revision (default HEAD)")
    ap.add_argument("--files", nargs="+", help="edited files (repo-relative) instead of git diff REV")
    ap.add_argument("-j", "--jobs", type=int, default=16, help="shards per side (default 16)")
    ap.add_argument("--list", action="store_true", help="print the object set only")
    ap.add_argument("--keep", action="store_true", help="keep the temp folder")
    ap.add_argument("--full", action="store_true", help="every object the edit's files reach (no affected-set narrowing, T22.c14)")
    ap.add_argument("--no-cache", action="store_true", help="compile the REV side without the object cache (T22.c14)")
    ap.add_argument("--renamed", default="", metavar="MAP", help="a rename map (TSV overlay old new address): an object may differ from REV's in exactly these "
                    "symbol names, IDENTICAL-RENAMED; the rest is a difference (T40.c3)")
    ap.add_argument("--linked", default="", metavar="FILE", help="the approved (function, object) pairs that may match only once linked "
                    "(docs/evidence/3.45/t40/linked.tsv): IDENTICAL-LINKED; every other pair is judged as without it (T40.c20)")
    ap.add_argument("--selftest", action="store_true", help="the affected set and the cache on planted inputs (T22.c14)")
    a = ap.parse_args()
    if a.selftest:
        return selftest()

    try:
        names = read_map(open(a.renamed).read()) if a.renamed else {}
    except MapError as e:
        sys.exit("scratch_cmp: --renamed: %s" % e)
    try:
        linked = read_linked(open(a.linked).read()) if a.linked else {}
    except MapError as e:
        sys.exit("scratch_cmp: --linked: %s" % e)
    where = symbol_addresses() if linked else {}
    edited, deps = edited_files(a.rev, a.files), {}
    objs = object_set(edited, deps)
    if a.list:
        for o in objs: print(o)
        return 0
    if not objs:
        print("objects 0 identical 0 differ 0 fail base 0 new 0 base==build/ 0")
        return 0

    cmds, missing = compile_cmds(objs)
    tmp = temp_root()
    shutil.rmtree(tmp, ignore_errors=True)
    try:
        jobs = max(1, a.jobs)
        ppn = run_cpp(ROOT, os.path.join(tmp, "newi"), cmds, jobs)
        plan = {} if a.full else narrow_plan(edited, a.rev)
        n0 = len(objs)
        if plan:
            keep = {o for o in objs if narrow_keep(deps.get(o, set()), plan,
                                                   open(ppn[o], errors="surrogateescape").read() if o in ppn else None)}
            objs = [o for o in objs if o in keep]
            cmds = [(o, c) for o, c in cmds if o in keep]
            missing = [o for o in missing if o in keep]
        base = os.path.join(tmp, "base")
        make_base(base, a.rev)
        st = collections.Counter()
        cache = None
        if not a.no_cache:
            cache = cache_dir()
            os.makedirs(cache, exist_ok=True)
        ppb = run_cpp(base, os.path.join(tmp, "basei"), cmds, jobs)
        fb = run_side(base, os.path.join(tmp, "baseo"), cmds, jobs, pp=ppb, cache=cache, stats=st) | set(missing)
        if cache:
            n, freed = cache_prune(cache)
            if n:
                print("base cache: dropped the %d objects unused longest, %.2f GB (cap %.0f GB)" % (n, freed / 1e9, CACHE_CAP / 1e9))
        fn = run_side(ROOT, os.path.join(tmp, "newo"), cmds, jobs, pp=ppn) | set(missing)
        print("affected %d of %d (narrowed headers %d: %s); base cache hit %d miss %d"
              % (len(objs), n0, len(plan), ",".join(sorted(plan))[:120] or "-", st["hit"], st["miss"]))
        same, diff, bsame, ren, lnk = 0, [], 0, 0, 0
        for o in objs:
            if o in fb or o in fn:
                continue
            n = o.replace("/", "__")
            bo, no = os.path.join(tmp, "baseo", n), os.path.join(tmp, "newo", n)
            if filecmp.cmp(bo, no, shallow=False): same += 1
            elif not a.renamed and o not in linked: diff.append(o)
            else:
                b = binary_of(o)
                v = linked_verdict(open(bo, "rb").read(), open(no, "rb").read(), names.get(b, {}), linked.get(o, set()), address_of(where.get(b, {})))
                if v == "IDENTICAL-RENAMED": ren += 1
                elif v == "IDENTICAL-LINKED": lnk += 1
                else: diff.append(o + "  " + v)
            if os.path.isfile(os.path.join(ROOT, o)) and filecmp.cmp(bo, os.path.join(ROOT, o), shallow=False):
                bsame += 1
        print("objects %d identical %d%s%s differ %d fail base %d new %d base==build/ %d"
              % (len(objs), same, " IDENTICAL-RENAMED %d" % ren if a.renamed else "", " IDENTICAL-LINKED %d" % lnk if linked else "", len(diff), len(fb), len(fn), bsame))
        for o in diff: print("DIFF " + o)
        for o in sorted(fb): print("FAIL base " + o + (" (no make line)" if o in missing else first_err(tmp, "baseo", o)))
        for o in sorted(fn): print("FAIL new " + o + (" (no make line)" if o in missing else first_err(tmp, "newo", o)))
        if a.keep: print("kept " + os.path.relpath(tmp, ROOT))
        return 0 if not diff and not fb and not fn else 1
    finally:
        if not a.keep:
            shutil.rmtree(tmp, ignore_errors=True)


if __name__ == "__main__":
    sys.exit(main())
