/* func_80146750 — shared body (overlay slot 0x80128158, h_exact ee236ac9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Ent_80164930_80164930 D_8011F9D0[];
extern int   D_8011FA1C;
Ent_80164930_80164930 *func_80146750(D_87298 *a0)
{
    s32 i;

    for (i = 8; i < 0x14; i++) {
        if (D_8011FD10[i - 8].f0 == 0) {
            D_8011F9D0[i].unk4C.val = a0->vx;
            D_8011FD10[i - 8].f0 = a0->x;
            D_8011F9D0[i].unk4.i.hi.s = a0->unk2;
            D_8011F9D0[i].unk8.i.hi.s = a0->z;
            D_8011F9D0[i].unkC.i.hi.s = a0->unk6;
            D_8011F9D0[i].f50.val = a0->vy;
            D_8011F9D0[i].unk54 = a0->vz;
            return &D_8011FD10[i - 8];
        }
    }
    return NULL;
}
