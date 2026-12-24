/* func_8018825C — shared body (overlay slot 0x80128158, h_exact bd445f88). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_8012CBCC(s32 a0);
extern s32 func_801884FC(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern u8 D_8018F498[];
extern u8 D_8018F47C[];
extern u8 D_801A68A4[];
void func_8018825C(Unkstruct_801202A0 *param_1) {
    s32 deadLocals[4];
    s32 v0;
    Unkstruct_801202A0 *entity;
    Unkstruct_801202A0 *other;
    s32 r;
    v0 = param_1->blkDC.f.extC.kSC02_000_8018825C.unkE0 - 1;
    param_1->blkDC.f.extC.kSC02_000_8018825C.unkE0 = v0;
    if (v0 == 0) {
        param_1->unk4C = 0x4000;
    }
    if (param_1->unkFC.s != 0) {
        entity = guess_SpawnActorNoArg(0x3F, param_1);
        if (entity != 0) {
            param_1->unkFC.s = 0;
            entity->unkC.i.hi.u -= 0x300;
            entity->blkDC.f.unkDC.val += 0x1E;
            entity->unkFC.s = 0;
            *(s32 *)((u8 *)entity + 0x64) = ((s32)param_1->unk64);
            guess_SnapActorToGround((u8 *)entity);
        }
    }
    v0 = param_1->blkDC.f.extC.kSC02_000_8018825C.unkE4 - 1;
    param_1->blkDC.f.extC.kSC02_000_8018825C.unkE4 = v0;
    if (v0 == 0) {
        guess_SpawnActorType1C(param_1, 0);
        param_1->blkDC.f.extC.kSC02_000_8018825C.unkE4 = 4;
    }
    other = param_1->unk64;
    if (other->unkC.i.hi.s - 0x80 < param_1->unkC.i.hi.s) {
        param_1->unk2.s = 5;
        guess_ClearVelocityAndSetGravity(param_1);
        guess_StartActorSequence(param_1, &D_8018F498);
        param_1->unk18.val = 0xFFE30000;
        param_1->unk14.val = 0xFFE50000;
        param_1->blkDC.f.unkDC.val = 1;
        guess_RequestSound(0x6AA, 0);
        return;
    }
    func_8012CBCC(param_1);
    r = func_801884FC(param_1);
    if (r == 1) {
        param_1->unk14.val = 0xFFE00000;
        param_1->unk44.w.unk44 = 0;
        param_1->unk44.w.unk48 = 0x40000;
        param_1->unk4C = 0;
        param_1->unk2.u += 1;
        guess_StartActorSequence(param_1, &D_8018F47C);
        return;
    }
    if (r == 2) {
        param_1->unk14.val = 0xFFE00000;
        param_1->unk44.w.unk44 = 0;
        param_1->unk44.w.unk48 = 0x40000;
        param_1->unk4C = 0;
        guess_StartActorSequence(param_1, &D_801A68A4);
        param_1->unk2.s = 5;
        param_1->blkDC.f.unkDC.val = 0x20;
    }
}
