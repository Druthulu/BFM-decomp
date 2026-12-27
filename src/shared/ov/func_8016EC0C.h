/* func_8016EC0C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8016EC0C(struct Entry_8016E95C *a0, s32 a1)
{
    Src_80017B98 s;
    u16 *p;
    s32 x;
    s32 y;
    s32 v;

    s.r = s.g = s.b = a1;
    s.tp = engData_80181FB4[a0->unk3];
    s.u.s = 0x640;
    s.v.s = 0x1C8;
    s.flags.s = 0;
    s.w.s = 0x28;
    s.h.s = 8;
    x = a0->unk4.u;
    s.x.s = x + 0x10;
    y = a0->unk6;
    s.otz = 0x10;
    s.y.s = y;
    func_80017B98(&s);
    s.w.s = 8;
    y += 0xA;
    p = a0->unk8;
    while (*p != 0xFFFF) {
        v = *p;
        switch (v) {
        case 0x1850:
        case 0x1858:
            s.x.s = x + 4;
            s.y.s = y - 7;
            break;
        case 0x3872:
            x += 2;
            p++;
            continue;
        default:
            s.x.s = x;
            s.y.s = y;
            x += 8;
            break;
        }
        s.u.s = (u8)*p + 0x500;
        s.v.s = (*p >> 8) + 0x100;
        p++;
        func_80017B98(&s);
    }
}
