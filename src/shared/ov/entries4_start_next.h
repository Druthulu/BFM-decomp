/* starts the first of the four entries that is over (SHARED_SLOT). The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Ent_8017D6EC *p) {
    s32 i;

    for (i = 0, p = engData_801EE888; i < 4; i++, p++) {
        if (p->unk1C != 0) {
            SHARED_SLOT(p);
            break;
        }
    }
}
