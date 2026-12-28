/* func_80175AB8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80175AB8(param_1)
    s16 param_1;
{
    extern u16 guess_g_HudHpPanelX; // Names ledger: config/names.tsv guess_g_HudHpPanelX
    extern u16 guess_g_HudHpPanelY; // Names ledger: config/names.tsv guess_g_HudHpPanelY
    extern s16 guess_g_HudGoldPanelX; // Names ledger: config/names.tsv guess_g_HudGoldPanelX
    extern s16 guess_g_HudGoldPanelY; // Names ledger: config/names.tsv guess_g_HudGoldPanelY
    extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);

    u8 local[24];
    Unkstruct_80078E78 *base;
    Unkstruct_8011F7A8 *arr;
    u32 *slot;
    u32 *p;
    s16 q;
    s32 a2v;
    s32 t;
    s32 idx;
    s16 sv;
    u8 **name;

    p = (u32 *)(guess_g_PacketBufferBase[param_1].vx + guess_g_PacketBufferUsed[param_1].vx * 4);
    base = &guess_g_HudPlayerRecord;
    arr = (Unkstruct_8011F7A8 *)((u8 *)base - 0x48);
    slot = (u32 *)(param_1 * 4 + (s32)arr);
    *(volatile u32 *)&slot[6] = (u32)p;
    p = func_80176D94(p, (s16)(guess_g_HudHpPanelX - 0x71), guess_g_HudHpPanelY + 0x51);
    p = func_801770E0(p, (s16)(guess_g_HudHpPanelX - 0x71), guess_g_HudHpPanelY + 0x65);
    t = guess_IntToBcd(D_8011F804, 0);
    p = func_80177EA4(p, t,
                      (s16)(guess_g_HudGoldPanelX + 0x39), guess_g_HudGoldPanelY + 0x51);
    sv = guess_IntToBcd((D_8011F824 < 1000) ? D_8011F824 : 0x3E7, 4);
    p = func_80177B5C(p, sv, D_8011F832,
                      (s16)(arr->unk14 + 0x39),
                      (s16)(arr->unk16 + 0x65));
    q = (s16)D_8011F80A / 15;
    a2v = (q & 3) * 15;
    t = guess_IntToBcd(q >> 2, 8) + guess_IntToBcd(a2v, 0);
    p = func_80177940(
            p, (s16)t,
            (s16)(arr->unk14 + 0x76),
            (s16)(arr->unk16 + 0x65));
    idx = D_8011F83A & 0x7F;
    D_8011F83A = idx;
    name = &engData_80182328[idx];
    guess_SjisToGlyphCodes(*name, (s16 *)local);
    p = func_80178298(p, local,
                      arr->unk14 + 0x39,
                      arr->unk16 + 0x5B);
    func_8005A600((s32)p, 0, 0, 0x15, 0);
    *p = (((u32)p - 0x14) & 0xFFFFFF) | 0x2000000;
    slot[8] = (u32)p;
    p += 5;
    guess_g_PacketBufferUsed[param_1].vx += ((s32)p - (s32)slot[6]) >> 2;
}
