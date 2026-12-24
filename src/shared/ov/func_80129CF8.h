/* guess_UpdateCamera — shared body (overlay slot 0x80128158, h_exact 3602e5f8). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8012A328(void);
extern void GsSetProjection(s32);
extern s32 func_80012F74(s32, s32, s32, s32);  /* canonical s32 (engine_core); (s16)-cast the return for the sll/sra */
extern void GsSetRefView2L(void *);
extern s8 D_801150D6;            /* canonical (engine_core macro): s8 — access via *(u8*)& for lbu */
extern u8 aD801150D6_u __asm__("D_801150D6");
extern u8 D_80127504;
extern s32 D_80126E60[];
extern s32 D_80126F04[];
extern Unkstruct_80126948 guess_g_MainCamera[];          /* canonical (sibling): u8[] — cast (s32*) at use */ // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 D_80126FA8[];
extern BigCopy D_80126DB8;/* canonical (engine_core macro): struct BigCopy — (s32*)& at use */
extern Unkstruct_8012956C guess_g_RenderWork[];          /* canonical (sibling): u8[] — cast (s32*) at use */ // Names ledger: config/names.tsv guess_g_RenderWork
extern MATRIX GsWSMATRIX[];
extern Unkstruct_80126948 *guess_g_ActiveCamera;           /* canonical (10 siblings): scalar s32 — store (s32)ptr */ // Names ledger: config/names.tsv guess_g_ActiveCamera
/* guess_UpdateCamera: per-frame camera update: picks the camera for the current mode, runs its handler, eases the view, applies it with GsSetRefView2L and GsSetProjection, and records it as the active camera
 * Confidence high, xref chain: picks a camera by D_801150D6, runs its handler, eases the view, calls GsSetProjection and GsSetRefView2L, copies GsWSMATRIX, stores it in guess_g_ActiveCamera
 * Names ledger: config/names.tsv guess_UpdateCamera */
void guess_UpdateCamera(void)
{
    MATRIX view; /* unused: reserves the extra 0x20 frame bytes the target has */
    s32 *cam;
    s32 *p1;
    MATRIX *p2;
    s32 a;
    s32 b;
    s32 iVar2;
    func_8012A328();
    p2 = (s32 *)((u8 *)guess_g_RenderWork);
    p1 = (s32 *)&D_80126DB8;
    if (aD801150D6_u == 1) {
        cam = D_80126E60;
    } else if (aD801150D6_u == 2) {
        cam = D_80126F04;
    } else {
        cam = (s32 *)((u8 *)guess_g_MainCamera);
        if (aD801150D6_u == 3) {
            cam = D_80126FA8;
        }
    }
    if (cam[0] != 0) {
        (*(void (*)(s32 *))cam[0])(cam);
    }
    GsSetProjection(cam[2]);
    if (D_80127504 != 0) {
        p1[0xf] = (s16)func_80012F74((s16)p1[0xf], (s16)cam[0xf], 2, 1);
        p1[0x10] = (s16)func_80012F74((s16)p1[0x10], (s16)cam[0x10], 2, 1);
        p1[0x11] = (s16)func_80012F74((s16)p1[0x11], (s16)cam[0x11], 2, 1);
        p1[0x12] = (s16)func_80012F74((s16)p1[0x12], (s16)cam[0x12], 2, 1);
        p1[0x13] = (s16)func_80012F74((s16)p1[0x13], (s16)cam[0x13], 2, 1);
        p1[0x14] = (s16)func_80012F74((s16)p1[0x14], (s16)cam[0x14], 2, 1);
        p1[0x15] = (s16)func_80012F74((s16)p1[0x15], (s16)cam[0x15], 2, 1);
        D_80127504 = D_80127504 - 1;
    } else {
        p1[0xf] = cam[0xf];
        p1[0x10] = cam[0x10];
        p1[0x11] = cam[0x11];
        p1[0x12] = cam[0x12];
        p1[0x13] = cam[0x13];
        p1[0x14] = cam[0x14];
        p1[0x15] = cam[0x15];
    }
    a = p1[0xf];
    b = cam[0x1f];
    cam[0x17] = a + b;
    a = p1[0x10];
    b = cam[0x20];
    cam[0x18] = a + b;
    a = p1[0x11];
    b = cam[0x21];
    cam[0x19] = a + b;
    a = p1[0x12];
    b = cam[0x22];
    cam[0x1a] = a + b;
    a = p1[0x13];
    b = cam[0x23];
    cam[0x1b] = a + b;
    a = p1[0x14];
    b = cam[0x24];
    cam[0x1c] = a + b;
    iVar2 = p1[0x15] + cam[0x25];
    cam[0x1e] = cam[0x16];
    cam[0x1d] = iVar2;
    GsSetRefView2L(&cam[0x17]);
    *(MATRIX *)((u8 *)p2 + 0x18) = *(MATRIX *)((s32 *)GsWSMATRIX);
    guess_g_ActiveCamera = (s32)cam;
}
