/* func_801431E8 — shared body (overlay slot 0x80128158, h_exact 46c92f8f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801431E8(s32 param_1) {
    u8 buf[8];
    s32 iVar5;
    u16 uVar2;
    s16 sVar4;

    Unkstruct_8001C9D0 *d;
    memcpy(buf, &D_8018DE84, 4);
    iVar5 = ((s32 (*)(void))guess_AllocModelObject)();
    d = iVar5;
    *(s32 *)(param_1 + 0x20) = iVar5;
    if (iVar5 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(void *, void *))func_8001CA88)(d, &D_8018E7C8);
        uVar2 = *(u16 *)(param_1 + 0x70);
        d->unk74.w.unk76 = -0x10;
        sVar4 = (uVar2 & 0xf) * 0x600 + 0xc00;
        *(s16 *)((u8 *)d + 0x1a) = sVar4;
        *(s16 *)((u8 *)d + 0x18) = sVar4;
        *(u32 *)((u8 *)d + 4) = *(u32 *)((u8 *)d + 4) | 0x50000000;
        if (func_8012E504(param_1, 0x33) == 0) {
            *(s16 *)(param_1 + 0xfc) = 1;
            guess_BuildCircle12Points(&D_8018E7C8, 0x10);
            memcpy(&D_8018E7CC, buf, 4);
        } else {
            *(s16 *)(param_1 + 0xfc) = 0;
        }
        ((void (*)(s32))func_80142B2C)(param_1);
    }
}
