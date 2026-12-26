// FILE b/part2/src/800.c
typedef struct {
    char key[8];
    u32 text;
    u32 data;
    u32 pc0;
    u32 gp0;
    u32 t_addr;
    u32 t_size;
    u32 rest[26];
} ExeHeader; /* PS-X EXE file header */

typedef struct {
    s32 start;
    s32 size;
} ListRec; /* LIST.CD record */

void func_800193B8(s32 sector) {
    CdlLOC loc;
    ExeHeader hdr;
    s32 next;
    int base;
    int n;
    int fileIdx;
    int bufIdx;
    int j;
    int outer;
    int off;

    LoaderResetReadState();
    sector++;
    debugBinPresent = 0;
    D_80063074 = 0;
    D_800747D8 = 0;
    CdIntToPos(sector, &loc);
    while (CdReadRequest((int *)&loc, (void *)LIST_BUF, 0x800, 0) == 0) {
        VSync(0);
    }
    __builtin_memcpy(&hdr, (void *)LIST_BUF, sizeof(hdr));
    next = sector + 1;
    sector = next + ((hdr.t_size + 0x7FF) >> 11);
    CdIntToPos(sector, &loc);
    while (CdReadRequest((int *)&loc, (void *)LIST_BUF, 0x800, 0) == 0) {
        VSync(0);
    }
    sector++;
    CdIntToPos(sector + *(s32 *)LIST_BUF, (CdlLOC *)&D_80062C38);
    CdIntToPos(sector + *(s32 *)(LIST_BUF + 8), (CdlLOC *)(&D_80062C38 + 0x30));
    for (outer = 2; outer < 9; outer++) {
        CdIntToPos(sector + *(s32 *)(LIST_BUF + 0x10), (CdlLOC *)(&D_80062C38 + outer * 0x30));
    }
    CdIntToPos(sector + *(s32 *)(LIST_BUF + 0x18), (CdlLOC *)&D_80062DE8);
    CdIntToPos(sector + *(s32 *)(LIST_BUF + 0x20), (CdlLOC *)(&D_80062DE8 + 0x210));
    while (CdReadRequest((int *)&D_80062C38, (void *)LIST_BUF, 0xE40, 0) == 0) {
        VSync(0);
    }
    fileIdx = 0;
    bufIdx = 0;
    for (outer = 0; outer < 8; outer++) {
        base = CdPosToInt((CdlLOC *)(&D_80062C68 + outer * 0x30));
        n = ((ListRec *)LIST_BUF)[bufIdx].start;
        bufIdx++;
        for (j = 0; j < n; j++) {
            if (((ListRec *)LIST_BUF)[bufIdx].start != 0) {
                CdIntToPos(((ListRec *)LIST_BUF)[bufIdx].start + base, (CdlLOC *)&((ListRec *)cdFileLocTable)[fileIdx]);
                off = fileIdx * 8;
                *(s32 *)(&D_800AE834 + off) = ((ListRec *)LIST_BUF)[bufIdx].size;
            }
            bufIdx++;
            fileIdx++;
        }
    }
}