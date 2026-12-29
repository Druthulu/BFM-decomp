/* turns the sprite's matrix to the camera: pitch -0x20, the yaw camera_yaw_store left. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011DB30 *a0) {
    SVECTOR rot;
    Unkstruct_800B5BD8 *spr = a0->unk20.spr;

    rot.vx = -0x20;
    rot.vz = 0;
    rot.vy = engData_801EE880;
    RotMatrixYXZ(&rot, spr->unk34.mat);
}
