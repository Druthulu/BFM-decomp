/* the sprite pulses around the size in +0x10; when the wait timer is over, the sound of its variant and the next state. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *spr = a0->unk20.s;
    s32 wave;
    s16 size;

    wave = rsin((a0->unk1C.s & 0x3F) << 6);
    size = a0->unk10.val + wave / 128;
    spr->head.unk18.w.unk1A.s = size;
    spr->head.unk18.w.unk18.s = size;
    if (guess_TickWaitTimer_2(a0) != 0) {
        guess_SetWaitTimer_2(a0, 0x40);
        guess_PlaySoundUnlessSkipped(engData_80194C44[a0->unk2C.val.s * 2]);
        a0->unk2.u++;
    }
}
