/* 3.45 T45 method E, no match: 740 of 740 lines, 114 diff lines, no levers. Causes left: method-e.tsv. */
void func_8003388C(Ent30D80 *arg, s32 arg1)
{
    Cmd388C local;
    VagAtr atr;
    s32 unused[4];
    Ent30D80 *e = arg;
    Ent30D80 *chan;
    Slot_800_shared *voice;
    Cmd388C *cmd;
    Ramp388C *ramp;
    B12 *tone;
    u32 *pc;
    s32 op, ch, bank, addr;
    u32 i, updated, note, frac, vol, base, bend, pitch;
    u8 level;
    u8 pan;
    u8 changed, prog, sum;

    if (e->unk34.u != 0 && e->unk34.u != D_800A4EF0) {
        func_80034650(e, 0);
        return;
    }
    if (e->unk08 != 0) e->unk08--;

    ramp = e->unk1C.r;
    changed = 0;
    for (i = 0; i < 3; i++, ramp++) {
        if (ramp->act) {
            changed = 1;
            if (ramp->cur == ramp->tgt) {
                ramp->act = 0;
            } else if (ramp->cur < ramp->tgt) {
                ramp->cur += ramp->step;
                if (ramp->cur > 0x3FFF) ramp->cur = 0x3FFF;
                if (ramp->cur > ramp->tgt) ramp->cur = ramp->tgt;
            } else {
                if (ramp->cur >= ramp->step)
                    ramp->cur -= ramp->step;
                else
                    ramp->cur = 0;
                if (ramp->cur < ramp->tgt) ramp->cur = ramp->tgt;
            }
        }
    }

    updated = 0;
    if (e->unkC.v0.unk14.h.b2 != 0) {
        if (e->unk18.h.lo > e->unk18.h.hi) {
            e->unk18.h.lo -= e->unk18.h.hi;
            func_800336A8(e);
            updated = 1;
        } else {
            func_80034650(e, 1);
            return;
        }
    } else if (changed) {
        func_800336A8(e);
        updated = 1;
    }
    if (e->unk38.v0.unk39 != e->unk38.v0.unk38) {
        if (!updated) func_800336A8(e);
        e->unk38.v0.unk39 = e->unk38.v0.unk38;
    }

    if (e->unk36 != 0) {
        for (i = 0; i < 8; i++) {
            if (e->unk38.v1.flg[i]) return;
        }
        e->unk00.u = 0;
        return;
    }

    if (--e->unkC.v0.unk14.u.lo != 0) return;

    if (e->unk48.b != 0) {
        pc = e->unkC.v0.unkC.p;
        for (;;) {
            op = *pc;
            switch ((u32)op >> 24) {
            case 0x80:
                pc++;
                local.unk06 = op;
                local.unk08 = op >> 16;
                op = *pc++;
                local.unk02 = op;
                local.unk00 = op >> 16;
                op = *pc++;
                e->unk4F = local.unk0C = op;
                op >>= 8;
                e->unk4E = local.unk0B = op;
                op >>= 8;
                e->unk4D = local.unk0A = op;
                e->unk4C = local.unk09 = op >> 8;
                e->unk4A.u = local.unk04 = *pc++;
                op = *pc++;
                local.unk10 = op;
                local.unk0D = 0;
                goto play;
            case 0x81:
                pc++;
                local.unk06 = op;
                local.unk08 = op >> 16;
                op = *pc++;
                local.unk02 = op;
                local.unk00 = op >> 16;
                local.unk0C = e->unk4F;
                local.unk0B = e->unk4E;
                local.unk0A = e->unk4D;
                local.unk09 = e->unk4C;
                local.unk04 = e->unk4A.u;
                local.unk10 = 0;
                local.unk0D = 0;
                goto play;
            case 0x82:
                pc++;
                e->unkC.v0.unk14.h.b3 = op;
                e->unk44.p = pc;
                break;
            case 0x83:
                if (e->unkC.v0.unk14.h.b3 != 0 && --e->unkC.v0.unk14.h.b3 == 0) {
                    pc++;
                    break;
                }
                if (op & 0xFFFFFF) {
                    e->unkC.v0.unk14.u.lo = op;
                    e->unkC.v0.unkC.p = e->unk44.p;
                    return;
                }
                pc = e->unk44.p;
                break;
            case 0x85:
                if (e->unkC.v0.unk14.h.b3 != 0 && --e->unkC.v0.unk14.h.b3 == 0) {
                    pc++;
                    e->unk50.u = 0;
                    e->unk52.s = 0;
                    break;
                }
                e->unk52.s += (s8)op << 4;
                e->unk50.u += (s8)(op >> 8);
                if (op & 0xFF0000) {
                    e->unkC.v0.unkC.p = e->unk44.p;
                    e->unkC.v0.unk14.u.lo = (op & 0xFF0000) >> 16;
                    return;
                }
                pc = e->unk44.p;
                break;
            case 0x84:
                pc++;
                e->unk1C.r[0].act = 1;
                e->unk1C.r[0].step = op >> 8;
                e->unk1C.r[0].tgt = (op & 0x7F) * 0x3FFF >> 7;
                break;
            case 0x86:
                e->unk1C.r[0].act = 0;
                e->unk1C.r[0].cur = e->unk1C.r[0].tgt = (op & 0x7F) * 0x3FFF >> 7;
                pc++;
                break;
            case 0x87:
                for (i = 0; i < 8; i++) {
                    if (e->unk38.v1.flg[i]) {
                        e->unk36 = 1;
                        return;
                    }
                }
                e->unk00.u = 0;
                return;
            }
        }
    play:
        e->unkC.v0.unkC.p = pc;
        cmd = &local;
    } else {
        cmd = (Cmd388C *)e->unkC.v0.unkC.p;
    }

    if (cmd->unk06 != 0) {
        ch = func_80030CA4(cmd->unk04);
        if (ch != 0) {
            ch--;
            prog = cmd->unk0A;
            if (!(prog & 0x80))
                bank = D_800C5328[prog * 2];
            else
                bank = 4;
            if (bank >= 0) {
                chan = (Ent30D80 *)D_800A4988 + ch;
                voice = (Slot_800_shared *)(D_800A4988 + 672) + ch;
                if (!(prog & 0x80)) {
                    tone = &D_8006A970[bank][cmd->unk0B];
                    voice->unk1C = tone->unk00;
                    voice->unk18.u = tone->unk04;
                    voice->unk3A = tone->unk06;
                    voice->unk3C = tone->unk08;
                } else {
                    if (func_8003F144(D_800A46A2, prog & 0x7F, cmd->unk0B, &atr) != 0) goto next;
                    addr = func_8003F380(D_800A46A2, atr.vag);
                    if (addr < 0) goto next;
                    voice->unk18.u = atr.center << 8;
                    voice->unk1C = addr;
                    voice->unk3A = atr.adsr1;
                    voice->unk3C = atr.adsr2;
                }
                voice->unk44 = 1;
                voice->unk40 = chan->unkA.v0.unk0A.u;
                voice->unk45 = 0;
                chan->unk4C = 0;
                chan->unk4A.u = 0x7FFF;
                chan->unk4D = 0;
                chan->unk00.val = 0;
                chan->unk4.val = 0;
                chan->unk08 = cmd->unk04;
                chan->unkC.v0.unkC.h.lo = cmd->unk0B;
                chan->unkC.v0.unkC.h.hi = prog;
                chan->unk36 = 0;
                chan->unkC.v0.unk10.h.lo = bank;
                chan->unkC.v0.unk14.val = cmd->unk10;
                level = cmd->unk09;
                chan->unk34.b.b1 = level;
                pan = level;
                chan->unk52.b.b0 = pan;
                if (e->unk38.v0.unk38 != 0 && pan != 0) {
                    sum = pan + e->unk38.v0.unk38;
                    if (sum < 66) {
                        pan = 1;
                    } else {
                        pan = sum - 64;
                        if (pan > 127) pan = 127;
                    }
                }
                chan->unk1C.f.unk24.val = cmd->unk06 + e->unk52.s;
                chan->unk38.v0.unk40.v3.unk40 = func_800342E8;
                chan->unk44.val = arg1;
                chan->unk4E = 133;
                chan->unk52.b.b1 = 0;
                chan->unkC.v0.unk10.h.hi = cmd->unk02;
                chan->unk4F = 0;
                chan->unk48.s = 0;
                arg->unk38.v1.flg[ch] = 1;
                func_800316F8((s32)chan);

                voice->unk00 = D_80073140[chan->unkA.v0.unk0A.u];
                pitch = (voice->unk18.u & 0xFF00) + ((s8)voice->unk18.u << 1);
                pitch -= 0x3C00;
                bend = chan->unk1C.f.unk24.val;
                bend -= pitch;
                if (bend >= 0x5300) {
                    pitch = 0x3FFF;
                } else {
                    note = bend >> 8;
                    frac = bend & 0xFF;
                    pitch = (D_8006AB30[note] * (256 - frac) + D_8006AB32[note] * frac) >> 8;
                }
                voice->unk14 = pitch;

                vol = cmd->unk08;
                if (e->unk50.u < vol)
                    vol -= e->unk50.u;
                else
                    vol = 0;
                if (D_800A4F1E != 0) {
                    vol *= 112;
                    vol >>= 7;
                }
                chan->unk34.b.b0 = vol;
                vol = D_8006AA30[vol] * D_800A4EFA;
                vol >>= 7;
                if (e->unkC.v0.unk14.h.b2 != 0) {
                    vol *= e->unk18.h.lo;
                    vol >>= 15;
                }
                ramp = e->unk1C.r;
                for (i = 0; i < 3; i++, ramp++) {
                    vol *= ramp->cur;
                    vol >>= 14;
                }

                if (pan != 0) {
                    if (D_800A4F19 != 0) {
                        voice->unk8.v2.unk2 = vol * D_8007319E[pan] >> 14;
                        voice->unk8.v2.unk0 = vol * D_800731A0[127 - pan] >> 14;
                    } else {
                        voice->unk8.v2.unk0 = voice->unk8.v2.unk2 = vol * D_8007321E >> 14;
                    }
                } else {
                    voice->unk8.v2.unk2 = voice->unk8.v2.unk0 = vol;
                }
                voice->unk8.v2.unk4 = 0;
                voice->unk8.v2.unk6 = 0;
                voice->unk04 = 0x6009F;
                if (D_800A4EF6 > cmd->unk0C)
                    func_8002F064(1, voice->unk00);
                else
                    func_8002F064(0, voice->unk00);
                func_8002EFF8(1, voice->unk00);
            }
        }
    }

next:
    if (cmd->unk00 == 0) {
        for (i = 0; i < 8; i++) {
            if (e->unk38.v1.flg[i]) {
                e->unk36 = 1;
                return;
            }
        }
        e->unk00.u = 0;
        return;
    }
    e->unkC.v0.unk14.u.lo = cmd->unk00;
    if (e->unk48.b != 0) return;
    if (cmd->unk0D != 0) {
        if (e->unkC.v0.unk14.h.b3 == 0 || --e->unkC.v0.unk14.h.b3 != 0) {
            e->unkC.v0.unkC.p = (u32 *)&((Cmd388C *)arg->unkC.v0.unk10.p)[cmd->unk0D - 1];
            return;
        }
    }
    cmd++;
    e->unkC.v0.unkC.p = (u32 *)cmd;
}
