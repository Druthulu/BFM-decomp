/* func_80147A30 — shared body (overlay slot 0x80128158, h_exact ef47624f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80147A30(Unkstruct_80126B58 *a0, s32 a1, s32 a2) {
    s32 v0 = a0->unk2C.val + a1;
    a0->unk2C.val = v0;
    if (a1 < 0) {
        if (-a2 >= v0) {
            a0->unk2C.val = -a2;
            return;
        }
    }
    if (a1 > 0) {
        if (a0->unk2C.val >= a2) {
            a0->unk2C.val = a2;
        }
    }
}
