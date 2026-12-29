/* func_80136D08 — shared body (overlay slot 0x80128158, h_exact 341646b1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern OtPair_800A651C aD800A651C[] __asm__("D_800A651C");
void func_80136D08(SVECTOR *arg0, SVECTOR *arg1) {
    s32 sp10;
    s32 sp14;
    s32 temp_v0;
    s32 temp_v0_2;
    Unkstruct_8017E3A0 *buf;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    buf = (Unkstruct_8017E3A0 *)func_80010A08(0x14);
    SetLineG2(buf);
    buf->rgb1.c.b = 0xFF;
    buf->rgb0.c.r = 0xFF;
    buf->rgb1.c.g = 0x80;
    buf->rgb0.c.g = 0x80;
    buf->rgb1.c.r = 0x80;
    buf->rgb0.c.b = 0x80;
    temp_v0 = RotTransPers(arg0, &buf->unk8.w, &sp10, &sp14);
    temp_v0_2 = RotTransPers(arg1, &buf->unk10.w, &sp10, &sp14);
    temp_v0 = ((temp_v0 + temp_v0_2) >> 3) * 4;
    AddPrim(aD800A651C[guess_g_DoubleBufferIndex].a + temp_v0, buf);
}
