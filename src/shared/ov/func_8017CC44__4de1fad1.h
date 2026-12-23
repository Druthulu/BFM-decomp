/* func_8017CC44 — shared body (overlay slot 0x80128158, h_exact 4de1fad1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8017DD7C(void);
void func_8017CC44(Unkstruct_8011D030 *a0)
{
    s32 flags = a0->unk1C.s;
    RenderHead *ptr = a0->unk20.h;
    if (flags & 1) {
        ptr->unk4.s |= 0x80000000;
    } else {
        ptr->unk4.s &= 0x7FFFFFFF;
    }
    if (guess_TickWaitTimer_2((s32)a0)) {
        func_8017DD7C();
        a0->unk2.u += 1;
    }
}
