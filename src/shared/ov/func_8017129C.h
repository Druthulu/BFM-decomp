/* func_8017129C — shared body (overlay slot 0x80128158, h_exact 86403336). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017129C(Unkstruct_80126B58 *param_1) {
    GsF_LIGHT *p;
    func_801719A4(param_1, 1);
    p = D_8011F738;
    p[0] = D_800A5E88[0];
    p[1] = D_800A5E88[1];
    p[2] = D_800A5E88[2];
    param_1->unk20.m->head.unk2C.u |= 0x20;
    param_1->unk20.m->unk80.val = (int)p;
    ((void (*)(void *))func_80171990)(param_1);
    ((void (*)(void *))func_80171384)(param_1);
}
