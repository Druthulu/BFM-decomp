/* func_80147B5C — shared body (overlay slot 0x80128158, h_exact 5d6f4547). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 D_80127090;
extern s32 D_80127094;
extern s32 D_80127098;
void func_80147B5C(Unkstruct_80126B58 *arg0, VECTOR *arg1) {
    if (arg0->unk44.s & 0x400000) {
        D_80127090 = arg0->unk24.val;
    } else {
        D_80127090 = arg1->vx;
    }
    if (arg0->unk44.s & 0x800000) {
        D_80127094 = arg0->unk28;
    } else {
        D_80127094 = arg1->vy;
    }
    if (arg0->unk44.s & 0x1000000) {
        D_80127098 = arg0->unk2C.val;
    } else {
        D_80127098 = arg1->vz;
    }
    { s32 *q = &arg0->unk10.val; *q = D_80127090; }
    { s32 *q = &arg0->unk14; *q = D_80127094; }
    { s32 *q = &arg0->unk18.val; *q = D_80127098; }
    D_80127090 = 0;
    D_80127094 = 0;
    D_80127098 = 0;
}
