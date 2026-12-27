/* func_80162870 — shared body (overlay slot 0x80128158, h_exact de1c9bc5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80162870(Unkstruct_80162870 *param_1) {
    param_1->unk8.val = (s32)&D_800B5CB8;
    func_8001CB6C(&D_800B5CB8, (s32)&engData_801817A0, 0x250, 0x1A0);
    D_800B5CEC = (u8 *)param_1 + 0xC;
    D_800B5CDF = 0x14;
    D_800B5CBC |= 0x60000000;
    func_80162968(param_1);
    func_80162ACC((u8 *)param_1);
}
