/* spawns actor 0x6B with the table entry of its variant and gives it the two words. The including site defines SHARED_FN. */
void SHARED_FN(s32 a0, s32 a1, s32 variant, s32 z) {
    Buf8017BF34 buf;
    Unkstruct_801202A0 *actor;

    buf.unk6.s = 0x6B;
    buf.unk0.s = -0x94;
    buf.unk2.s = -0x68;
    buf.unk4.s = 0;
    buf.unk8.s = z;
    buf.unkA.s = 0;
    buf.unkE.s = variant;
    buf.unk10 = engData_801942F0[(s16)variant];
    actor = (Unkstruct_801202A0 *)func_8012C750(&buf);
    if (actor != NULL) {
        actor->unkD0.w.unkD4.val = a0;
        actor->unkD8.val = a1;
    }
}
