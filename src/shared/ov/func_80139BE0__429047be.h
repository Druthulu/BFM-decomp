/* func_80139BE0 — shared body (overlay slot 0x80128158, h_exact 429047be). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80139BE0(struct S8013A0A4 *param_1)
{

    extern unsigned char D_8017F090[];
    int v;

    if (((unsigned int)param_1->field_8 & 0x2000) == 0) {
        short t = param_1->unk22 & 0x60;
        int h = param_1->unk18.u;

        if (h < 7) {
            if (h >= 2) {
                v = D_8017F090[((unsigned char)t) >> 5];
            } else {
                v = D_8017F090[0];
            }
        } else {
            v = D_8017F090[0];
        }
        param_1->field_2E.s = 3;
        param_1->unk2C = v;
    }
    param_1->unk34.s = param_1->unk2C * 6;
    {
        int x = param_1->field_2E.s;
        param_1->unk36.s = x * 12 + (x - 1) * 2;
    }
}
