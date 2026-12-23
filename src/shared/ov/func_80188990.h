/* func_80188990 — shared body (overlay slot 0x80128158, h_exact c539b69f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32);
extern void func_80131C78(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_800291C8(s32, s32);
extern s32 D_801D46D8;
extern s32 D_801D46DC;
void func_80188990(Unkstruct_801202A0 *a0) {
    s32 pad[4];
    switch (a0->unkC2.u) {
    case 0:
        D_801D46D8 = ((s32 (*)(void *))func_8012CBCC)(a0);
        if (D_801D46D8 & 0x6000) {
            if (D_801D46D8 & 0x1000) {
                a0->unk2.s = 2;
                a0->unkC1.u = 0;
                a0->unk5C.h.unk5E.s = 0;
                a0->unk1C.s = 0x30;
                guess_RequestSound(0x7DF, 0);
                func_800291C8(0xA, a0->unkFE.s);
                return;
            }
            guess_RequestSound(0x754, 0);
            guess_SpawnActorType1C(a0, 1);
            a0->unkC2.u = 1;
            a0->unk14.val = 0xFFF30000;
            a0->unk1C.s = 0;
            a0->unk10.val = a0->unk10.val >> 2;
            a0->unk18.val = a0->unk18.val >> 2;
        }
        a0->unk1C.s += 1;
        if (a0->unk1C.s >= 0x78) {
            func_80131C78(a0);
            a0->unk2.s = 2;
            a0->unk1C.s = 1;
        }
        break;
    case 1:
        D_801D46DC = a0->unk14.val;
        D_801D46D8 = ((s32 (*)(void *))func_8012CBCC)(a0);
        if (D_801D46D8 & 0x6000) {
            if (D_801D46D8 & 0x1000) {
                a0->unk2.s = 2;
                a0->unkC1.u = 0;
                a0->unk5C.h.unk5E.s = 0;
                a0->unk1C.s = 0x30;
                guess_RequestSound(0x7DF, 0);
                func_800291C8(0xA, a0->unkFE.s);
                return;
            }
            {
                s32 t;
                guess_RequestSound(0x754, 0);
                guess_SpawnActorType1C(a0, 1);
                t = D_801D46DC;
                a0->unkC2.u = 2;
                a0->unk1C.s = 0;
                a0->unk14.val = -t;
            }
        }
        a0->unk1C.s += 1;
        if (a0->unk1C.s >= 0x28) {
            func_80131C78(a0);
            a0->unk2.s = 2;
            a0->unk1C.s = 1;
        }
        break;
    case 2:
        a0->unk10.val = (a0->unk10.val * 15) >> 4;
        a0->unk18.val = (a0->unk18.val * 15) >> 4;
        D_801D46D8 = ((s32 (*)(void *))func_8012CBCC)(a0);
        if (D_801D46D8 & 0x6000) {
            a0->unk14.val = 0;
            if (D_801D46D8 & 0x1000) {
                a0->unk2.s = 2;
                a0->unkC1.u = 0;
                a0->unk5C.h.unk5E.s = 0;
                a0->unk1C.s = 0x30;
                guess_RequestSound(0x7DF, 0);
                func_800291C8(0xA, a0->unkFE.s);
                return;
            }
            if (!(a0->unk84.u & 1)) {
                a0->unk84.u |= 1;
                guess_RequestSound(0x754, 0);
            }
            if ((a0->unk1C.s & 3) == 3) {
                guess_SpawnActorType1C(a0, 1);
            }
            a0->unk1C.s += 1;
            if (a0->unk1C.s >= 0x11) {
                func_80131C78(a0);
                guess_SnapActorToGround((u8 *)a0);
                a0->unk2.s = 1;
                a0->unk84.u &= 0xFFFE;
            }
        }
        break;
    }
    a0->extD.kSC06_033_8017E594.unk108.s = a0->extD.kSC06_033_8017E594.unk108.u - 1;
    if (a0->extD.kSC06_033_8017E594.unk108.s == 0) {
        func_800291C8(0xA, a0->unkFE.s);
    }
}
