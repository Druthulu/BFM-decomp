/* func_8014C6F4 — shared body (overlay slot 0x80128158, h_exact 1ac65d84). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8014C6F4(Unkstruct_80126B58 *a) {
    u8 *p = &guess_g_PlayerRecord;
    Ent_80164930_80164930 *e;
    Ent_80164930_80164930 *lim;
    Ent_80164930_80164930 *ent;
    s32 want;
    HiLo32 *src;
    if ((a->unk44.u & 2) != 0) {
        a->unk1C3 = 1;
    }
    if (((a->unk44.u ^ a->unk48) & a->unk44.u & 0x200) != 0) {
        a->unk1C3 = 0;
    }
    a->unk164 = a->unk20.h->unk10.m;
    if (guess_GetPlayerControlScript() != 0
        || (((a->unk44.u & 0x200) != 0) && a->unk1C3 == 0)) {
        a->unk15C.v.pad = 1;
        goto tail;
    }
    if (p[0x49] == 0x17) {
        want = 0x22;
        ent = D_8011F9D0;
        lim = ent + 0x1E;
        for (; ent < lim; ent++) {
            if (ent->f0 == want) {
                e = ent;
                goto found;
            }
        }
        e = 0;
    found:
        if (e != 0) {
            guess_CopyVec3HighHalves(&e->unk4, &a->unk15C.v);
            goto done;
        }
    }
    if (a->unk0 == 0x19) {
        goto done;
    }
    src = &a->unk4;
call:
    guess_CopyVec3HighHalves(src, &a->unk15C.v);
done:
    a->unk15C.v.pad = 0;
tail:
    if (a->unk154.v.pad == 0) {
        a->unk154.u.vx = a->unk4.i.hi.u;
        a->unk154.v.vy = a->unk8.i.hi.u;
        a->unk154.u.vz = a->unkC.i.hi.u;
    }
    a->unk154.u.pad = 0;
}
