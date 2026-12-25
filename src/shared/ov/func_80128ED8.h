/* guess_StepPairSequence — shared body (overlay slot 0x80128158, h_exact e4095201). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* guess_StepPairSequence: advances the cursor a1 {table, index, count} one tick through 8-byte entries {u16 a, u16 b, u32 flags} and writes a, b to a0 +0x28/+0x2A
 * Confidence medium, code inference: count--; at 0: flags & 0xC0 == 0xC0 -> end (1); & 0x80 -> index 0 else index+1; count = flags & 0x3F; a0+0x28/+0x2A = entry halves
 * Names ledger: config/names.tsv guess_StepPairSequence */
s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2) {
    PairSeqEnt_80128EA8 *iVar4;   /* base ptr, lives whole fn in $t0 */
    register s32 cnt   __asm__("$2");   /* decremented count in $v0 */  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    register s32 cc    __asm__("$3");   /* preserved count copy in $v1 (forces the bne-delay-slot copy) */  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    register s32 idx   __asm__("$3");   /* offset-4 index, loaded into $v1 */  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    register s32 idc   __asm__("$7");   /* $a3: preserved idx copy, forced SEPARATE from the multiply */  // !FAKE: pin $7 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    u32 uVar3;
    s32 frame_pad[4];                   /* phantom 0x10 frame the target reserves (induce via clobber anchor) */
    __asm__ __volatile__("" : : "r"(&frame_pad) : "memory");  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B headers1) wall:combine-copy-merge
    iVar4 = param_2->table;
    cnt = param_2->cnt;
    if (cnt == 0) {
        return 1;
    }
    cc = cnt;
    __asm__ __volatile__("" : "=r"(cc) : "0"(cc));   /* force the count-preserve copy ($v1=$v0) */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B headers1) wall:combine-copy-merge
    cnt = cc - 1;
    param_2->cnt = (s16)cnt;
    if (cnt * 0x10000 < 1) {
        idx = param_2->idx;
        __asm__ __volatile__("" : "=r"(idx) : "0"(idx));   /* pin the index into $v1 */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B headers1) wall:combine-copy-merge
        uVar3 = iVar4[idx].flags;
        idc = idx;
        if ((uVar3 & 0xc0) == 0xc0) {
            param_2->cnt = 0;
            return 1;
        }
        if ((uVar3 & 0x80) != 0) {
            param_2->idx = 0;
        } else {
            cnt = idc + 1;                       /* reuse the dead $v0 pin so idc+1 lands in $v0, not $a3 */
            param_2->idx = cnt;
        }
        param_2->cnt =
            iVar4[param_2->idx].flags & 0x3f;
        param_1->unk28.w.unk28.u = iVar4[param_2->idx].v.h.a;
        param_1->unk28.w.unk2A.u = iVar4[param_2->idx].v.h.b;
    }
    return 0;
}
