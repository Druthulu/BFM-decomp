/* starts an entry at a random place, its x by its number. The including site defines SHARED_FN. */
void SHARED_FN(Ent_8017D6EC *p) {
    s32 r1;
    s32 r2;
    s32 x, d;

    p->unk0 = (s32)engData_80191074;
    p->unk4 = 0;
    p->unk8 = 0;
    p->unkC = 0;
    p->unkE.s = 0;
    p->unk10.s = 0;
    r1 = rand();
    r2 = rand();
    x = p->unk16 * 80;
    d = (r1 & 7) * 5 - 0xA0;
    p->unk12.s = x + d + (r2 & 0xF);
    p->unk14.s = -((rand() & 0xF) * 2);
    p->unk1C = 0;
    p->unk20 = 0;
    p->unk18 = (p->unk16 & 2) * 30;
}
