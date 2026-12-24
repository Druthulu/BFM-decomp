/* func_80158AE4 — shared body (overlay slot 0x80128158, h_exact 97ed2dea). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 D_800AE6AC;
extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern s32 D_80078EC8;
extern void func_8016F264(void);
extern void func_80165840(void);
extern void func_801658DC(void);
extern s32 func_80165A20(Unkstruct_80126B58 *a0);
extern void func_80165A78(Unkstruct_80126B58 *arg0);
extern void func_8014BF48(void);
extern void guess_ClearStoodOnActor(Unkstruct_80126B58 *a0);
extern void func_8014B160(void *a0);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
void func_80158AE4(Unkstruct_80126B58 *a0)
{
    guess_g_CurrentEvent = D_800AE6AC | 0x1000000;
    func_8016F264();
    ((void (*)(void *))func_80165840)(a0);
    ((void (*)(void *))func_801658DC)(a0);
    func_80165A20(a0);
    func_80165A78(a0);
    func_8014BF48();
    guess_ClearStoodOnActor((void *)a0);
    func_8014B160(a0);
    func_80149020((s32 *)a0);
    a0->unk12E = 0;
    a0->unk74 = 0x1000;
    a0->unk72 = 0x1000;
    a0->unk70 = 0x1000;
    a0->unk6C = 0x1000;
    a0->unk6A = 0x1000;
    a0->unk68 = 0x1000;
    a0->unk64.s = 0x1000;
    a0->unk62.s = 0x1000;
    a0->unk60.s = 0x1000;
    a0->unk1BA = 0x1000;
    a0->unk1B8 = 0x1000;
    a0->unkF6 = 0x1000;
    D_80078EC8 = 0;
    a0->unk1C8.s = 0;
    guess_NextStep((void *)a0);
}
