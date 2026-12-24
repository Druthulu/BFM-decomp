/* func_8017385C — shared body (overlay slot 0x80128158, h_exact c612942e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern SVECTOR D_80126B30;
extern void func_80171A1C(Unkstruct_80126B58 *a0);
extern s32 func_80174650(Unkstruct_80126B58 *_arg0);
void func_8017385C(Unkstruct_80126B58 *a0) {
    switch (D_80126B30.vx) {
    case 0:
    default:
        a0->unkAC.u |= 0x80;
        a0->unkAA.u |= 0x80;
        break;
    case 1:
        a0->unkAC.u |= 0x10;
        a0->unkAA.u |= 0x10;
        break;
    }
    func_80171A1C(a0);
    func_80174650((s32)a0);
}
