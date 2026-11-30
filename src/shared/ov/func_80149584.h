/* func_80149584 — shared body (overlay slot 0x80128158, h_exact 050bd704). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
void func_80149584(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2) {
    s8 buf[8];
    ((void(*)(s32,s32,s32))guess_RotTransSVWithMatrix)(arg0->unk20.val + 0x34, arg1, (s32)buf);
    ((void(*)(s32,s32))guess_WorldToScreenFlag)((s32)buf, arg2);
}
