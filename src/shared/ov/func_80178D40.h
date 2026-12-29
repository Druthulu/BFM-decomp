/* func_80178D40: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80178D40(Unkstruct_801202A0 *arg0, Cmd_80178D40 *arg1)
{
    SVECTOR v10, v18, v20, v28, v30, v38, v40, v48;
    s32 out50[2];
    SVECTOR v58, v60;
    Unkstruct_80126B58 *pv = &guess_g_PlayerActor;
    s32 i, j;
    WalkOrder_80178D40 *g = &engData_801A5840;

    switch (arg1->op) {
    case 1:
        guess_CloseTextWindowIfOpen(engData_801A5678);
        engData_801A5678 = guess_OpenTextWindowWithFlags(arg1->a.w, engData_801A5684, engData_801A5688 ? 0x48 : 0x40);
        engData_801A58E4 = 2;
        break;
    case 0:
        guess_CloseTextWindowIfOpen(engData_801A5678);
        engData_801A5678 = guess_OpenTextWindowWithFlags(arg1->a.w, engData_801A567C, engData_801A5680 ? 0x48 : 0x40);
        engData_801A58E4 = 1;
        break;
    case 0x45:
        arg1->a.call(arg0);
        if (engData_801A5788 != 0) {
            guess_CloseTextWindowIfOpen(engData_801A5678);
            engData_801A5678 = guess_OpenTextWindowWithFlags(arg0->unkDC.w.unkE0.val, engData_801A567C, engData_801A5680 ? 0x48 : 0x40);
            engData_801A58E4 = 1;
        } else {
            engData_801A58E4 = 3;
        }
        break;
    case 0x32:
        guess_CloseTextWindowIfOpen(engData_801A5678);
        engData_801A5678 = guess_OpenTextWindowWithFlags((&arg0->unkDC.val)[arg1->a.w], engData_801A567C,
                                   engData_801A5680 ? 0x48 : 0x40);
        engData_801A58E4 = 1;
        break;
    case 2:
        guess_CloseTextWindowIfOpen(engData_801A5678);
        if (engData_801A5690 != 0) {
            engData_801A5260 = engData_801A5690;
            engData_801A5690 = 0;
            engData_801A58E4 = 3;
            return;
        }
        engData_801A58E4 = 6;
        break;
    case 6:
        func_80179DF8();
        engData_801A58E4 = 3;
        break;
    case 3:
        v10.vx = arg1->a.uh[0];
        v10.vy = 0;
        v10.vz = arg1->a.uh[1];
        func_80179D30(&v10);
        engData_801A58E4 = 3;
        break;
    case 4:
        v10.vx = arg1->a.uh[0];
        v10.vy = 0;
        v10.vz = arg1->a.uh[1];
        guess_RotTransSVWithObjMatrix(arg0, &v10, &v18);
        func_80179D30(&v18);
        engData_801A58E4 = 3;
        break;
    case 0x4C:
        func_80179D78(arg1->a.p);
        engData_801A58E4 = 3;
        break;
    case 0x4D:
        v10.vx = arg1->a.v->vx;
        v10.vy = 0;
        v10.vz = arg1->a.v->vz;
        guess_RotTransSVWithObjMatrix(arg0, &v10, &v18);
        v18.pad = arg1->a.v->pad;
        func_80179D78(&v18);
        engData_801A58E4 = 3;
        break;
    case 0x15:
        v10.vx = arg1->a.uh[0];
        v10.vy = 0;
        v10.vz = arg1->a.uh[1];
        guess_RotTransSVWithObjMatrix(arg0->unkD0.w.unkD4.p, &v10, &v18);
        func_80179D30(&v18);
        engData_801A58E4 = 3;
        break;
    case 5:
        func_80179DCC(arg1->a.h[0]);
        engData_801A58E4 = 3;
        break;
    case 7:
        func_80179E1C(arg1->a.h[0]);
        engData_801A58E4 = 3;
        break;
    case 8:
        func_80179E74(arg1->a.h[0]);
        engData_801A58E4 = 3;
        break;
    case 9:
        v10.vx = arg1->a.uh[0];
        v10.vy = 0;
        v10.vz = arg1->a.uh[1];
        func_80179EA0(&v10);
        engData_801A58E4 = 3;
        break;
    case 0xA:
        v10.vx = arg0->unk4.i.hi.u;
        v10.vy = arg0->unk8.i.hi.u;
        v10.vz = arg0->unkC.i.hi.u;
        func_80179EA0(&v10);
        engData_801A58E4 = 3;
        break;
    case 0x16: {
        Unkstruct_801202A0 *p = arg0->unkD0.w.unkD4.p;
        v10.vx = p->unk4.i.hi.u;
        v10.vy = p->unk8.i.hi.u;
        v10.vz = p->unkC.i.hi.u;
        func_80179EA0(&v10);
        engData_801A58E4 = 3;
        break;
    }
    case 0xB:
        func_8017A0F4();
        engData_801A58E4 = 3;
        break;
    case 0xC:
        func_8017A11C();
        engData_801A58E4 = 3;
        break;
    case 0xD:
        func_8017A180();
        engData_801A58E4 = 3;
        break;
    case 0xE:
        func_8017A1A8();
        engData_801A58E4 = 3;
        break;
    case 0x10:
        func_8017A1D0();
        engData_801A58E4 = 3;
        break;
    case 0x46:
        func_8017A1F8();
        engData_801A58E4 = 3;
        break;
    case 0x59:
        func_8017A220();
        engData_801A58E4 = 3;
        break;
    case 0x5A:
        func_8017A248();
        engData_801A58E4 = 3;
        break;
    case 0x49:
        func_8017A144(arg1->a.done);
        engData_801A58E4 = 3;
        break;
    case 0x47:
        func_8017A270();
        engData_801A58E4 = 3;
        break;
    case 0x17:
        func_80179EE8(arg1->a.h[0]);
        engData_801A58E4 = 3;
        break;
    case 0x18:
        func_80179F14(arg1->a.h[0], arg1->a.h[1]);
        engData_801A58E4 = 3;
        break;
    case 0x19:
        func_80179F6C(arg1->a.h[0]);
        engData_801A58E4 = 3;
        break;
    case 0x1A:
        func_80179F98(arg1->a.p);
        engData_801A58E4 = 3;
        break;
    case 0x51:
        func_8017A040(arg1->a.p);
        engData_801A58E4 = 3;
        break;
    case 0x1B:
        engData_801A56B0 = arg1->a.w;
        func_80179F44();
        engData_801A58E4 = 3;
        break;
    case 0x1C:
        func_8017A338();
        engData_801A58E4 = 3;
        break;
    case 0x52:
        func_8017A360();
        engData_801A58E4 = 3;
        break;
    case 0x1D:
        func_8017A388();
        engData_801A58E4 = 3;
        break;
    case 0x3B:
        func_8017A094(arg1->a.p);
        engData_801A58E4 = 3;
        break;
    case 0x3C:
        func_8017A0C4(arg1->a.p);
        engData_801A58E4 = 3;
        break;
    case 0xF:
    case 0x3F:
        engData_801A58E4 = 4;
        engData_801A5264 = arg1->a.w;
        break;
    case 0x3E:
        engData_801A58E4 = 5;
        engData_801A56A4 = arg1->a.test;
        break;
    case 0x40:
        engData_801A56A4 = func_8017A3B0;
        engData_801A58E4 = 5;
        break;
    case 0x23:
        guess_StartActorSequence(arg0, arg1->a.p);
        engData_801A58E4 = 3;
        break;
    case 0x31:
        guess_StartActorSequence(arg0, (&arg0->unkDC.val)[arg1->a.w]);
        engData_801A58E4 = 3;
        break;
    case 0x24:
        engData_801A58E4 = 3;
        arg0->unk20.m->head.unk10.m.vy = arg1->a.w;
        break;
    case 0x25:
        g->kind = 1;
        g->yaw = arg0->unk20.m->head.unk10.m.vy + arg1->a.uh[0];
        g->timer = 0x1E;
        engData_801A58E4 = 3;
        g->turnStep = arg1->a.uh[1];
        break;
    case 0x48:
        g->kind = 1;
        g->yaw = arg1->a.uh[0];
        g->timer = 0x1E;
        engData_801A58E4 = 3;
        g->turnStep = arg1->a.uh[1];
        break;
    case 0x26:
        g->kind = 1;
        g->yaw = func_8012B8A4(arg0);
        g->timer = 0x1E;
        engData_801A58E4 = 3;
        g->turnStep = arg1->a.w;
        break;
    case 0x3D:
        guess_SetObjectPosAndYaw(arg0, arg1->a.v);
        engData_801A58E4 = 3;
        break;
    case 0x27:
        g->kind = 2;
        g->speed = arg1->a.uh[0];
        engData_801A58E4 = 3;
        g->timer = arg1->a.uh[1];
        break;
    case 0x4F:
        g->walk = 1;
        g->kind = 3;
        g->target.vx = arg1->a.uh[0];
        engData_801A58E4 = 3;
        g->target.vy = arg0->unk8.i.hi.u;
        g->target.vz = arg1->a.uh[1];
        g->timer = 0x10;
        g->turnStep = 4;
        /* fallthrough */
    case 0x28:
        g->walk = 0;
        g->kind = 3;
        g->target.vx = arg1->a.uh[0];
        engData_801A58E4 = 3;
        g->target.vy = arg0->unk8.i.hi.u;
        g->target.vz = arg1->a.uh[1];
        g->timer = 0x10;
        g->turnStep = 4;
        break;
    case 0x29:
        v20.vx = arg1->a.uh[0];
        v20.vy = arg0->unk8.i.hi.u;
        v20.vz = arg1->a.uh[1];
        guess_RotTransSVWithObjMatrix(arg0, &v20, &v28);
        g->walk = 0;
        g->kind = 3;
        g->target = v28;
        g->timer = 0x10;
        g->turnStep = 4;
        engData_801A58E4 = 3;
        break;
    case 0x50:
        v30.vx = arg1->a.uh[0];
        v30.vy = arg0->unk8.i.hi.u;
        v30.vz = arg1->a.uh[1];
        guess_RotTransSVWithObjMatrix(arg0, &v30, &v38);
        g->walk = 1;
        g->kind = 3;
        g->target = v38;
        g->timer = 0x10;
        g->turnStep = 4;
        engData_801A58E4 = 3;
        break;
    case 0x2A:
        g->kind = 4;
        engData_801A58E4 = 3;
        g->timer = arg1->a.w;
        break;
    case 0x1E:
        func_8017B238(arg0, arg1->a.v);
        engData_801A58E4 = 3;
        break;
    case 0x21:
        func_8017BA3C(arg0, arg1->a.p);
        func_8017B238(arg0, &engData_801A5694);
        engData_801A58E4 = 3;
        break;
    case 0x54:
        func_8017BB34(arg0, arg1->a.v);
        func_8017B238(arg0, &engData_801A5694);
        engData_801A58E4 = 3;
        break;
    case 0x1F:
        func_8017B614(arg0, arg1->a.v);
        engData_801A58E4 = 3;
        break;
    case 0x22:
        func_8017BA3C(arg0, arg1->a.p);
        func_8017B614(arg0, &engData_801A5694);
        engData_801A58E4 = 3;
        break;
    case 0x55:
        func_8017BB34(arg0, arg1->a.v);
        func_8017B614(arg0, &engData_801A5694);
        engData_801A58E4 = 3;
        break;
    case 0x20:
        func_8017B7A8(arg0);
        engData_801A58E4 = 3;
        break;
    case 0x4E:
        engData_801A56B8 = arg1->a.done;
        func_8017B940(arg0);
        engData_801A58E4 = 3;
        break;
    case 0x57:
        func_8017B824();
        engData_801A58E4 = 3;
        break;
    case 0x58:
        func_8017B880();
        engData_801A58E4 = 3;
        break;
    case 0x2B:
        engData_801A58E4 = 3;
        arg0->unk2 = arg1->a.w;
        break;
    case 0x2C:
        engData_801A58E4 = 3;
        arg0->unk34 = arg1->a.w;
        break;
    case 0x2D:
        engData_801A58E4 = 3;
        arg0->unkD8.val = arg1->a.w;
        break;
    case 0x2F:
        engData_801A58E4 = 3;
        arg0->unk100.w.unk10A.h = arg1->a.w;
        break;
    case 0x2E:
        engData_801A58E4 = 3;
        arg0->extC.w.unkF8.val = arg1->a.w;
        break;
    case 0x11:
        func_8017A298();
        engData_801A58E4 = 3;
        break;
    case 0x12:
        func_8017A2C0();
        engData_801A58E4 = 3;
        break;
    case 0x13:
        func_8017A2E8();
        engData_801A58E4 = 3;
        break;
    case 0x14:
        func_8017A310();
        engData_801A58E4 = 3;
        break;
    case 0x33: {
        void (*f)(Unkstruct_801202A0 *) = arg1->a.call;
        engData_801A586C = &arg1[1];
        f(arg0);
        engData_801A58E4 = 3;
        break;
    }
    case 0x30:
        if (arg1->a.w == 0) {
            guess_HideObjectModel(arg0);
            engData_801A58E4 = 3;
        } else {
            guess_ShowObjectModel(arg0);
            engData_801A58E4 = 3;
        }
        break;
    case 0x4A:
        ((void (*)(void))func_80175414)();
        engData_801A58E4 = 3;
        break;
    case 0x4B:
        func_80175454();
        engData_801A58E4 = 3;
        break;
    case 0x34:
        engData_801A58E4 = 3;
        engData_801A5260 = arg1->a.p;
        return;
    case 0x35:
        engData_801A5690 = &arg1[1];
        engData_801A58E4 = 3;
        engData_801A5260 = arg1->a.p;
        return;
    case 0x36:
        engData_801A58E4 = 3;
        engData_801A5260++;
        if (arg1->a.test(arg0) == 0) {
            break;
        }
        engData_801A5260 = engData_801A5260->a.p;
        return;
    case 0x37:
        engData_801A58E4 = 3;
        engData_801A567C = arg1->a.uh[0];
        engData_801A5680 = arg1->a.uh[1];
        break;
    case 0x38:
        engData_801A58E4 = 3;
        engData_801A5684 = arg1->a.uh[0];
        engData_801A5688 = arg1->a.uh[1];
        break;
    case 0x39: {
        s32 w1, w2;
        v40.vx = arg0->unk4.i.hi.u;
        v40.vy = arg0->unk8.i.hi.u;
        v40.vz = arg0->unkC.i.hi.u;
        v48.vx = pv->unk4.i.hi.u;
        v48.vy = pv->unk8.i.hi.u;
        v48.vz = pv->unkC.i.hi.u;
        guess_WorldToScreen(out50, &v40);
        w1 = out50[0];
        guess_WorldToScreen(out50, &v48);
        w2 = out50[0];
        engData_801A58E4 = 3;
        engData_801A567C = w1;
        engData_801A5680 = (s16)w1 >= (s16)w2;
        break;
    }
    case 0x3A: {
        s32 w1, w2;
        v58.vx = arg0->unk4.i.hi.u;
        v58.vy = arg0->unk8.i.hi.u;
        v58.vz = arg0->unkC.i.hi.u;
        v60.vx = pv->unk4.i.hi.u;
        v60.vy = pv->unk8.i.hi.u;
        v60.vz = pv->unkC.i.hi.u;
        guess_WorldToScreen(out50, &v58);
        w1 = out50[0];
        guess_WorldToScreen(out50, &v60);
        w2 = out50[0];
        engData_801A58E4 = 3;
        engData_801A5684 = w2;
        engData_801A5688 = (s16)w1 < (s16)w2;
        break;
    }
    case 0x41:
        guess_RequestSound(arg1->a.uh[0], arg1->a.uh[1]);
        engData_801A58E4 = 3;
        break;
    case 0x42:
        func_8017AD0C(arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x43:
        engData_801A56A4 = func_8017A3D8;
        engData_801A56AC = 0;
        engData_801A58E4 = 5;
        engData_801A56A8 = arg1->a.w;
        break;
    case 0x44:
        func_8001AAD0(arg1->a.h[0], arg1->a.h[1]);
        engData_801A58E4 = 3;
        break;
    case 0x53:
        func_80179E48(arg1->a.h[0]);
        engData_801A58E4 = 3;
        break;
    case 0x56:
        func_80179FEC(arg1->a.p);
        engData_801A58E4 = 3;
        break;
    case 0x5B:
        for (i = 0; i < 10; i++) {
            if (engData_801A56BC[i] == 0) {
                engData_801A56BC[i] = arg1->a.call;
                engData_801A56BC[i](arg0);
                break;
            }
        }
        engData_801A58E4 = 3;
        break;
    case 0x5C:
        if (arg1->a.call != 0) {
            for (j = 0; j < 10; j++) {
                if (engData_801A56BC[j] == arg1->a.call) {
                    engData_801A56BC[j] = 0;
                    break;
                }
            }
            if (j == 10) {
                for (j = 0; j < 10; j++) {
                    if (engData_801A56BC[j] != 0) {
                        engData_801A56BC[j] = 0;
                        break;
                    }
                }
            }
        } else {
            for (j = 0; j < 10; j++) {
                if (engData_801A56BC[j] != 0) {
                    engData_801A56BC[j] = 0;
                    break;
                }
            }
        }
        engData_801A58E4 = 3;
        break;
    case 0x5D:
        engData_801A58E4 = 3;
        break;
    default:
        break;
    }
    engData_801A5260++;
}
