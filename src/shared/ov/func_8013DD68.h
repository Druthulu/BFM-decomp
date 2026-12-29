/* func_8013DD68: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013DD68(void)
{
    extern s32 D_800A5E60;
    Unkstruct_8012956C *work;
    DrawEnv_8013DD68 env;
    union { u32 *w; PktTpSprt_8013DD68 *spr; } p; /* cursor over the packet buffer: a DR_ENV, the sprites, a DR_ENV */
    u16 *data;
    PktTpSprt_8013DD68 *spr;
    s32 n;
    s32 i;

    work = guess_g_RenderWork;
    data = engData_801A44D4;
    p.w = (u32 *)D_800A5E60;
    n = *data++;

    env = work->env[D_800AF7B8];
    env.isbg = 0;
    SetDrawEnv(p.w, &env);
    setaddr(p.w, *D_800BA0E4[work->unkA3D2]);
    setaddr(D_800BA0E4[work->unkA3D2], p.w);
    p.w += 0x10;
    for (i = 0; i < n; i++) {
        spr = p.spr;
        setlen(spr, 5);
        spr->tpage = data[2] & 0x9ff | 0xe1000400;
        spr->code = 100;
        spr->r0 = engData_801A4504;
        spr->g0 = engData_801A4508;
        spr->b0 = engData_801A450C;
        spr->x0 = data[4];
        spr->y0 = data[5];
        spr->u0 = data[0];
        spr->v0 = data[1];
        spr->clut = 0x7800;
        spr->w = data[6];
        spr->h = data[7];
        setaddr(spr, *D_800BA0E4[work->unkA3D2]);
        setaddr(D_800BA0E4[work->unkA3D2], spr);
        p.spr++;
        data += 8;
    }
    SetDrawEnv(p.w, engData_8017F5AC);
    setaddr(p.w, *D_800BA0E4[work->unkA3D2]);
    setaddr(D_800BA0E4[work->unkA3D2], p.w);
    p.w += 0x10;
    D_800A5E60 = (s32)p.w;
}
