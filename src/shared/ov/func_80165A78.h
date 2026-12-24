/* func_80165A78 — shared body (overlay slot 0x80128158, h_exact 533abb89). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80165AC8(void);
void func_80165A78(Unkstruct_80126B58 *arg0)
{
    RenderHead *temp_a0;
    func_80165AC8();
    temp_a0 = arg0->unk20.h;
    arg0->unk197 = 0;
    arg0->unk44.s = (s32) (arg0->unk44.s & ~8);
    temp_a0->unk2C.u = (u16) (temp_a0->unk2C.u & 0xFFDF);
}
