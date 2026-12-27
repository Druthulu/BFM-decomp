/* func_80148E54: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80148E54(Unkstruct_80126B58 *arg0) {
    s32 tmp = (ratan2(guess_g_ActiveCamera->unk3C.w.unk44 - guess_g_ActiveCamera->unk3C.w.unk50,
                      guess_g_ActiveCamera->unk3C.w.unk48 - guess_g_ActiveCamera->unk3C.w.unk3C) - 0x400) & 0xFFF;
    s32 ang = tmp;

    switch (arg0->unkA9) {
    case 0x41:
        return engData_80180780[arg0->unkAA.u >> 12](tmp);
    case 0x53:
    case 0x73:
        if ((arg0->unkAE & 0xFF) == 0x80 && (arg0->unkAE >> 8) == 0x80) {
            return -1;
        }
        tmp = ratan2((arg0->unkAE & 0xFF) - 0x80,
                             0x80 - (arg0->unkAE >> 8));
        return (ang + tmp) & 0xFFF;
    }
}
