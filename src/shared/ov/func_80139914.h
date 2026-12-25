/* guess_CloseTextWindow — shared body (overlay slot 0x80128158, h_exact b62f6b5d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8013A8B0(Cursor_8013A9B4 *a0);
/* guess_CloseTextWindow: frees text window record a0: clears its state (+0x4) and text (+0x0) and releases +0x40 through func_8013A8B0 when +0x18 is set
 * Confidence medium, xref chain: +4 = 0, +0 = 0; +0x18 != 0 and +0x40 != 0 -> func_8013A8B0(+0x40); the record layout of guess_g_TextBoxes
 * Names ledger: config/names.tsv guess_CloseTextWindow */
void guess_CloseTextWindow(struct S8013A0A4 *arg0)
{
    struct Cursor_8013A9B4 *temp_a0;
    arg0->field_4 = 0;
    arg0->unk0.val = 0;
    if (arg0->unk18.u != 0) {
        temp_a0 = arg0->unk40;
        if (temp_a0 != 0) {
            func_8013A8B0((s32)temp_a0);
        }
    }
}
