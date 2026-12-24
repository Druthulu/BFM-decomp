/* func_8016AE5C — shared body (overlay slot 0x80128158, h_exact c96aae12). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016AE5C(Unkstruct_8011D030 *param_1) {
    Unkstruct_800B5BD8 *sp;

    sp = param_1->unk20.s;
    if (param_1->unk2C.val.u < 6) {
        KR_AS(void, func_8016B234)();
    }
    switch (param_1->unk2C.val.u) {
    case 0:
        param_1->unk8.i.hi.s -= param_1->unk1C.s;
        param_1->unk1C.s = param_1->unk1C.s - 1;
        if (param_1->unk1C.s != 0) {
            if ((param_1->unk1C.s & 3) == 1) {
                param_1->unk24.w.unk26.s += 1;
            }
            return;
        }
        param_1->unk24.w.unk24.s = 0xFF;
        param_1->unk1C.s = 8;
        param_1->unk2.s += 1;
        return;
    case 1:
    case 5:
        guess_AddVelocityToPos_4(param_1);
        param_1->unk14.val += 0x18000;
    case 2:
    case 3:
    case 4:
    case 6:
    case 7:
        param_1->unk8.i.hi.s -= param_1->unk1C.s;
        param_1->unk1C.s = param_1->unk1C.s - 1;
        if (param_1->unk1C.s == 0) {
            if (param_1->unk2C.val.u < 6) {
                param_1->unk24.w.unk24.s = 0xC0;
                param_1->unk1C.s = 8;
            } else {
                sp->head.unk24.b.unk26 = 0xC0;
                sp->head.unk24.b.unk25.u = 0xC0;
                sp->head.unk24.b.unk24.u = 0xC0;
                param_1->unk1C.s = 0xC;
            }
            param_1->unk2.s += 1;
        }
        break;
    }
}
