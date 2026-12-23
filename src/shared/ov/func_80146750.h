/* func_80146750 — shared body (overlay slot 0x80128158, h_exact ee236ac9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern unsigned short D_8011FD10;
extern int D_8011FA1C; extern Ent_80164930_80164930 aD8011F9D0[0x14] __asm__("D_8011F9D0");
extern unsigned short D_8011F9D6;
extern unsigned short D_8011F9DA;
extern unsigned short D_8011F9DE;
extern int D_8011FA20;
extern int D_8011FA24;
unsigned short *func_80146750(unsigned short *a0)
{
    int a6;
    register unsigned short *a7 __asm__("7");  // !FAKE: pin 7 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    int a5;
    unsigned short *v1;
    unsigned short *v0;
    a6 = 0x8;
    a7 = &D_8011FD10;
    v1 = a7;
    a5 = 0x340;
    do {
        v0 = v1;
        if (*v0 != 0) {
            a7 = (unsigned short *)((char *)a7 + 0x68);
            v1 = (unsigned short *)((char *)v1 + 0x68);
            a6 = a6 + 1;
            a5 = a5 + 0x68;
        } else {
            aD8011F9D0[a6].unk4C.val = *(int *)((char *)a0 + 0x8);
            *v1 = *a0;
            aD8011F9D0[a6].unk4.i.hi.u = *(unsigned short *)((char *)a0 + 0x2);
            aD8011F9D0[a6].unk8.i.hi.u = *(unsigned short *)((char *)a0 + 0x4);
            aD8011F9D0[a6].unkC.i.hi.u = *(unsigned short *)((char *)a0 + 0x6);
            aD8011F9D0[a6].f50.val = *(int *)((char *)a0 + 0xC);
            aD8011F9D0[a6].unk54 = *(int *)((char *)a0 + 0x10);
            return a7;
        }
    } while (a6 < 0x14);
    return (unsigned short *)0;
}
