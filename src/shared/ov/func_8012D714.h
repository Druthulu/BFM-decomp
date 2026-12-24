/* func_8012D714 — shared body (overlay slot 0x80128158, h_exact 6c9f5e3f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012DEB8(Unkstruct_801202A0 *a0, s32 a1, s32 a2);
s32 func_8012D714(Unkstruct_801202A0 *param_1, u32 param_2) {
    u16 a[3];
    u16 b[3];
    Box_8012D714 *base;
    base = (Box_8012D714 *)((param_1->unk58.u & 0xFFFFFFF) | 0x80000000);
    if (param_2 & 1) {
        a[0] = (u16)base->x0;
        a[1] = (u16)base->y0;
        a[2] = (u16)base->z0;
        b[0] = (u16)base->x1;
        b[1] = (u16)base->y0;
        b[2] = (u16)base->z0;
        if (((s32 (*)(void *, void *, void *))func_8012DEB8)(param_1, a, b) != 0) {
            return 1;
        }
        a[0] = (u16)base->x0;
        a[1] = (u16)base->y1;
        a[2] = (u16)base->z0;
        b[0] = (u16)base->x1;
        b[1] = (u16)base->y1;
        b[2] = (u16)base->z0;
        if (((s32 (*)(void *, void *, void *))func_8012DEB8)(param_1, a, b) != 0) {
            return 1;
        }
        a[0] = (u16)base->x0;
        a[1] = (u16)base->y0;
        a[2] = (u16)base->z1;
        b[0] = (u16)base->x1;
        b[1] = (u16)base->y0;
        b[2] = (u16)base->z1;
        if (((s32 (*)(void *, void *, void *))func_8012DEB8)(param_1, a, b) != 0) {
            return 1;
        }
        a[0] = (u16)base->x0;
        a[1] = (u16)base->y1;
        a[2] = (u16)base->z1;
        b[0] = (u16)base->x1;
        b[1] = (u16)base->y1;
        b[2] = (u16)base->z1;
        if (((s32 (*)(void *, void *, void *))func_8012DEB8)(param_1, a, b) != 0) {
            return 1;
        }
    }
    if (param_2 & 2) {
        a[0] = (u16)base->x0;
        a[1] = (u16)base->y0;
        a[2] = (u16)base->z0;
        b[0] = (u16)base->x0;
        b[1] = (u16)base->y1;
        b[2] = (u16)base->z0;
        if (((s32 (*)(void *, void *, void *))func_8012DEB8)(param_1, a, b) != 0) {
            return 1;
        }
        a[0] = (u16)base->x0;
        a[1] = (u16)base->y0;
        a[2] = (u16)base->z1;
        b[0] = (u16)base->x0;
        b[1] = (u16)base->y1;
        b[2] = (u16)base->z1;
        if (((s32 (*)(void *, void *, void *))func_8012DEB8)(param_1, a, b) != 0) {
            return 1;
        }
        a[0] = (u16)base->x1;
        a[1] = (u16)base->y0;
        a[2] = (u16)base->z0;
        b[0] = (u16)base->x1;
        b[1] = (u16)base->y1;
        b[2] = (u16)base->z0;
        if (((s32 (*)(void *, void *, void *))func_8012DEB8)(param_1, a, b) != 0) {
            return 1;
        }
        a[0] = (u16)base->x1;
        a[1] = (u16)base->y0;
        a[2] = (u16)base->z1;
        b[0] = (u16)base->x1;
        b[1] = (u16)base->y1;
        b[2] = (u16)base->z1;
        if (((s32 (*)(void *, void *, void *))func_8012DEB8)(param_1, a, b) != 0) {
            return 1;
        }
    }
    if (param_2 & 4) {
        a[0] = (u16)base->x0;
        a[1] = (u16)base->y0;
        a[2] = (u16)base->z0;
        b[0] = (u16)base->x0;
        b[1] = (u16)base->y0;
        b[2] = (u16)base->z1;
        if (((s32 (*)(void *, void *, void *))func_8012DEB8)(param_1, a, b) != 0) {
            return 1;
        }
        a[0] = (u16)base->x0;
        a[1] = (u16)base->y1;
        a[2] = (u16)base->z0;
        b[0] = (u16)base->x0;
        b[1] = (u16)base->y1;
        b[2] = (u16)base->z1;
        if (((s32 (*)(void *, void *, void *))func_8012DEB8)(param_1, a, b) != 0) {
            return 1;
        }
        a[0] = (u16)base->x1;
        a[1] = (u16)base->y0;
        a[2] = (u16)base->z0;
        b[0] = (u16)base->x1;
        b[1] = (u16)base->y0;
        b[2] = (u16)base->z1;
        if (((s32 (*)(void *, void *, void *))func_8012DEB8)(param_1, a, b) != 0) {
            return 1;
        }
        a[0] = (u16)base->x1;
        a[1] = (u16)base->y1;
        a[2] = (u16)base->z0;
        b[0] = (u16)base->x1;
        b[1] = (u16)base->y1;
        b[2] = (u16)base->z1;
        if (((s32 (*)(void *, void *, void *))func_8012DEB8)(param_1, a, b) != 0) {
            return 1;
        }
    }
    return 0;
}
