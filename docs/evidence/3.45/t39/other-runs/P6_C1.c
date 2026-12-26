// T39 P6 func_80017B98, from src/800.c at 95dbf19c8f, method C run 1
/* PsyQ libgpu.h SPRT; in the packet its tag slot holds the DR_TPAGE word. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgbc;
    /* 0x08 */ s16 x0, y0;
    /* 0x0C */ u8 u0, v0;
    /* 0x0E */ u16 clut;
    /* 0x10 */ s16 w, h;
} Sprt_80017B98; /* size = 0x14 */

/* Builds a DR_TPAGE word + SPRT packet and links it into the current ordering table. */
void func_80017B98(Src_80017B98 *arg0)
{
    extern OtPair_800A651C D_800A651C[];
    PktTpSprt_8013DD68 *p;
    Sprt_80017B98 *sprt;
    Unkstruct_8012956C *work;
    s32 otz;
    u32 clut;
    u32 clutY;
    u32 clutId;
    u32 bc;
    u32 gc;

    work = guess_g_RenderWork;
    p = func_80010A08(0x2C);
    p->tag = 0x5000000;
    p->tpage = ((arg0->flags.u >> 23) & 0x60) | ((arg0->v.u >> 4) & 0x10) |
               ((arg0->u.u >> 8) & 0xF) | ((arg0->v.u & 0x200) << 2) | 0xE1000000;
    p->code = 0x64;
    bc = arg0->b << 16;
    gc = (arg0->g << 8) | 0x64000000;
    /* blue also goes into the red byte; arg0->r is never read */
    LOWU(p->r0) = bc | gc | arg0->b;
    p->x0 = arg0->x.u - (arg0->w.u >> 1);
    p->y0 = arg0->y.u - (arg0->h.u >> 1);
    p->u0 = arg0->u.u;
    p->v0 = arg0->v.u;

    sprt = (Sprt_80017B98 *)&p->tpage;
    clut = arg0->tp;
    /* getClut(clut < 0xE0 ? 0x160 : 0x100, clut + 0x100) */
    clutY = clut + 0x100;
    clutY <<= 6;
    if (clut < 0xE0) {
        clutId = clutY | 0x16;
    } else {
        clutId = clutY | 0x10;
    }
    sprt->clut = clutId;
    sprt->w = arg0->w.u;
    sprt->h = arg0->h.u;
    if (arg0->flags.u & 0x40000000) {
        sprt->rgbc |= 0x2000000;
    }

    otz = arg0->otz;
    if (otz >= 0x1000) {
        otz = 0xFFF;
    }
    setaddr(p, getaddr(&((GsOT_TAG *)D_800A651C[work->unkA3D2].a)[otz]));
    setaddr(&((GsOT_TAG *)D_800A651C[work->unkA3D2].a)[otz], p);
}
