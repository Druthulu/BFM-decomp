// T39 P6 func_80017B98, from src/800.c at 95dbf19c8f, method E run 1
/* PsyQ libgpu.h (here the SPRT's tag is the packet's draw-mode word) */
typedef struct {
    u32 tag;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u8 u0, v0;
    u16 clut;
    s16 w, h;
} SPRT;

#define setSprt(p) setcode(p, 0x64)
#define getTPage(tp, abr, x, y) \
    ((((tp) & 3) << 7) | (((abr) & 3) << 5) | (((y) & 0x100) >> 4) | (((x) & 0x3ff) >> 6) | (((y) & 0x200) << 2))
#define getClut(x, y) (((y) << 6) | (((x) >> 4) & 0x3f))
/* the source file declares the tables as bytes: entry i of the GsOT array */
#define OT_PTR(i) ((GsOT *)(guess_g_OrderingTables + (((i) * 5) << 2)))
#define addPrim(ot, p) setaddr(p, getaddr(ot)), setaddr(ot, p)

void func_80017B98(Src_80017B98 *src) {
    Unkstruct_8012956C *work = guess_g_RenderWork;
    PktTpSprt_8013DD68 *pkt; /* DR_TPAGE word + SPRT, one packet */
    SPRT *sprt;
    s32 otz;

    pkt = (PktTpSprt_8013DD68 *)func_80010A08(44);
    sprt = (SPRT *)&pkt->tpage;
    pkt->tag = 0x05000000;
    pkt->tpage = 0xe1000000 | getTPage(0, src->flags.u >> 28, src->u.u >> 2, src->v.u);
    setSprt(sprt);
    *(u32 *)&sprt->r0 = 0x64000000 | (src->b << 16) | (src->g << 8) | src->b; /* red is taken from b too */
    sprt->x0 = src->x.u - (src->w.u >> 1);
    sprt->y0 = src->y.u - (src->h.u >> 1);
    sprt->u0 = src->u.u;
    sprt->v0 = src->v.u;
    sprt->clut = getClut((src->tp < 224) ? 352 : 256, src->tp + 256);
    sprt->w = src->w.u;
    sprt->h = src->h.u;
    if (src->flags.u & 0x40000000) {
        *(u32 *)&sprt->r0 |= 0x02000000;
    }
    otz = src->otz;
    if (otz >= 0x1000) {
        otz = 0xfff;
    }
    addPrim(&OT_PTR(work->unkA3D2)->unk4.v0.org[otz], pkt);
}
