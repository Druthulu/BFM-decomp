/* func_801788B8 — shared body (overlay slot 0x80128158, h_exact 3555a568). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
Unkstruct_801202A0 *func_801788B8(Unkstruct_801202A0 *arg0, s32 (*arg1)(Unkstruct_801202A0 *)) {
    Unkstruct_801202A0 *iVar1;
    SVECTOR pos;
    iVar1 = guess_SpawnActor(0x83, arg0->unk70, 0);
    if (iVar1 == 0) {
        return 0;
    }
    iVar1->unk64 = arg0;
    pos.vx = arg0->unk4.i.hi.u;
    pos.vy = arg0->unk8.i.hi.u;
    pos.vz = arg0->unkC.i.hi.u;
    if (arg0->unk20.val != 0) {
        pos.pad = arg0->unk20.h->unk10.m.vy;
    } else {
        pos.pad = 0;
    }
    guess_SetObjectPosAndYaw(iVar1, &pos);
    guess_UpdateActorModelMatrix(iVar1);
    iVar1->unkDC.p = arg1;
    return iVar1;
}
