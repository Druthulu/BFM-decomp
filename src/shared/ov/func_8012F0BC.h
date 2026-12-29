/* func_8012F0BC — shared body (overlay slot 0x80128158, h_exact 2bfc096b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012F0BC(MATRIX *a0, s32 *a1, s32 *a2) {
    s32 in[3];
    s32 out[3];
    in[0] = a1[0] - (a0->t[0] << 16);
    in[1] = a1[1] - (a0->t[1] << 16);
    in[2] = a1[2] - (a0->t[2] << 16);
    ApplyTransposeMatrixLV(a0, in, out);
    a2[0] = out[0];
    a2[1] = out[1];
    a2[2] = out[2];
}
