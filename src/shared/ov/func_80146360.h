/* func_80146360: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80146360(void)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    engData_801806F8[D_80126BA4](&guess_g_PlayerActor);
}
