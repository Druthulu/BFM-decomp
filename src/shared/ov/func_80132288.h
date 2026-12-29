/* func_80132288 — shared body (overlay slot 0x80128158, h_exact aa58fb49). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void *func_8005C324(void *dst, void *src, int n) __asm__("memcpy"); /* Phase-24: 0x8005C324 is named memcpy for overlays (whale needs it); keep the non-builtin C name here (else built-in codegen), emit via asm-label */
void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, ModelBlk_80132288 *param_3) {
    SVECTOR *src; SVECTOR *dst;
    param_1->steps = param_2;
    param_1->pos.h.step = 0;
    param_1->pos.h.tick = 0;
    param_1->model = (s32)param_3;
    {
        register ModelBlk_80132288 *node __asm__("$6") = (ModelBlk_80132288 *)*param_2->node;  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B headers1) wall:greg-copy-pref
        if (node->mode == 1) src = node->vtx.p;
        else src = (SVECTOR *)((u8 *)node + ((node->vtx.ofs >> 2 << 2) + 0xC));
    }
    {
        ModelBlk_80132288 *p3 = param_3;
        if (p3->mode == 1) dst = p3->vtx.p;
        else dst = (SVECTOR *)((u8 *)p3 + ((p3->vtx.ofs >> 2 << 2) + 0xC));
        func_8005C324(dst, src, p3->nvtx << 3);
    }
    {
        register int *pn __asm__("$3") = param_2->node;  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B headers1) wall:greg-copy-pref
        if (pn[2] != 0) {
            {
                register ModelBlk_80132288 *node __asm__("$6") = (ModelBlk_80132288 *)pn[0];  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B headers1) wall:greg-copy-pref
                if (node->mode == 1) src = node->vtx2.p;
                else src = (SVECTOR *)((u8 *)node + ((node->vtx2.ofs >> 2 << 2) + 0xC));
            }
            {
                ModelBlk_80132288 *p3 = param_3;
                if (p3->mode == 1) dst = p3->vtx2.p;
                else dst = (SVECTOR *)((u8 *)p3 + ((p3->vtx2.ofs >> 2 << 2) + 0xC));
                func_8005C324(dst, src, p3->nvtx2 << 3);
            }
        }
    }
    if (param_2->rate < 0) {
        int *node = param_2->node;
        func_801325B8(param_3, (ModelBlk_80132288 *)node[0], (Unkstruct_801325B8 *)node[1], (Unkstruct_801325B8 *)node[2], 0x1000);
    }
}
