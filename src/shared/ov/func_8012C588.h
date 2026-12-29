/* guess_SpawnActorNoArg — shared body (overlay slot 0x80128158, h_exact 83148c15). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 aGObjectTable[] __asm__("guess_g_ObjectTable"); // Names ledger: config/names.tsv guess_g_ObjectTable
/* guess_SpawnActorNoArg: spawns an actor of type a0 (argument 0) in the first free 0x10C-byte slot after parent a1, at a1's position or the origin
 * Confidence medium, xref chain: guess_SpawnActor's body with the argument halfword 0: record {pos, a0, 0, .., 0x7FFF}; first free slot of guess_g_ObjectTable; func_8012C890
 * Names ledger: config/names.tsv guess_SpawnActorNoArg */
Unkstruct_801202A0 *guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1) {
    Unkstruct_801202A0 *p;
    Unkstruct_801202A0 *end;
    Unkstruct_801202A0 *v0;
    struct S8012C658 *q;
    struct S8012C658 sp;
    if (a1 != 0 && a1->unk0 != 0) {
        sp.unk0.s = a1->unk4.i.hi.u;
        sp.unk2.s = a1->unk8.i.hi.u;
        sp.unk4.s = a1->unkC.i.hi.u;
    } else {
        sp.unk4.s = 0;
        sp.unk2.s = 0;
        sp.unk0.s = 0;
    }
    sp.unk6.s = a0;
    q = &sp;
    sp.unkA.s = 0;
    sp.unk8.s = 0;
    sp.unk10 = 0;
    sp.unkE.s = 0;
    sp.unkC.s = 0x7FFF;
    end = aGObjectTable + 0x60;
    if (a1 == 0) {
        p = aGObjectTable;
    } else {
        p = a1 + 1;
    }
    if (p != end) {
        for (;;) {
            if (p->unk0 == 0) {
                goto found;
            }
            p++;
            if (p == end) {
                break;
            }
        }
    }
    p = 0;
found:
    v0 = 0;
    if (p != 0) {
        v0 = func_8012C890(q, p, a1);
    }
    return v0;
}
