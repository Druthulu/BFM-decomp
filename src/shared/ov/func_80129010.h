/* func_80129010 — shared body (overlay slot 0x80128158, h_exact eb19da20). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 D_8011DB2C;
extern s16 D_8011DB30;
extern s32 D_80126AEC[];
void func_80129010(void) {
    s32 i;
    Unkstruct_8011DB30 *s1;
    s32 idx;
    void (*fp)(void *);
    s1 = (Unkstruct_8011DB30 *)((s32)&D_8011DB30);
    if (D_8011DB2C == 0) {
        return;
    }
    i = 0;
    do {
        idx = s1->unk0;
        if (idx != 0) {
            fp = (void (*)(void *))(*(s32 *)((idx << 2) + (D_80126AEC[0])));
            fp(s1);
            if (s1->unk20.val != 0) {
                s1->unk20.h->unk8.w.unk8.s = s1->unk4.i.hi.u;
                s1->unk20.h->unk8.w.unkA.s = s1->unk8.i.hi.u;
                s1->unk20.h->unk8.w.unkC.s = s1->unkC.i.hi.u;
            }
        }
        i++;
        s1 += 1;
    } while (i < 0x80);
}
