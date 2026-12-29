/* func_80174BF4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80174BF4(Unkstruct_80126948 *arg0)
{
    arg0->unkC.v0.unkC.val = 0x12C;
    arg0->unk14.v0.unk14 = 0x12C;
    arg0->unk20.vx = 0x155;
    arg0->unk20.vy = 0x800;
    arg0->unk20.vz = 0;
    arg0->unk2E = 0;
    arg0->unk30 = -0x28;
    arg0->unk32 = 0;
    arg0->unk3C.w.unk54 = 0;
    engData_80182280[arg0->unk4]();
}
