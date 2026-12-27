/* func_8017AE2C — shared body (overlay slot 0x80128158, h_exact 4b146efb). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017AE2C(Unkstruct_801202A0 *param_1) {
    Unkstruct_801202A0 *pv = param_1;
    WalkOrder_80178D40 *g = &engData_801A5840;

    switch (g->kind) {
    case 0:
    default:
        return;
    case 1:
        g->timer = (u16)g->timer - 1;
        if (g->timer <= 0) {
            pv->unk20.h->unk10.w.unk12.u = (u16)g->yaw;
            goto reset_both;
        }
        {
            s32 r = guess_GetAngleStepToward(pv->unk20.h->unk10.w.unk12.s, g->yaw, 6);
            pv->unk20.h->unk10.w.unk12.u =
                pv->unk20.h->unk10.w.unk12.u + r;
        }
        return;
    case 2:
        guess_SetForwardVelocity(pv, (s32)g->speed << 8);
        guess_ApplyAccelAndVelocity(pv);
        pv->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        break;
    case 3:
        if (g->timer != 0) {
            if (g->walk != 0) {
                void *p = (void *)((u8 *)pv + 4);
                if ((s16)func_80012A60(pv->unk20.h->unk10.w.unk12.s,
                                       (s16)guess_YawToPoint(p, &g->target)) < 0x100) {
                    g->timer = 0;
                }
                pv->unk20.h->unk10.w.unk12.s =
                    guess_YawToPoint(p, &engData_801A584C);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                pv->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &engData_801A5840+0xC == &engData_801A584C; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, &engData_801A5840.target) < 0x101) {
                    engData_801A5840.kind = 0;
                    engData_801A5842 = 0;
                }
            }
            {
                s32 t = guess_YawToPoint((void *)((u8 *)pv + 4), &g->target);
                s32 r = guess_GetAngleStepToward(pv->unk20.h->unk10.w.unk12.s, t, g->turnStep);
                pv->unk20.h->unk10.w.unk12.u =
                    pv->unk20.h->unk10.w.unk12.u + r;
            }
            g->timer = (u16)g->timer - 1;
            if (g->timer > 0) {
                return;
            }
            g->timer = 0;
            return;
        }
        pv->unk20.h->unk10.w.unk12.s =
            guess_YawToPoint((void *)((u8 *)pv + 4), &engData_801A584C);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        pv->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, &engData_801A5840.target) < 0x101) {
            engData_801A5840.kind = 0;
            engData_801A5842 = 0;
        }
        return;
    case 4:
        guess_ApplyAccelAndVelocity(pv);
    }
    g->timer = (u16)g->timer - 1;
    if (g->timer > 0) {
        return;
    }
reset_both:
    g->kind = 0;
    g->timer = 0;
    return;
}
