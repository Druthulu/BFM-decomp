/* frees the small objects 0x2B, sends the objects 0x2C to their next state and calls func_80147364 with the sound of the variant. The including site defines SHARED_FN. */
void SHARED_FN(s32 a0) {
    Unkstruct_8011D030 *p;

    for (p = (Unkstruct_8011D030 *)&guess_g_SmallObjectPool; p < (Unkstruct_8011D030 *)&guess_g_SmallObjectPool + 30; p++) {
        if (p->unk0 == 0x2B) {
            guess_FreeSmallObject(p);
        }
        if (p->unk0 == 0x2C) {
            p->unk2.u++;
        }
    }
    func_80147364(4, engData_80194C08[a0][0]);
}
