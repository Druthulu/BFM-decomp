/* func_8012ACE0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_8012ACE0(Unkstruct_801202A0 *o) {
    int i;
    for (i = 0; ; i++) {
        switch (o->unk90[i].unk4) {
            case -2:
            case -1:
            case 0:
                return i;
            case -50: case -45: case -40: case -35: case -30:   /* scatter -> force jump table (min=-50 sets low bound) */
            default:
                break;
        }
    }
}
