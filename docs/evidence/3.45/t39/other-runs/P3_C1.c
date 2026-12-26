// T39 P3 func_80182788, from src/ov_SC03_091/ov_SC03_091_jr_80182268.c at 95dbf19c8f, method C run 1
void func_80182788(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor;
    extern Blk8_80126940_8017D6D0_80182A98 guess_g_CameraFollowPos;
    Blk8_80126940_8017D6D0_80182A98 sp10;
    u8 t;
    s16 c;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80190714[t];
    }
    sp10 = guess_g_CameraFollowPos;

    c = sp10.vx;
    if (c >= 0x700) {
        if (c < 0x7C0) {
            ((Unkstruct_80126948 *)a0)->unk2E = 0x7C0 - c;
        } else {
            ((Unkstruct_80126948 *)a0)->unk2E = 0;
        }
    } else {
        ((Unkstruct_80126948 *)a0)->unk2E = 0;
    }

    ((Unkstruct_80126948 *)a0)->unk28 = func_80012F74(((Unkstruct_80126948 *)a0)->unk28, ((Unkstruct_80126948 *)a0)->unk2E, 4, 1);

    c = 0x540;
    if (sp10.vx < c) {
        sp10.vx = c;
    }
    c = 0x800;
    if (sp10.vx > c) {
        sp10.vx = c;
    }
    c = -0x3C0;
    if (sp10.vz < c) {
        sp10.vz = c;
    }
    func_80182B48((Unkstruct_80126948 *)a0, &sp10.vx);
}
