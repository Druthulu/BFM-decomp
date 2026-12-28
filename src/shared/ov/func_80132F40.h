/* func_80132F40 — shared body (overlay slot 0x80128158, h_exact c5b3a460). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern SVECTOR D_80126BE0[];
void func_80132F40(Unkstruct_801202A0 *arg0)
{
    SVECTOR pos;
    SVECTOR local;
    Unkstruct_80135EB0 *box;
    s16 y;

    pos.vx = guess_g_PlayerPosX;
    pos.vy = guess_g_PlayerPosY;
    pos.vz = guess_g_PlayerPosZ;
    local = pos;
    if (func_80135888(arg0->unk20.val, arg0->unk58, (s32)D_80126BE0, (s32)&local) != 0) {
        box = (Unkstruct_80135EB0 *)((arg0->unk58 & 0xFFFFFFF) | 0x80000000);
        if (box->unkA.s < box->unk8.s) {
            y = box->unkA.s;
        } else {
            y = box->unk8.s;
        }
        func_8012F038(&arg0->unk20.m->unk34.coord, &pos.vx, &local.vx);
        local.vy = y;
        guess_RotTransSVWithMatrix(&arg0->unk20.m->unk34.coord, &local, &pos);
        guess_g_PlayerPosX = pos.vx;
        guess_g_PlayerPosY = pos.vy;
        guess_g_PlayerPosZ = pos.vz;
    }
}
