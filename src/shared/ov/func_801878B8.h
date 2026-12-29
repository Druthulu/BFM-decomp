/* func_801878B8 — shared body (overlay slot 0x80128158, h_exact e765f85a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801878B8(Unkstruct_801202A0 *a0) {
    D_801C700C[a0->unk2]();
    if (a0->unk0 != 0) {
        if ((a0->unk70) == 0 || (a0->unk70) == 7) {
            RotMatrixZYX(&a0->unk20.m->head.unk10.m, &a0->unk20.m->unk34.coord);
        }
        if ((a0->unk70) == 0xF) {
            RotMatrixZYX(&a0->unk20.m->head.unk10.m, &a0->unk20.m->unk34.coord);
        }
        func_8012B260((u8 *)a0);
    }
}
