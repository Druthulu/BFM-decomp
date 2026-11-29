/* func_80154358 — shared body (overlay slot 0x80128158, h_exact dcc19ff5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8015444C(void *a0, s32 *a1, s32 *a2, s32 *a3);
s32 func_80154358(Unkstruct_80126B58 *arg0)
{
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 temp_s2;
    u16 temp_s3;
    u16 temp_s1;
    u8 temp_s5;
    u8 temp_s6;
    u8 temp_s7;
    s32 temp_s4;
    s32 ret;
    RenderHead *v1;
    temp_s5 = arg0->unkBC;
    temp_s6 = *(u8 *)((u8 *)arg0 + 0xBD);
    temp_s7 = *(u8 *)((u8 *)arg0 + 0xDC);
    sp10 = 0;
    sp14 = 0;
    sp18 = 1;
    temp_s2 = arg0->unkB4.val;
    temp_s3 = arg0->unkB8.u;
    temp_s1 = arg0->unkBA;
    temp_s4 = *(s32 *)(arg0->unk20.val + 0x20);
    func_8015444C(arg0, &sp10, &sp14, &sp18);
    v1 = arg0->unk20.h;
    arg0->unkB4.val = temp_s2;
    arg0->unkB8.u = temp_s3;
    arg0->unkBA = temp_s1;
    arg0->unkBC = temp_s5;
    arg0->unkBD = temp_s6;
    arg0->unkDC = temp_s7;
    ret = v1->unk20.s;
    v1->unk20.s = temp_s4;
    return ret;
}
