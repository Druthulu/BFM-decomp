/* guess_PostActorEvent — shared body (overlay slot 0x80128158, h_exact 41904b3e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* guess_PostActorEvent: posts event code a1 with value a2, position a3 and yaw a4 to the live actor a0 (+0x5E/+0x60/+0x7C/+0x62, pending bit +0x5C |= 1)
 * Confidence medium, code inference: if a0 live (u16 +0 != 0) and (a1 in 9/0xA/0x11/0x29 or a0 != D_80126CD0): +0x5E = a1, +0x60 = a2, +0x62 = a4, +0x7C = *a3, +0x5C |= 1
 * Names ledger: config/names.tsv guess_PostActorEvent */
s32 aF8014C4AC(Unkstruct_801202A0 *, s32, s32, Unkstruct_801343C4 *, int) __asm__("guess_PostActorEvent");
s32 aF8014C4AC(a0, a1, a2, a3, a4)
Unkstruct_801202A0 *a0;
s32 a1;
s32 a2;
Unkstruct_801343C4 *a3;
u16 a4;
{
    extern s32 D_80126CD0;
    extern u16 D_8012693A;
    extern u16 D_801152B8;
    u16 t;
    if (a0 == 0) {
        return 0;
    }
    if (a0->unk0 == 0) {
        return 0;
    }
    if (a1 == 9 || a1 == 0x11 || a1 == 0x29 || a1 == 0xA || D_80126CD0 != (s32)a0) {
        t = a0->unk5C.h.unk5C.u;
        a0->unk5C.h.unk5E.u = a1;
        a0->unk5C.h.unk62 = a4;
        a0->unk5C.h.unk60.u = a2;
        a0->unk5C.h.unk5C.u = t | 1;
        { a0->unk7C.m = *a3; }
        a0->extF.raw[1] = D_8012693A;
        a0->extF.raw[0] = D_801152B8;
        return (s32)a0;
    }
    return 0;
}
