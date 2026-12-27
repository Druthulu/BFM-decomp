/* func_8017AE2C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8017AE2C(Unkstruct_801202A0 *pv)
{
    WalkOrder_80178D40 *g = &engData_801A5840;

    switch (g->kind) {
    case 0:
    default:
        return;
    case 1:
        g->timer--;
        if (g->timer <= 0) {
            pv->unk20.h->unk10.w.unk12.u = g->yaw;
            g->kind = 0;
            g->timer = 0;
            return;
        }
        pv->unk20.h->unk10.w.unk12.u += guess_GetAngleStepToward(pv->unk20.h->unk10.w.unk12.s, g->yaw, 6);
        return;
    case 2:
        guess_SetForwardVelocity(pv, g->speed << 8);
        guess_ApplyAccelAndVelocity(pv);
        pv->unk8.i.hi.u -= 8;
        guess_SnapActorToGround(pv);
        break;
    case 3:
        if (g->timer != 0) {
            if (g->walk != 0) {
                if ((s16)func_80012A60(pv->unk20.h->unk10.w.unk12.s, guess_YawToPoint(&pv->unk4, &g->target)) < 0x100) {
                    g->timer = 0;
                }
                pv->unk20.h->unk10.w.unk12.s = guess_YawToPoint(&pv->unk4, &engData_801A584C);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                pv->unk8.i.hi.u -= 8;
                guess_SnapActorToGround(pv);
                if (guess_DistSqXZToPoint(pv, &engData_801A5840.target) < 0x101) {
                    engData_801A5840.kind = 0;
                    engData_801A5842 = 0;
                }
            }
            pv->unk20.h->unk10.w.unk12.u += guess_GetAngleStepToward(pv->unk20.h->unk10.w.unk12.s, guess_YawToPoint(&pv->unk4, &g->target), g->turnStep);
            g->timer--;
            if (g->timer > 0) {
                return;
            }
            g->timer = 0;
            return;
        }
        pv->unk20.h->unk10.w.unk12.s = guess_YawToPoint(&pv->unk4, &engData_801A584C);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        pv->unk8.i.hi.u -= 8;
        guess_SnapActorToGround(pv);
        if (guess_DistSqXZToPoint(pv, &engData_801A5840.target) < 0x101) {
            engData_801A5840.kind = 0;
            engData_801A5842 = 0;
        }
        return;
    case 4:
        guess_ApplyAccelAndVelocity(pv);
        break;
    }
    g->timer--;
    if (g->timer > 0) {
        return;
    }
    g->kind = 0;
    g->timer = 0;
}
