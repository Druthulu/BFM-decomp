// T39 P6 func_80017B98, from src/800.c at 95dbf19c8f, method C run 2
/* The SPRT as libgpu lays it out: its tag slot is the packet's tpage word. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgbc;
    /* 0x08 */ s16 x0, y0;
    /* 0x0C */ u8 u0, v0;
    /* 0x0E */ u16 clut;
    /* 0x10 */ s16 w, h;
} Sprt_80017B98; /* size = 0x14 */

void func_80017B98(Src_80017B98 *arg0)
{
    extern OtPair_800A651C D_800A651C[];
    Unkstruct_8012956C *base;
    PktTpSprt_8013DD68 *p;
    Sprt_80017B98 *sprt;
    s32 otz;
    u32 tpage;
    u32 code;
    s32 clutY;

    base = guess_g_RenderWork;
    p = (PktTpSprt_8013DD68 *)func_80010A08(0x2C);
    p->tag = 0x05000000;
    tpage = ((arg0->flags.u >> 23) & 0x60) | ((arg0->v.u >> 4) & 0x10) |
            ((arg0->u.u >> 8) & 0xF) | ((arg0->v.u & 0x200) << 2);
    code = 0x64;
    p->code = code;
    p->tpage = tpage | 0xE1000000;
    /* The red byte is taken from b, as shipped. */
    LOWU(p->r0) = (arg0->b << 16) | ((arg0->g << 8) | (code << 24)) | arg0->b;
    p->x0 = arg0->x.u - (arg0->w.u >> 1);
    p->y0 = arg0->y.u - (arg0->h.u >> 1);
    p->u0 = arg0->u.u;
    p->v0 = arg0->v.u;
    sprt = (Sprt_80017B98 *)&p->tpage;
    clutY = (arg0->tp + 256) << 6;
    sprt->clut = (arg0->tp < 224) ? (clutY | 0x16) : (clutY | 0x10);
    sprt->w = arg0->w.u;
    sprt->h = arg0->h.u;
    if (arg0->flags.u & 0x40000000) {
        sprt->rgbc |= 0x02000000;
    }
    otz = arg0->otz;
    if (otz >= 0x1000) {
        otz = 0xFFF;
    }
    /* addPrim(&ot->org[otz], p), its first argument written out twice */
    setaddr(p, getaddr(D_800A651C[base->unkA3D2].a + otz * 4));
    setaddr(D_800A651C[base->unkA3D2].a + otz * 4, p);
}
