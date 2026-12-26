#include "common.h"
#include "md_MAIN_003.h"

/* func_800D12D0 -- md_MAIN_003, -O0 (frame-pointer prologue: sw $fp / addu $fp,$sp,$zero).
 * Direct sibling of func_800D0D6C (src/md_MAIN_003/md_MAIN_003_o0c.c): eight 0x18-byte
 * SPRT-with-own-tpage prims at fixed addresses, addPrim()'d onto OT word[0] of the frame's
 * ordering table (D_800AA60C + gameFrame*0x4000), linked in the order 944, 98C, 92C, 914,
 * 8FC, 8E4, 8CC, 8B4.
 *
 * BANKING NOTE: the subseg md_MAIN_003_jr_800D12D0 builds -O2. This MATCH cannot bank until
 * the function lives in an -O0 object (tools/o0_subsplit.py plus the Makefile "_o0?" glob at
 * Makefile:724, which already covers the md module dirs). Cookbook 362 trap class.
 *
 * -O0 spellings that are load-bearing (inherited from the byte-proven func_800D0D6C, cookbook
 * 261a ADDENDA (b)/(c)/(d)); one NEW one found here:
 *  - "register u8 *base = guess_g_RenderWork;" lands in $v0 (caller-saved, no calls), and the
 *    >0x7FFF member access assembles to lui $at,1 + addu $at,$v0,$at + lhu -0x5C2E($at).
 *  - "0x4000" and "20" are MULTIPLIES, not shifts: expand_mult's copy_to_mode_reg emits the
 *    "addu $a0,$v1,$zero" copy of the index before the sll.
 *  - the OT address is index * 0x4000 + (u32)D_800AA60C, base CAST TO AN INTEGER and written
 *    SECOND (a pointer-typed spelling routes through pointer_int_sum and swaps the operands).
 *  - the 24-bit "addr" bitfield reproduces libgpu setaddr()/getaddr() AND fixes the operand
 *    order of the final "or".
 *  - every sh destination is s16, not u16 (a u16 lvalue turns -0x140/-0xF0/-0xA0/-0xBE into
 *    "ori $v1,$zero,imm" instead of the target's "addiu $v1,$zero,-imm").
 *  - NEW HERE: the three colour bytes come from ONE "lbu D_800EC890" feeding THREE "sb"s, so
 *    they are a CHAINED assignment "B+8 = B+9 = B+10 = D_800EC890;" -- gcc expands innermost
 *    first, which produces the target's B+10, B+9, B+8 store order. Three separate statements
 *    would emit three loads (+16 instructions).
 */

extern u8 D_800AA60C[];

extern u8  D_800EC890;
extern s16 D_800EC894;

