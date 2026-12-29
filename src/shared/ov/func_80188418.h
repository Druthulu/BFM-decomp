/* func_80188418 — shared body (overlay slot 0x80128158, h_exact cd77976e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80188418(Unkstruct_801202A0 *a0)
{
    short cnt;
    Unkstruct_801202A0 *v1;
    a0->unk2 = 0x11;
    cnt = (u16)a0->unk70 + 1;
    a0->unk70 = cnt;
    if (cnt < 0x17) {
        v1 = guess_SpawnActor(0x1EA, cnt, a0);
        if (v1 != 0) {
            v1->unkFE.h = a0->unk36;
            a0->unk6C = v1;
            v1->unk100.kSC03_118_80188DE4.unk108 = ((u16)a0->unk70 - 0x11) << 9;
        }
    }
    cnt = (u16)a0->unk70 - 1;
    a0->unk70 = cnt;
    func_80187674(a0);
}
