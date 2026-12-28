/* sets the target point to a random one beside the actor's home (+0x88, +0x8C); two tables pick the side from the directions between player, actor and home. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    extern s16 aD80126B5C_s __asm__("D_80126B5C");
    s32 unused[2]; /* the frame has 8 bytes nothing reads */
    s32 dir, side, r, x, z;

    side = (func_8012B6D4(&aD80126B5C_s, (s16 *)engData_801EB430) >> 7) & 0x18;
    dir = func_8012B6D4((s16 *)&a0->unk4, (s16 *)engData_801EB430);
    dir = engData_80194A94[side | ((dir >> 9) & 7)];
    r = rand();
    x = a0->unk88.w.unk88 + engData_80194AB4[dir * 2] - 0x100;
    x += (r & 0x7F) << 2;
    engData_801EB43C[0].val = x << 16;
    z = a0->unk88.w.unk8C + engData_80194AB6[dir * 2] - 0x100;
    z += (u32)(r & 0x7F00) >> 6;
    engData_801EB444.val = z << 16;
}
