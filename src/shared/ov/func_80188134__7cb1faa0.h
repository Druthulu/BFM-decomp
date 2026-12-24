/* func_80188134 — shared body (overlay slot 0x80128158, h_exact 7cb1faa0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 D_800B99DC; extern u8 aD800B99DC_b __asm__("D_800B99DC");
extern s32 D_8018F48C;
extern u8 D_801A7604;
extern u8 D_801A766C;
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80142414(s32 a0, s16 a1);
void func_80188134(Unkstruct_801202A0 *a0) {
    Unkstruct_801202A0 *s0 = (s32)a0;
    s32 v0;
    RenderHead *v1;
    v0 = s0->blkDC.f.unkDC.val - 1;
    s0->blkDC.f.unkDC.val = v0;
    if (v0 == 0 ||
        *(s16 *)(*(s32 *)((u8 *)s0 + 0x64) + 0xE) < s0->unkC.i.hi.s + s0->blkDC.f.extC.kSC02_000_80188134.unkE8) {
        if (s0->unk4.i.hi.s < 0) {
            v0 = -(s32)aD800B99DC_b;
            v1 = s0->unk20.h;
        } else {
            v1 = s0->unk20.h;
            v0 = aD800B99DC_b;
        }
        do { v1->unk10.w.unk12.s = v0; } while (0);
        guess_UpdateActorModelMatrix(s0);
        guess_SetLocalVelocity(s0, (s32)&D_8018F48C);
        if (s0->unk70.s == 0) {
            guess_StartActorSequence(s0, &D_801A7604);
        } else {
            guess_StartActorSequence(s0, &D_801A766C);
        }
        s0->blkDC.f.extC.kSC02_000_80188134.unkE4 = 4;
        s0->unk2.u = s0->unk2.u + 1;
    }
    if (s0->blkDC.f.extC.kSC02_000_80188134.unkE4 == 0) {
        if (*(s16 *)(*(s32 *)((u8 *)s0 + 0x64) + 0xE) < s0->unkC.i.hi.s + 0x220) {
            func_80142414(s0, -0x96);
            s0->blkDC.f.extC.kSC02_000_80188134.unkE4 = 1;
        }
    }
}
