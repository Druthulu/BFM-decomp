/* func_80148094 — shared body (overlay slot 0x80128158, h_exact 8fd8787a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 ratan2(s32 a0, s32 a1);
extern s32 csqrt(s32 a0);
extern void func_80013F3C(s32 a0);
extern void func_80012558(s32 a0, s32 a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern s32 func_80012A60(s32 a0, s32 a1);
void func_80148094(Unkstruct_80126B58 *param_1, short *param_2, int *param_3) {
    RenderHead *s4 = param_1->unk20.h;
    s32 out[3];
    s32 buf[8];
    s32 bp;
    s32 t1;
    int sVar1;
    int fac;
    int r;
    int tmp0;
    if (*param_2 != 0 || param_2[2] != 0) {
        t1 = ratan2(-(int)param_2[2], -(int)*param_2) + 0x400;
        bp = (s32)buf;
        func_80013F3C(bp);
        func_80012558(bp, (s32)s4->unk10.w.unk12.s);
        ApplyMatrixLV(bp, (u8 *)param_1 + 0x24, (s32)out);
        sVar1 = (s16)func_80012A60((s16)t1, (s16)(ratan2(out[2], out[0]) + 0x400));
        out[0] = param_1->unk24.val;
        if (out[0] < 0) out[0] = -out[0];
        out[2] = param_1->unk2C.val;
        if (out[2] < 0) out[2] = -out[2];
        {
            int q = csqrt((int)*param_2 * (int)*param_2 + (int)param_2[2] * (int)param_2[2]);
            if (q < 0) q += 0x3f;
            fac = ratan2((int)param_2[1], q >> 6);
        }
        if (sVar1 < 0x200) {
            if (out[0] == out[2]) {
                do { r = param_1->unk24.val * -fac; } while (0);
                if (r < 0) r += 0x3ff;
                out[0] = r >> 10;
                out[1] = 0;
                r = param_1->unk2C.val * -fac;
                if (r < 0) r += 0x3ff;
                out[2] = r >> 10;
            } else if (out[0] > out[2]) {
                r = param_1->unk24.val * -fac;
                if (r < 0) r += 0x3ff;
                out[0] = r >> 10;
                out[1] = 0;
                out[2] = param_1->unk2C.val;
            } else {
                out[0] = param_1->unk24.val;
                out[1] = 0;
                r = param_1->unk2C.val * -fac;
                if (r < 0) r += 0x3ff;
                out[2] = r >> 10;
            }
        } else if (sVar1 >= 0x201) { /* L2: ==0x200 arm must be the LAST (fall-through) block */
            if (out[0] == out[2]) {
                r = param_1->unk24.val * -fac;
                if (r < 0) r += 0x3ff;
                out[0] = param_1->unk24.val + (r >> 10);
                out[1] = 0;
                r = param_1->unk2C.val * -fac;
                if (r < 0) r += 0x3ff;
                out[2] = param_1->unk2C.val + (r >> 10);
            } else if (out[0] > out[2]) {
                r = param_1->unk24.val * -fac;
                if (r < 0) r += 0x3ff;
                out[0] = param_1->unk24.val + (r >> 10);
                out[1] = 0;
                out[2] = param_1->unk2C.val;
            } else {
                out[0] = param_1->unk24.val;
                out[1] = 0;
                tmp0 = param_1->unk2C.val;
                r = tmp0 * -fac;
                if (r < 0) r += 0x3ff;
                out[2] = param_1->unk2C.val + (r >> 10);
            }
        } else {
            out[0] = param_1->unk24.val; /* L3: out[0] store before out[1]=0 (delay-fill) */
            out[1] = 0;
            out[2] = param_1->unk2C.val;
        }
        param_3[0] = out[0];
        param_3[1] = out[1];
        param_3[2] = out[2];
        return;
    }
    param_3[0] = param_1->unk24.val;
    param_3[1] = param_1->unk28;
    param_3[2] = param_1->unk2C.val;
}
