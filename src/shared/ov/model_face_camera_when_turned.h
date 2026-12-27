/* sets +0x5C by the height over the player and turns the model to the yaw camera_yaw_store left. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    s32 unused[2]; /* the frame has 8 bytes nothing reads */
    Unkstruct_8001C9D0 *model = a0->unk20.m;

    if (a0->unk8.i.hi.s - (s16)guess_g_PlayerPosY >= 0x40) {
        a0->unk5C.h.unk5C = 0x40;
    } else {
        a0->unk5C.h.unk5C = 0x800;
    }
    if (model->head.unk10.w.unk12.s != engData_801EE880) {
        model->head.unk10.w.unk12.s = engData_801EE880;
        RotMatrixZYX((s32)&a0->unk20.m->head.unk10, (s32)&a0->unk20.m->unk34);
        model->head.unk2C.u |= 0x11;
    }
}
