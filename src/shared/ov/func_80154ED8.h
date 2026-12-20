/* func_80154ED8 — shared body (overlay slot 0x80128158, h_exact bd2f9eeb). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 D_80078E96;
extern u8 D_800D8D10[];
extern s16 D_80078E9E;
extern s16 aD80078EA6 __asm__("D_80078EA6"); /* T22.c45 j16:1: the signed read (as func_8014B944.h:7) */
extern void func_801550FC(s32 a0);
void func_80154ED8(Unkstruct_80126B58 *a0, s32 a1) {
    *(s32 *)((u8 *)a0 + 0xC8) = a1;
    if (D_80078E96 & 0x8000) {
        *(s32 *)((u8 *)a0 + 0xC8) = a1 | 0x1000000;
        func_801550FC((s32)D_800D8D10);
        return;
    }
    if (D_80078E9E >= 0x10) {
        if (aD80078EA6 >= 0x10) {
            goto and_path;
        }
    }
    if ((a0->unk44.s & 0xC0) != 0) {
        goto and_path;
    }
    *(s32 *)((u8 *)a0 + 0xC8) = a1 | 0x1000000;
    func_801550FC(0x40000002);
    return;
and_path:
    *(s32 *)((u8 *)a0 + 0xC8) = *(s32 *)((u8 *)a0 + 0xC8) & 0xC0FFFFFF;
    func_801550FC(a1);
}
