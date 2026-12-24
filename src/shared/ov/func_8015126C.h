/* func_8015126C — shared body (overlay slot 0x80128158, h_exact 59d8e878). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015126C(Unkstruct_80126B58 *p)
{
    extern s32 D_80127078;
    extern s32 D_80126AE4;
    extern s32 D_801151FC;
    extern s32 D_80127518;
    extern s32 D_800AE6A8;       /* +0x8 == guess_g_CurrentEvent (s32) */
    extern u8  guess_g_PlayerRecord[];     /* +0x49 == D_80078EC1 (u8) */ // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern s32 func_801470A0(void *a0);
    extern s32 func_8014A454(Unkstruct_80126B58 *a0);
    extern void func_80160368(s32 *a0);
    extern s32 func_801619D0(Unkstruct_80126B58 *a0);
    extern s32 func_80151880(Unkstruct_80126B58 *a0);
    extern void func_800CCF68(Unkstruct_80126B58 *);
    extern s32 func_80161A00(Unkstruct_80126B58 *a0);
    extern s32 func_801518D8(Unkstruct_80126B58 *a0);
    extern void func_800CCF58(void *);
    extern s32 func_80161A30(Unkstruct_80126B58 *a0);
    extern s32 func_80161A60(Unkstruct_80126B58 *a0);
    extern void func_801599A4(Unkstruct_80126B58 *);
    extern void func_801607B8(s32 *a0);
    extern void guess_ClearHideRequest221(Unkstruct_80126B58 *a0);
    extern s32 func_80029D3C(s32 n);
    extern s32 func_8014CB7C(void);
    extern void func_80153C9C(void);
    extern void func_8015173C(Unkstruct_80126B58 *a0);
    extern s32 func_801725CC(Unkstruct_80126B58 *a0);
    extern void func_8014B310(void);
    extern void func_8014B4D4(Unkstruct_80126B58 *a0);
    extern void func_8014B944(s32 a0, s32 a1, s32 a2);
    extern void func_80146D80(Unkstruct_80126B58 *a0);
    extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
    extern void guess_PlaySoundUnlessSkipped(s32 arg0);
    extern void func_8014BD24(s32 a0, s32 a1);
    extern void guess_SpawnSmallObjectType1DAbove(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
    u8  *r = guess_g_PlayerRecord;     /* $s2 */
    s32 *q = &D_800AE6A8;   /* $s1 */
    register s32 sh16 __asm__("$2");                 /* $v0 */  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_hdr1) wall:lreg-priority
    u16 uVar3;
    s32 angle;
    s32 v;
    D_80126AE4 = D_80127078;
    D_80127078 = 0;
    D_801151FC = 0;
    if (p->unkA8.u != 0) {
        if (((p->unk3C & 1) == 0) || ((*(u16 *)((u8 *)p + 0x3e) & 0x8000) == 0)) {
            p->unk3C &= 0xfffe;
            p->unk3E = 0;
            p->unk40 = 0;
            p->unk42.u = 0;
        }
        {
            u8 bVar2 = p->unkA8.u - 1;
            p->unkA8.u = bVar2;
            if ((bVar2 & 1) != 0) {
                ((void (*)(void *))func_801470A0)(p);
            }
        }
    }
    uVar3 = p->unk3C;
    if ((uVar3 & 1) == 0) {
        goto L638;
    }
    if (((*(u32 *)((u8 *)p + 0x3c) & 0x80008000) == 0) || ((q[2] & 0x80ffffff) != 0)) {
        p->unk3C = uVar3 & 0xfffe;
        p->unk3E = 0;
        p->unk40 = 0;
        p->unk42.u = 0;
        goto L638;
    }
    {
        u16 uVar1 = *(u16 *)((u8 *)p + 0x3e);
        p->unk3C = uVar3 & 0xfffe;
        p->unk3E = uVar1 & 0x7fff;
        if (((uVar1 & 0x4000) == 0) && ((p->unk44.u & 1) != 0) &&
            (((s32 (*)(void *))func_8014A454)(p) != 0)) {
            ((void (*)(void *))func_80160368)(p);
            p->unk3E = 0;
            p->unk40 = 0;
            p->unk42.u = 0;
            p->unk3C &= 0xfffe;
            return;
        }
    }
    if ((func_801619D0(p) != 0) && (((s32 (*)(void *))func_80151880)(p) != 0)) {
        p->unk40 = 0;
        p->unkF2 = 0;
        func_800CCF68(p);
    }
    if ((((s32 (*)(void *))func_80161A00)(p) != 0) && (((s32 (*)(void *))func_801518D8)(p) != 0)) {
        func_800CCF58(p);
    }
    if (((s32 (*)(void *))func_80161A30)(p) != 0) {
        p->unk1C8.u = 0;
    }
    if (((s32 (*)(void *))func_80161A60)(p) != 0) {
        p->unk1C8.u = 0;
    }
    if (((u32)(p->unk0 - 0x19) < 2) ||
        ((p->unk1F8.u != 0) && ((p->unk1F8.u & 0x2000000) == 0))) {
        goto L620;
    }
    *(u16 *)((u8 *)p + 0xf0) = *(u16 *)((u8 *)p + 0x3e);
    p->unkF2 = *(u16 *)((u8 *)p + 0x40);
    p->unkF4 = p->unk42.u;
    func_801599A4(p);
    ((void (*)(void *))func_801607B8)(p);
    ((void (*)(void *))guess_ClearHideRequest221)(p);
    {
        u16 t = *(u16 *)((u8 *)p + 0x3e);
        s16 cmp79;
        p->unkA8.u = 0;
        p->unkDD = (s8)t;
        if (((t & 0xff) != 0x11) && ((cmp79 = p->unkF2) != 1000)) {
            angle = func_80029D3C(cmp79);
            p->unkF2 = angle;
            if (r[0x49] == 5) {
                sh16 = angle << 16;
            } else {
                if (func_8014CB7C() == 0) {
                    goto LAB_8015152c;
                }
                sh16 = *(u16 *)((u8 *)p + 0xf2) << 16;
            }
            p->unkF2 = (u16)(((sh16 >> 16) + (s32)((u32)sh16 >> 31)) >> 1);
        }
    }
