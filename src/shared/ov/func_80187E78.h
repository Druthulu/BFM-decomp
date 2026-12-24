/* func_80187E78 — shared body (overlay slot 0x80128158, h_exact e97c35bd). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern s32 D_801C6FB4;
extern s32 D_801C6FBC;
void func_80187E78(Unkstruct_801202A0 *a0)
{
    s32 val;
    a0->unk8.val += 0x100000;
    val = rsin(*(s16*)(a0->unk20.val + 0x12));
    a0->unk4.val -= val << 8;
    val = rcos(*(s16*)(a0->unk20.val + 0x12));
    a0->unkC.val -= val << 8;
    if (--a0->unkFE.s == 0) {
        a0->unk2.s = 6;
        func_8012D5E4(a0, (s32)&D_801C6FB4, (s32)&D_801C6FBC, 0xF);
        a0->unkFE.s = 8;
    }
}
