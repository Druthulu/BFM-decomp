/* func_80164930 — shared body (overlay slot 0x80128158, h_exact b26434c1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80164930(Ent_80164930_80164930 *param_1) {
    RenderHead *iVar3 = param_1->unk20.h;
    if (param_1->f50.val == 0) {
        short sVar1 = iVar3->unk18.w.unk1C.u + 0x100;
        short nv;
        CAST_ALIAS(short, (u8 *)iVar3, 0x1c) = sVar1;
        CAST_ALIAS(short, (u8 *)iVar3, 0x18) = sVar1;
        CAST_ALIAS(short, (u8 *)iVar3, 0x12) = iVar3->unk10.w.unk12.u + 0x71;
        nv = D_801816C4 - 8;
        D_801816C4 = nv;
        D_801816C2 = nv;
        D_801816C0 = nv;
        if (nv < -0x80) {
            int i, lim;
            Ent_80164930_80164930 *p;
            for (i = 0, lim = 0x19, p = ((Ent_80164930_80164930 *)&D_8011F9D0); i < 0x14; i++) {
                if (p->f0 == lim && p->f50.val != 0) {
                    ((void(*)(Ent_80164930_80164930 *))guess_ClearObjectAndSubObject)(p);
                }
                p++;
            }
            ((void(*)(Ent_80164930_80164930 *))guess_ClearObjectAndSubObject)((Ent_80164930_80164930 *)((int)param_1));
        } else {
            ((void(*)(int))func_80164ACC)(((int)param_1));
        }
    } else {
        short sVar1 = iVar3->unk18.w.unk1C.u + 0x40;
        u16 uVar2;
        iVar3->unk18.w.unk1C.s = sVar1;
        iVar3->unk18.w.unk18.s = sVar1;
        uVar2 = iVar3->unk18.w.unk1A.u - 0x200;
        iVar3->unk18.w.unk1A.u = uVar2;
        if ((int)((unsigned)uVar2 << 0x10) < 0) {
            iVar3->unk18.w.unk1A.s = 0;
        }
        iVar3->unk10.w.unk12.s = iVar3->unk10.w.unk12.u - 0x71;
    }
}
