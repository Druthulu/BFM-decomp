/* func_80142BB4 — shared body (overlay slot 0x80128158, h_exact dd5bb9d1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
void func_80142BB4(Unkstruct_801202A0 *param_1, s32 param_2, s32 param_3)
{
  Unkstruct_801202A0 *new_var;
  new_var = param_1;
  if ((new_var->unkFC.h) == 1)
  {
    if ((param_2 != ((char)0)) || ((new_var->unk100.h) == 0))
    {
      new_var->unk5C.h.unk5C = (new_var->unk5C.h.unk5C) & 0xfefe;
      new_var->unk20.h->unk4.u = new_var->unk20.h->unk4.u | 0x80000000;
      func_801439C0(new_var->unkCC.a);
      func_8012AD44(new_var, param_3);
    }
  }
  else
    if ((param_2 != 0) || ((new_var->unk100.h) == 0))
  {
 do { guess_FreeActor(new_var); } while (0);
  }
  else
  {
    func_8012C098(new_var);
  }
}