void func_800D12D0(void) {

    register Unkstruct_8012956C *base = ((u8 *)guess_g_RenderWork);

    D_800EC8B7 = 5;
    D_800EC8B8 = 0xE100008A;
    D_800EC8BF = 0x64;
    D_800EC8BC = D_800EC8BD = D_800EC8BE = D_800EC890;
    D_800EC8C0 = -0x140;
    D_800EC8C2 = -0xF0;
    D_800EC8C4 = 0;
    D_800EC8C5 = 0x10;
    D_800EC8C6 = 0x7800;
    D_800EC8C8 = 0x100;
    D_800EC8CA = 0xF0;

    D_800EC8CF = 5;
    D_800EC8D0 = 0xE100008C;
    D_800EC8D7 = 0x64;
    D_800EC8D4 = D_800EC8D5 = D_800EC8D6 = D_800EC890;
    D_800EC8D8 = -0x40;
    D_800EC8DA = -0xF0;
    D_800EC8DC = 0;
    D_800EC8DD = 0x10;
    D_800EC8DE = 0x7800;
    D_800EC8E0 = 0x100;
    D_800EC8E2 = 0xF0;

    D_800EC8E7 = 5;
    D_800EC8E8 = 0xE100008E;
    D_800EC8EF = 0x64;
    D_800EC8EC = D_800EC8ED = D_800EC8EE = D_800EC890;
    D_800EC8F0 = 0xC0;
    D_800EC8F2 = -0xF0;
    D_800EC8F4 = 0;
    D_800EC8F5 = 0x10;
    D_800EC8F6 = 0x7800;
    D_800EC8F8 = 0x80;
    D_800EC8FA = 0xF0;

    D_800EC8FF = 5;
    D_800EC900 = 0xE100009A;
    D_800EC907 = 0x64;
    D_800EC904 = D_800EC905 = D_800EC906 = D_800EC890;
    D_800EC908 = -0x140;
    D_800EC90A = 0;
    D_800EC90C = 0;
    D_800EC90D = 0;
    D_800EC90E = 0x7800;
    D_800EC910 = 0x100;
    D_800EC912 = 0xF0;

    D_800EC917 = 5;
    D_800EC918 = 0xE100009C;
    D_800EC91F = 0x64;
    D_800EC91C = D_800EC91D = D_800EC91E = D_800EC890;
    D_800EC920 = -0x40;
    D_800EC922 = 0;
    D_800EC924 = 0;
    D_800EC925 = 0;
    D_800EC926 = 0x7800;
    D_800EC928 = 0x100;
    D_800EC92A = 0xF0;

    D_800EC92F = 5;
    D_800EC930 = 0xE100009E;
    D_800EC937 = 0x64;
    D_800EC934 = D_800EC935 = D_800EC936 = D_800EC890;
    D_800EC938 = 0xC0;
    D_800EC93A = 0;
    D_800EC93C = 0;
    D_800EC93D = 0;
    D_800EC93E = 0x7800;
    D_800EC940 = 0x80;
    D_800EC942 = 0xF0;

    D_800EC947 = 5;
    D_800EC948 = 0xE100000F;
    D_800EC94F = 0x64;
    D_800EC94C = D_800EC94D = D_800EC94E = D_800EC890;
    D_800EC950 = -0xA0;
    D_800EC952 = 0x64;
    D_800EC954 = 0;
    D_800EC955 = 0;
    D_800EC956 = 0x7800;
    D_800EC958 = 0x78;
    D_800EC95A = 0x3C;
    D_800EC956 = 0x7A00;

    D_800EC944.b.addr =
        ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr;
    ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr =
        (u32)&D_800EC944;

    D_800EC98F = 5;
    D_800EC990 = 0xE100000F;
    D_800EC997 = 0x64;
    D_800EC994 = D_800EC995 = D_800EC996 = D_800EC890;
    D_800EC998 = -0xBE;
    D_800EC99A = D_800EC894 * 20 + 0x64;
    D_800EC99C = 0;
    D_800EC99D = 0x3C;
    D_800EC99E = 0x7800;
    D_800EC9A0 = 0x1E;
    D_800EC9A2 = 0x14;
    D_800EC99E = 0x7A00;

    D_800EC98C.b.addr =
        ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr;
    ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr =
        (u32)&D_800EC98C;

    D_800EC92C.b.addr =
        ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr;
    ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr =
        (u32)&D_800EC92C;

    D_800EC914.b.addr =
        ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr;
    ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr =
        (u32)&D_800EC914;

    D_800EC8FC.b.addr =
        ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr;
    ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr =
        (u32)&D_800EC8FC;

    D_800EC8E4.b.addr =
        ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr;
    ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr =
        (u32)&D_800EC8E4;

    D_800EC8CC.b.addr =
        ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr;
    ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr =
        (u32)&D_800EC8CC;

    D_800EC8B4.b.addr =
        ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr;
    ((PrimTag *)(base->unkA3D2 * 0x4000 + (u32)D_800AA60C))->b.addr =
        (u32)&D_800EC8B4;
}


#include "common.h"

void func_800D1D14(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_8001534C(*(s16 *) &D_800D3630[arg0], (s32) D_800D3618, 0, 0, 0, 0);
    } else {
        func_8001534C(*(s16 *) &D_800D3630[arg0], D_800D3624[arg0], 0x50, D_800D3620[arg0], 0, 0);
    }
}


