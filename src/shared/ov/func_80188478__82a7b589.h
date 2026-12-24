/* func_80188478 — shared body (overlay slot 0x80128158, h_exact 82a7b589). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 func_8012BA10(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_8012CBCC(s32 a0);
extern u8 D_801E7BB8[];
void func_80188478(Unkstruct_801202A0 *a0) {
    s32 v1;
    if (a0->unk34.u != 0) {
        if (a0->unk34.u == 1) {
            if (func_8012BD14(a0) >= 0x4001) {
                if (a0->unkFC.s == 0) {
                    guess_StartActorSequence(a0, D_801E7BB8);
                    a0->unkFC.u = a0->unkFC.u + 1;
                }
                a0->unk10.val =
                    -(rsin(*(s16 *)(a0->unk20.val + 0x12)) << 7);
                a0->unk18.val =
                    -(rcos(*(s16 *)(a0->unk20.val + 0x12)) << 7);
            } else {
                a0->unkFC.s = 0;
                a0->unk10.val = 0;
                a0->unk18.val = 0;
            }
            v1 = func_8012CBCC(a0);
            if ((v1 & 0x8000) && (v1 & 0x6000)) {
                a0->unk14.i.hi.s = -0x14;
            }
        }
    }
    *(u16 *)(a0->unk20.val + 0x12) += func_8012BA10(a0, 4);
}
