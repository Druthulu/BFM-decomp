/* func_80184E4C — shared body (overlay slot 0x80128158, h_exact c7844ae0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
Unkstruct_800B5BD8 *func_80184E4C(Unkstruct_801202A0 *a0, s32 a1, s16 a2, s16 a3, s32 a4) {
    Unkstruct_800B5BD8 *obj;
    obj = guess_AllocSpriteObjectHigh();
    if (obj == 0) {
        return 0;
    }
    func_8001CB6C((u8 *)obj, a1, a2, a3);
    obj->head.unk10.w.unk10.u = 0xC00;
    obj->head.unk24.b.unk27.u = a4;
    obj->head.unk18.w.unk1A.u = 0x2D00;
    obj->head.unk18.w.unk18.u = 0x2D00;
    obj->head.unk8.w.unk8.u = a0->unk4.i.hi.u;
    obj->head.unk8.w.unkA.u = a0->unk8.i.hi.u;
    obj->head.unk8.w.unkC.u = a0->unkC.i.hi.u;
    return obj;
}
