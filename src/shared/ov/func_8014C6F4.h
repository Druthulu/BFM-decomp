/* func_8014C6F4 — shared body (overlay slot 0x80128158, h_exact 1ac65d84). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8014C6F4(Unkstruct_80126B58 *a) {
    extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern s32 D_8011F9D0;
    extern s32 guess_GetPlayerControlScript(void);
    extern void guess_CopyVec3HighHalves(s32 *a0, SVECTOR *a1);
    u8 *p = guess_g_PlayerRecord;
    u8 *e;
    u8 *lim;
    s32 want;
    HiLo32 *src;
    if ((a->unk44.u & 2) != 0) {
        a->unk1C3 = 1;
    }
    if (((a->unk44.u ^ *(u32 *)((u8 *)a + 0x48)) & a->unk44.u & 0x200) != 0) {
        a->unk1C3 = 0;
    }
    a->unk164 = a->unk20.h->unk10.m;
    if (guess_GetPlayerControlScript() != 0
        || (((a->unk44.u & 0x200) != 0) && a->unk1C3 == 0)) {
        a->unk162 = 1;
        goto tail;
    }
    if (p[0x49] == 0x17) {
        want = 0x22;
        src = (HiLo32 *)((u8 *)&D_8011F9D0);
        lim = (u8 *)src + 0xC30;
        for (; (s32)src < lim; src += 0x1a) {
            if (src->i.lo == want) {
                e = (u8 *)src;
                goto found;
            }
        }
        e = 0;
    found:
        if (e != 0) {
            guess_CopyVec3HighHalves((s32)(e + 4), (s32 *)((u8 *)a + 0x15C));
            goto done;
        }
    }
    if (a->unk0 == 0x19) {
        goto done;
    }
    src = (HiLo32 *)((u8 *)a + 4);
call:
    guess_CopyVec3HighHalves((s32)src, (s32 *)((u8 *)a + 0x15C));
done:
    a->unk162 = 0;
tail:
    if (*(s16 *)((u8 *)a + 0x15A) == 0) {
        a->unk154 = a->unk4.i.hi.u;
        a->unk156 = a->unk8.i.hi.u;
        a->unk158 = a->unkC.i.hi.u;
    }
    a->unk15A = 0;
}
