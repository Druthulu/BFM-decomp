/* func_801598E0 — shared body (overlay slot 0x80128158, h_exact c7959a66). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801598E0(Unkstruct_80126B58 *a0) {
    switch (a0->unkA9) {
    case 0x41:
        a0->unkAA.u &= 0xAFFF;
        a0->unkAC.u &= 0xAFFF;
        break;
    case 0x53:
    case 0x73:
        a0->unkAE = *(u8 *)((u8 *)a0 + 0xae) | 0x8000;
        break;
    }
    func_80159968((void *)a0);
}
