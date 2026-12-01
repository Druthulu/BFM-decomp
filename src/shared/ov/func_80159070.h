/* func_80159070 — shared body (overlay slot 0x80128158, h_exact ed5b882c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
extern void guess_CloseTextWindow(Unkstruct_801202A0 *arg0);
extern s32 guess_OpenTextWindow(s32 a0);
extern void guess_NextStep(void *a0);
extern u8 D_80110C94[];
extern u8 D_80110CD4[];
void func_80159070(Unkstruct_80126B58 *a0) {
    RenderHead *obj;
    s32 r;
    s32 v;
    u8 *tbl;
    obj = a0->unk20.h;
    obj->unk10.w.unk12.u = (obj->unk10.w.unk12.u + 0x16) & 0xFFF;
    r = guess_GetTextWindowResult(a0->unk198);
    a0->unk244.s = r;
    if ((s16)r != 0) {
        guess_CloseTextWindow(a0->unk198);
        v = a0->unk244.s;
        a0->unk198 = 0;
        switch (v) {
        default:
        case 1:
            tbl = D_80110C94;
            break;
        case 2:
            tbl = D_80110CD4;
            break;
        }
        a0->unk198 = guess_OpenTextWindow((s32)tbl);
        guess_NextStep(a0);
    }
}
