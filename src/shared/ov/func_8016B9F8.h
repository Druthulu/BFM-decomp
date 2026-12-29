/* func_8016B9F8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_8016B9F8(Unkstruct_8011D030 *param_1)
{
    s32 buf[2];
    u32 v;

    v = guess_WorldToScreenFlag(&engData_801A49E0, buf);
    func_80015954(buf, &param_1->unk4.val);
    return (v & 0xffffefff) != 0;
}
