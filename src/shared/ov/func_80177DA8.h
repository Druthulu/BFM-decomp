/* func_80177DA8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80177DA8(p, v, idx)
Sp_80175DA8 *p;
u32 v;
s16 idx;
{

    Sp_80175DA8 *r;
    u16 c;
    u16 flag;
    u32 n;
    u8 m;
    s16 i;
    u8 t;
    u32 x;
    u32 uv;
    u32 w1;
    u32 w2;

    flag = 0x100;
    i = 0;
    t = engData_801823EC[idx];
    c = (t << 6) | 0x4016;
    p->uv.tile.h = c;
    p += 1;
    p->uv.tile.h = c;
    p += 1;
    r = p;
    do {
        n = (v << 16) >> 28;
        m = n;
        if (n != 0 || i == 2 || i == 0xFF) {
            flag = 0;
        }
        v <<= 4;
        i++;
        r->xy.p.y = flag | ((s16)r->xy.p.y & ~0x100);
        r->uv.t.u0 = m * 8 + 8;
        r += 1;
    } while (i < 3);
    p->uv.tile.h = c;
    p += 1;
    p->uv.tile.h = c;
    p += 1;
    p->uv.tile.h = c;
    p += 1;
    x = ((t << 6) | 0x4016) << 16;
    uv = idx << 4;
    w1 = uv | 0x1000;
    p->uv.w = x | w1;
    w2 = uv | 0x1008;
    p[1].uv.w = x | w2;
}
