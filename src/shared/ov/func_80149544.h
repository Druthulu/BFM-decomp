/* func_80149544 — shared body (overlay slot 0x80128158, h_exact 7b9ce63f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012EF70(SVECTOR *a0, Vec3s *a1);
void func_80149544(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2) {
    SVECTOR point;
    guess_RotTransSVWithMatrix(arg0->unk20.val + 0x34, arg1, &point);
    func_8012EF70(&point, arg2);
}
