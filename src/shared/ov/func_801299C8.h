/* func_801299C8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801299C8(s16 arg0, s16 arg1, Ent_956C *arg2)
{
    u32 r;
    u32 g;
    u32 b;
    s32 i;

    if (arg0 != 0) {
        switch (arg1) {
        case 1:
            r = engData_801A5872;
            g = engData_801A579A;
            b = engData_801A5778;
            engData_801A43E0[0].r = r * 5 >> 3;
            engData_801A43E0[0].g = g << 3;
            engData_801A43E0[0].b = (s32)(b * 255) >> 4;
            engData_801A43E0[1].r = (s32)(r * 143) >> 4;
            engData_801A43E0[1].g = g * 25 >> 1;
            engData_801A43E0[1].b = (s32)(b * 255) >> 4;
            engData_801A43E0[2].r = (s32)(r * 255) >> 4;
            engData_801A43E0[2].g = (s32)(g * 255) >> 4;
            engData_801A43E0[2].b = (s32)(b * 255) >> 4;
            engData_801A43E0[3].r = (s32)(r * 143) >> 4;
            engData_801A43E0[3].g = (s32)(g * 255) >> 4;
            engData_801A43E0[3].b = (s32)(b * 45) >> 2;
            break;
        case 0:
        case 2:
            i = arg1;
            engData_801A43E0[i].r = arg2->rgb44[0][0] * engData_801A5872 >> 4;
            engData_801A43E0[i].g = arg2->rgb44[0][1] * engData_801A579A >> 4;
            engData_801A43E0[i].b = arg2->rgb44[0][2] * engData_801A5778 >> 4;
            i = arg1 + 1;
            engData_801A43E0[i].r = arg2->rgb44[1][0] * engData_801A5872 >> 4;
            engData_801A43E0[i].g = arg2->rgb44[1][1] * engData_801A579A >> 4;
            engData_801A43E0[i].b = arg2->rgb44[1][2] * engData_801A5778 >> 4;
            break;
        case 3:
        case 4:
            arg2->bg.r = engData_801A5872 << 3;
            arg2->bg.g = engData_801A579A << 3;
            arg2->bg.b = engData_801A5778 << 3;
            break;
        }
    }
}
