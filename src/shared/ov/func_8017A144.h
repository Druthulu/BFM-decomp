/* func_8017A144: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8017A144(void (*a0)(void))
{
    s16 sp10;

    sp10 = 0x1B;
    func_80179B74(&sp10);
    engData_801A56B4 = a0;
}
