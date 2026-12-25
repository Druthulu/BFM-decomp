"""cache_data.py -- the two answers a tool gives when its data is not in the gitignored cache/ (3.45 T31).

need(path, how): `path` (a file, a directory or a glob) when it exists; else stop, exit 1, with one line naming the rebuild.
note(path, how): True when it exists; else one line on stderr, once per path, and False. Only for optional evidence:
history nobody can regenerate, or an input a gate worktree does not get."""
import glob
import os
import sys

_NOTED = set()


def _there(path):
    p = str(path)
    return os.path.exists(p) or bool(glob.glob(p))


def need(path, how):
    if not _there(path):
        sys.exit("%s: %s is missing. Rebuild it: %s" % (os.path.basename(sys.argv[0]), path, how))
    return path


def note(path, how):
    if _there(path):
        return True
    if str(path) not in _NOTED:
        _NOTED.add(str(path))
        print("NOTE: %s is missing, going on without it. Rebuild it: %s" % (path, how), file=sys.stderr)
    return False
