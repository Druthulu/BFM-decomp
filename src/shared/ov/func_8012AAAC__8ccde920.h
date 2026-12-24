/* func_8012AAAC — shared body (overlay slot 0x80128158, h_exact 8ccde920). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012AAAC(Unkstruct_801202A0 *arg0) {
    Unkstruct_80185680_2 *ptr;
    s32 link;
    s32 next;
    s32 saved;
    s32 cnt;
    s32 back;
    s32 head;

    arg0->unk72 = (u16) (arg0->unk72 & 0xBFFF);
    ptr = (Unkstruct_80185680_2 *)((void *) ((s32)arg0->unk90 + (arg0->unk94.s * 8)));
    if (ptr->unk4 < 0) {
        switch (ptr->unk4) {
        case -2:
            link = arg0->unk9C;
            if (link == 0) {
                arg0->unk98.s = 0;
                break;
            }
            goto pop;
        case -1:
            link = arg0->unk9C;
            if (link != 0) {
pop:
                back = arg0->unk9A;
                M2C_FIELD(arg0, s32 *, 0x90) = link;
                arg0->unk9C = 0;
                arg0->unk9A = 0;
                arg0->unk94.s = back;
                func_8012AAAC(arg0);
                break;
            }
            arg0->unk94.s = 0;
            func_8012AAAC(arg0);
            arg0->unk72 = (u16) (arg0->unk72 | 0x4000);
            break;
        case -4:
            head = ptr->unk0;
            arg0->unk94.s = 0;
            arg0->unk9C = 0;
            arg0->unk9A = 0;
            M2C_FIELD(arg0, s32 *, 0x90) = head;
            arg0->unk72 = (u16) (arg0->unk72 & 0xF9FF);
            func_8012AAAC(arg0);
            break;
        case -3:
            cnt = arg0->unk94.s + 1;
            arg0->unk94.s = cnt;
            if (arg0->unk9C != 0) {
                func_8012AAAC(arg0);
                break;
            }
            saved = (s32)arg0->unk90;
            next = ptr->unk0;
            arg0->unk94.s = 0;
            arg0->unk9C = 0;
            arg0->unk9A = 0;
            M2C_FIELD(arg0, s32 *, 0x90) = next;
            arg0->unk72 = (u16) (arg0->unk72 & 0xF9FF);
            func_8012AAAC(arg0);
            arg0->unk9C = saved;
            arg0->unk9A = (s16) cnt;
            break;
        case -50:
            arg0->unk94.s = arg0->unk94.s + 1;
            func_8012AAAC(arg0);
            arg0->unk72 = (u16) (arg0->unk72 | 0x2000);
            break;
        case -5:
            arg0->unk72 = (u16) (arg0->unk72 | 0x400);
            arg0->unk94.s = arg0->unk94.s - 1;
            func_8012AAAC(arg0);
            break;
        }
    } else {
        arg0->unk20.h->unk20.s = ptr->unk0;
        arg0->unk98.s = ptr->unk4;
    }
}
