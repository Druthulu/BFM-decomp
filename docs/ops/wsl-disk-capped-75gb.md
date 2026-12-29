# wsl-disk-capped-75gb

The WSL2 disk (`/dev/sdd`, `ext4.vhdx`) was resized from WSL's 1 TB default down to
**75 GB (73 GiB usable)** on 2026-08-29. As of then: 38 GB live, ~32 GB free.
This is a HARD ceiling — ext4 cannot grow past it.

**Why it was done:** the vhdx had bloated to 111.6 GiB while holding only 38 GB of
live data, leaving C: with 11 GB free. Root cause: WSL creates a 1 TB ext4 filesystem
inside a dynamically-growing vhdx, and ext4's Orlov allocator deliberately places each
new *directory* in a block group with above-average free space. The `scratch:wave_*`
pattern (hundreds of new top-level dirs) scattered data across 8192 block groups —
live data was smeared over 820 GiB of address space in 1363 groups. A dynamic vhdx
can only release whole 32 MB blocks, and nearly every touched block still held some
live data, so `compact vdisk` reclaimed ~7 GB of a possible 66. Zero-fill and sparse
VHD both fail or are unsafe here. `wsl --manage <distro> --resize` was the fix:
resize2fs relocated 33 GB down from above the boundary and packed data into 553 groups.
Result: vhdx 111.6 -> 53.3 GiB, C: 11.2 -> 69.9 GB free.

**Why it matters:** a big fleet run can fail with ENOSPC instead of the disk silently
growing. That failure will look like a mysterious mid-wave build error.

**Where the space went (2026-12-29, 3.45 T47; `du -sm` / `df -B1M /`, MB):**

| | before | after | cause |
|---|---|---|---|
| free disk | 19,335 (73% used) | 30,856 (57% used) | the two tool fixes below |
| `cache/` | 23,582 | 12,060 | |
| `cache/census/share/` | 5,091 | 172 | `share_census.py` repeated whole registry rows in every class of `classes.jsonl` (5.24 GB); it now writes group ids (83 MB) |
| `cache/scratch_cmp_cache/` | 11.5 GB | 4.8 GB | never pruned, 1 to 4 GB of new objects a day; now capped at 5 GB on disk |
| a `type_wave.py tree --gates` | 6.8 GB | 1,911 | it copies `cache/census/share/`, so `classes.jsonl` too |

- The compile cache: a hit sets the object's mtime; each cached `scratch_cmp.py` run ends by dropping the objects unused
  longest until the folder is at most `CACHE_CAP`. Dropping one costs a recompile, never a verdict. It can be deleted whole.
- What is left in `cache/`: 4.8 GB compile cache, 2.4 GB `cache/share`, about 1 GB `cache/decl_headers`, 0.8 GB `cache/census`. No cap on those.
- The developer keeps the disk at 75 GB (R635); growing it is the fallback if the typing waves still run short.
- `tools/type_wave/tree.py` stops when fewer than 3 GB would stay free; do not lower that limit (R638).

**How to apply:**
- Watch `df -h /` before launching large waves; when tight, delete finished gate trees and tree copies under `.run/<phase>/` first,
  then see what grew: `du -sm cache/* | sort -n | tail`.
- The vhdx will still drift 53 -> 75 GiB over time (spreading is confined, not fixed).
  That is expected, not a new problem.
- Reclaim recipe (works now that data is packed): `sudo fstrim -av` -> `wsl --shutdown`
  -> diskpart `compact vdisk`. Do NOT bother with zero-fill.
- Need more room? GROWING is the supported direction and is safe:
  `wsl --shutdown` then `wsl --manage Ubuntu-24.04 --resize 150GB`.
- Sparse VHD (`--set-sparse`) is gated behind `--allow-unsafe` by Microsoft for
  data-corruption risk — do not use it.

Related: [[no-tmp-project-local-data]] (all runtime scratch stays in the gitignored scratch folder).
