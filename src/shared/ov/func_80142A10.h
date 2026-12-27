/* func_80142A10: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
extern s16 aD801270C0_s __asm__("D_801270C0");
void func_80142A10(Unkstruct_801202A0 *param_1)
{

    if (aD801270C0_s != 3) {
        engData_80180304[param_1->unk2]();
        if (param_1->unkFC.h != 0) {
            ((void (*)(void *))func_80142A80)(param_1);
        }
    }
}
