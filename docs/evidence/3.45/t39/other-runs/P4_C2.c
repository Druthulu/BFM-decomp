// T39 P4 func_80135004, from src/ov_MAIN_012/ov_MAIN_012_jr_80131340.c at 95dbf19c8f, method C run 2
s32 func_80135004(u16 arg0, SVECTOR *arg1, SVECTOR *arg2) {
    D_8017E91C->vx = (D_8017E914->vx = arg2->vx) - (D_8017E910->vx = arg1->vx);
    D_8017E91C->vy = (D_8017E914->vy = arg2->vy) - (D_8017E910->vy = arg1->vy);
    D_8017E91C->vz = (D_8017E914->vz = arg2->vz) - (D_8017E910->vz = arg1->vz);
    D_80184130 = 0;

    if (func_80134A74(arg0, D_8017E910->vx, D_8017E910->vz, D_80184120) != 0) {
hit:
        arg2->vx = D_8017E918->vx;
        arg2->vy = D_8017E918->vy;
        arg2->vz = D_8017E918->vz;
        arg2->pad = D_80184130;
        return 1;
    }

    /* Test the end point too when it lies in another 0x80-unit map cell. */
    if (((u16)D_8017E910->vx & 0xFF80) != ((u16)D_8017E914->vx & 0xFF80) ||
        ((u16)D_8017E910->vz & 0xFF80) != ((u16)D_8017E914->vz & 0xFF80)) {
        if (func_80134A74(arg0, D_8017E914->vx, D_8017E914->vz, D_80184120) != 0) {
            goto hit;
        }
    }
    return 0;
}
