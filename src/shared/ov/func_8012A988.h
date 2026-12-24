/* func_8012A988 — shared body (overlay slot 0x80128158, h_exact 41c556bf). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012ACE0(Unkstruct_801202A0 *a0);
extern void func_8012AAAC(Unkstruct_801202A0 *arg0);
void func_8012A988(Unkstruct_801202A0 *a0) {
    s32 v0;
    s16 t;
    u16 flags;
    a0->unk72 = a0->unk72 & 0x9FFF;
    if (a0->unk0 == 0) return;
    if (a0->unkC1.u == 0x11) return;
    t = a0->unk98.s;
    if (t == 0) return;
    t = t - 1;
    a0->unk98.s = t;
    if (t > 0) return;
    if (a0->unk90 == 0) return;
    flags = a0->unk72;
    if (flags & 0x400) {
        v0 = a0->unk94.s - 1;
        a0->unk94.s = v0;
        if (v0 < 0) {
            a0->unk94.s = 1;
            a0->unk72 = a0->unk72 & 0xFBFF;
        }
    } else if (flags & 0x200) {
        v0 = a0->unk94.s - 1;
        a0->unk94.s = v0;
        if (v0 < 0) {
            s32 idx = func_8012ACE0(a0);
            if (*(s16 *)((idx * 8) + ((s32)a0->unk90) + 4) != -1) {
                a0->unk94.s = 0;
                a0->unk98.s = 0;
                return;
            }
            a0->unk94.s = idx - 1;
        }
    } else {
        a0->unk94.s = a0->unk94.s + 1;
    }
    ((void (*)(void *))func_8012AAAC)(a0);
}
