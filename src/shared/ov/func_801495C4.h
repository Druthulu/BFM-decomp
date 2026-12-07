/* func_801495C4 — shared body (overlay slot 0x80128158, h_exact 53d8b268). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8014964C(Unkstruct_80126B58 *param_1, s32 param_2);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_8012EF70(s32 a0, Vec3s *a1);
void func_801495C4(s32 a0, HiLo32 *a1) {
    s16 in[4];
    s16 result[4];
    s16 buf[4];
    s16 *pin;
    s16 *m1;
    s16 *m2;
    s32 mtx;
    in[0] = a1->i.hi.u;
    in[1] = *(u16 *)((u8 *)a1 + 0x6);
    in[2] = *(u16 *)((u8 *)a1 + 0xA);
    pin = in;                  
    mtx = *(s32 *)(a0 + 0x20);
    m1 = buf;
    ((void (*)(s32, void *, void *))guess_RotTransSVWithMatrix)(mtx + 0x34, pin, m1);
    m1 = 0;
    m2 = buf;                  
    ((void (*)(void *, void *))func_8012EF70)(m2, result);
    a1->i.hi.s = result[0];
    *(s16 *)((u8 *)a1 + 0x6) = result[1];
    *(s16 *)((u8 *)a1 + 0xA) = result[2];
}
