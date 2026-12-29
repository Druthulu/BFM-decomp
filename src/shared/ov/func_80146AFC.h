/* func_80146AFC — shared body (overlay slot 0x80128158, h_exact ee1ca268). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80146AFC(D_87298 *arg0)
{
    Unkstruct_8011D030 *p;
    Unkstruct_8011D030 *end;
    p = guess_g_SmallObjectPool;
    end = p + 30;
    if (p < end) {
        do {
            if (p->unk0 == 0) {
                p->unk34.val = arg0->vx;
                p->unk0 = arg0->x;
                p->unk4.i.hi.s = arg0->unk2;
                p->unk8.i.hi.s = arg0->z;
                p->unkC.i.hi.s = arg0->unk6;
                p->unk2C.val.s = arg0->vy;
                p->unk30.val.s = arg0->vz;
                return (s32)p;
            }
            p += 1;
        } while (p < end);
    }
    return 0;



}
