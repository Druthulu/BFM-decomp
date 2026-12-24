/* func_8018B0AC — shared body (overlay slot 0x80128158, h_exact f9bb0ccf). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void func_8018A0B4(void);
void func_8018B0AC(void *a0) {
    s32 v0;
    u16 val;
    v0 = ((s32 (*)(void *))guess_AllocModelObject)(a0);
    *(s32 *)((char *)a0 + 0x20) = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(v0, 0);
    guess_SpawnActorNoArg(0x13F, 0);
    guess_SpawnActorNoArg(0x66, 0);
    guess_SpawnActorNoArg(0x65, 0);
    guess_SpawnActorNoArg(0x14C, 0);
    guess_SpawnActorNoArg(0x335, 0);
    guess_SpawnActorNoArg(0x3D9, 0);
    val = *(u16 *)((char *)a0 + 0x72);
    *(u16 *)((char *)a0 + 0x2) = 1;
    val |= 0x1000;
    *(u16 *)((char *)a0 + 0x72) = val;
    func_8018A0B4();
}
