/* stores the yaw from the active camera to its target. The including site defines SHARED_FN. */
void SHARED_FN(void) {
    s16 dir[3];
    Unkstruct_80126948 *cam = guess_g_ActiveCamera;

    dir[0] = cam->unk68 - cam->unk5C;
    dir[1] = cam->unk6C - cam->unk60;
    dir[2] = cam->unk70 - cam->unk64;
    func_800D23D0(dir);
    engData_801EE880 = dir[1];
}
