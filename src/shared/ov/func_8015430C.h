/* func_8015430C — shared body (overlay slot 0x80128158, h_exact b574296a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_801549F8(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void func_80154418(void *a0);
void func_8015430C(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2) {
    arg0->unkB4.val = arg1;
    arg0->unkBA = 1;
    arg0->unkB8.s = 1;
    arg0->unkBC = arg2;
    arg0->unkBD.s = arg2;
    arg0->unkDC.s = func_801549F8((s32)arg0, arg1, arg2);
    func_80154418(arg0);
}
