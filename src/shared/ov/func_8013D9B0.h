/* func_8013D9B0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013D9B0(s32 param_1)
{
    RECT rect;
    u32 fog;    /* RGB */
    u32 in;     /* source pixel, IRGB */
    u32 out;    /* DPCL result, ORGB */
    Cmd_8013D53C *p;
    s32 flag;
    s32 any;
    s32 n;
    s32 i;
    u16 *src;
    u16 *img;
    u16 *dst;
    s32 r, g, b;
    s32 tr, tg, tb;
    u32 pix;
    u32 result;

    p = engData_801A44D4;
    if (p != 0) {
        fog = engData_801A44CC[param_1];
        engData_801A44EC = -1;
        any = 0;
        while (p->cmd != 0xff) {
            if (p->cmd == 9) {
                rect.x = p->x;
                rect.y = p->y;
                rect.w = p->w;
                rect.h = p->h;
                n = p->w * p->h;
                flag = 0;
                src = p->data;
                dst = img = src + n;
                for (i = 0; i < n; i++) {
                    in = *src;
                    pix = *dst;
                    r = pix & 0x1f;
                    g = pix & 0x3e0;
                    b = pix & 0x7c00;
                    gte_mtc2_lwc2x2_1fc7(&fog, &in);  // !FAKE: asm gte_ldIR0z+gte_ldrgb+gte_ldIRGB — the header spells these as three volatile asms (sched.c:1957 barriers), so the IRGB address lands after lwc2 $6, and a pointer set before mtc2 has life 4 and is hoisted (loop.c:1631); one asm keeps its addiu adjacent (life 1) and before mtc2 (P36 S103 c47 minimum-lever)
                    gte_dpcl();
                    gte_move_swc2_e610(&out);  // !FAKE: asm gte_stORGB — the header macro does not write $12 itself; the target's move t4,v0 needs it (S103 c17; the header respelling is Drew's T5 call) (P36 S103 c47 minimum-lever)
                    tr = out & 0x1f;
                    tg = out & 0x3e0;
                    tb = out & 0x7c00;
                    if (r != tr) {
                        flag = 1;
                        if (r < tr) r++;
                        if (r > tr) r--;
                    }
                    if (g != tg) {
                        flag = 1;
                        if (g < tg) g += 0x20;
                        if (g > tg) g -= 0x20;
                    }
                    if (b != tb) {
                        flag = 1;
                        if (b < tb) b += 0x400;
                        if (b > tb) b -= 0x400;
                    }
                    result = r | g | b | (in & 0x8000);
                    if (result == 0 && in != 0) {
                        result = 0x8000;
                    }
                    *dst++ = result;
                    src++;
                }
                if (flag != 0) {
                    func_800599B8(&rect, img);
                }
                any |= flag;
            }
            p++;
            }
        engData_801A44E4 = any;
    }
}
