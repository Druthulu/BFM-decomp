/* func_8016AFB0 — shared body (overlay slot 0x80128158, h_exact fa06c035). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_AddVelocityToPos_4(void *a0);
void func_8016AFB0(Unkstruct_8011D030 *a0) {
    Unkstruct_8011D030 *s0 = a0;
    Unkstruct_800B5BD8 *s1 = s0->unk20.s;
    s32 v1;
    s32 v0;
    if ((u32)s0->unk2C.val.s < 6) {
        KR_AS(void, func_8016B234)();
    }
    v1 = s0->unk2C.val.s;
    if (v1 == 5) goto L9C;
    if ((u32)v1 < 6) {
        if (v1 == 1) goto L9C;
        goto LB8;
    }
    if (v1 == 6) goto L38;
    if (v1 != 7) goto LB8;
    if (s0->unk1C.s & 0x1) {
        v1 = 0xAE;
    } else {
        v1 = 0xB4;
    }
    s1->head.unk24.b.unk27.s = v1;
L38:
    v0 = s1->head.unk24.b.unk26 - 0x8;
    s1->head.unk24.b.unk26 = v0;
    s1->head.unk24.b.unk25.s = v0;
    s1->head.unk24.b.unk24.s = v0;
    v0 = s0->unk1C.s - 1;
    s0->unk1C.s = v0;
    if (v0 != 0) goto LFC;
    s1->head.unk24.b.unk26 = 0x70;
    s1->head.unk24.b.unk25.s = 0x70;
    s1->head.unk24.b.unk24.s = 0x70;
    s1->head.unk4.s = s1->head.unk4.s | 0x50000000;
    s0->unk1C.s = 0x7;
    s0->unk2.u = s0->unk2.u + 1;
    goto LFC;
L9C:
    guess_AddVelocityToPos_4(s0);
    s0->unk14.val = s0->unk14.val + 0x18000;
LB8:
    v0 = s0->unk24.w.unk24.u - 0x8;
    v1 = s0->unk1C.s - 1;
    s0->unk24.w.unk24.u = v0;
    s0->unk1C.s = v1;
    if (v1 != 0) goto LFC;
    s0->unk24.w.unk24.u = 0x70;
    s0->unk1C.s = 0x7;
    s0->unk24.w.unk26.u = s0->unk24.w.unk26.u + 1;
    s0->unk2.u = s0->unk2.u + 1;
LFC:
    return;
}
