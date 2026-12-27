/* when D_80078EB1 is 7: numbers and initializes the four entries (SHARED_SLOT); every second one waits. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    s32 i;

    if (D_80078EB1 == 7) {
        for (i = 0; i < 4; i++) {
            Ent_8017D6EC *p = &engData_801EE888[i];

            p->unk16 = i;
            SHARED_SLOT(p);
            if (i & 1) {
                p->unk1C = 1;
            }
        }
        func_8012AD50(a0);
    }
}
