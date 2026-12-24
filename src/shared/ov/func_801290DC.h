/* func_801290DC — shared body (overlay slot 0x80128158, h_exact abb6f1fe). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 *func_8012913C(s32 a0);
u8 *func_801290DC(s32 a0, SVECTOR *a1) {
    Unkstruct_8011DB30 *v1 = (Unkstruct_8011DB30 *)func_8012913C(a0 & 0xFFFF);
    if (v1 != 0) {
        v1->unk4.i.hi.u = (u16)a1->vx;
        v1->unk8.i.hi.u = (u16)a1->vy;
        v1->unkC.i.hi.u = (u16)a1->vz;
    }
    return (void *)v1;
}
