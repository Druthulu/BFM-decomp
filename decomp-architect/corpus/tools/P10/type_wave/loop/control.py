# control.py FILE... (C0622 control): judge unedited files with the real oracle; each must be IDENTICAL
import sys; sys.path.insert(0, 'tools')
import restruct as R
for rel in sys.argv[1:]:
    r = R.judge_files({rel: (R.REPO / rel).read_text(errors="surrogateescape")}, "ctl")
    print(rel, r["verdict"], r["compiles"], r["err"][:100])
