/* moves the object and speeds its fall up while +0x1C counts down, then frees it. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0)
{
    s32 val;

    val = a0->unk1C.s;
    val--;
    a0->unk1C.s = val;

    if (val != -1) {
        guess_AddVelocityToPos_4((s32)a0);
        a0->unk14.val += 0x1A000;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}
