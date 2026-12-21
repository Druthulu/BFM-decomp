/* func_8012A418 — shared body (overlay slot 0x80128158, h_exact 2de4ec2a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern BigCopy D_80114EE8;
void func_8012A418(void) {
    D_80114EE8 = *guess_g_ActiveCamera; /* T22.c33: GCC's 0xA4 block move (was the 10 x Blk16_956C + 4 tail loop) */
}
