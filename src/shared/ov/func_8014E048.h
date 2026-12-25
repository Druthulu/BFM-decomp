/* func_8014E048 — shared body (overlay slot 0x80128158, h_exact eab8167e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern s32 func_80012A60(s32 a0, s32 a1);
extern s32 ratan2(s32 a0, s32 a1);
extern SVECTOR guess_g_BoxHitNormalX;   /* canonical TU type (engine_core) — read via *(u16*) cast */ // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
s32 func_8014E048(Unkstruct_80126B58 *param_1, u16 * param_2, u16 * param_3)
{
    s32 dx;
    s32 dz;
    s32 w0;
    s32 w1;
    s32 t2;
    Unkstruct_80126B58 *p1;
    register s32 h __asm__("$4");   /* a0 — the b[0]-store copy temp (RC-4b) */  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    register u16 *p3 __asm__("$7");   /* a3 — force the addu a3,a2 copy to materialize (RC-3) */  // !FAKE: pin $7 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    Unkstruct_801202A0 *psVar11;
    s32 sVar7;
    s16 sVar8;
    u32 uVar10;
    short a[3];
    short b[3];
    __asm__("addu %0,%1,$zero" : "=r"(p3) : "r"(param_3));  // !FAKE: instruction addu — NEEDED DIFFERS (P36 rung B headers1) wall:no-c-spelling
    w0 = p3[0];
    w1 = param_2[0];
    dx = w0 - w1;
    p1 = (s32)param_1;
    __asm__ __volatile__("" : : "r"(p1), "r"(param_2));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B headers1) wall:no-c-spelling
    w0 = p3[2];
    w1 = param_2[2];
    dz = w0 - w1;
    if ((short)(dx | dz) != 0) {
        h = dx;
        b[0] = (short)h;
        b[1] = p3[1] - param_2[1];
        t2 = p3[2] - param_2[2];
        b[2] = t2;
        b[0] = -(short)dx;
        b[2] = -t2;
        psVar11 = p1->unk170;
        if (psVar11->unk0 != 0) {
            if ((psVar11->unk5C.h.unk5C.u & 0x1000U) != 0) {
                sVar8 = (s16)dz;
                if (psVar11->unk58.s != 0) {
                    if (((s32 (*)(s32, s32, u16 *))func_80135A4C)(psVar11->unk20.val, psVar11->unk58.s, param_2) != 0) {
                        s32 ndz = psVar11->unk4.i.hi.u - p1->unk4.i.hi.u;
                        s32 ndx = psVar11->unkC.i.hi.u - p1->unkC.i.hi.u;
                        sVar7 = (s16)ratan2((s32)sVar8, (s32)(s16)dx);
                        sVar8 = (s16)ratan2((s32)(s16)ndx, (s32)(s16)ndz);
                        if ((s16)func_80012A60(sVar7, sVar8) < 0x400) {
                            a[0] = psVar11->unk4.i.hi.u;
                            a[1] = psVar11->unk8.i.hi.u;
                            a[2] = psVar11->unkC.i.hi.u;
                            b[0] = a[0] + b[0];
                            b[1] = a[1] + b[1];
                            b[2] = a[2] + b[2];
                            uVar10 = ((s32 (*)(s32, void *, void *))func_80133784)(0, a, b);
                            if ((uVar10 == 0) || (((uVar10 & 0x2000) != 0) && (((u16)guess_g_BoxHitNormalX.vx | (u16)guess_g_BoxHitNormalZ) == 0))) {
                                psVar11->unk4.i.hi.u = b[0];
                                psVar11->unk8.i.hi.u = b[1];
                                psVar11->unkC.i.hi.u = b[2];
                            } else {
                                p1->unk4.i.hi.u = *param_2;
                                p1->unk8.i.hi.u = param_2[1] + 0x10;
                                p1->unkC.i.hi.u = param_2[2];
                            }
                            return 1;
                        }
                    }
                }
            }
        }
    }
    p1->unk170 = 0;
    return 0;
}
