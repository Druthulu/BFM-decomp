/* fades the four colors of the circle by 10 a frame; at black the object goes. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    CVECTOR *p = &engData_801EB488.c0;

    engData_801EB489 = engData_801EB48A = p->r = func_80012F74(p->r, 0, 10, 1);
    /* without the do { } while (0) the compiler moves these two copies in front of the stores above */
    do { engData_801EB48C = *p; } while (0);
    do { engData_801EB490 = *p; } while (0);
    engData_801EB494 = *p;
    if (p->r == 0) {
        guess_FreeSmallObject(a0);
    }
}
