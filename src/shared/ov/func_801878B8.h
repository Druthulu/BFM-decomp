/* func_801878B8 — shared body (overlay slot 0x80128158, h_exact e765f85a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void (*D_801C700C[])(void);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
void func_801878B8(Unkstruct_801202A0 *a0) {
    D_801C700C[a0->unk2.u]();
    if (a0->unk0 != 0) {
        if ((a0->unk70.s) == 0 || (a0->unk70.s) == 7) {
            RotMatrixZYX(a0->unk20.val + 0x10, a0->unk20.val + 0x34);
        }
        if ((a0->unk70.s) == 0xF) {
            RotMatrixZYX(a0->unk20.val + 0x10, a0->unk20.val + 0x34);
        }
        func_8012B260((u8 *)a0);
    }
}
