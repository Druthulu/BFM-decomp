# insscreen.py DRYLOG KEYS OUT SCRATCH (3.45 T22.c18): dry log argv[1] + keys file argv[2] -> argv[3]: the keys file minus the `# file` blocks holding a key whose dry plan printed
# `member inserted:` or a kind=local-array plan (a header insert shifts every survivor cite below it: struct_twins gate); dropped keys appended to SCRATCH/insert_dropped.txt
import sys
hot, key = set(), None
for l in open(sys.argv[1]):
    if l.startswith("T "):
        key = l[2:].split("  ")[0].strip()
        if "kind=local-array" in l: hot.add(key)   # c17 pass30/32: G3 respells other uses ((E *)&buf): casts_untypeable rises
    elif "member inserted:" in l and key: hot.add(key)
blocks = []
for l in open(sys.argv[2]):
    if l.startswith("# file "): blocks.append([l])
    elif l.strip(): blocks[-1].append(l)
# c18: only the hot keys leave (a .c owner block holds up to 440 keys; c17's whole-block drop would hold them all)
isHot = lambda k: k.split("\t")[0].strip() in hot
keep = [[b[0]] + [k for k in b[1:] if not isHot(k)] for b in blocks]
with open(sys.argv[4] + "/insert_dropped.txt", "a") as o:
    o.write("".join("dropped " + k for b in blocks for k in b[1:] if isHot(k)))
keep = [b for b in keep if len(b) > 1]
open(sys.argv[3], "w").write("".join("".join(b) for b in keep))
print("insert screen: hot keys", len(hot), "blocks emptied", len(blocks) - len(keep), "keys left", sum(len(b) - 1 for b in keep))
