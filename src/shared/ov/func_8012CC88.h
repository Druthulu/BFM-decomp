/* func_8012CC88 — shared body (overlay slot 0x80128158, h_exact b65d6403). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012CEB0(s32 a0, s32 a1, s32 a2);
s32 func_8012CC88(Unkstruct_801202A0 *a0, s32 a1, SVECTOR *a2) {
    SV3_8012CC88 sp10;
    SV3_8012CC88 sp18;
    s32 v0;
    sp10.vx = a0->unk38.h.unk3A.u;
    sp10.vy = a0->unk38.h.unk3E.u;
    sp10.vz = a0->unk38.h.unk42.u;
    sp10.vx += *(u16*)((u8 *)a2 + 0);
    sp10.vy += *(u16*)((u8 *)a2 + 2);
    sp10.vz += *(u16*)((u8 *)a2 + 4);
    a0->unk10.val += a0->unk44.w.unk44;
    a0->unk14.val += a0->unk44.w.unk48;
    a0->unk18.val += a0->unk4C;
    a0->unk4.val += a0->unk10.val;
    a0->unk8.val += a0->unk14.val;
    a0->unkC.val += a0->unk18.val;
    sp18.vx = a0->unk4.i.hi.u;
    sp18.vy = a0->unk8.i.hi.u;
    sp18.vz = a0->unkC.i.hi.u;
    sp18.vx += *(u16*)((u8 *)a2 + 0);
    sp18.vy += *(u16*)((u8 *)a2 + 2);
    sp18.vz += *(u16*)((u8 *)a2 + 4);
    v0 = func_8012CEB0((s32)&sp10, (s32)&sp18, a1);
    sp18.vx -= *(u16*)((u8 *)a2 + 0);
    sp18.vy -= *(u16*)((u8 *)a2 + 2);
    sp18.vz -= *(u16*)((u8 *)a2 + 4);
    a0->unk4.i.hi.s = sp18.vx;
    a0->unk8.i.hi.s = sp18.vy;
    a0->unkC.i.hi.s = sp18.vz;
    if (v0 & 0x6000) {
        a0->unk14.val = 0;
    }
    return v0;
}
