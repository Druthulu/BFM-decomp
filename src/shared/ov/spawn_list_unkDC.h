/* walks the positions in +0xDC, 16 at most, up to the mark 0x8000: spawns actor 0x158 at each, or, when +0x70 is 0, places small object 0x11. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    s16 *pos = (s16 *)a0->blkDC.f.unkDC.p;
    MATRIX *mat;
    s16 i;
    struct S8012C658 buf;

    if (pos != NULL) {
        mat = (MATRIX *)engData_801EE680;
        i = 0;
        buf.unk6.s = 0x158;
        buf.unkA.s = 0;
        buf.unk8.s = 0;
        buf.unkE.s = 0;
        buf.unk10 = 0;
        do {
            u16 x = *pos;

            if (x == 0x8000) {
                break;
            }
            if (a0->unk70 != 0) {
                buf.unk0.s = x;
                pos++;
                buf.unk2.s = *pos++;
                buf.unk4.s = *pos++;
                if (func_8012C750(&buf) == 0) {
                    break;
                }
            } else {
                Unkstruct_8011D030 *obj = (Unkstruct_8011D030 *)func_8012913C(0x11);

                if (obj == NULL) {
                    break;
                }
                mat->t[0] = *pos++;
                mat->t[1] = *pos++;
                mat->t[2] = *pos++;
                obj->unk30.val.s = (s32)mat;
                mat++;
            }
            i++;
        } while (i < 16);
    }
    a0->unk2++;
}
