"""metrics.py <file> <function> | --baseline (today's 24 bodies and the pilot's -> judge/baseline.tsv). Comments out. A file of a run (final.c)
counts whole for lines, types and helpers; a project source counts the function alone. Where docs/evidence/natural-c has the same row, its reading."""
from bench import *
import sys

VAL = r"(?:const |volatile |unsigned |signed )*(?:[su](?:8|16|32|64)|int|short|char|long|unsigned|signed)"
PTR = re.compile(r"\(\s*(?:const |volatile |struct |union |unsigned |signed )*\w+\s*\*[\s*]*\)\s*(?=[\w(&*\"-])|\(\s*(?:struct |unsigned )*\w[\w ]*\**\s*\(\s*\*+\s*\)\s*\([^()]*\)\s*\)")
VALC = re.compile(r"(?<!sizeof)(?<!sizeof )(?<!\w)\(\s*" + VAL + r"\s*\)\s*(?=[\w(&*~!-])")
RAW = re.compile(r"\*\s*\(\s*(?:const |volatile |struct |unsigned |signed )*\w+\s*\*+\s*\)\s*\(([^;]*?)\)")
THROW = re.compile(r"^(?:[vats]\d\w?|t|temp\w*|tmp\w*|var_\w*|[a-z]{1,3}Var\d+|sp[0-9A-Fa-f]{1,3}|r\d+|reg\w*|new_var\d*|pad\w*|dummy\w*)$")
VIEW = re.compile(r"^(?:[subfhwip]\d?|val|hi|lo|blk\w+|ext\w+|k(?:SC|MAIN)\w+|head|v\d)$")           # steps through a union, not a field's name
KEPT = ("CAST_ALIAS", "CAST_SIGN", "CAST_WIDTH", "CAST_MISALIGNED", "CAST_NONSTRUCT", "RET_AS", "KR_AS", "LOBU", "LOH", "HIH", "LOHU", "HIHU", "LOW", "LOWU", "M2C_FIELD")
KEY = {"return", "goto", "else", "case", "if", "while", "for", "do", "switch", "break", "continue", "default", "extern", "typedef", "sizeof"}
LOCAL = re.compile(r"^((?:(?:register|volatile|const|static|struct|union|unsigned|signed)\s+)*[A-Za-z_]\w*[\s*]+)([(*\s]*[A-Za-z_]\w*\s*(?:$|[\[,=:)]|__asm|asm\b).*)$", re.S)


def locals_(body):
    out = []
    for st in re.split(r"[;{}]", re.sub(r"(?m)^\s*#.*$", "", body)):
        m = LOCAL.match(st.strip())
        if m and re.match(r"\w+", st.strip())[0] not in KEY:
            _, ds = declared(st.strip() + ";")
            out += [n for n, _ in ds]
    return out


def metrics(path, fn):
    t = pathlib.Path(path).read_text(errors="surrogateescape")
    i = find_def(t, fn)
    if not i:
        raise SystemExit(f"{path}: no definition of {fn}")
    project = "/src/" in str(pathlib.Path(path).resolve())
    whole = nocomment(i.text if project else t)
    f = nocomment(i.text)
    body = f[f.index("{"):]
    fields = re.findall(r"(?:->|\.)\s*([A-Za-z_]\w*)", re.sub(r'"(?:\\.|[^"\\])*"', "", body))
    unk = [x for x in fields if re.match(r"unk", x)]
    view = [x for x in fields if VIEW.match(x)]
    loc = locals_(body)
    own = [x for x in items(t)] if not project else []
    r = collections.OrderedDict()
    r["lines"] = sum(1 for l in whole.split("\n") if l.strip())
    r["pointer_casts"] = len(PTR.findall(whole))
    r["value_casts"] = len(VALC.findall(whole))
    r["raw_offset_reads"] = sum(1 for m in RAW.finditer(whole) if re.search(r"[+-]", m[1]))
    r["goto"] = len(re.findall(r"\bgoto\b", whole))
    r["volatile"] = len(re.findall(r"\b(?:__)?volatile(?:__)?\b", re.sub(r"__asm__\s+(__)?volatile(__)?", "", whole)))
    r["do_while_0"] = len(re.findall(r"\}\s*while\s*\(\s*0\s*\)", whole))
    r["asm"] = len(re.findall(r"\b(?:__)?asm(?:__)?\b", whole))
    r["fields_named"] = len(fields) - len(unk) - len(view)
    r["fields_unk"] = len(unk)
    r["fields_union_step"] = len(view)
    r["locals_named"] = sum(1 for x in loc if not THROW.match(x))
    r["locals_throwaway"] = sum(1 for x in loc if THROW.match(x))
    r["own_struct_types"] = len(re.findall(r"\b(?:struct|union)\s*\w*\s*\{", re.sub(r"\{[^{}]*\}", lambda m: "{" + "".join(re.findall(r"\b(?:struct|union)\s*\w*\s*\{", m[0])) + "}", whole))) if project else sum(1 for x in own if x.kind == "decl" and re.search(r"\b(struct|union)\b[^;{]*\{", x.text)) + len(re.findall(r"\b(?:struct|union)\s*\w*\s*\{", body))
    r["own_inline_helpers"] = sum(1 for x in own if x.kind == "def" and def_name(x.text) != fn)
    r["ledgered_macros"] = len(re.findall(r"\b(?:" + "|".join(KEPT) + r")\s*\(", whole))
    return r


def main(a):
    if a == ["--baseline"]:
        rows = []
        for k, (fn, tu) in functions().items():
            m = metrics(WT / site(tu, fn), fn)
            rows = rows or [["id", "function", *m]]
            rows.append([k, fn, *m.values()])
        write_tsv(JUDGE / "baseline.tsv", rows)
        print(f"{len(rows) - 1} bodies in {JUDGE / 'baseline.tsv'}")
        return
    if len(a) != 2:
        raise SystemExit(__doc__)
    for k, v in metrics(*a).items():
        print(f"{k}\t{v}")


if __name__ == "__main__":
    main(sys.argv[1:])
