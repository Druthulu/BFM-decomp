"""kept.py TASK CAUSE [--write] (from the repo root, after a fresh type_census): TASK = `T18.c18`, CAUSE = why no member spells it; unbacked kept-macro sites (from the census summary) -> merged rung-S ledger rows with KEPT(<cls>) entries."""
import sys, json, time, os, copy, collections
sys.path.insert(0, 'tools'); import restruct as r, type_census as tc
if len(sys.argv) < 3 or sys.argv[1].startswith('-'): sys.exit(__doc__)
TASK, CAUSE = sys.argv[1:3]
summ = json.load(open(os.path.join(tc.OUT_DIR_DEFAULT, 'type_census.json')))
ms = summ['summary']['casts']['macro_sites']
lat = r.ledger_latest(r.load_ledger())
need = collections.defaultdict(list)
for s in ms:
    if s['cls'] in (tc.RET_VIEW, tc.KR_VIEW): continue
    row = lat.get(('S', s['tu'], s['fn'])); want = f"KEPT({s['cls']})"; ok = False
    if row and row.get('verdict') in tc.BACKED_S_VERDICTS:
        for e in row.get('sites') or []:
            if e.get('verdict') != want: continue
            if s['cls'] == 'REINTERP' and e.get('line') == s['line']: ok = True
            elif s['cls'] != 'REINTERP' and e.get('off') == s['off'] and e.get('base') == f"{s['bclass']}:{s['base']}": ok = True
    if not ok: need[(s['tu'], s['fn'])].append(s)
out = []
for (tu, fn), ss in sorted(need.items()):
    row = lat.get(('S', tu, fn))
    print(tu, fn, [(s['name'], s['line']) for s in ss], 'row', row and row.get('verdict'))
    new = copy.deepcopy(row) if row else {'rung': 'S', 'tu': tu, 'unit': fn, 'fn': fn, 'header': tu.endswith('.h'), 'bases': [], 'skips': {}, 'sites': []}
    if new.get('verdict') not in tc.BACKED_S_VERDICTS: new['verdict'] = 'KEPT'
    new['ts'] = time.strftime('%Y-%m-%d %H:%M:%S'); new['label'] = TASK.lower().replace('.', '') + '_kept'
    for s in ss:
        e = {'form': 'K', 'line': s['line'], 'verdict': f"KEPT({s['cls']})", 'cause': TASK + ' ' + CAUSE}
        if s['cls'] != 'REINTERP': e.update(base=f"{s['bclass']}:{s['base']}", off=s['off'])
        new.setdefault('sites', []).append(e)
    out.append(new)
print('units', len(out), 'sites', sum(len(v) for v in need.values()))
if '--write' in sys.argv: r.ledger_append(out); print('appended')
