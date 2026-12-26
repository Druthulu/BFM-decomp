// T39 P2 func_8012B0B4, from src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c at 95dbf19c8f, method C run 2
Rot1CDC func_8012B0B4(s32 angle, s32 length) {
    Rot1CDC offset;

    angle = (angle - 0x400) & 0xFFF;
    offset.a = (rcos(angle) * length) >> 12;
    offset.b = (rsin(angle) * -length) >> 12;
    return offset;
}
