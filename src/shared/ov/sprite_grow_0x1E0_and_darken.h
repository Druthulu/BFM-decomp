/* the sprite grows by 0x1E0 and darkens by 3 a frame; after 31 frames the object is freed. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    int v0 = a0->unk1C.s;
    unsigned char *p;
    do { p = *(unsigned char **)((u8 *)a0 + 0x20); } while (0);
    a0->unk1C.s = v0 + 1;
    if (v0 >= 0x1F) {
        KR_AS(s32, guess_FreeSmallObject)();
    } else {
        unsigned short hv = *(unsigned short *)(p + 0x1A) + 0x1E0;
        signed char bv = *(unsigned char *)(p + 0x26) - 3;
        *(unsigned short *)(p + 0x1A) = hv;
        *(unsigned short *)(p + 0x18) = hv;
        *(signed char *)(p + 0x26) = bv;
        *(signed char *)(p + 0x25) = bv;
        *(signed char *)(p + 0x24) = bv;
    }
}
