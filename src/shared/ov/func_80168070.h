/* guess_SetSegmentMatrixFacingCamera — shared body (overlay slot 0x80128158, h_exact 0d18ee0d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void ApplyTransposeMatrixLV(void *a0, void *a1, void *a2);
extern void RotMatrixYXZ(void *a0, void *a1);
extern s32 ratan2(s32 a0, s32 a1);
extern s32 guess_g_MainCameraAppliedViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointX
extern s32 guess_g_MainCameraAppliedViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointY
extern s32 guess_g_MainCameraAppliedViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointZ
/* guess_SetSegmentMatrixFacingCamera: builds matrix a3 for the segment a1-a2 of object a0: at the midpoint (moved toward the camera), along the segment, rolled to face the camera
 * Confidence medium, xref chain: mid via guess_ObjRotTransSV, func_800D20C0 toward camera, t = mid; dir = a2-a1 by ApplyMatrixSV, func_800D23D0 angles, RotMatrixYXZ; roll -ratan2
 * Names ledger: config/names.tsv guess_SetSegmentMatrixFacingCamera */
void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4) {
    s16 mid[3];
    s16 dir[3];
    s32 pos[3];
    mid[0] = (param_2[0] + param_3[0]) >> 1;
    mid[1] = (param_2[1] + param_3[1]) >> 1;
    mid[2] = (param_2[2] + param_3[2]) >> 1;
    ((void (*)(void *, void *, void *))guess_ObjRotTransSV)(param_1, mid, mid);
    func_800D20C0(mid, dir, 8);
    func_80017E68(mid, param_4);
    dir[0] = (u16)param_3[0] - (u16)param_2[0];
    dir[1] = (u16)param_3[1] - (u16)param_2[1];
    dir[2] = (u16)param_3[2] - (u16)param_2[2];
    ApplyMatrixSV((void *)(param_1->unk20.val + 0x34), dir, dir);
    func_800D23D0(dir);
    RotMatrixYXZ(dir, param_4);
    pos[0] = guess_g_MainCameraAppliedViewPointX - mid[0];
    pos[1] = guess_g_MainCameraAppliedViewPointY - mid[1];
    pos[2] = guess_g_MainCameraAppliedViewPointZ - mid[2];
    ApplyTransposeMatrixLV(param_4, pos, pos);
    dir[2] = -ratan2(pos[0], pos[1]);
    RotMatrixYXZ(dir, param_4);
}
