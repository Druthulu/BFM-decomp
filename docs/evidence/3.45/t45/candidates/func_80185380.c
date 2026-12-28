/* 3.45 T45 method E, no match kept for later: right only once linked. The object differs in symbol naming only (4 stores relocate as D_80190048 + n); needs the point list declared as one array. */
void func_80185380(Unkstruct_801202A0 *obj)
{
    s32 angle;
    s32 *pos;
    u16 *path;

    switch (obj->unk34) {
    case 0:
        if (obj->unk6C->unk76 <= 0) {
            obj->unk34++;
            guess_FreeActor((Unkstruct_801202A0 *)obj->unkCC.val);
            guess_FreeActor((Unkstruct_801202A0 *)obj->unkD0.val);
            path = &D_80190048;
            path[0] = obj->unk6C->unk4.i.hi.u;
            path[1] = obj->unk6C->unk8.i.hi.u - 0x40;
            path[2] = obj->unk6C->unkC.i.hi.u;
            path += 8;
            *path = guess_g_PlayerPosX;
            path[1] = guess_g_PlayerPosY - 0x40;
            path[2] = guess_g_PlayerPosZ;
            angle = func_8012B8A4(obj);
            pos = &D_80190344;
            *pos = (obj->unk4.i.hi.s - ((rsin(angle) * 96) >> 12)) & 0xFFFF;
            *pos |= (obj->unkC.val - rcos(angle) * 0x600) & 0xFFFF0000;
            func_80178B18(obj, (Cmd_80178D40 *)((u8 *)pos - 0x4C));
        }
        break;
    case 1:
        if (func_801789AC(obj) != 0) {
            func_80178D18(obj);
            obj->unk34++;
            ((Unkstruct_801202A0 *)obj->unkD8.val)->unk34 = 1;
            func_80029514(730);
            func_8012A568(func_80183980);
        }
        break;
    }
}
