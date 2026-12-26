// T39 P6 func_80017B98, from src/800.c at 95dbf19c8f, method E run 2, NOT a match in the whole file
/* PsyQ libgpu.h */
#define getTPage(tp, abr, x, y) \
    ((((tp) & 0x3) << 7) | (((abr) & 0x3) << 5) | (((y) & 0x100) >> 4) | (((x) & 0x3ff) >> 6) | (((y) & 0x200) << 2))
#define setDrawTPage(p, tpage) ((p)->code[0] = 0xE1000000 | ((tpage) & 0x9ff))
#define getClut(x, y) (((y) << 6) | (((x) >> 4) & 0x3f))
#define addPrim(ot, p) setaddr(p, getaddr(ot)), setaddr(ot, p)

typedef struct {
    u32 tag;
    u32 code[1];
} DR_TPAGE;

typedef struct {
    u32 tag;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u8 u0, v0;
    u16 clut;
    s16 w, h;
} SPRT;

extern GsOT guess_g_OrderingTables[];
void func_80017B98(Src_80017B98 *arg0);

/* Sort a sprite centred on (x, y): one packet, a DR_TPAGE word followed by the SPRT body. */
void func_80017B98(Src_80017B98 *arg0)
{
    Unkstruct_8012956C *work = guess_g_RenderWork;
    DR_TPAGE *p;
    SPRT *sp;
    s32 otz;

    p = (DR_TPAGE *)func_80010A08(44);
    sp = (SPRT *)p->code;
    p->tag = 0x05000000;
    setDrawTPage(p, getTPage(0, arg0->flags.u >> 28, arg0->u.u >> 2, arg0->v.u));
    setcode(sp, 0x64);
    LOWU(sp->r0) = 0x64000000 | (arg0->b << 16) | (arg0->g << 8) | arg0->b;
    sp->x0 = arg0->x.u - (arg0->w.u >> 1);
    sp->y0 = arg0->y.u - (arg0->h.u >> 1);
    sp->u0 = arg0->u.u;
    sp->v0 = arg0->v.u;
    sp->clut = getClut(arg0->tp < 224 ? 352 : 256, arg0->tp + 256);
    sp->w = arg0->w.u;
    sp->h = arg0->h.u;
    if (arg0->flags.u & 0x40000000) {
        LOWU(sp->r0) |= 0x02000000;
    }
    otz = arg0->otz;
    if (otz >= 4096) {
        otz = 4095;
    }
    addPrim(guess_g_OrderingTables[work->unkA3D2].unk4.v0.org + otz, p);
}
