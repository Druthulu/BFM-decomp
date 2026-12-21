/* func_8012A7D4 — shared body (overlay slot 0x80128158, h_exact c6a8b031). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
void func_8012A7D4(SVECTOR *arg0, SVECTOR *arg1) {
    Unkstruct_80126948 *p;
    p = guess_g_ActiveCamera;
    arg0->vx = p->unk3C.w.unk3C;
    arg0->vy = p->unk3C.w.unk40;
    arg0->vz = p->unk3C.w.unk44;
    arg1->vx = p->unk3C.w.unk48;
    arg1->vy = p->unk3C.w.unk4C;
    arg1->vz = p->unk3C.w.unk50;
}
