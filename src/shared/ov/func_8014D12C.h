/* func_8014D12C — shared body (overlay slot 0x80128158, h_exact 45432249). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80135A4C(s32 a0, s32 a1, s32 *a2, Vec3s *a3);
extern s32 func_8014C918(Unkstruct_80126B58 *a0, s32 a1);
s32 func_8014D12C(s32 arg0, void *a1, void *a2)
{
    u16 *arg1 = (u16 *)a1;
    u16 *arg2 = (u16 *)a2;
    s32 e;
    arg1[1] -= 3;
    arg2[1] += 8;
    e = *(s32 *)(arg0 + 0x174);
    if ((*(u16 *)e == 0) || ((*(u16 *)(e + 0x5C) & 0x400) == 0) || (*(s32 *)(e + 0x58) == 0) ||
        (*(s16 *)(e + 0xA) < *(s16 *)(arg0 + 0xA))) {
        if (*(u16 *)e != 0) {
            *(u8 *)(e + 0x74) = 0;
        }
        *(s32 *)(arg0 + 0x174) = 0;
        return 0;
    }
    arg1[0] = *(u16 *)(arg0 + 0x98);
    arg1[1] = *(u16 *)(arg0 + 0x9A) - 3;
    arg1[2] = *(u16 *)(arg0 + 0x9C);
    if ((*(u16 *)(e + 0x5C) & 8) != 0) {
        arg2[1] = arg1[1] + 0x18;
    }
    if (func_80135A4C(*(s32 *)(e + 0x20), *(s32 *)(e + 0x58), (s32 *)arg1, (s32)arg2) != 0) {
        *(u16 *)(arg0 + 6) = arg2[0];
        *(u16 *)(arg0 + 0xA) = arg2[1];
        *(u16 *)(arg0 + 0xE) = arg2[2];
        *(u16 *)(arg0 + 0x16E) = func_8014C918(arg0, *(u8 *)(e + 0x75)) & 0xFF;
        return 1;
    }
    *(u8 *)(e + 0x74) = 0;
    *(s32 *)(arg0 + 0x174) = 0;
    return 0;
}
