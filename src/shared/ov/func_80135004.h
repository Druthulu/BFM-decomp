/* func_80135004: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
/* 128-unit grid cell of a coordinate */
#define CELL(v) ((u16)(v) & 0xFF80)

s32 func_80135004(u16 arg0, SVECTOR *arg1, SVECTOR *arg2)
{
    engData_8017F1A4->vx = (engData_8017F19C->vx = arg2->vx) - (engData_8017F198->vx = arg1->vx);
    engData_8017F1A4->vy = (engData_8017F19C->vy = arg2->vy) - (engData_8017F198->vy = arg1->vy);
    engData_8017F1A4->vz = (engData_8017F19C->vz = arg2->vz) - (engData_8017F198->vz = arg1->vz);
    engData_801A4458 = 0;

    if (func_80134A74(arg0, engData_8017F198->vx, engData_8017F198->vz, engData_801A4448)) {
    hit:
        arg2->vx = engData_8017F1A0->vx;
        arg2->vy = engData_8017F1A0->vy;
        arg2->vz = engData_8017F1A0->vz;
        arg2->pad = engData_801A4458;
        return 1;
    }

    /* the end point lies in another cell: test that one too */
    if (CELL(engData_8017F198->vx) != CELL(engData_8017F19C->vx) || CELL(engData_8017F198->vz) != CELL(engData_8017F19C->vz)) {
        if (func_80134A74(arg0, engData_8017F19C->vx, engData_8017F19C->vz, engData_801A4448)) {
            goto hit;
        }
    }
    return 0;
}
