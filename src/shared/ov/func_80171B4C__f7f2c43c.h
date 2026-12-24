/* func_80171B4C — shared body (overlay slot 0x80128158, h_exact f7f2c43c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80171B4C(arg0, arg1)
Unkstruct_80126B58 *arg0;
u8 arg1;
{
    Unkstruct_80126948 *p;
    s32 ang, idx;
    u8 c;
    p = guess_g_ActiveCamera;
    arg0->unkA9 = 0x41;
    ang = ratan2(p->unk68 - p->unk5C,
                 p->unk70 - p->unk64);
    idx = ((*(s16 *)(arg0->unk20.val + 0x12) - ((ang + 0x800) & 0xFFF)) + 0x100) & 0xE00;
    switch (idx / 0x200) {
    case 0: arg0->unkAA.u = 0x1000; break;
    case 1: arg0->unkAA.u = 0x3000; break;
    case 2: arg0->unkAA.u = 0x2000; break;
    case 3: arg0->unkAA.u = 0x6000; break;
    case 4: arg0->unkAA.u = 0x4000; break;
    case 5: arg0->unkAA.u = 0xC000; break;
    case 6: arg0->unkAA.u = 0x8000; break;
    case 7: arg0->unkAA.u = 0x9000; break;
    }
    c = arg0->unk20C.b.lo;
    arg0->unk20C.b.lo = c + 1;
    if (c != arg1) {
        return 0;
    }
    guess_ClearMoveVector(arg0);
    return 1;
}
