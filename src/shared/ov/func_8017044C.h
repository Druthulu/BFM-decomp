/* func_8017044C — shared body (overlay slot 0x80128158, h_exact 88ab0f48). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017044C(Unkstruct_80126B58 *a0)
{
    SVECTOR buf;
    Unkstruct_80126948 *p;
    p = guess_g_ActiveCamera;
    buf.vx = p->unk3C.w.unk3C;
    buf.vy = p->unk3C.w.unk40;
    buf.vz = p->unk3C.w.unk44;
    if (func_80171AB0(a0, &buf) == 0) {
        func_80171928(a0);
    }
}
