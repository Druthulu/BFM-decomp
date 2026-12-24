/* func_80184A08 — shared body (overlay slot 0x80128158, h_exact 5f634e86). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 D_801E8754;
extern void func_80036D58(s16 arg0);
extern void func_8018623C(u16 arg0, u16 arg1);
extern void func_80185E00(void);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_8018EDDC[];
extern s32 D_801E8820;
extern void func_80181934(void);
extern void func_8018621C(void);
extern s32 D_801B9230;
extern void func_8018483C(s32 a0);
void func_80184A08(Unkstruct_801202A0 *p) {
    s16 t;
    D_801E8754 -= 1;
    if (D_801E8754 == -1) {
        func_80036D58(2);
    }
    t = p->blkDC.f.unkDC.i.hi.u - 1;
    p->blkDC.f.unkDC.i.hi.s = t;
    if (t == 0) {
        func_8018623C(0x4E1, 0);
    }
    t = p->blkDC.f.unkDC.i.lo.u - 1;
    p->blkDC.f.unkDC.i.lo.s = t;
    if (t == 0) {
        func_80185E00();
        guess_StartActorSequence(p, D_8018EDDC);
        D_801E8820 = 0x3E8;
        func_80181934();
        *(s16 *)(p->unk20.val + 0x14) = -0x400;
        ((void (*)(void *))func_8018621C)(&D_801B9230);
        p->unk8.i.hi.s = -0x3F4;
        p->unk4.i.hi.s = 0;
        p->unkC.i.hi.s = 0x3C98;
        p->unk2.s = p->unk2.u + 1;
    } else {
        func_8018483C(p);
    }
}
