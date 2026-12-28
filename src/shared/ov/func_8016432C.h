/* func_8016432C — shared body (overlay slot 0x80128158, h_exact fd83c2fd). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80147364(u16 param_1, u16 param_2);
void func_8016432C(Ent_80164930_80164930 *a0) {
    Unkstruct_80126B58 *actor = a0->unk4C.p;

    func_80164418(a0);
    if (guess_TickWaitTimer_2(a0) != 0) {
        actor->unk18A.s = 0;
        if (actor->unk184.s != 0 && !(actor->unk44.u & 0x400) && !(actor->unk1F8.u & 0x80FFFFFF)) {
            actor->unk44.u |= 0x10;
            if (actor->unk188.s < 0x80) {
                actor->unk184.u |= 0x80000000;
            }
            actor->unk188.s = 0;
        } else {
            actor->unk184.s = 0;
            actor->unk188.s = 0;
        }
        actor->unk44.u &= ~4;
        func_801553C0(actor);
        func_80147364(4, 0x449);
        guess_PlaySoundUnlessSkipped(0x44B);
        guess_ClearObjectAndSubObject(a0);
    }
}
