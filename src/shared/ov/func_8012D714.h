/* func_8012D714 — shared body (overlay slot 0x80128158, h_exact 6c9f5e3f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012DEB8(Unkstruct_801202A0 *a0, SVECTOR *a1, SVECTOR *a2);
s32 func_8012D714(Unkstruct_801202A0 *param_1, u32 param_2) {
    SVECTOR a;
    SVECTOR b;
    Unkstruct_80135EB0 *base;
    base = (Unkstruct_80135EB0 *)(((u32)param_1->unk58 & 0xFFFFFFF) | 0x80000000);
    if (param_2 & 1) {
        a.vx = base->unk4.u;
        a.vy = base->unk8.u;
        a.vz = base->unkC.u;
        b.vx = base->unk6.u;
        b.vy = base->unk8.u;
        b.vz = base->unkC.u;
        if (func_8012DEB8(param_1, &a, &b) != 0) {
            return 1;
        }
        a.vx = base->unk4.u;
        a.vy = base->unkA.u;
        a.vz = base->unkC.u;
        b.vx = base->unk6.u;
        b.vy = base->unkA.u;
        b.vz = base->unkC.u;
        if (func_8012DEB8(param_1, &a, &b) != 0) {
            return 1;
        }
        a.vx = base->unk4.u;
        a.vy = base->unk8.u;
        a.vz = base->unkE.u;
        b.vx = base->unk6.u;
        b.vy = base->unk8.u;
        b.vz = base->unkE.u;
        if (func_8012DEB8(param_1, &a, &b) != 0) {
            return 1;
        }
        a.vx = base->unk4.u;
        a.vy = base->unkA.u;
        a.vz = base->unkE.u;
        b.vx = base->unk6.u;
        b.vy = base->unkA.u;
        b.vz = base->unkE.u;
        if (func_8012DEB8(param_1, &a, &b) != 0) {
            return 1;
        }
    }
    if (param_2 & 2) {
        a.vx = base->unk4.u;
        a.vy = base->unk8.u;
        a.vz = base->unkC.u;
        b.vx = base->unk4.u;
        b.vy = base->unkA.u;
        b.vz = base->unkC.u;
        if (func_8012DEB8(param_1, &a, &b) != 0) {
            return 1;
        }
        a.vx = base->unk4.u;
        a.vy = base->unk8.u;
        a.vz = base->unkE.u;
        b.vx = base->unk4.u;
        b.vy = base->unkA.u;
        b.vz = base->unkE.u;
        if (func_8012DEB8(param_1, &a, &b) != 0) {
            return 1;
        }
        a.vx = base->unk6.u;
        a.vy = base->unk8.u;
        a.vz = base->unkC.u;
        b.vx = base->unk6.u;
        b.vy = base->unkA.u;
        b.vz = base->unkC.u;
        if (func_8012DEB8(param_1, &a, &b) != 0) {
            return 1;
        }
        a.vx = base->unk6.u;
        a.vy = base->unk8.u;
        a.vz = base->unkE.u;
        b.vx = base->unk6.u;
        b.vy = base->unkA.u;
        b.vz = base->unkE.u;
        if (func_8012DEB8(param_1, &a, &b) != 0) {
            return 1;
        }
    }
    if (param_2 & 4) {
        a.vx = base->unk4.u;
        a.vy = base->unk8.u;
        a.vz = base->unkC.u;
        b.vx = base->unk4.u;
        b.vy = base->unk8.u;
        b.vz = base->unkE.u;
        if (func_8012DEB8(param_1, &a, &b) != 0) {
            return 1;
        }
        a.vx = base->unk4.u;
        a.vy = base->unkA.u;
        a.vz = base->unkC.u;
        b.vx = base->unk4.u;
        b.vy = base->unkA.u;
        b.vz = base->unkE.u;
        if (func_8012DEB8(param_1, &a, &b) != 0) {
            return 1;
        }
        a.vx = base->unk6.u;
        a.vy = base->unk8.u;
        a.vz = base->unkC.u;
        b.vx = base->unk6.u;
        b.vy = base->unk8.u;
        b.vz = base->unkE.u;
        if (func_8012DEB8(param_1, &a, &b) != 0) {
            return 1;
        }
        a.vx = base->unk6.u;
        a.vy = base->unkA.u;
        a.vz = base->unkC.u;
        b.vx = base->unk6.u;
        b.vy = base->unkA.u;
        b.vz = base->unkE.u;
        if (func_8012DEB8(param_1, &a, &b) != 0) {
            return 1;
        }
    }
    return 0;
}
