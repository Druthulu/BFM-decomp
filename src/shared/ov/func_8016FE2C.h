/* func_8016FE2C — shared body (overlay slot 0x80128158, h_exact ec4659af). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
void func_8016FE2C(Unkstruct_80126B58 *a0)
{
    if (func_80172658(a0) != 0) {
        a0->unkAC.u |= 0x40;
        a0->unkAA.u |= 0x40;
        func_80171990((u8 *)a0);
    }
}
