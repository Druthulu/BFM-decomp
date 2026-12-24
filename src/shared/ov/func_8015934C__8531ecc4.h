/* func_8015934C — shared body (overlay slot 0x80128158, h_exact 8531ecc4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015934C(Unkstruct_80126B58 *arg0) {
    RenderHead *temp_v1;

    if (D_8018E850 == 4) {
        D_8018E850 = 5;
    }
    if (D_8018E858 != 0) {
        func_80145BF8();
        guess_NextStep(arg0);
        guess_g_EventSubStep += 1;
    }
    temp_v1 = arg0->unk20.h;
    temp_v1->unk10.w.unk12.u = (u16) ((temp_v1->unk10.w.unk12.u + 0x16) & 0xFFF);
}
