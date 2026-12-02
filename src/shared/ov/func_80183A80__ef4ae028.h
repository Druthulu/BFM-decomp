/* func_80183A80 — shared body (overlay slot 0x80128158, h_exact ef4ae028). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 D_8018EDD0[];
extern u8 D_801A7CB0;
extern s32 guess_OpenTextWindow(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
void func_80183A80(Unkstruct_80126B58 *a0) {
    s16 v;
    s16 d;
    v = D_8018EDD0[a0->unk20C.b.lo];
    if (v != 0) {
        d = v - a0->unkC.i.hi.u;
        v = d;
        if (d < 0) {
            v = -d;
        }
        if (v < 0x180) {
            a0->unk198 = guess_OpenTextWindow((s32)&D_801A7CB0);
            switch (a0->unk20C.b.lo) {
            case 0:
                guess_PlaySoundUnlessSkipped(0x5A1);
                break;
            case 1:
                guess_PlaySoundUnlessSkipped(0x5F1);
                break;
            case 2:
                guess_PlaySoundUnlessSkipped(0x5F2);
                break;
            }
            a0->unk20C.b.lo += 1;
        }
    }
}
