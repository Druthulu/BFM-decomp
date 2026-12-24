/* func_80168EC4 — shared body (overlay slot 0x80128158, h_exact b7b15fe1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_AddVelocityToPos_4(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_80168EC4(Unkstruct_8011D030 *a0) {
    if (a0->unk1C.s < 5) {
        KR_AS(void, func_80168F40)();
        a0->unk10.i.lo.u = a0->unk4.i.hi.u;
        a0->unk14.i.lo = a0->unk8.i.hi.u;
        a0->unk18.i.lo = a0->unkC.i.hi.u;
        guess_AddVelocityToPos_4(a0);
        a0->unk1C.s += 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}