LAB_8015152c:
    func_80153C9C();
    func_8015173C(p);
    ((void (*)(void *))func_801725CC)(p);
    if ((*(u16 *)((u8 *)p + 0x3e) & 0x2000) != 0) {
        ((void (*)(void *))func_8014B310)(p);
    }
    if ((*(u16 *)((u8 *)p + 0x3e) & 0x1000) != 0) {
        func_8014B4D4(p);
    }
    if ((*(u16 *)((u8 *)p + 0x3e) & 0x800) != 0) {
        ((void (*)(void *, s32, s32))func_8014B944)(p, 0x50000, 1);
    }
    if ((*(u16 *)((u8 *)p + 0x3e) & 0x400) != 0) {
        ((void (*)(void *))func_80146D80)(p);
        ((void (*)(void *, s32))guess_SetVertSpeed)(p, 0);
    }
    if (((s32 (*)(void *))func_80151880)(p) == 2) {
        guess_PlaySoundUnlessSkipped(0x676);
    }
    if (r[0x49] == 0x14) {
        ((void (*)(void *, s32))func_8014BD24)(p, 10);
        guess_SpawnSmallObjectType1DAbove(p, 4, 10);
    }
    D_80127518 = D_80126AE4;
    v = D_80126AE4;
    goto L640;
L620:
    p->unk3E = 0;
    p->unk40 = 0;
    p->unk42.u = 0;
    p->unk3C &= 0xfffe;
L638:
    v = D_80127518;
L640:
    D_801151FC = v;
}
