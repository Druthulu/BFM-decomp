/* func_80177940 — shared body (overlay slot 0x80128158, h_exact 1bed0717). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: addu $v0, $s3, $zero at ov_MAIN_012:0x80177A98; asm body, no C return */
Sp_80175DA8 *func_80177940(Sp_80175DA8 *p, u32 a_, u32 b_, u32 c_)
{
  int new_var;
register u32 a __asm__("$18");  // !FAKE: pin $18 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
register u32 b __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
register u32 c __asm__("$17");  // !FAKE: pin $17 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
register u32 v __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
  Sp_80175DA8 *q;
  Sp_80175DA8 *r;
  u32 flag;
register u32 n __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
  u32 nn;
  u32 t;
  u32 cl;
  u32 cs;
  u32 col;
  s16 i;
  new_var = a_;
  b = b_;
  c = c_;
  a = new_var;
  v = guess_GetStoryProgress();
  v = v - 10;
  v = v < 0x4b0;
  v = -v;
  v = v & 0xb4;
  c++;
  c--;
  cs = c << 16;
  p->tag = ((u32)(p - 1) & 0xffffff) | 0x3000000;
  p->xy.w = cs | ((b + 0xf) & 0xffff);
  p->code.w = 0x74808080;
  p->uv.w = (((v << 6) | 0x4016) << 16) | 0x3850;
  p++;
  q = p;
__asm__("" : "=r"(v) : "0"(v));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B headers1) wall:callee-saved-order
  cl = ((v << 6) | 0x4016) << 16;
  flag = 0x1000000;
  for (i = 0; i < 4; i++)
  {
    nn = (a << 16) >> 28;
    n = nn;
    if (((nn != 0) || (i == 3)) || (i == 1))
    {
      flag = 0;
    }
    q->tag = ((u32)(q - 1) & 0xffffff) | 0x3000000;
    q->xy.w = (cs | (b & 0xffff)) | flag;
    col = 0x74808080;
    new_var = n * 8;
    q->code.w = col;
    t = (new_var + 8) | 0x4000;
    q->uv.w = cl | t;
    q++;
    b += 8;
    a <<= 4;
    col = 0;
  }
  p = q;
  r = p;
__asm__("" : "=r"(r) : "0"(r));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B headers1) wall:callee-saved-order
  r[-2].xy.p.x += 6;
  r[-1].xy.p.x += 6;
}
