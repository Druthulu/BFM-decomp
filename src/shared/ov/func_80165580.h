/* func_80165580: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80165580(Unkstruct_80126B58 *_arg0)
{

    if (D_80078EC5 & 0x80) {
        ((void (*)(void))func_80165B28)();
    } else {
        engData_8018186C[D_80078EC1 & 0x7F]();
    }
}
