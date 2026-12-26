// T39 P1 func_801873C8, from src/ov_SC03_105/ov_SC03_105_jr_80186DDC.c at 95dbf19c8f, method E run 2
void func_801873C8(void)
{
    Unkstruct_801202A0 *obj;
    s32 count;
    s32 i;

    obj = guess_g_ObjectTable;
    count = 0;
    for (i = 0; i < 96; i++, obj++) {
        if (obj->unk0 == 499 && (obj->unk70 & 0x2000)) {
            obj->unk34++;
            obj->unk1C = count << 4;
            count++;
        }
    }
}
