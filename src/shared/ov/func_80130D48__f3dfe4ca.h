/* func_80130D48 — shared body (overlay slot 0x80128158, h_exact f3dfe4ca). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80130D48(Unkstruct_801202A0 *arg0)
{
    s16 *tbl;
    Unkstruct_80078E78 *p = &guess_g_PlayerRecord;
    s32 val;
    s32 i;
    s32 j;
    s32 r;
    Unkstruct_801202A0 *ret;

    val = guess_LookupIdValue(arg0->unkBC, 0x15);
    if (val == 0) {
        return;
    }

    if ((u8)arg0->unk5C.h.unk5E == 0xB) {
        ret = (Unkstruct_801202A0 *)guess_SpawnActor(0x33, 0, arg0);
    } else {
        switch (val & 0xFFFF0000) {
        case 0x10000: {
            u32 x = g_PlayerHp;
            u32 y = g_PlayerHpMax;
            u32 b;
            u32 a;

            val = 0;
            if (x == y) {
                val = 0xC;
            } else if ((y >> 1) >= x) {
                val = 3;
            }

            b = p->bp_current.u;
            a = p->bp_max.u;
            if (b == a) {
                val += 0x18;
            } else if ((a >> 1) >= b) {
                val += 6;
            }
            tbl = engData_8017F018 + val;

            r = rand() % 100;
            for (i = 0; i < 3; i++, tbl++) {
                if (r < *tbl) {
                    break;
                }
            }

            val = 0;
            switch (i) {
            case 0:
                tbl = engData_8017F078;
                val = 0x31;
                break;
            case 1: {
                s32 mx = p->hp_max.u;
                s32 cur = p->hp_current.u;
                if (((mx * 7) / 10) >= cur) {
                    val = 4;
                    if ((mx / 2) >= cur) {
                        val = 8;
                        if ((mx / 5) >= cur) {
                            val = 0xC;
                        }
                    }
                }
                tbl = engData_8017F080 + val;
                val = 0x32;
                break;
            }
            case 2: {
                s32 mx = p->bp_max.u;
                s32 cur = p->bp_current.u;
                if (((mx * 7) / 10) >= cur) {
                    val = 4;
                    if ((mx / 2) >= cur) {
                        val = 8;
                        if ((mx / 5) >= cur) {
                            val = 0xC;
                        }
                    }
                }
                tbl = engData_8017F0A0 + val;
                val = 0x33;
                break;
            }
            }

            r = rand() % 100;
            for (j = 0; j < 4; j++, tbl++) {
                if (r < *tbl) {
                    break;
                }
            }
            ret = (Unkstruct_801202A0 *)guess_SpawnActor(val, j, arg0);
            break;
        }
        case 0x20000:
            ret = (Unkstruct_801202A0 *)guess_SpawnActor(0x33, 0, arg0);
            break;
        case 0x30000:
            ret = (Unkstruct_801202A0 *)guess_SpawnActor(0x31, 0, arg0);
            break;
        case 0x40000:
            ret = (Unkstruct_801202A0 *)guess_SpawnActor(0x32, 0, arg0);
            break;
        case 0x50000:
            ret = (Unkstruct_801202A0 *)guess_SpawnActor(0x33, 0, arg0);
            break;
        case 0x60000: {
            s32 rr = rand() & 0xFF;
            s32 id;
            tbl = engData_8017EFE8;
            while (rr >= *tbl) {
                tbl += 3;
            }
            id = tbl[1];
            if (p->bp_current.u < 4U) {
                id = 0x33;
            }
            ret = (Unkstruct_801202A0 *)guess_SpawnActor(id, tbl[2], arg0);
            break;
        }
        case 0x70000:
            ret = (Unkstruct_801202A0 *)guess_SpawnActor(0x27B, 0, arg0);
            break;
        default:
            return;
        }
    }

    if (ret != 0) {
        ret->unk8.i.hi.u -= 0x20;
    }
}
