/* func_80171C64 — shared body (overlay slot 0x80128158, h_exact e8f717a7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80171EC8(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *a0);
s32 func_80171C64(Unkstruct_80126B58 *param_1, s32 param_2)
{
    Unkstruct_80126B58 *s = param_1;
    s32 d = param_2;
    u8 v;
    ((void (*)(void))func_80171EC8)();
    v = s->unk20C.b.lo;
    s->unk20C.b.lo = v + 1;
    if ((v & 0xFF) == (d & 0xFF)) {
        guess_ClearMoveVector(s);
        return 1;
    }
    return 0;
}
