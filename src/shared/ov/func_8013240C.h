/* func_8013240C — shared body (overlay slot 0x80128158, h_exact 8dc27dfe). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801325B8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_8013240C(AnimPlayer_80132288 *a0) {
    s32 *node;
    s32 ent;
    s32 v;
    s16 h6;
    ent = ((s32)a0->steps) + (a0->pos.h.step << 3);
    node = (s32 *)*(s32 *)(ent + 0);
    a0->flags = (s32)a0->flags & 0xFFFF3FFF;
    if ((s32)node == -1) {
        a0->flags = (s32)a0->flags | 0x4000;
        return;
    }
    if (*(s16 *)(ent + 0x6) < 0) {
        v = 0x1000 - ((a0->pos.h.tick << 12) / *(s16 *)(ent + 0x4));
    } else {
        v = (a0->pos.h.tick << 12) / *(s16 *)(ent + 0x4);
    }
    func_801325B8(a0->model, node[0], node[1], node[2], v);
    h6 = *(s16 *)(ent + 0x6);
    if (h6 < 0) {
        a0->pos.h.tick = (u16)a0->pos.h.tick - h6;
    } else {
        a0->pos.h.tick = (u16)a0->pos.h.tick + h6;
    }
    if (a0->pos.h.tick < *(s16 *)(ent + 0x4)) {
        return;
    }
    a0->pos.h.tick = 0;
    a0->pos.h.step = (u16)a0->pos.h.step + 1;
    {
        s32 *p = (s32 *)((a0->pos.h.step << 3) + ((s32)a0->steps));
        s32 w = p[0];
        s32 c;
        if (w != -1) {
            if (w != 0) {
                return;
            }
            a0->pos.h.step = 0;
            c = (s32)a0->flags | 0x8000;
        } else {
            c = (s32)a0->flags | 0x4000;
        }
        a0->flags = c;
    }
}
