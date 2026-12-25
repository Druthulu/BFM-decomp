/* func_80153E00 — shared body (overlay slot 0x80128158, h_exact d8de78ab). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern s32 D_80127518;
extern s16 currentLocationId;
extern s16 D_8011DB0C;
extern u16 D_8011DB0C_r __asm__("D_8011DB0C");
extern u16 D_8011F748;
extern s16 D_8011DB1A;
extern void func_80149020(Unkstruct_80126B58 *a0);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern s32 func_8014891C(Unkstruct_80126B58 *a0);
extern s32 guess_IsDownHeld(Unkstruct_80126B58 *a0);
extern s32 func_801489E8(Unkstruct_80126B58 *a0);
extern s32 func_80148A48(Unkstruct_80126B58 *a0);
extern void func_80153C18(void);
extern void func_8015410C(s32 a0);
extern void func_80159B3C(void *a0);
extern void func_80165718(Unkstruct_80126B58 *a0);
extern void func_8014BC44(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SpawnSmallObjectType1DAbove(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void func_8014B310(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_80153E00(Unkstruct_80126B58 *param_1) {
    s32 b;
    u16 uVar3;
    u32 s2;
    Unkstruct_80078E78 *s3;
    u32 t;
    s32 iVar4;
    s32 db0c;
    func_80149020((s32 *)param_1);
    s3 = &guess_g_PlayerRecord;
    b = param_1->unkA9;
    if (b == 0x53) goto LAB_E74;
    if (b < 0x54) {
        if (b == 0x41) goto LAB_E64;
        t = (u16)uVar3;
        goto LAB_EC8;
    }
    if (b == 0x73) goto LAB_E74;
    t = (u16)uVar3;
    goto LAB_EC8;
LAB_E64:
    uVar3 = guess_GetPadPressed((s32 *)param_1) & 0xf000;
    goto LAB_EC4;
LAB_E74:
    iVar4 = func_8014891C(param_1);
    s2 = (u32)(iVar4 != 0) << 0xc;
    uVar3 = s2;
    iVar4 = guess_IsDownHeld((u8 *)param_1);
    if (iVar4 != 0) {
        uVar3 = s2 | 0x4000;
    }
    iVar4 = func_801489E8(param_1);
    if (iVar4 != 0) {
        uVar3 = uVar3 | 0x8000;
    }
    iVar4 = func_80148A48(param_1);
    if (iVar4 != 0) {
        uVar3 = uVar3 | 0x2000;
    }
LAB_EC4:
    t = (u16)uVar3;
LAB_EC8:
    uVar3 = t >> 0xc;
    if ((((u16)uVar3 != 0) && (((u16)uVar3 & param_1->unkDF) == 0)) &&
        (iVar4 = param_1->unkDE.u - 1, param_1->unkDE.u = (u8)iVar4, (u8)iVar4 == 0)) {
        ((void (*)(void *))func_80153C18)(param_1);
    }
    param_1->unkDF = (u8)uVar3;
    if (D_80127518 == 0) {
        if (currentLocationId != 0x3075) {
            param_1->unk88.u.vx = param_1->unk244.u;
            param_1->unk88.u.vy = param_1->unk246.u;
            param_1->unk88.u.vz = param_1->unk248.u;
        }
        ((void (*)(void *))func_8015410C)(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
        return;
    }
    db0c = D_8011DB0C_r;
    if (db0c == 1) goto LAB_FA8;
    if (db0c < 2) goto LAB_AC;
    if (db0c == 2) goto LAB_FD4;
    if (db0c != 3) goto LAB_AC;
    ((void (*)(void *))func_8014B310)(param_1);
LAB_FA8:
    func_8014BC44(param_1, (s32)D_8011DB1A);
    guess_SpawnSmallObjectType1DAbove((void *)param_1, 1, (s32)D_8011DB1A);
    goto LAB_9C;
LAB_FD4:
    func_8014BC44(param_1, (s32)D_8011DB1A);
    guess_SpawnSmallObjectType1DAbove((void *)param_1, 1, (s32)D_8011DB1A);
    ((void (*)(void *))func_8014B310)(param_1);
    guess_SpawnSmallObjectAtOrigin(0x42, param_1, 0, 0);
    guess_SpawnSmallObject(0x42, (void *)param_1, 0x20, 0, 0, 1, 0);
    guess_SpawnSmallObject(0x42, (void *)param_1, 0, 0, 0x20, 1, 0);
    guess_SpawnSmallObject(0x42, (void *)param_1, -0x20, 0, 0, 1, 0);
    guess_SpawnSmallObject(0x42, (void *)param_1, 0, 0, -0x20, 1, 0);
LAB_9C:
    D_8011DB0C = 0;
    D_8011F748 = 0;
LAB_AC:
    if (D_8011F748 != 0) {
        ((void (*)(void *))func_8015410C)(param_1);
        func_80159B3C((void *)param_1);
        func_8014BC44(param_1, s3->hp_current.u);
        D_8011DB0C = 0;
        D_8011F748 = 0;
    }
}
