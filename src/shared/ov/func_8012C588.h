/* guess_SpawnActorNoArg — shared body (overlay slot 0x80128158, h_exact 83148c15). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 aGObjectTable[] __asm__("guess_g_ObjectTable"); // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 func_8012C890(s32 a0, Unkstruct_801202A0 *a1, Unkstruct_801202A0 *a2);
/* guess_SpawnActorNoArg: spawns an actor of type a0 (argument 0) in the first free 0x10C-byte slot after parent a1, at a1's position or the origin
 * Confidence medium, xref chain: guess_SpawnActor's body with the argument halfword 0: record {pos, a0, 0, .., 0x7FFF}; first free slot of guess_g_ObjectTable; func_8012C890
 * Names ledger: config/names.tsv guess_SpawnActorNoArg */
Unkstruct_801202A0 *guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1) {
    Unkstruct_801202A0 *p;
    Unkstruct_801202A0 *end;
    s32 v0;
    s32 q;
    s16 sp[10];
    if (a1 != 0 && a1->unk0 != 0) {
        sp[0] = a1->unk4.i.hi.u;
        sp[1] = a1->unk8.i.hi.u;
        sp[2] = a1->unkC.i.hi.u;
    } else {
        sp[2] = 0;
        sp[1] = 0;
        sp[0] = 0;
    }
    sp[3] = a0;
    q = (s32)&sp[0];
    sp[5] = 0;
    sp[4] = 0;
    *(s32*)&sp[8] = 0;
    sp[7] = 0;
    sp[6] = 0x7FFF;
    end = aGObjectTable + 0x60;
    if (a1 == 0) {
        p = aGObjectTable;
    } else {
        p = (Unkstruct_801202A0 *)a1 + 1;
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
        v0 = func_8012C890(q, (s32)p, a1);
    }
    return v0;
}
