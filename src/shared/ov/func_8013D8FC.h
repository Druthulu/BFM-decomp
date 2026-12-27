/* func_8013D8FC: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013D8FC(void)
{
    Cmd_8013D53C *p;
    RECT rect;

    p = engData_801A44D4;
    if (p != 0) {
        while (p->cmd != 0xff) {
            if (p->cmd == 9) {
                u16 *data = p->data + p->w;
                rect.x = p->x;
                rect.y = p->y;
                rect.w = p->w;
                rect.h = p->h;
                func_800599B8(&rect, data);
            }
            p++;
        }
    }
}
