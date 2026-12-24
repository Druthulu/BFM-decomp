/* func_80187300 — shared body (overlay slot 0x80128158, h_exact 0080a712). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012CBCC(s32 a0);
extern s32 func_8012BA10(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern u16 D_80126B96;
extern u8 D_801E2170[];
extern u8 D_801E2B50[];
extern u8 D_80190550[];
extern u8 D_80190558[];
extern u8 D_80190560[];
extern u8 D_80190568[];
void func_80187300(Unkstruct_801202A0 *a0) {
    s32 state;
    s32 pad[2];
    func_8012CBCC(a0);
    state = a0->unk34.u;
    switch (state) {
    case 0:
        a0->unk20.h->unk10.w.unk12.u += func_8012BA10(a0, 4);
        if (a0->unk72 & 0x4000) {
            a0->unk34.u = 1;
            guess_StartActorSequence(a0, D_801E2B50);
        }
        break;
    case 1:
        if (a0->unk94.s == 0xF) {
            guess_RequestSound(0xA89, 0);
            a0->unk34.u = 2;
            if (func_8012D5E4(a0, (s32)D_80190550, (s32)D_80190558, 0x18) == 1) {
                D_80126B96 = 4;
            }
            if (func_8012D5E4(a0, (s32)D_80190550, (s32)D_80190560, 0x18) == 1) {
                D_80126B96 = 4;
            }
            if (func_8012D5E4(a0, (s32)D_80190550, (s32)D_80190568, 0x18) == 1) {
                D_80126B96 = 4;
            }
        }
        break;
    case 2:
        if (a0->unk72 & 0x4000) {
            guess_StartActorSequence(a0, D_801E2170);
            a0->unk2.u = 0xA;
            a0->unkFC.u = 4;
            a0->extE.kSC03_014_80187300.unkAE = -1;
        }
        break;
    }
    guess_SpawnActor(0x3DE, 0, a0);
}
