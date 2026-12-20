/* guess_UpdateAttachedPos — shared body (overlay slot 0x80128158, h_exact 1c5bc11f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void func_80015954(SVECTOR *a0, s32 a1);
/* guess_UpdateAttachedPos: places an object at its local offset (+0x12/+0x16/+0x1A) transformed by the model matrix of its parent (*(a0 + 0x34))
 * Confidence medium, xref chain: buf = halfwords +0x12/+0x16/+0x1A; guess_ObjRotTransSV(*(a0 + 0x34), buf, buf); func_80015954 stores buf into the position +4/+8/+C
 * Names ledger: config/names.tsv guess_UpdateAttachedPos */
void guess_UpdateAttachedPos(Unkstruct_8011D030 *param)
{
    u16 buf[3];
    s32 arg;
    arg = param->unk34.val;
    buf[0] = param->unk10.i.hi.u;
    buf[1] = param->unk14.i.hi.u;
    buf[2] = param->unk18.i.hi.u;
    ((void (*)(s32, void *, void *))guess_ObjRotTransSV)(arg, buf, buf);
    ((void (*)(void *, s32))func_80015954)(buf, (u8 *)param + 4);
}
