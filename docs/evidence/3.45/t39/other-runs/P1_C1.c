// T39 P1 func_801873C8, from src/ov_SC03_105/ov_SC03_105_jr_80186DDC.c at 95dbf19c8f, method C run 1
void func_801873C8(void) {
    Unkstruct_801202A0 *p = guess_g_ObjectTable;
    s32 count = 0;
    s32 i;

    for (i = 0; i < 96; i++, p++) {
        if (p->unk0 == 499 && (p->unk70 & 0x2000)) {
            p->unk34++;
            p->unk1C = count << 4;
            count++;
        }
    }
}
