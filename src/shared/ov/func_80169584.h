/* func_80169584 — shared body (overlay slot 0x80128158, h_exact c462f0a5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_AddPolyG4(void *a0, void *a1);
void func_80169584(Unkstruct_8011D030 *param_1) {
    Src_80016C28 req; s32 pad[10];   /* spans $sp+0x10 .. (named local_<0x78-off>) */
    s32 v1;
    s32 v0;
    s32 s0;   /* param_1 + 0x38, held across both calls */
    req.unk0.v0.v[0].vx = 7;     /* 0x10 = local_68 */
    req.unk0.v0.v[3].vx = -7;    /* 0x28 = local_50 */
    req.unk0.v0.v[2].vx = 0;     /* 0x20 = local_58 */
    req.unk0.v0.v[1].vx = 0;     /* 0x18 = local_60 */
    req.unk0.v0.v[1].vy = 2;     /* 0x1A = local_5e */
    req.unk0.v0.v[3].vy = 0;     /* 0x2A = local_4e */
    req.unk0.v0.v[0].vy = 0;     /* 0x12 = local_66 */
    req.unk0.v0.v[2].vy = -2;    /* 0x22 = local_56 */
    req.unk0.v0.v[3].vz = 0;     /* 0x2C = local_4c */
    req.unk0.v0.v[2].vz = 0;     /* 0x24 = local_54 */
    req.unk0.v0.v[1].vz = 0;     /* 0x1C = local_5c */
    req.unk0.v0.v[0].vz = 0;     /* 0x14 = local_64 */
    req.unk20.v1.unk0[0].b = 0;      /* 0x32 = local_46 */
    req.unk20.v1.unk0[0].r = 0;      /* 0x30 = local_48 */
    req.unk20.v1.unk0[3].b = 0;      /* 0x3E = local_3a */
    req.unk20.v1.unk0[3].r = 0;      /* 0x3C = local_3c */
    req.unk20.v1.unk0[3].g = 0;      /* 0x3D = local_3b */
    req.unk20.v1.unk0[0].g = 0;      /* 0x31 = local_47 */
    if (CAST_ALIAS(s32, (u8 *)param_1, 0x2c) == 0) {
        v1 = -0x40 - (param_1->unk1C.s << 4);
        v0 = ((u32)(v1 & 0xff)) >> 2;
        req.unk20.v1.unk0[2].g = v1;    /* 0x39 = local_3f */
        req.unk20.v1.unk0[1].g = v1;    /* 0x35 = local_43 */
        req.unk20.v1.unk0[2].b = v0;    /* 0x3A = local_3e */
        req.unk20.v1.unk0[1].b = v0;    /* 0x36 = local_42 */
    } else {
        v1 = -0x40 - (param_1->unk1C.s << 4);
        v0 = ((u32)(v1 & 0xff)) >> 2;
        req.unk20.v1.unk0[2].g = v1;    /* 0x39 */
        req.unk20.v1.unk0[1].g = v1;    /* 0x35 */
        req.unk20.v1.unk0[2].b = v1;    /* 0x3A */
        req.unk20.v1.unk0[1].b = v1;    /* 0x36 */
    }
    do { req.unk20.v1.unk0[2].r = v0;        /* 0x38 = local_40 */ } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
    req.unk20.v1.unk0[1].r = v0;        /* 0x34 = local_44 */
    req.flags.s = 0x50000000;   /* 0x40 = local_38 */
    s0 = (u8 *)param_1 + 0x38;
    param_1->unk38.f.unk4C = (s32)CAST_ALIAS(s16, (u8 *)param_1, 0x06);
    param_1->unk38.f.unk50 = (s32)param_1->unk8.i.hi.s;
    param_1->unk38.f.unk54 = (s32)param_1->unkC.i.hi.s;
    guess_AddPolyG4(&req, (void *)s0);
    req.unk0.v0.v[0].vy = 7;     /* 0x12 = local_66 */
    req.unk0.v0.v[3].vy = -7;    /* 0x2A = local_4e */
    req.unk0.v0.v[1].vx = 2;     /* 0x18 = local_60 */
    req.unk0.v0.v[2].vy = 0;     /* 0x22 = local_56 */
    req.unk0.v0.v[1].vy = 0;     /* 0x1A = local_5e */
    req.unk0.v0.v[3].vx = 0;     /* 0x28 = local_50 */
    req.unk0.v0.v[0].vx = 0;     /* 0x10 = local_68 */
    req.unk0.v0.v[2].vx = -2;    /* 0x20 = local_58 */
    guess_AddPolyG4(&req, (void *)s0);
}
