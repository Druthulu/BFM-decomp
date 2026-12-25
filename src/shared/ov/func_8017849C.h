/* func_8017849C — shared body (overlay slot 0x80128158, h_exact f9ea4ce3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801787D4(void);
extern void func_8012A908(void);
extern void func_8017869C(Unkstruct_801202A0 *a0);
extern void func_80130D0C(Unkstruct_801202A0 *a0);
extern void func_8013E370(void);
extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern u16 D_801270C0;
extern s16 aD801270C0_s __asm__("D_801270C0");
extern s32 D_8011DB08;
void func_8017849C(void) {
    Unkstruct_801202A0 *p;
    s32 i;
    p = (Unkstruct_801202A0 *)guess_g_ObjectTable;
    func_801787D4();
    i = 0;
    func_8012A908();
    do {
        if (p->unk0 != 0 &&
            (aD801270C0_s == 1 || (p->unk72 & 0x1000) != 0)) {
            s32 tbl; s32 c6c;
            func_8017869C(p);
            p->unk38.w.w38 = p->unk4.val;
            c6c = p->unkC0.u;
            p->unk38.w.w3C = p->unk8.val;
            tbl = D_8011DB08;
            p->unk38.w.w40 = p->unkC.val;
            if (c6c != 0 && p->unkC1.u != 0) {
                func_80130D0C(p);
            } else {
                (*(void (**)(s32))(tbl + p->unk0 * 4))((s32)p);
            }
            if (p->unk20.val != 0) {
                p->unk20.h->unk8.w.unk8.s = p->unk4.i.hi.u + p->unk50.w.unk50.u;
                p->unk20.h->unk8.w.unkA.s = p->unk8.i.hi.u + p->unk50.w.unk52.u;
                p->unk20.h->unk8.w.unkC.s = p->unkC.i.hi.u + p->unk50.w.unk54.u;
            }
        }
        i++;
        p += 1;
    } while (i < 0x60);
    if (aD801270C0_s == 1) {
        func_8013E370();
    }






}
