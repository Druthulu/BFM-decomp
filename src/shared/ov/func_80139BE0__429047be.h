/* func_80139BE0 — shared body (overlay slot 0x80128158, h_exact 429047be). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80139BE0(struct S8013A0A4 *param_1)
{

    extern unsigned char D_8017F090[];
    int v;

    if ((*(unsigned int *)((u8 *)param_1 + 8) & 0x2000) == 0) {
        short t = *(unsigned char *)((u8 *)param_1 + 0x22) & 0x60;
        int h = *(unsigned short *)((u8 *)param_1 + 0x18);

        if (h < 7) {
            if (h >= 2) {
                v = D_8017F090[((unsigned char)t) >> 5];
            } else {
                v = D_8017F090[0];
            }
        } else {
            v = D_8017F090[0];
        }
        param_1->field_2E = 3;
        param_1->unk2C = v;
    }
    param_1->unk34.s = param_1->unk2C * 6;
    {
        int x = param_1->field_2E;
        param_1->unk36 = x * 12 + (x - 1) * 2;
    }
}
