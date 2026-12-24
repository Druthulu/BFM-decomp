/* func_8017D588 — shared body (overlay slot 0x80128158, h_exact 3a43941d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8017D030(Unkstruct_8011D030 *);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_8017D588(void *a0)
{
    void *obj;
    s16 v;
    v = *(u16 *)((s32)a0 + 0x12) - 0x100;
    obj = *(void **)((s32)a0 + 0x34);
    *(s16 *)((s32)a0 + 0x12) = v;
    if (v > 0) {
        ((void (*)(void *))func_8017D030)(a0);
    } else {
        *(s16 *)((s32)obj + 0x64) = 0x1000;
        *(s16 *)((s32)obj + 0x62) = 0x1000;
        *(s16 *)((s32)obj + 0x60) = 0x1000;
        KR_AS(s32, guess_FreeSmallObject)();
    }
}
