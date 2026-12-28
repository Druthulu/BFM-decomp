/* func_8012B0B4 — shared body (overlay slot 0x80128158, h_exact fcda221c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* splits a speed along a heading into its x and z parts */
Rot1CDC func_8012B0B4(s32 angle, s32 speed) {
    Rot1CDC v;

    angle = (angle - 0x400) & 0xFFF;
    v.a = (rcos(angle) * speed) >> 12;
    v.b = (rsin(angle) * -speed) >> 12;
    return v;
}
