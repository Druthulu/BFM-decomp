/* func_80132018: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80132018(Unkstruct_801202A0 *param_1)
{
    s32 obj;

    obj = guess_AllocModelObject();
    param_1->unk20.val = obj;
    if (obj == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else {
        guess_InitModelObject(param_1->unk20.m, 0);
        param_1->unk5C.h.unk5C = 0x80;
        param_1->unk2 += 1;
        /* the state handlers' table, stepped over 5 words at a time; the boxes behind it (engData_8017F138) have 4 words each,
         * so only index 1 gives a box, the second (engData_8017F148) */
        param_1->unk58 = (s32)engData_8017F134[param_1->unk70 & 0xfff];
        param_1->unkDC.val = (s32)engData_8017F130[(param_1->unk70 & 0xfff) * 5];
        param_1->unkFC.h = ((u16)param_1->unk70 >> 12) << 9;
    }
}
