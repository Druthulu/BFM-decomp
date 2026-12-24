/* func_8016A890 — shared body (overlay slot 0x80128158, h_exact b24f1263). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_8016A890(Unkstruct_8011D030 *arg0)
{
    Unkstruct_8011D030 *p = arg0->unk34.a;
    if (arg0->unk1C.s < 4 && p->unk0 == 0x14) {
        ((void (*)(void))func_8016A8FC)();
        arg0->unk1C.s = arg0->unk1C.s + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(arg0);
    }
}
