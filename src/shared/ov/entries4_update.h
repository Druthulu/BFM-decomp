/* fades and moves the four entries; from D_80078EB1 = 9 on it ends when all are over. SHARED_SLOT starts the next one, SHARED_SLOT_B draws. The including site defines SHARED_FN, SHARED_SLOT and SHARED_SLOT_B. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    Unkstruct_8012956C *work = guess_g_RenderWork;
    Unkstruct_80078E78 *rec = &guess_g_PlayerRecord;
    Ent_8017D6EC *p;
    s32 i;
    s32 j;
    s32 n;
    s32 h;
    s32 c;
    s32 e;

    if (D_80078EB1 >= 9) {
        n = 0;
        for (j = 0; j < 4; j++) {
            p = &engData_801EE888[j];
            if (p->unk1C == 0) {
                n++;
            }
        }
        if (n == 0) {
            func_8012AD44(a0, 0);
            return;
        }
    }
    i = 0;
    do {
        p = &engData_801EE888[i];
        if (p->unk1C == 0) {
            if (p->unkC > 0x400) {
                if (p->unk18 != 0) {
                    p->unk18--;
                } else {
                    p->unkC += 11;
                }
            } else {
                p->unkC += 11;
            }
            if (p->unkC > 0x800) {
                p->unkC = 0;
            }
            c = (rsin(p->unkC) / 64) & 0xFF;
            c = c | ((c << 16) | (c << 8));
            p->unk4 = c;
            c = (rsin(p->unkC) / 256) & 0xFF;
            c = c | ((c << 16) | (c << 8));
            p->unk8 = c;
            if ((work->unkA3AA & 1) == 0) {
                e = p->unkE.u + 1;
                p->unkE.u = e;
                if ((s16)e >= 0x40) {
                    p->unkE.u = 0;
                }
            }
            h = p->unkC;
            if (h == 0) {
                p->unk1C = 1;
            } else if (h > 0x555) {
                if (p->unk20 == 0) {
                    p->unk20 = 1;
                    if (rec->unk38.v0.hour < 9) {
                        SHARED_SLOT(p);
                    }
                }
            }
            SHARED_SLOT_B(p);
        }
        i++;
    } while (i < 4);
}
