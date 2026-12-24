/* func_8015D1B8 — shared body (overlay slot 0x80128158, h_exact 1d96adc0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015D1B8(Unkstruct_80126B58 *a0)
{

    extern s32 D_80181340;
    extern s32 D_80181344;
    extern s32 D_80181388;
    extern s32 D_800D4C14;
    s32 sum;
    s32 keep;
    RenderHead *obj;
    s16 cur;
    s16 prev;
    s16 d;
    s32 off;
    s32 *p;
    s32 dummy[2]; /* L1: dead, but its stack slot is what makes the frame 0x38 */

    ((void (*)(void))func_80149FB0)();
    obj = (RenderHead *)a0->unk20.val;
    sum = obj->unk10.w.unk10.u + a0->unk234.i.hi;
    obj->unk10.w.unk10.u = sum & 0xFFF;
    keep = sum; /* L2: AFTER the store — this is what keeps the $s0 copy alive */

    cur = *(s16 *)(a0->unk20.val + 0x10);
    prev = a0->unk244.s;
    if (cur - prev >= 0) {
        d = cur - prev;
    } else {
        d = prev - cur;
    }
    if (d > 0x800) {
        guess_PlaySoundUnlessSkipped(0x5E9);
    }
    a0->unk244.u = *(u16 *)(a0->unk20.val + 0x10);

    if (guess_GetPadPressed(a0) & 0x40) {
        ((void (**)(s32*))D_80181160)[a0->unk0](a0);
        ((void (*)(void *))guess_EnterJumpStateAndLaunch)(a0);
        guess_SetAnimScript(a0, (s32)&D_800D4C14);
        guess_SetWaitTimer_2(a0, 0x10);
        {
            u32 t = keep & 0xFFF; /* L3: unsigned value, signed guard -> bgez + srl */
            if ((s32)t < 0) {
                t += 0x1FF;
            }
            p = &D_80181388; /* L4 + scheduling: the `la` must precede the srl/sll pair */
            off = (t >> 9) * 8;
        }
        *p = *(s32 *)((u8 *)&D_80181340 + off);
        ((void (*)(void *, s32))guess_SetMoveVector)(a0, (s32)(p - 2)); /* 0x801893D8 == &D_80181388[-2] (no label there) */
        guess_SetVertSpeed(a0, *(s32 *)((u8 *)&D_80181344 + off));
        guess_PlaySoundUnlessSkipped(0x5EA);
    } else {
        ((void (*)(void *))func_8014FA04)(a0);
        if (((s32 (*)(void *))func_8014E6A0)(a0) == 0) {
            ((void (**)(s32*))D_80181160)[a0->unk0](a0);
            guess_SetState(a0, 0);
            ((void (*)(void *))func_80159B70)(a0);
        } else {
            ((void (*)(void *))func_8015D380)(a0);
            func_801725F4(a0);
        }
    }
}
