/* func_8012EA90 — shared body (overlay slot 0x80128158, h_exact fae86808). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012EA90(Unkstruct_801202A0 *param_1, s32 param_2, s32 *param_3)
{
    Pair16 buf;
    Unkstruct_8001C9D0 *iVar4;
    u32 v;      /* $s1 */
    iVar4 = param_1->unk20.m;
    v = *(u32 *)((u8 *)iVar4 + 0x20);
    if (v == 0) {
        *(Blk16 *)(param_3)        = *(Blk16 *)((u8 *)iVar4 + 0x34);
        *(Blk16 *)((s32)param_3 + 0x10) = *(Blk16 *)((u8 *)iVar4 + 0x44);
    } else if ((v & 0x1000000) != 0) {
        s32 p;
        s32 w;
        p = (s32)(v & 0xfeffffff);
        p = p + param_2 * 8;
        buf.x.vx = *(s16 *)(p + 6);
        w = *(s32 *)p;
        buf.x.vy = (s16)(*(u8 *)(p + 1) | ((w & 0xf) << 8));
        buf.x.vz = (s16)(((w >> 0x10) & 0xff) | ((w & 0xf0) << 4));
        RotMatrixZYX((s32)&buf, (s32)param_3);
        param_3[5] = *(s8 *)(p + 3);
        param_3[6] = *(s8 *)(p + 4);
        param_3[7] = *(s8 *)(p + 5);
    } else {
        s32 q;
        v = v + param_2 * 0xc;
        q = (s32)v;
        buf.x.vx = *(s16 *)(q + 6);
        buf.x.vy = *(s16 *)(q + 8);
        buf.x.vz = *(s16 *)(q + 0xa);
        RotMatrixZYX((s32)&buf, (s32)param_3);
        param_3[5] = *(s16 *)(q + 0);
        param_3[6] = *(s16 *)(q + 2);
        param_3[7] = *(s16 *)(q + 4);
    }
}
