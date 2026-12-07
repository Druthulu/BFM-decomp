/* func_80139FE8 — shared body (overlay slot 0x80128158, h_exact f7f6f695). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8001B22C(void);
extern void func_8001931C(void);
extern void func_80139788(s32 arg0);
extern void func_80139A8C(struct S8013A0A4 *a0);
extern void func_80139B18(struct S8013A0A4 *a0);
void func_80139FE8(struct S8013A0A4 *a0) {
    s32 v1;
    s32 a0v;
    v1 = KR_AS(s32, func_8001B22C)(a0);
    if (v1 == 2 || v1 == 4) {
        a0->field_4 = 2;
    } else if (v1 == 0) {
        a0v = a0->field_8;
        if (a0v & 1) {
            func_8001931C();
        } else {
            a0->field_8 = (a0v & 0xFFFEFFFF) | 0x20020;
            KR_AS(void, func_80139788)();
        }
        a0->field_4 = 2;
    } else {
        func_80139A8C((s32)a0);
        if (a0->field_8 & 0x20) {
            a0->field_4 = 2;
        }
    }
    func_80139B18((s32)a0);
}
