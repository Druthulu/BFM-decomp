# 3.45 T37: the light table without its inner names (landed by T46)
**Landed 2026-12-28 in 3c71e88892 (T46) with the developer's yes; proof in ../t46/linked.tsv.** Below: the state T37 left.

T37 landed `extern GsF_LIGHT D_800A5E88[3];` (include/game.h) in 9bd0ff4726. The names inside the table (D_800A5E8C to D_800A5EB6) are still used,
because an object file relocates against the name its source uses: replacing one changes the object, though not the linked game.

- `lights-linked.patch`: removes every use of them on top of 9bd0ff4726 (175 files; `git apply` from the repo root). **Not landed: it needs the
  developer's yes**, since 318 of the 4,284 objects then match only once linked. The other 3,966 stay identical, none differs.
- `linked_only.tsv`: every original instruction in those 318 objects that names a symbol inside the table (object, function, instruction, relocation).
- How it was proven: whole tree compiled with the patch, each object compared byte for byte with the build's. Where it differed, both were linked with every
  undefined symbol at a fixed address of its own (the table's names at their real ones) and the bytes of each section compared. That is not
  the project's link: R22 (218 of 218) still has to pass after applying it. A landing also needs `tools/scratch_cmp.py --linked` rows for the pairs.
- Before landing: comments in the patched functions that speak of "DIRECT globals" need a pass.
- `name-proposals.tsv`: names for phase 3.46.
