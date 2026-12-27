/* func_801431E8 — shared body (overlay slot 0x80128158, h_exact 46c92f8f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801431E8(Unkstruct_801202A0 *param_1) {
    u8 buf[8];
    s32 iVar5;
    u16 uVar2;
    s16 sVar4;

    Unkstruct_8001C9D0 *d;
    memcpy(buf, &engData_801A3BC0, 4);
    iVar5 = ((s32 (*)(void))guess_AllocModelObject)();
    d = iVar5;
    param_1->unk20.val = iVar5;
    if (iVar5 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(void *, void *))func_8001CA88)(d, &engData_801A4528);
        uVar2 = (u16)param_1->unk70;
        d->unk74.w.unk76 = -0x10;
        sVar4 = (uVar2 & 0xf) * 0x600 + 0xc00;
        d->head.unk18.w.unk1A.s = sVar4;
        d->head.unk18.w.unk18.s = sVar4;
        d->head.unk4.u = d->head.unk4.u | 0x50000000;
        if (func_8012E504(param_1, 0x33) == 0) {
            param_1->unkFC.h = 1;
            guess_BuildCircle12Points(&engData_801A4528, 0x10);
            memcpy(&engData_801A452C, buf, 4);
        } else {
            param_1->unkFC.h = 0;
        }
        ((void (*)(void *))func_80142B2C)(param_1);
    }
}
