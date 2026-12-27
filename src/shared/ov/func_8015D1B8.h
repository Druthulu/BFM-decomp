/* func_8015D1B8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015D1B8(Unkstruct_80126B58 *a0)
{
    s32 sum;
    s32 keep;
    RenderHead *obj;
    s16 cur;
    s16 prev;
    s16 d;
    s32 off;
    s32 *p;
    s32 dummy[2]; /* not used; the frame has room for it */

    func_80149FB0(a0);
    obj = a0->unk20.h;
    sum = obj->unk10.w.unk10.u + a0->unk234.i.hi;
    obj->unk10.w.unk10.u = sum & 0xFFF;
    keep = sum;

    cur = a0->unk20.h->unk10.w.unk10.s;
    prev = a0->unk244.s;
    if (cur - prev >= 0) {
        d = cur - prev;
    } else {
        d = prev - cur;
    }
    if (d > 0x800) {
        guess_PlaySoundUnlessSkipped(0x5E9);
    }
    a0->unk244.u = a0->unk20.h->unk10.w.unk10.u;

    if (guess_GetPadPressed(a0) & 0x40) {
        engData_801812A4[a0->unk0](a0);
        guess_EnterJumpStateAndLaunch(a0);
        guess_SetAnimScript(a0, (s32)&D_800D4C14);
        guess_SetWaitTimer_2(a0, 0x10);
        {
            u32 t = keep & 0xFFF;
            if ((s32)t < 0) {
                t += 0x1FF;
            }
            p = engData_801814CC;
            off = t >> 9;
        }
        *p = engData_80181484[off][0];
        guess_SetMoveVector(a0, p - 2); /* engData_801814CC is the vector's z */
        guess_SetVertSpeed(a0, engData_80181488[off][0]);
        guess_PlaySoundUnlessSkipped(0x5EA);
    } else {
        func_8014FA04(a0);
        if (func_8014E6A0(a0) == 0) {
            engData_801812A4[a0->unk0](a0);
            guess_SetState(a0, 0);
            func_80159B70(a0);
        } else {
            func_8015D380(a0);
            func_801725F4(a0);
        }
    }
}
