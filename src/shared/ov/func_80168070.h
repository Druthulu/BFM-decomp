/* guess_SetSegmentMatrixFacingCamera — shared body (overlay slot 0x80128158, h_exact 0d18ee0d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* guess_SetSegmentMatrixFacingCamera: builds matrix a3 for the segment a1-a2 of object a0: at the midpoint (moved toward the camera), along the segment, rolled to face the camera
 * Confidence medium, xref chain: mid via guess_ObjRotTransSV, func_800D20C0 toward camera, t = mid; dir = a2-a1 by ApplyMatrixSV, func_800D23D0 angles, RotMatrixYXZ; roll -ratan2
 * Names ledger: config/names.tsv guess_SetSegmentMatrixFacingCamera */
void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, SVECTOR *param_2, SVECTOR *param_3, MATRIX *param_4) {
    s16 mid[3];
    s16 dir[3];
    s32 pos[3];
    mid[0] = (param_2->vx + param_3->vx) >> 1;
    mid[1] = (param_2->vy + param_3->vy) >> 1;
    mid[2] = (param_2->vz + param_3->vz) >> 1;
    guess_ObjRotTransSV(param_1, mid, mid);
    func_800D20C0(mid, dir, 8);
    func_80017E68(mid, param_4);
    dir[0] = (u16)param_3->vx - (u16)param_2->vx;
    dir[1] = (u16)param_3->vy - (u16)param_2->vy;
    dir[2] = (u16)param_3->vz - (u16)param_2->vz;
    ApplyMatrixSV(&param_1->unk20.m->unk34.coord, dir, dir);
    func_800D23D0(dir);
    RotMatrixYXZ(dir, param_4);
    pos[0] = guess_g_MainCameraAppliedViewPointX - mid[0];
    pos[1] = guess_g_MainCameraAppliedViewPointY - mid[1];
    pos[2] = guess_g_MainCameraAppliedViewPointZ - mid[2];
    ApplyTransposeMatrixLV(param_4, pos, pos);
    dir[2] = -ratan2(pos[0], pos[1]);
    RotMatrixYXZ(dir, param_4);
}
