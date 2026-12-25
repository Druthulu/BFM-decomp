"""C0639_unbacked.py (no arguments, from the repo root): list unbacked macro sites: run type_census --check-casts with check_casts_verdict wrapped."""
import sys, json
sys.path.insert(0, 'tools'); import type_census as tc
orig = tc.check_casts_verdict
def wrap(raw, macro_sites, latest, *a, **k):
    for s in macro_sites:
        if s['cls'] in (tc.RET_VIEW, tc.KR_VIEW): r = orig(raw, [s], latest, [], set())
        else: r = orig({}, [s], latest, [], set())
        if '(unbacked 1)' in r[1]: print('UNBACKED', json.dumps(s)[:300])
    return orig(raw, macro_sites, latest, *a, **k)
tc.check_casts_verdict = wrap
sys.argv = ['type_census.py', '--check-casts', '--quiet']
try: tc.main()
except SystemExit: pass
