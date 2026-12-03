/* func_8012A860 — shared body (overlay slot 0x80128158, h_exact 991046b9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern int func_8012ACE0(void *a0);
extern void func_8012AAAC(void *arg0);
void func_8012A860(Unkstruct_801202A0 *a0, int a1) {
    int v0;
    register Unkstruct_801202A0 *p asm("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    *(int *)((char *)a0 + 0x90) = a1;
    v0 = func_8012ACE0(a0);
    p = (char *)a0;
    *(unsigned short *)((u8 *)p + 0x72) = *(unsigned short *)((u8 *)p + 0x72) | 0x200;
    p->unk94.s = v0 - 1;
    p->unk9C = 0;
    p->unk9A = 0;
    KR_AS(void, func_8012AAAC)();
}
