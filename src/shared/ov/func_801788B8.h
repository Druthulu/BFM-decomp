/* func_801788B8 — shared body (overlay slot 0x80128158, h_exact 3555a568). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
s32 func_801788B8(Unkstruct_801202A0 *arg0, s32 arg1) {
    Unkstruct_801202A0 *iVar1;
    u16 buf[4];
    iVar1 = (Unkstruct_801202A0 *)((s32)guess_SpawnActor(0x83, (s32)arg0->unk70.s, 0));
    if (iVar1 == 0) {
        return 0;
    }
    iVar1->unk64 = arg0;
    buf[0] = arg0->unk4.i.hi.u;
    buf[1] = arg0->unk8.i.hi.u;
    buf[2] = arg0->unkC.i.hi.u;
    if (arg0->unk20.val != 0) {
        buf[3] = arg0->unk20.h->unk10.w.unk12.u;
    } else {
        buf[3] = 0;
    }
    guess_SetObjectPosAndYaw(iVar1, (s32)buf);
    guess_UpdateActorModelMatrix(iVar1);
    iVar1->blkDC.f.unkDC.val = arg1;
    return (s32)iVar1;
}
