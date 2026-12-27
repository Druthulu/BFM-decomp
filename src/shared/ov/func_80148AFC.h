/* func_80148AFC: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
int func_80148AFC(Unkstruct_80126B58 *a0) {
    RenderHead *model = a0->unk20.h;
    s32 tmp = (ratan2(guess_g_ActiveCamera->unk3C.w.unk44 - guess_g_ActiveCamera->unk3C.w.unk50,
                      guess_g_ActiveCamera->unk3C.w.unk48 - guess_g_ActiveCamera->unk3C.w.unk3C) - 0x400) & 0xFFF;
    s32 ang = tmp;

    switch (a0->unkA9) {
    case 0x41:
        return engData_80180700[a0->unkAA.u >> 12](a0, tmp) & 0xFF;
    case 0x53:
    case 0x73:
        if ((a0->unkAE & 0xFF) == 0x80 && (a0->unkAE >> 8) == 0x80) {
            return 0;
        }
        tmp = ratan2((a0->unkAE & 0xFF) - 0x80, 0x80 - (a0->unkAE >> 8));
        model->unk10.w.unk12.u = (ang + tmp) & 0xFFF;
        return 1;
    }
}
