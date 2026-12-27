/* func_80132018 — shared body (overlay slot 0x80128158, h_exact d875a8f9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80132018(Unkstruct_801202A0 *param_1)
{

    extern int tbl_D_80187044[][5] __asm__("engData_8017F130");
    extern int tbl_D_80187048[][5] __asm__("engData_8017F134");
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    param_1->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        param_1->unk5C.h.unk5C = 0x80;
        param_1->unk2 += 1;
        param_1->unk58 = (int)&tbl_D_80187048[(u16)param_1->unk70 & 0xfff];
        param_1->blkDC.f.unkDC.val = tbl_D_80187044[(u16)param_1->unk70 & 0xfff][0];
        param_1->unkFC.h = ((u16)param_1->unk70 >> 12) << 9;
    }
}
