/* func_80188828 — shared body (overlay slot 0x80128158, h_exact 6519c024). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80188828(s32 a0) {
    Unkstruct_801202A0 *self;
    self = a0;
    if (self->unk1C == 0x30) {
        func_8013CABC();
    } else if (self->unk1C == 0x10) {
        func_801890F8((void *)self->unkD0.val);
    }
    if ((u16)self->unk84 & 1) {
        self->unk64->unk4.i.hi.u = self->unk64->unk4.i.hi.u - 3;
        self->unk64->unk20.h->unk8.w.unk8.u =
            self->unk64->unk20.h->unk8.w.unk8.u - 3;
        self->unk4.i.hi.u = self->unk4.i.hi.u - 3;
    } else {
        self->unk64->unk4.i.hi.u = self->unk64->unk4.i.hi.u + 3;
        self->unk64->unk20.h->unk8.w.unk8.u =
            self->unk64->unk20.h->unk8.w.unk8.u + 3;
        self->unk4.i.hi.u = self->unk4.i.hi.u + 3;
    }
    {
        s32 t;
        t = D_801EAC90;
        self->unk84 = (u16)self->unk84 + 1;
        if (t == 0) {
            D_801EAC90 = func_801846E4();
        }
    }
    if (guess_TickWaitTimer(self) && D_801EAC90) {
        func_80188A80(self);
    } else {
        if (self->unk1C < 0x48) {
            if (((u16)self->unk84 & 3) == 0) {
                func_801889B4(self);
            }
        }
    }
    ((void (*)(void *))func_80178970)(self);
}
