/* guess_UpdateCamera — shared body (overlay slot 0x80128158, h_exact 3602e5f8). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s8 D_801150D6;            /* canonical (engine_core macro): s8 — access via *(u8*)& for lbu */
extern u8 aD801150D6_u __asm__("D_801150D6");
extern Unkstruct_80126948 D_80126E60[];
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
/* guess_UpdateCamera: per-frame camera update: picks the camera for the current mode, runs its handler, eases the view, applies it with GsSetRefView2L and GsSetProjection, and records it as the active camera
 * Confidence high, xref chain: picks a camera by D_801150D6, runs its handler, eases the view, calls GsSetProjection and GsSetRefView2L, copies GsWSMATRIX, stores it in guess_g_ActiveCamera
 * Names ledger: config/names.tsv guess_UpdateCamera */
void guess_UpdateCamera(void)
{
    MATRIX view; /* unused: reserves the extra 0x20 frame bytes the target has */
    Unkstruct_80126948 *cam;
    Unkstruct_80126948 *p1;
    Unkstruct_8012956C *p2;
    s32 a;
    s32 b;
    s32 iVar2;
    func_8012A328();
    p2 = guess_g_RenderWork;
    p1 = &D_80126DB8;
    if (aD801150D6_u == 1) {
        cam = D_80126E60;
    } else if (aD801150D6_u == 2) {
        cam = D_80126F04;
    } else {
        cam = guess_g_MainCamera;
        if (aD801150D6_u == 3) {
            cam = D_80126FA8;
        }
    }
    if (cam->unk0 != 0) {
        ((void (*)(Unkstruct_80126948 *))cam->unk0)(cam);
    }
    GsSetProjection(cam->unk8.v0.unk8);
    if (D_80127504 != 0) {
        p1->unk3C.w.unk3C = (s16)func_80012F74((s16)p1->unk3C.w.unk3C, (s16)cam->unk3C.w.unk3C, 2, 1);
        p1->unk3C.w.unk40 = (s16)func_80012F74((s16)p1->unk3C.w.unk40, (s16)cam->unk3C.w.unk40, 2, 1);
        p1->unk3C.w.unk44 = (s16)func_80012F74((s16)p1->unk3C.w.unk44, (s16)cam->unk3C.w.unk44, 2, 1);
        p1->unk3C.w.unk48 = (s16)func_80012F74((s16)p1->unk3C.w.unk48, (s16)cam->unk3C.w.unk48, 2, 1);
        p1->unk3C.w.unk4C = (s16)func_80012F74((s16)p1->unk3C.w.unk4C, (s16)cam->unk3C.w.unk4C, 2, 1);
        p1->unk3C.w.unk50 = (s16)func_80012F74((s16)p1->unk3C.w.unk50, (s16)cam->unk3C.w.unk50, 2, 1);
        p1->unk3C.w.unk54 = (s16)func_80012F74((s16)p1->unk3C.w.unk54, (s16)cam->unk3C.w.unk54, 2, 1);
        D_80127504 = D_80127504 - 1;
    } else {
        p1->unk3C.w.unk3C = cam->unk3C.w.unk3C;
        p1->unk3C.w.unk40 = cam->unk3C.w.unk40;
        p1->unk3C.w.unk44 = cam->unk3C.w.unk44;
        p1->unk3C.w.unk48 = cam->unk3C.w.unk48;
        p1->unk3C.w.unk4C = cam->unk3C.w.unk4C;
        p1->unk3C.w.unk50 = cam->unk3C.w.unk50;
        p1->unk3C.w.unk54 = cam->unk3C.w.unk54;
    }
    a = p1->unk3C.w.unk3C;
    b = cam->unk7C;
    cam->unk5C = a + b;
    a = p1->unk3C.w.unk40;
    b = cam->unk80;
    cam->unk60 = a + b;
    a = p1->unk3C.w.unk44;
    b = cam->unk84;
    cam->unk64 = a + b;
    a = p1->unk3C.w.unk48;
    b = cam->unk88;
    cam->unk68 = a + b;
    a = p1->unk3C.w.unk4C;
    b = cam->unk8C;
    cam->unk6C = a + b;
    a = p1->unk3C.w.unk50;
    b = cam->unk90;
    cam->unk70 = a + b;
    iVar2 = p1->unk3C.w.unk54 + cam->unk94;
    cam->unk78 = cam->unk3C.w.unk58;
    cam->unk74 = iVar2;
    GsSetRefView2L(&cam->unk5C);
    p2->unk18 = GsWSMATRIX[0];
    guess_g_ActiveCamera = cam;
}
