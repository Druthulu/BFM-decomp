/* func_8014680C — shared body (overlay slot 0x80128158, h_exact 41135668). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Ent_80164930_80164930 D_8011F9D0[];
extern int   D_8011FA1C;
Ent_80164930_80164930 *func_8014680C(Rec801466F0 *param_1)
{
    s32 i;

    for (i = 0; i < 8; i++) {
        if (D_8011F9D0[i].f0 == 0) {
            D_8011F9D0[i].unk4C.val = param_1->vx;
            D_8011F9D0[i].f0 = param_1->x;
            D_8011F9D0[i].unk4.i.hi.s = param_1->unk2;
            D_8011F9D0[i].unk8.i.hi.s = param_1->z;
            D_8011F9D0[i].unkC.i.hi.s = param_1->unk6;
            D_8011F9D0[i].f50.val = param_1->vy;
            D_8011F9D0[i].unk54 = param_1->vz;
            return &D_8011F9D0[i];
        }
    }
    return NULL;
}
