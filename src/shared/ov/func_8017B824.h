/* func_8017B824: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8017B824(void) {

    engData_801A5704 = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    { s32 *q = &guess_g_ActiveCamera->unk3C.w.unk4C; engData_801A5706 = (s16) *q; }
    { s32 *q = &guess_g_ActiveCamera->unk3C.w.unk50; engData_801A5708 = (s16) *q; }
    { s32 *q = &guess_g_ActiveCamera->unk3C.w.unk3C; engData_801A570C = (s16) *q; }
    { s32 *q = &guess_g_ActiveCamera->unk3C.w.unk40; engData_801A570E = (s16) *q; }
    { s32 *q = &guess_g_ActiveCamera->unk3C.w.unk44; engData_801A5710 = (s16) *q; }
}
