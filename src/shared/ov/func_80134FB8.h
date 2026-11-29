/* guess_Vec3sDotAdd_3 — shared body (overlay slot 0x80128158, h_exact ffd70f58). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* guess_Vec3sDotAdd_3: returns the dot product of two s16 vectors plus a2
 * Confidence high, code inference: returns a0->x * a1->x + a0->y * a1->y + a0->z * a1->z + a2 over two Vec3s; body identical at all 3 addresses
 * Names ledger: config/names.tsv guess_Vec3sDotAdd_3 */
s32 guess_Vec3sDotAdd_3(SVECTOR *a0, SVECTOR *a1, s32 a2) {
    return a0->vx * a1->vx
         + a0->vy * a1->vy
         + a0->vz * a1->vz
         + a2;
}
