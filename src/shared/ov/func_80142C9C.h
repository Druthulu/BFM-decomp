/* func_80142C9C — shared body (overlay slot 0x80128158, h_exact e5f20023). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012CBF4(s32 a0);
void func_80142C9C(Unkstruct_801202A0 *arg0)
{
    u32 uVar1;
    if (arg0->extD.kMAIN_012_80142C9C.unk102 < 2) {
        uVar1 = ((s32 (*)(void))func_8012CBF4)();
        if (0x180000 < arg0->unk14.val) {
            arg0->unk14.val = 0x180000;
        }
        if (((uVar1 & 0x6000) != 0) || (0x100 < arg0->unk8.i.hi.s)) {
            if (arg0->extD.kMAIN_012_80142C9C.unk102 == 0) {
                arg0->unk14.val = 0xFFF80000;
            }
            arg0->extD.kMAIN_012_80142C9C.unk102 = arg0->extD.kMAIN_012_80142C9C.unk102 + 1;
        }
    }
}
