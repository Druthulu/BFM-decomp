/* func_80146AFC — shared body (overlay slot 0x80128158, h_exact ee1ca268). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80146AFC(D_87298 *arg0)
{
    Unkstruct_8011D030 *p;
    u8 *end;
    p = (Unkstruct_8011D030 *)((u8 *)&guess_g_SmallObjectPool);
    end = (u8 *)p + 0xA50;
    if ((u32)p < (u32)end) {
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
        } while ((u32)p < (u32)end);
    }
    return 0;



}
