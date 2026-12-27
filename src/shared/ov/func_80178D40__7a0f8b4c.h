/* func_80178D40 — shared body (overlay slot 0x80128158, h_exact 7a0f8b4c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80178D40(Unkstruct_801202A0 *arg0, Cmd_80178D40 *arg1)
{
    extern s32 engData_801A56B8;
    extern s32 engData_801A56BC[10];

    SV3_80178D40 v10, v18, v20, v28, v30, v38, v40, v48;
    s32 out50[2];
    SV3_80178D40 v58, v60;
    Unkstruct_80126B58 *pv = &guess_g_PlayerActor;
    s32 i5b, i5c, fp5b, fp5c;
    s32 *q5b, *q5c, *p5c, *r5c;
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
        ((void (*)(s32))arg1->a.w)(arg0);
        if (engData_801A5788 != 0) {
            guess_CloseTextWindowIfOpen(engData_801A5678);
            engData_801A5678 = guess_OpenTextWindowWithFlags(arg0->blkDC.w[1], engData_801A567C, engData_801A5680 ? 0x48 : 0x40);
            engData_801A58E4 = 1;
        } else {
            engData_801A58E4 = 3;
        }
        break;
    case 0x32:
        guess_CloseTextWindowIfOpen(engData_801A5678);
        engData_801A5678 = guess_OpenTextWindowWithFlags(arg0->blkDC.w[arg1->a.w], engData_801A567C,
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
        func_80179D78((void *)arg1->a.w);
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
        guess_RotTransSVWithObjMatrix(arg0->unkD4.p, &v10, &v18);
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
        Unkstruct_801202A0 *p = arg0->unkD4.p;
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
        func_8017A144(arg1->a.w);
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
        func_80179F98(arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x51:
        func_8017A040(arg1->a.w);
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
        func_8017A094(arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x3C:
        func_8017A0C4(arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0xF:
    case 0x3F:
        engData_801A58E4 = 4;
        engData_801A5264 = arg1->a.w;
        break;
    case 0x3E:
        engData_801A58E4 = 5;
        engData_801A56A4 = arg1->a.w;
        break;
    case 0x40:
        engData_801A56A4 = (s32)func_8017A3B0;
        engData_801A58E4 = 5;
        break;
    case 0x23:
        guess_StartActorSequence(arg0, arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x31:
        guess_StartActorSequence(arg0, arg0->blkDC.w[arg1->a.w]);
        engData_801A58E4 = 3;
        break;
    case 0x24:
        engData_801A58E4 = 3;
        arg0->unk20.m->head.unk10.w.unk12.u = arg1->a.w;
        break;
    case 0x25:
        g->kind = 1;
        g->yaw = arg0->unk20.m->head.unk10.w.unk12.u + arg1->a.uh[0];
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
        ((void(*)(void *, s32))guess_SetObjectPosAndYaw)(arg0, arg1->a.w);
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
        func_8017B238(arg0, arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x21:
        func_8017BA3C(arg0, arg1->a.w);
        func_8017B238(arg0, (s32)&engData_801A5694);
        engData_801A58E4 = 3;
        break;
    case 0x54:
        func_8017BB34(arg0, arg1->a.w);
        func_8017B238(arg0, (s32)&engData_801A5694);
        engData_801A58E4 = 3;
        break;
    case 0x1F:
        func_8017B614(arg0, arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x22:
        func_8017BA3C(arg0, arg1->a.w);
        func_8017B614(arg0, (s32)&engData_801A5694);
        engData_801A58E4 = 3;
        break;
    case 0x55:
        func_8017BB34(arg0, arg1->a.w);
        func_8017B614(arg0, (s32)&engData_801A5694);
        engData_801A58E4 = 3;
        break;
    case 0x20:
        func_8017B7A8(arg0);
        engData_801A58E4 = 3;
        break;
    case 0x4E:
        engData_801A56B8 = arg1->a.w;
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
        arg0->unk10A.h = arg1->a.w;
        break;
    case 0x2E:
        engData_801A58E4 = 3;
        arg0->unkF8.val = arg1->a.w;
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
        void (*f)(Unkstruct_801202A0 *) = (void (*)(Unkstruct_801202A0 *))arg1->a.w;
        engData_801A586C = (s32)&arg1[1];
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
        ((void(*)())func_80175414)();
        engData_801A58E4 = 3;
        break;
    case 0x4B:
        func_80175454();
        engData_801A58E4 = 3;
        break;
    case 0x34:
        engData_801A58E4 = 3;
        engData_801A5260 = arg1->a.w;
        return;
    case 0x35:
        engData_801A5690 = (s32)&arg1[1];
        engData_801A58E4 = 3;
        engData_801A5260 = arg1->a.w;
        return;
    case 0x36:
        engData_801A58E4 = 3;
        engData_801A5260++;
        if (((s32 (*)(s32))arg1->a.w)(arg0) == 0) {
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
        ((void(*)(s32, s32))guess_RequestSound)(arg1->a.uh[0], arg1->a.uh[1]);
        engData_801A58E4 = 3;
        break;
    case 0x42:
        func_8017AD0C(arg1->a.w);
        engData_801A58E4 = 3;
        break;
    case 0x43:
        engData_801A56A4 = (s32)func_8017A3D8;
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
        func_80179FEC(arg1->a.w);
        engData_801A58E4 = 3;
        break;
    L5B_found:
        fp5b = arg1->a.w;
        *q5b = fp5b;
        ((void (*)(Unkstruct_801202A0 *))fp5b)(arg0);
        engData_801A58E4 = 3;
        break;
    case 0x5B:
        i5b = 0;
        q5b = engData_801A56BC;
        do {
            i5b++;
            if (*q5b == 0) {
                goto L5B_found;
            }
            q5b++;
        } while (i5b < 10);
        engData_801A58E4 = 3;
        break;
    L5C_found1:
        *q5c = 0;
        goto L5C_join;
    case 0x5C:
        i5c = 0;
        if (arg1->a.w != 0) {
            fp5c = arg1->a.w;
            q5c = engData_801A56BC;
            do {
                if (*q5c == fp5c) {
                    goto L5C_found1;
                }
                i5c++;
                q5c++;
            } while (i5c < 10);
        L5C_join:
            if (i5c != 10) {
                engData_801A58E4 = 3;
                break;
            }
            i5c = 0;
            do {
                p5c = &engData_801A56BC[i5c];
                if (*p5c != 0) {
                    goto L5C_found2;
                }
                i5c++;
            } while (i5c < 10);
            engData_801A58E4 = 3;
            break;
        L5C_found2:
            *p5c = 0;
            goto L5D;
        }
        r5c = engData_801A56BC;
        do {
            i5c++;
            if (*r5c != 0) {
                *r5c = 0;
                goto L5D;
            }
            r5c++;
        } while (i5c < 10);
        /* fallthrough */
    case 0x5D:
    L5D:
        engData_801A58E4 = 3;
        break;
    default:
        break;
    }
Lend:
    engData_801A5260++;
}
