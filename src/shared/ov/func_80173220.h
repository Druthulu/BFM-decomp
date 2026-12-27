/* func_80173220: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80173220(Unkstruct_80126B58 *arg0)
{
    if (arg0->unkB8.u & 0x4000) {
        guess_PlaySoundUnlessSkipped(0x516);
        guess_StartPadVibration(&engData_80182180);
    }
    if (arg0->unkB8.u & 0x8000) {
        func_80171A1C(arg0);
        func_80174650(arg0);
    }
}
