/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "am.h"

void am_00633E(void)
{
    FN_ENTER(0x633EU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x6340U: goto L_006340;
        case 0x6344U: goto L_006344;
        case 0x6348U: goto L_006348;
        case 0x634CU: goto L_00634C;
        case 0x6350U: goto L_006350;
        case 0x6356U: goto L_006356;
        case 0x6358U: goto L_006358;
        default: break; } }
L_00633E: ;
    ITR(0x633EU, 12);
    { /* 00633E 00633e move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_006340: ;
    ITR(0x6340U, 16);
    { /* 006340 006340 movea.l src=EA(absw r=0 d=0 v=cc6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xCC6U);
    }
L_006344: ;
    ITR(0x6344U, 12);
    { /* 006344 006344 move.w src=EA(absw r=0 d=0 v=2e6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x2E6U);
        SETW(d0, t1);
        }
    }
L_006348: ;
    ITR(0x6348U, 14);
    { /* 006348 006348 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d0, t1);
        }
    }
L_00634C: ;
    ITR(0x634CU, 16);
    { /* 00634C 00634c addq.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=2e6) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x2E6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006350: ;
    ITR(0x6350U, 20);
    { /* 006350 006350 andi.w src=EA(imm r=0 d=0 v=1ff) dst=EA(absw r=0 d=0 v=2e6) */
        { uint32_t t1 = 0x1FFU;
        uint32_t t4 = 0x2E6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_006356: ;
    ITR(0x6356U, 12);
    { /* 006356 006356 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_006358: ;
    ITR(0x6358U, 16);
    { /* 006358 006358 rts src=None dst=None */
        RTS();
    }
}

void am_01F9EA(void)
{
    FN_ENTER(0x1F9EAU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1F9EEU: goto L_01F9EE;
        case 0x1F9F4U: goto L_01F9F4;
        case 0x1F9F8U: goto L_01F9F8;
        case 0x1F9FCU: goto L_01F9FC;
        case 0x1F9FEU: goto L_01F9FE;
        case 0x1FA02U: goto L_01FA02;
        case 0x1FA04U: goto L_01FA04;
        case 0x1FA08U: goto L_01FA08;
        case 0x1FA0AU: goto L_01FA0A;
        case 0x1FA0EU: goto L_01FA0E;
        case 0x1FA12U: goto L_01FA12;
        case 0x1FA18U: goto L_01FA18;
        case 0x1FA1EU: goto L_01FA1E;
        case 0x1FA20U: goto L_01FA20;
        case 0x1FA26U: goto L_01FA26;
        case 0x1FA2CU: goto L_01FA2C;
        case 0x1FA2EU: goto L_01FA2E;
        case 0x1FA34U: goto L_01FA34;
        case 0x1FA3AU: goto L_01FA3A;
        case 0x1FA3CU: goto L_01FA3C;
        case 0x1FA42U: goto L_01FA42;
        case 0x1FA48U: goto L_01FA48;
        case 0x1FA4AU: goto L_01FA4A;
        case 0x1FA50U: goto L_01FA50;
        case 0x1FA56U: goto L_01FA56;
        case 0x1FA58U: goto L_01FA58;
        case 0x1FA5EU: goto L_01FA5E;
        case 0x1FA64U: goto L_01FA64;
        case 0x1FA66U: goto L_01FA66;
        case 0x1FA6CU: goto L_01FA6C;
        case 0x1FA72U: goto L_01FA72;
        case 0x1FA76U: goto L_01FA76;
        case 0x1FA7CU: goto L_01FA7C;
        case 0x1FA82U: goto L_01FA82;
        case 0x1FA86U: goto L_01FA86;
        case 0x1FA8AU: goto L_01FA8A;
        default: break; } }
L_01F9EA: ;
    ITR(0x1F9EAU, 32);
    { /* 01F9EA 01f9ea movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_01F9EE: ;
    ITR(0x1F9EEU, 12);
    { /* 01F9EE 01f9ee lea.l src=EA(absl r=0 d=0 v=dff000) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xDFF000U;
    }
L_01F9F4: ;
    ITR(0x1F9F4U, 12);
    { /* 01F9F4 01f9f4 move.w src=EA(d16 r=0 d=30 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x1EU));
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01F9F8: ;
    ITR(0x1F9F8U, 10);
    { /* 01F9F8 01f9f8 btst.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x7U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01F9FC: ;
    ITR(0x1F9FCU, 8);
    { /* 01F9FC 01f9fc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FA66;
    }
L_01F9FE: ;
    ITR(0x1F9FEU, 10);
    { /* 01F9FE 01f9fe btst.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x8U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FA02: ;
    ITR(0x1FA02U, 8);
    { /* 01FA02 01fa02 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FA4A;
    }
L_01FA04: ;
    ITR(0x1FA04U, 10);
    { /* 01FA04 01fa04 btst.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x9U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FA08: ;
    ITR(0x1FA08U, 8);
    { /* 01FA08 01fa08 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FA2E;
    }
L_01FA0A: ;
    ITR(0x1FA0AU, 10);
    { /* 01FA0A 01fa0a btst.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0xAU) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FA0E: ;
    ITR(0x1FA0EU, 8);
    { /* 01FA0E 01fa0e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FA86;
    }
L_01FA12: ;
    ITR(0x1FA12U, 16);
    { /* 01FA12 01fa12 move.w src=EA(imm r=0 d=0 v=400) dst=EA(d16 r=0 d=156 v=0) */
        { uint32_t t1 = 0x400U;
        wr16((a0 + 0x9CU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FA18: ;
    ITR(0x1FA18U, 16);
    { /* 01FA18 01fa18 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=28 v=0) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = (a0 + 0x1CU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FA1E: ;
    ITR(0x1FA1EU, 10);
    { /* 01FA1E 01fa1e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1F9EEU); goto L_01F9EE; }
    }
L_01FA20: ;
    ITR(0x1FA20U, 12);
    { /* 01FA20 01fa20 lea.l src=EA(absl r=0 d=0 v=20508) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x20508U;
    }
L_01FA26: ;
    ITR(0x1FA26U, 20);
    { /* 01FA26 01fa26 jsr src=EA(absl r=0 d=0 v=1fc58) dst=None */
        CALL(am_01FC58, 0x1FA2CU);
    }
L_01FA2C: ;
    ITR(0x1FA2CU, 10);
    { /* 01FA2C 01fa2c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1F9EEU); goto L_01F9EE; }
    }
L_01FA2E: ;
    ITR(0x1FA2EU, 16);
    { /* 01FA2E 01fa2e move.w src=EA(imm r=0 d=0 v=200) dst=EA(d16 r=0 d=156 v=0) */
        { uint32_t t1 = 0x200U;
        wr16((a0 + 0x9CU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FA34: ;
    ITR(0x1FA34U, 16);
    { /* 01FA34 01fa34 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=28 v=0) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = (a0 + 0x1CU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FA3A: ;
    ITR(0x1FA3AU, 10);
    { /* 01FA3A 01fa3a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1F9EEU); goto L_01F9EE; }
    }
L_01FA3C: ;
    ITR(0x1FA3CU, 12);
    { /* 01FA3C 01fa3c lea.l src=EA(absl r=0 d=0 v=20474) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x20474U;
    }
L_01FA42: ;
    ITR(0x1FA42U, 20);
    { /* 01FA42 01fa42 jsr src=EA(absl r=0 d=0 v=1fc58) dst=None */
        CALL(am_01FC58, 0x1FA48U);
    }
L_01FA48: ;
    ITR(0x1FA48U, 10);
    { /* 01FA48 01fa48 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1F9EEU); goto L_01F9EE; }
    }
L_01FA4A: ;
    ITR(0x1FA4AU, 16);
    { /* 01FA4A 01fa4a move.w src=EA(imm r=0 d=0 v=100) dst=EA(d16 r=0 d=156 v=0) */
        { uint32_t t1 = 0x100U;
        wr16((a0 + 0x9CU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FA50: ;
    ITR(0x1FA50U, 16);
    { /* 01FA50 01fa50 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=28 v=0) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = (a0 + 0x1CU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FA56: ;
    ITR(0x1FA56U, 10);
    { /* 01FA56 01fa56 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1F9EEU); goto L_01F9EE; }
    }
L_01FA58: ;
    ITR(0x1FA58U, 12);
    { /* 01FA58 01fa58 lea.l src=EA(absl r=0 d=0 v=203e0) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x203E0U;
    }
L_01FA5E: ;
    ITR(0x1FA5EU, 20);
    { /* 01FA5E 01fa5e jsr src=EA(absl r=0 d=0 v=1fc58) dst=None */
        CALL(am_01FC58, 0x1FA64U);
    }
L_01FA64: ;
    ITR(0x1FA64U, 10);
    { /* 01FA64 01fa64 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1F9EEU); goto L_01F9EE; }
    }
L_01FA66: ;
    ITR(0x1FA66U, 16);
    { /* 01FA66 01fa66 move.w src=EA(imm r=0 d=0 v=80) dst=EA(d16 r=0 d=156 v=0) */
        { uint32_t t1 = 0x80U;
        wr16((a0 + 0x9CU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FA6C: ;
    ITR(0x1FA6CU, 16);
    { /* 01FA6C 01fa6c btst.b src=EA(imm r=0 d=0 v=7) dst=EA(d16 r=0 d=29 v=0) */
        { uint32_t t1 = (0x7U) & 7;
        uint32_t t3 = (a0 + 0x1DU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FA72: ;
    ITR(0x1FA72U, 10);
    { /* 01FA72 01fa72 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1F9EEU); goto L_01F9EE; }
    }
L_01FA76: ;
    ITR(0x1FA76U, 12);
    { /* 01FA76 01fa76 lea.l src=EA(absl r=0 d=0 v=2034c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x2034CU;
    }
L_01FA7C: ;
    ITR(0x1FA7CU, 20);
    { /* 01FA7C 01fa7c jsr src=EA(absl r=0 d=0 v=1fc58) dst=None */
        CALL(am_01FC58, 0x1FA82U);
    }
L_01FA82: ;
    ITR(0x1FA82U, 10);
    { /* 01FA82 01fa82 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1F9EEU); goto L_01F9EE; }
    }
L_01FA86: ;
    ITR(0x1FA86U, 36);
    { /* 01FA86 01fa86 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01FA8A: ;
    ITR(0x1FA8AU, 20);
    { /* 01FA8A 01fa8a rte src=None dst=None */
        RTE();
    }
}

void am_01FA8C(void)
{
    FN_ENTER(0x1FA8CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FA90U: goto L_01FA90;
        case 0x1FA92U: goto L_01FA92;
        case 0x1FA94U: goto L_01FA94;
        case 0x1FA96U: goto L_01FA96;
        case 0x1FA98U: goto L_01FA98;
        case 0x1FA9EU: goto L_01FA9E;
        case 0x1FAA0U: goto L_01FAA0;
        case 0x1FAA4U: goto L_01FAA4;
        case 0x1FAAAU: goto L_01FAAA;
        case 0x1FAACU: goto L_01FAAC;
        case 0x1FAAEU: goto L_01FAAE;
        case 0x1FAB0U: goto L_01FAB0;
        case 0x1FAB2U: goto L_01FAB2;
        case 0x1FAB6U: goto L_01FAB6;
        case 0x1FAB8U: goto L_01FAB8;
        case 0x1FABCU: goto L_01FABC;
        case 0x1FABEU: goto L_01FABE;
        case 0x1FAC4U: goto L_01FAC4;
        case 0x1FAC8U: goto L_01FAC8;
        default: break; } }
L_01FA8C: ;
    ITR(0x1FA8CU, 40);
    { /* 01FA8C 01fa8c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_01FA90: ;
    ITR(0x1FA90U, 4);
    { /* 01FA90 01fa90 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FA92: ;
    ITR(0x1FA92U, 4);
    { /* 01FA92 01fa92 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_01FA94: ;
    ITR(0x1FA94U, 4);
    { /* 01FA94 01fa94 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FA96: ;
    ITR(0x1FA96U, 4);
    { /* 01FA96 01fa96 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FA98: ;
    ITR(0x1FA98U, 12);
    { /* 01FA98 01fa98 lea.l src=EA(absl r=0 d=0 v=20bce) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x20BCEU;
    }
L_01FA9E: ;
    ITR(0x1FA9EU, 8);
    { /* 01FA9E 01fa9e adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_01FAA0: ;
    ITR(0x1FAA0U, 12);
    { /* 01FAA0 01faa0 move.b src=EA(d16 r=0 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U));
        SETB(d0, t1);
        }
    }
L_01FAA4: ;
    ITR(0x1FAA4U, 12);
    { /* 01FAA4 01faa4 lea.l src=EA(absl r=0 d=0 v=207a6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x207A6U;
    }
L_01FAAA: ;
    ITR(0x1FAAAU, 4);
    { /* 01FAAA 01faaa moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x3U;
    }
L_01FAAC: ;
    ITR(0x1FAACU, 4);
    { /* 01FAAC 01faac moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFFFU;
    }
L_01FAAE: ;
    ITR(0x1FAAEU, 4);
    { /* 01FAAE 01faae addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FAB0: ;
    ITR(0x1FAB0U, 8);
    { /* 01FAB0 01fab0 cmp.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a0; a0 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01FAB2: ;
    ITR(0x1FAB2U, 10);
    { /* 01FAB2 01fab2 dbcc.w src=None dst=EA(dn r=2 d=0 v=0) cc=7 */
        {
        if (!(COND_7)) {
        SETW(d2, d2 - 1); if ((d2 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FAAEU); goto L_01FAAE; }
        }
        }
    }
L_01FAB6: ;
    ITR(0x1FAB6U, 8);
    { /* 01FAB6 01fab6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FAC4;
    }
L_01FAB8: ;
    ITR(0x1FAB8U, 16);
    { /* 01FAB8 01fab8 clr.b src=None dst=EA(d16 r=0 d=-1 v=0) */
        wr8((a0 + 0xFFFFFFFFU), 0);
    }
L_01FABC: ;
    ITR(0x1FABCU, 4);
    { /* 01FABC 01fabc moveq.l src=EA(imm r=0 d=0 v=16) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x16U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FABE: ;
    ITR(0x1FABEU, 20);
    { /* 01FABE 01fabe jsr src=EA(absl r=0 d=0 v=1fe3e) dst=None */
        CALL(am_01FE3E, 0x1FAC4U);
    }
L_01FAC4: ;
    ITR(0x1FAC4U, 44);
    { /* 01FAC4 01fac4 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01FAC8: ;
    ITR(0x1FAC8U, 16);
    { /* 01FAC8 01fac8 rts src=None dst=None */
        RTS();
    }
}

void am_01FACC(void)
{
    FN_ENTER(0x1FACCU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FAD0U: goto L_01FAD0;
        case 0x1FAD2U: goto L_01FAD2;
        case 0x1FAD8U: goto L_01FAD8;
        case 0x1FADAU: goto L_01FADA;
        case 0x1FADCU: goto L_01FADC;
        case 0x1FADEU: goto L_01FADE;
        case 0x1FAE0U: goto L_01FAE0;
        case 0x1FAE6U: goto L_01FAE6;
        case 0x1FAE8U: goto L_01FAE8;
        case 0x1FAEAU: goto L_01FAEA;
        case 0x1FAECU: goto L_01FAEC;
        case 0x1FAEEU: goto L_01FAEE;
        case 0x1FAF0U: goto L_01FAF0;
        case 0x1FAF4U: goto L_01FAF4;
        default: break; } }
L_01FACC: ;
    ITR(0x1FACCU, 32);
    { /* 01FACC 01facc movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        }
    }
L_01FAD0: ;
    ITR(0x1FAD0U, 4);
    { /* 01FAD0 01fad0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_01FAD2: ;
    ITR(0x1FAD2U, 16);
    { /* 01FAD2 01fad2 andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_LOGIC(t3, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01FAD8: ;
    ITR(0x1FAD8U, 8);
    { /* 01FAD8 01fad8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FADC;
    }
L_01FADA: ;
    ITR(0x1FADAU, 4);
    { /* 01FADA 01fada moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_01FADC: ;
    ITR(0x1FADCU, 4);
    { /* 01FADC 01fadc sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01FADE: ;
    ITR(0x1FADEU, 4);
    { /* 01FADE 01fade addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01FAE0: ;
    ITR(0x1FAE0U, 12);
    { /* 01FAE0 01fae0 move.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        d3 = t1;
        }
    }
L_01FAE6: ;
    ITR(0x1FAE6U, 140);
    { /* 01FAE6 01fae6 divu.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t dv_ = (d2 & 0xFFFF); if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d3, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d3 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_01FAE8: ;
    ITR(0x1FAE8U, 4);
    { /* 01FAE8 01fae8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_01FAEA: ;
    ITR(0x1FAEAU, 140);
    { /* 01FAEA 01faea divu.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = (d3 & 0xFFFF); if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_01FAEC: ;
    ITR(0x1FAECU, 4);
    { /* 01FAEC 01faec add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FAEE: ;
    ITR(0x1FAEEU, 4);
    { /* 01FAEE 01faee move.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d1;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01FAF0: ;
    ITR(0x1FAF0U, 36);
    { /* 01FAF0 01faf0 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01FAF4: ;
    ITR(0x1FAF4U, 16);
    { /* 01FAF4 01faf4 rts src=None dst=None */
        RTS();
    }
}

void am_01FAF6(void)
{
    FN_ENTER(0x1FAF6U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FAFAU: goto L_01FAFA;
        case 0x1FAFCU: goto L_01FAFC;
        case 0x1FB00U: goto L_01FB00;
        case 0x1FB02U: goto L_01FB02;
        case 0x1FB04U: goto L_01FB04;
        case 0x1FB06U: goto L_01FB06;
        case 0x1FB08U: goto L_01FB08;
        case 0x1FB0AU: goto L_01FB0A;
        case 0x1FB0CU: goto L_01FB0C;
        case 0x1FB0EU: goto L_01FB0E;
        case 0x1FB14U: goto L_01FB14;
        case 0x1FB16U: goto L_01FB16;
        case 0x1FB18U: goto L_01FB18;
        case 0x1FB1AU: goto L_01FB1A;
        case 0x1FB1EU: goto L_01FB1E;
        case 0x1FB22U: goto L_01FB22;
        case 0x1FB26U: goto L_01FB26;
        case 0x1FB2CU: goto L_01FB2C;
        case 0x1FB2EU: goto L_01FB2E;
        case 0x1FB30U: goto L_01FB30;
        case 0x1FB34U: goto L_01FB34;
        case 0x1FB38U: goto L_01FB38;
        case 0x1FB3CU: goto L_01FB3C;
        case 0x1FB3EU: goto L_01FB3E;
        case 0x1FB42U: goto L_01FB42;
        case 0x1FB48U: goto L_01FB48;
        case 0x1FB4CU: goto L_01FB4C;
        case 0x1FB4EU: goto L_01FB4E;
        case 0x1FB52U: goto L_01FB52;
        case 0x1FB54U: goto L_01FB54;
        case 0x1FB58U: goto L_01FB58;
        case 0x1FB5CU: goto L_01FB5C;
        case 0x1FB5EU: goto L_01FB5E;
        case 0x1FB60U: goto L_01FB60;
        case 0x1FB64U: goto L_01FB64;
        case 0x1FB66U: goto L_01FB66;
        case 0x1FB68U: goto L_01FB68;
        case 0x1FB6CU: goto L_01FB6C;
        case 0x1FB70U: goto L_01FB70;
        case 0x1FB72U: goto L_01FB72;
        case 0x1FB78U: goto L_01FB78;
        case 0x1FB7AU: goto L_01FB7A;
        case 0x1FB7EU: goto L_01FB7E;
        case 0x1FB80U: goto L_01FB80;
        case 0x1FB82U: goto L_01FB82;
        case 0x1FB84U: goto L_01FB84;
        case 0x1FB86U: goto L_01FB86;
        case 0x1FB88U: goto L_01FB88;
        case 0x1FB8CU: goto L_01FB8C;
        case 0x1FB8EU: goto L_01FB8E;
        case 0x1FB90U: goto L_01FB90;
        case 0x1FB94U: goto L_01FB94;
        case 0x1FB96U: goto L_01FB96;
        case 0x1FB98U: goto L_01FB98;
        case 0x1FB9AU: goto L_01FB9A;
        case 0x1FB9CU: goto L_01FB9C;
        case 0x1FB9EU: goto L_01FB9E;
        case 0x1FBA0U: goto L_01FBA0;
        case 0x1FBA4U: goto L_01FBA4;
        case 0x1FBA8U: goto L_01FBA8;
        case 0x1FBAAU: goto L_01FBAA;
        case 0x1FBACU: goto L_01FBAC;
        case 0x1FBB2U: goto L_01FBB2;
        case 0x1FBB6U: goto L_01FBB6;
        case 0x1FBB8U: goto L_01FBB8;
        case 0x1FBBEU: goto L_01FBBE;
        case 0x1FBC0U: goto L_01FBC0;
        case 0x1FBC2U: goto L_01FBC2;
        case 0x1FBC4U: goto L_01FBC4;
        case 0x1FBC8U: goto L_01FBC8;
        case 0x1FBCAU: goto L_01FBCA;
        case 0x1FBCCU: goto L_01FBCC;
        case 0x1FBCEU: goto L_01FBCE;
        case 0x1FBD2U: goto L_01FBD2;
        case 0x1FBD8U: goto L_01FBD8;
        case 0x1FBDCU: goto L_01FBDC;
        case 0x1FBE2U: goto L_01FBE2;
        case 0x1FBE4U: goto L_01FBE4;
        case 0x1FBE6U: goto L_01FBE6;
        case 0x1FBE8U: goto L_01FBE8;
        case 0x1FBEAU: goto L_01FBEA;
        case 0x1FBECU: goto L_01FBEC;
        case 0x1FBEEU: goto L_01FBEE;
        case 0x1FBF2U: goto L_01FBF2;
        case 0x1FBF6U: goto L_01FBF6;
        case 0x1FBF8U: goto L_01FBF8;
        case 0x1FBFAU: goto L_01FBFA;
        case 0x1FBFCU: goto L_01FBFC;
        case 0x1FC00U: goto L_01FC00;
        case 0x1FC22U: goto L_01FC22;
        case 0x1FC28U: goto L_01FC28;
        case 0x1FC2EU: goto L_01FC2E;
        case 0x1FC30U: goto L_01FC30;
        case 0x1FC32U: goto L_01FC32;
        case 0x1FC34U: goto L_01FC34;
        case 0x1FC36U: goto L_01FC36;
        case 0x1FC38U: goto L_01FC38;
        case 0x1FC3AU: goto L_01FC3A;
        case 0x1FC3CU: goto L_01FC3C;
        case 0x1FC3EU: goto L_01FC3E;
        case 0x1FC40U: goto L_01FC40;
        case 0x1FC44U: goto L_01FC44;
        case 0x1FC4AU: goto L_01FC4A;
        case 0x1FC4CU: goto L_01FC4C;
        case 0x1FC4EU: goto L_01FC4E;
        case 0x1FC52U: goto L_01FC52;
        case 0x1FC56U: goto L_01FC56;
        default: break; } }
L_01FAF6: ;
    ITR(0x1FAF6U, 128);
    { /* 01FAF6 01faf6 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, a3);
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        a7 -= 4; wr32(a7, d5);
        a7 -= 4; wr32(a7, d4);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_01FAFA: ;
    ITR(0x1FAFAU, 4);
    { /* 01FAFA 01fafa move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_01FAFC: ;
    ITR(0x1FAFCU, 8);
    { /* 01FAFC 01fafc cmpi.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01FB00: ;
    ITR(0x1FB00U, 8);
    { /* 01FB00 01fb00 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FB06;
    }
L_01FB02: ;
    ITR(0x1FB02U, 4);
    { /* 01FB02 01fb02 moveq.l src=EA(imm r=0 d=0 v=17) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x17U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FB04: ;
    ITR(0x1FB04U, 18);
    { /* 01FB04 01fb04 bsr src=None dst=None cc=1 */
        CALL(am_01FA8C, 0x1FB06U);
    }
L_01FB06: ;
    ITR(0x1FB06U, 4);
    { /* 01FB06 01fb06 add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01FB08: ;
    ITR(0x1FB08U, 4);
    { /* 01FB08 01fb08 move.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01FB0A: ;
    ITR(0x1FB0AU, 4);
    { /* 01FB0A 01fb0a add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01FB0C: ;
    ITR(0x1FB0CU, 4);
    { /* 01FB0C 01fb0c add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FB0E: ;
    ITR(0x1FB0EU, 12);
    { /* 01FB0E 01fb0e lea.l src=EA(absl r=0 d=0 v=20bce) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x20BCEU;
    }
L_01FB14: ;
    ITR(0x1FB14U, 8);
    { /* 01FB14 01fb14 adda.w src=EA(dn r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d7 & 0xFFFF));
    }
L_01FB16: ;
    ITR(0x1FB16U, 8);
    { /* 01FB16 01fb16 move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FB18: ;
    ITR(0x1FB18U, 8);
    { /* 01FB18 01fb18 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FB38;
    }
L_01FB1A: ;
    ITR(0x1FB1AU, 8);
    { /* 01FB1A 01fb1a move.w src=EA(imm r=0 d=0 v=7e) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7EU;
        SETW(d1, t1);
        }
    }
L_01FB1E: ;
    ITR(0x1FB1EU, 8);
    { /* 01FB1E 01fb1e andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_01FB22: ;
    ITR(0x1FB22U, 12);
    { /* 01FB22 01fb22 move.b src=EA(d16 r=0 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U));
        SETB(d0, t1);
        }
    }
L_01FB26: ;
    ITR(0x1FB26U, 12);
    { /* 01FB26 01fb26 lea.l src=EA(absl r=0 d=0 v=207a6) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x207A6U;
    }
L_01FB2C: ;
    ITR(0x1FB2CU, 4);
    { /* 01FB2C 01fb2c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x3U;
    }
L_01FB2E: ;
    ITR(0x1FB2EU, 8);
    { /* 01FB2E 01fb2e cmp.b src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a1; a1 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01FB30: ;
    ITR(0x1FB30U, 8);
    { /* 01FB30 01fb30 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FC52;
    }
L_01FB34: ;
    ITR(0x1FB34U, 10);
    { /* 01FB34 01fb34 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FB2EU); goto L_01FB2E; }
        }
    }
L_01FB38: ;
    ITR(0x1FB38U, 12);
    { /* 01FB38 01fb38 move.b src=EA(d16 r=0 d=5 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x5U));
        SETB(d6, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FB3C: ;
    ITR(0x1FB3CU, 8);
    { /* 01FB3C 01fb3c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FBAA;
    }
L_01FB3E: ;
    ITR(0x1FB3EU, 18);
    { /* 01FB3E 01fb3e jsr src=EA(absw r=0 d=0 v=633e) dst=None */
        CALL(am_00633E, 0x1FB42U);
    }
L_01FB42: ;
    ITR(0x1FB42U, 16);
    { /* 01FB42 01fb42 andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01FB48: ;
    ITR(0x1FB48U, 8);
    { /* 01FB48 01fb48 cmpi.b src=EA(imm r=0 d=0 v=5) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d6 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01FB4C: ;
    ITR(0x1FB4CU, 8);
    { /* 01FB4C 01fb4c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FB60;
    }
L_01FB4E: ;
    ITR(0x1FB4EU, 8);
    { /* 01FB4E 01fb4e andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FB52: ;
    ITR(0x1FB52U, 4);
    { /* 01FB52 01fb52 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FB54: ;
    ITR(0x1FB54U, 18);
    { /* 01FB54 01fb54 jsr src=EA(absw r=0 d=0 v=633e) dst=None */
        CALL(am_00633E, 0x1FB58U);
    }
L_01FB58: ;
    ITR(0x1FB58U, 8);
    { /* 01FB58 01fb58 andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FB5C: ;
    ITR(0x1FB5CU, 4);
    { /* 01FB5C 01fb5c add.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FB5E: ;
    ITR(0x1FB5EU, 10);
    { /* 01FB5E 01fb5e bra src=None dst=None cc=0 */
        goto L_01FBAA;
    }
L_01FB60: ;
    ITR(0x1FB60U, 8);
    { /* 01FB60 01fb60 cmpi.b src=EA(imm r=0 d=0 v=6) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d6 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01FB64: ;
    ITR(0x1FB64U, 8);
    { /* 01FB64 01fb64 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FB88;
    }
L_01FB66: ;
    ITR(0x1FB66U, 4);
    { /* 01FB66 01fb66 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x5U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FB68: ;
    ITR(0x1FB68U, 18);
    { /* 01FB68 01fb68 bsr src=None dst=None cc=1 */
        CALL(am_01FACC, 0x1FB6CU);
    }
L_01FB6C: ;
    ITR(0x1FB6CU, 12);
    { /* 01FB6C 01fb6c cmp.b src=EA(pcd r=0 d=0 v=1faca) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x1FACAU);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01FB70: ;
    ITR(0x1FB70U, 10);
    { /* 01FB70 01fb70 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1FB38U); goto L_01FB38; }
    }
L_01FB72: ;
    ITR(0x1FB72U, 16);
    { /* 01FB72 01fb72 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1faca) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x1FACAU, t1);
        }
    }
L_01FB78: ;
    ITR(0x1FB78U, 4);
    { /* 01FB78 01fb78 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x0U;
    }
L_01FB7A: ;
    ITR(0x1FB7AU, 10);
    { /* 01FB7A 01fb7a btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FB7E: ;
    ITR(0x1FB7EU, 8);
    { /* 01FB7E 01fb7e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FBAC;
    }
L_01FB80: ;
    ITR(0x1FB80U, 8);
    { /* 01FB80 01fb80 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_01FB82: ;
    ITR(0x1FB82U, 4);
    { /* 01FB82 01fb82 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_01FB84: ;
    ITR(0x1FB84U, 4);
    { /* 01FB84 01fb84 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FB86: ;
    ITR(0x1FB86U, 10);
    { /* 01FB86 01fb86 bra src=None dst=None cc=0 */
        goto L_01FBAC;
    }
L_01FB88: ;
    ITR(0x1FB88U, 8);
    { /* 01FB88 01fb88 cmpi.b src=EA(imm r=0 d=0 v=9) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d6 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01FB8C: ;
    ITR(0x1FB8CU, 8);
    { /* 01FB8C 01fb8c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FBA4;
    }
L_01FB8E: ;
    ITR(0x1FB8EU, 4);
    { /* 01FB8E 01fb8e moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FB90: ;
    ITR(0x1FB90U, 18);
    { /* 01FB90 01fb90 bsr src=None dst=None cc=1 */
        CALL(am_01FACC, 0x1FB94U);
    }
L_01FB94: ;
    ITR(0x1FB94U, 4);
    { /* 01FB94 01fb94 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FB96: ;
    ITR(0x1FB96U, 4);
    { /* 01FB96 01fb96 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FB98: ;
    ITR(0x1FB98U, 4);
    { /* 01FB98 01fb98 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_01FB9A: ;
    ITR(0x1FB9AU, 4);
    { /* 01FB9A 01fb9a add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FB9C: ;
    ITR(0x1FB9CU, 4);
    { /* 01FB9C 01fb9c add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FB9E: ;
    ITR(0x1FB9EU, 8);
    { /* 01FB9E 01fb9e adda.w src=EA(dn r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d7 & 0xFFFF));
    }
L_01FBA0: ;
    ITR(0x1FBA0U, 10);
    { /* 01FBA0 01fba0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FB16U); goto L_01FB16; }
    }
L_01FBA4: ;
    ITR(0x1FBA4U, 8);
    { /* 01FBA4 01fba4 andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FBA8: ;
    ITR(0x1FBA8U, 4);
    { /* 01FBA8 01fba8 and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FBAA: ;
    ITR(0x1FBAAU, 4);
    { /* 01FBAA 01fbaa move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_01FBAC: ;
    ITR(0x1FBACU, 12);
    { /* 01FBAC 01fbac lea.l src=EA(absl r=0 d=0 v=207a0) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x207A0U;
    }
L_01FBB2: ;
    ITR(0x1FBB2U, 8);
    { /* 01FBB2 01fbb2 move.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        SETW(d5, t1);
        }
    }
L_01FBB6: ;
    ITR(0x1FBB6U, 4);
    { /* 01FBB6 01fbb6 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_01FBB8: ;
    ITR(0x1FBB8U, 12);
    { /* 01FBB8 01fbb8 lea.l src=EA(absl r=0 d=0 v=207aa) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x207AAU;
    }
L_01FBBE: ;
    ITR(0x1FBBEU, 12);
    { /* 01FBBE 01fbbe move.l src=EA(dn r=2 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        wr32(a2, t1);
        }
    }
L_01FBC0: ;
    ITR(0x1FBC0U, 8);
    { /* 01FBC0 01fbc0 tst.b src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd8(a1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01FBC2: ;
    ITR(0x1FBC2U, 8);
    { /* 01FBC2 01fbc2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FBCA;
    }
L_01FBC4: ;
    ITR(0x1FBC4U, 18);
    { /* 01FBC4 01fbc4 bsr src=None dst=None cc=1 */
        CALL(am_01FC02, 0x1FBC8U);
    }
L_01FBC8: ;
    ITR(0x1FBC8U, 8);
    { /* 01FBC8 01fbc8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FC22;
    }
L_01FBCA: ;
    ITR(0x1FBCAU, 8);
    { /* 01FBCA 01fbca addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_01FBCC: ;
    ITR(0x1FBCCU, 8);
    { /* 01FBCC 01fbcc addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x1U;
    }
L_01FBCE: ;
    ITR(0x1FBCEU, 10);
    { /* 01FBCE 01fbce dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FBC0U); goto L_01FBC0; }
        }
    }
L_01FBD2: ;
    ITR(0x1FBD2U, 12);
    { /* 01FBD2 01fbd2 lea.l src=EA(absl r=0 d=0 v=207a0) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x207A0U;
    }
L_01FBD8: ;
    ITR(0x1FBD8U, 8);
    { /* 01FBD8 01fbd8 move.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        SETW(d5, t1);
        }
    }
L_01FBDC: ;
    ITR(0x1FBDCU, 12);
    { /* 01FBDC 01fbdc lea.l src=EA(absl r=0 d=0 v=207aa) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x207AAU;
    }
L_01FBE2: ;
    ITR(0x1FBE2U, 8);
    { /* 01FBE2 01fbe2 tst.b src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd8(a1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01FBE4: ;
    ITR(0x1FBE4U, 8);
    { /* 01FBE4 01fbe4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FBF8;
    }
L_01FBE6: ;
    ITR(0x1FBE6U, 4);
    { /* 01FBE6 01fbe6 tst.b src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01FBE8: ;
    ITR(0x1FBE8U, 8);
    { /* 01FBE8 01fbe8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FBEE;
    }
L_01FBEA: ;
    ITR(0x1FBEAU, 8);
    { /* 01FBEA 01fbea cmp.b src=EA(ind r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a1);
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01FBEC: ;
    ITR(0x1FBECU, 8);
    { /* 01FBEC 01fbec bcc src=None dst=None cc=5 */
        if (COND_5) goto L_01FBF8;
    }
L_01FBEE: ;
    ITR(0x1FBEEU, 16);
    { /* 01FBEE 01fbee clr.b src=None dst=EA(d16 r=1 d=6 v=0) */
        wr8((a1 + 0x6U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01FBF2: ;
    ITR(0x1FBF2U, 18);
    { /* 01FBF2 01fbf2 bsr src=None dst=None cc=1 */
        CALL(am_01FC02, 0x1FBF6U);
    }
L_01FBF6: ;
    ITR(0x1FBF6U, 8);
    { /* 01FBF6 01fbf6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FC22;
    }
L_01FBF8: ;
    ITR(0x1FBF8U, 8);
    { /* 01FBF8 01fbf8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_01FBFA: ;
    ITR(0x1FBFAU, 8);
    { /* 01FBFA 01fbfa addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x1U;
    }
L_01FBFC: ;
    ITR(0x1FBFCU, 10);
    { /* 01FBFC 01fbfc dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FBE2U); goto L_01FBE2; }
        }
    }
L_01FC00: ;
    ITR(0x1FC00U, 10);
    { /* 01FC00 01fc00 bra src=None dst=None cc=0 */
        goto L_01FC52;
    }
L_01FC22: ;
    ITR(0x1FC22U, 12);
    { /* 01FC22 01fc22 lea.l src=EA(absl r=0 d=0 v=207a0) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x207A0U;
    }
L_01FC28: ;
    ITR(0x1FC28U, 12);
    { /* 01FC28 01fc28 lea.l src=EA(absl r=0 d=0 v=207aa) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x207AAU;
    }
L_01FC2E: ;
    ITR(0x1FC2EU, 4);
    { /* 01FC2E 01fc2e move.b src=EA(dn r=1 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        SETB(d6, t1);
        }
    }
L_01FC30: ;
    ITR(0x1FC30U, 4);
    { /* 01FC30 01fc30 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_01FC32: ;
    ITR(0x1FC32U, 4);
    { /* 01FC32 01fc32 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x3U;
    }
L_01FC34: ;
    ITR(0x1FC34U, 4);
    { /* 01FC34 01fc34 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FC36: ;
    ITR(0x1FC36U, 8);
    { /* 01FC36 01fc36 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FC38: ;
    ITR(0x1FC38U, 8);
    { /* 01FC38 01fc38 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FC4A;
    }
L_01FC3A: ;
    ITR(0x1FC3AU, 8);
    { /* 01FC3A 01fc3a move.b src=EA(dn r=6 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFF);
        wr8(a1, t1);
        }
    }
L_01FC3C: ;
    ITR(0x1FC3CU, 8);
    { /* 01FC3C 01fc3c tst.b src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd8(a0);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01FC3E: ;
    ITR(0x1FC3EU, 8);
    { /* 01FC3E 01fc3e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FC44;
    }
L_01FC40: ;
    ITR(0x1FC40U, 12);
    { /* 01FC40 01fc40 move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a1 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FC44: ;
    ITR(0x1FC44U, 20);
    { /* 01FC44 01fc44 jsr src=EA(absl r=0 d=0 v=1fe3e) dst=None */
        CALL(am_01FE3E, 0x1FC4AU);
    }
L_01FC4A: ;
    ITR(0x1FC4AU, 8);
    { /* 01FC4A 01fc4a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_01FC4C: ;
    ITR(0x1FC4CU, 4);
    { /* 01FC4C 01fc4c addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_01FC4E: ;
    ITR(0x1FC4EU, 10);
    { /* 01FC4E 01fc4e dbcc.w src=None dst=EA(dn r=2 d=0 v=0) cc=1 */
        {
        SETW(d2, d2 - 1); if ((d2 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FC34U); goto L_01FC34; }
        }
    }
L_01FC52: ;
    ITR(0x1FC52U, 132);
    { /* 01FC52 01fc52 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01FC56: ;
    ITR(0x1FC56U, 16);
    { /* 01FC56 01fc56 rts src=None dst=None */
        RTS();
    }
}

void am_01FC02(void)
{
    FN_ENTER(0x1FC02U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FC06U: goto L_01FC06;
        case 0x1FC08U: goto L_01FC08;
        case 0x1FC0CU: goto L_01FC0C;
        case 0x1FC0EU: goto L_01FC0E;
        case 0x1FC12U: goto L_01FC12;
        case 0x1FC14U: goto L_01FC14;
        case 0x1FC16U: goto L_01FC16;
        case 0x1FC1AU: goto L_01FC1A;
        case 0x1FC1CU: goto L_01FC1C;
        case 0x1FC1EU: goto L_01FC1E;
        case 0x1FC20U: goto L_01FC20;
        default: break; } }
L_01FC02: ;
    ITR(0x1FC02U, 18);
    { /* 01FC02 01fc02 move.b src=EA(idx r=0 d=1 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U + ((uint32_t)(int32_t)(int16_t)d2)));
        wr8(a2, t1);
        }
    }
L_01FC06: ;
    ITR(0x1FC06U, 4);
    { /* 01FC06 01fc06 tst.b src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01FC08: ;
    ITR(0x1FC08U, 8);
    { /* 01FC08 01fc08 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FC1A;
    }
L_01FC0C: ;
    ITR(0x1FC0CU, 12);
    { /* 01FC0C 01fc0c add.b src=EA(dn r=7 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFF);
        uint32_t t4 = a2;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_01FC0E: ;
    ITR(0x1FC0EU, 12);
    { /* 01FC0E 01fc0e bclr.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (0x7U) & 31;
        uint32_t t2 = d6;
        fz = !((t2 >> t1) & 1);
        d6 = t2 & ~(1u << t1);
        }
    }
L_01FC12: ;
    ITR(0x1FC12U, 8);
    { /* 01FC12 01fc12 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FC1A;
    }
L_01FC14: ;
    ITR(0x1FC14U, 4);
    { /* 01FC14 01fc14 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FC16: ;
    ITR(0x1FC16U, 18);
    { /* 01FC16 01fc16 move.b src=EA(idx r=0 d=1 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U + ((uint32_t)(int32_t)(int16_t)d7)));
        wr8(a2, t1);
        }
    }
L_01FC1A: ;
    ITR(0x1FC1AU, 4);
    { /* 01FC1A 01fc1a cmp.b src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01FC1C: ;
    ITR(0x1FC1CU, 8);
    { /* 01FC1C 01fc1c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FC20;
    }
L_01FC1E: ;
    ITR(0x1FC1EU, 4);
    { /* 01FC1E 01fc1e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FC20: ;
    ITR(0x1FC20U, 16);
    { /* 01FC20 01fc20 rts src=None dst=None */
        RTS();
    }
}

void am_01FC58(void)
{
    FN_ENTER(0x1FC58U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FC5CU: goto L_01FC5C;
        case 0x1FC60U: goto L_01FC60;
        case 0x1FC64U: goto L_01FC64;
        case 0x1FC68U: goto L_01FC68;
        case 0x1FC6AU: goto L_01FC6A;
        case 0x1FC6CU: goto L_01FC6C;
        case 0x1FC70U: goto L_01FC70;
        case 0x1FC72U: goto L_01FC72;
        case 0x1FC76U: goto L_01FC76;
        case 0x1FC78U: goto L_01FC78;
        case 0x1FC7CU: goto L_01FC7C;
        case 0x1FC7EU: goto L_01FC7E;
        case 0x1FC80U: goto L_01FC80;
        case 0x1FC84U: goto L_01FC84;
        case 0x1FC8AU: goto L_01FC8A;
        case 0x1FC8CU: goto L_01FC8C;
        case 0x1FC90U: goto L_01FC90;
        case 0x1FC92U: goto L_01FC92;
        case 0x1FC98U: goto L_01FC98;
        case 0x1FC9EU: goto L_01FC9E;
        case 0x1FCA0U: goto L_01FCA0;
        case 0x1FCA6U: goto L_01FCA6;
        case 0x1FCACU: goto L_01FCAC;
        case 0x1FCB2U: goto L_01FCB2;
        case 0x1FCB6U: goto L_01FCB6;
        default: break; } }
L_01FC58: ;
    ITR(0x1FC58U, 128);
    { /* 01FC58 01fc58 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, a3);
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        a7 -= 4; wr32(a7, d5);
        a7 -= 4; wr32(a7, d4);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_01FC5C: ;
    ITR(0x1FC5CU, 16);
    { /* 01FC5C 01fc5c movea.l src=EA(d16 r=1 d=8 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a1 + 0x8U));
    }
L_01FC60: ;
    ITR(0x1FC60U, 16);
    { /* 01FC60 01fc60 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0xEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FC64: ;
    ITR(0x1FC64U, 12);
    { /* 01FC64 01fc64 tst.w src=None dst=EA(d16 r=1 d=36 v=0) */
        { uint32_t t = rd16((a1 + 0x24U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FC68: ;
    ITR(0x1FC68U, 8);
    { /* 01FC68 01fc68 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FC8C;
    }
L_01FC6A: ;
    ITR(0x1FC6AU, 4);
    { /* 01FC6A 01fc6a moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FC6C: ;
    ITR(0x1FC6CU, 12);
    { /* 01FC6C 01fc6c move.w src=EA(d16 r=1 d=38 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x26U));
        SETW(d0, t1);
        }
    }
L_01FC70: ;
    ITR(0x1FC70U, 4);
    { /* 01FC70 01fc70 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_01FC72: ;
    ITR(0x1FC72U, 18);
    { /* 01FC72 01fc72 add.l src=EA(d16 r=1 d=28 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32((a1 + 0x1CU));
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01FC76: ;
    ITR(0x1FC76U, 12);
    { /* 01FC76 01fc76 move.l src=EA(dn r=0 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        wr32(a2, t1);
        }
    }
L_01FC78: ;
    ITR(0x1FC78U, 12);
    { /* 01FC78 01fc78 move.w src=EA(d16 r=1 d=40 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x28U));
        SETW(d0, t1);
        }
    }
L_01FC7C: ;
    ITR(0x1FC7CU, 8);
    { /* 01FC7C 01fc7c lsr.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d1 & 0xFFFF), 1, 16);
        SETW(d1, t1);
        }
    }
L_01FC7E: ;
    ITR(0x1FC7EU, 4);
    { /* 01FC7E 01fc7e sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FC80: ;
    ITR(0x1FC80U, 12);
    { /* 01FC80 01fc80 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=2 d=4 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a2 + 0x4U), t1);
        }
    }
L_01FC84: ;
    ITR(0x1FC84U, 20);
    { /* 01FC84 01fc84 move.w src=EA(d16 r=1 d=6 v=0) dst=EA(d16 r=0 d=154 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        wr16((a0 + 0x9AU), t1);
        }
    }
L_01FC8A: ;
    ITR(0x1FC8AU, 10);
    { /* 01FC8A 01fc8a bra src=None dst=None cc=0 */
        goto L_01FCAC;
    }
L_01FC8C: ;
    ITR(0x1FC8CU, 12);
    { /* 01FC8C 01fc8c tst.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t = rd16((a1 + 0xEU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FC90: ;
    ITR(0x1FC90U, 8);
    { /* 01FC90 01fc90 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FCA0;
    }
L_01FC92: ;
    ITR(0x1FC92U, 20);
    { /* 01FC92 01fc92 move.w src=EA(d16 r=1 d=6 v=0) dst=EA(d16 r=0 d=154 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        wr16((a0 + 0x9AU), t1);
        }
    }
L_01FC98: ;
    ITR(0x1FC98U, 20);
    { /* 01FC98 01fc98 move.w src=EA(d16 r=1 d=2 v=0) dst=EA(d16 r=0 d=150 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U));
        wr16((a0 + 0x96U), t1);
        }
    }
L_01FC9E: ;
    ITR(0x1FC9EU, 10);
    { /* 01FC9E 01fc9e bra src=None dst=None cc=0 */
        goto L_01FCAC;
    }
L_01FCA0: ;
    ITR(0x1FCA0U, 20);
    { /* 01FCA0 01fca0 move.l src=EA(imm r=0 d=0 v=21e5e) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0x21E5EU;
        wr32(a2, t1);
        }
    }
L_01FCA6: ;
    ITR(0x1FCA6U, 16);
    { /* 01FCA6 01fca6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a2 + 0x4U), t1);
        }
    }
L_01FCAC: ;
    ITR(0x1FCACU, 20);
    { /* 01FCAC 01fcac move.w src=EA(d16 r=1 d=6 v=0) dst=EA(d16 r=0 d=156 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        wr16((a0 + 0x9CU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FCB2: ;
    ITR(0x1FCB2U, 132);
    { /* 01FCB2 01fcb2 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01FCB6: ;
    ITR(0x1FCB6U, 16);
    { /* 01FCB6 01fcb6 rts src=None dst=None */
        RTS();
    }
}

void am_01FCB8(void)
{
    FN_ENTER(0x1FCB8U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FCBEU: goto L_01FCBE;
        case 0x1FCC0U: goto L_01FCC0;
        case 0x1FCC4U: goto L_01FCC4;
        case 0x1FCCAU: goto L_01FCCA;
        case 0x1FCD0U: goto L_01FCD0;
        case 0x1FCD2U: goto L_01FCD2;
        case 0x1FCD6U: goto L_01FCD6;
        case 0x1FCDAU: goto L_01FCDA;
        default: break; } }
L_01FCB8: ;
    ITR(0x1FCB8U, 16);
    { /* 01FCB8 01fcb8 tst.w src=None dst=EA(absl r=0 d=0 v=2079c) */
        { uint32_t t = rd16(0x2079CU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FCBE: ;
    ITR(0x1FCBEU, 8);
    { /* 01FCBE 01fcbe bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FCDA;
    }
L_01FCC0: ;
    ITR(0x1FCC0U, 128);
    { /* 01FCC0 01fcc0 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, a3);
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        a7 -= 4; wr32(a7, d5);
        a7 -= 4; wr32(a7, d4);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_01FCC4: ;
    ITR(0x1FCC4U, 12);
    { /* 01FCC4 01fcc4 lea.l src=EA(absl r=0 d=0 v=dff000) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xDFF000U;
    }
L_01FCCA: ;
    ITR(0x1FCCAU, 12);
    { /* 01FCCA 01fcca lea.l src=EA(absl r=0 d=0 v=2034c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x2034CU;
    }
L_01FCD0: ;
    ITR(0x1FCD0U, 4);
    { /* 01FCD0 01fcd0 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = a0;
    }
L_01FCD2: ;
    ITR(0x1FCD2U, 18);
    { /* 01FCD2 01fcd2 bsr src=None dst=None cc=1 */
        CALL(am_01FF0E, 0x1FCD6U);
    }
L_01FCD6: ;
    ITR(0x1FCD6U, 132);
    { /* 01FCD6 01fcd6 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01FCDA: ;
    ITR(0x1FCDAU, 16);
    { /* 01FCDA 01fcda rts src=None dst=None */
        RTS();
    }
}

void am_01FCDC(void)
{
    FN_ENTER(0x1FCDCU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FCE2U: goto L_01FCE2;
        case 0x1FCE4U: goto L_01FCE4;
        case 0x1FCEAU: goto L_01FCEA;
        case 0x1FCECU: goto L_01FCEC;
        case 0x1FCF2U: goto L_01FCF2;
        case 0x1FCF4U: goto L_01FCF4;
        default: break; } }
L_01FCDC: ;
    ITR(0x1FCDCU, 12);
    { /* 01FCDC 01fcdc lea.l src=EA(absl r=0 d=0 v=2034c) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x2034CU;
    }
L_01FCE2: ;
    ITR(0x1FCE2U, 18);
    { /* 01FCE2 01fce2 bsr src=None dst=None cc=1 */
        CALL(am_01FCFA, 0x1FCE4U);
    }
L_01FCE4: ;
    ITR(0x1FCE4U, 12);
    { /* 01FCE4 01fce4 lea.l src=EA(absl r=0 d=0 v=203e0) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x203E0U;
    }
L_01FCEA: ;
    ITR(0x1FCEAU, 18);
    { /* 01FCEA 01fcea bsr src=None dst=None cc=1 */
        CALL(am_01FCFA, 0x1FCECU);
    }
L_01FCEC: ;
    ITR(0x1FCECU, 12);
    { /* 01FCEC 01fcec lea.l src=EA(absl r=0 d=0 v=20474) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x20474U;
    }
L_01FCF2: ;
    ITR(0x1FCF2U, 18);
    { /* 01FCF2 01fcf2 bsr src=None dst=None cc=1 */
        CALL(am_01FCFA, 0x1FCF4U);
    }
L_01FCF4: ;
    ITR(0x1FCF4U, 12);
    { /* 01FCF4 01fcf4 lea.l src=EA(absl r=0 d=0 v=20508) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x20508U;
    }
    { am_01FCFA(); return; }
}

void am_01FCFA(void)
{
    FN_ENTER(0x1FCFAU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FCFEU: goto L_01FCFE;
        case 0x1FD04U: goto L_01FD04;
        case 0x1FD0AU: goto L_01FD0A;
        case 0x1FD0EU: goto L_01FD0E;
        case 0x1FD10U: goto L_01FD10;
        case 0x1FD14U: goto L_01FD14;
        case 0x1FD18U: goto L_01FD18;
        case 0x1FD1EU: goto L_01FD1E;
        case 0x1FD24U: goto L_01FD24;
        case 0x1FD2AU: goto L_01FD2A;
        case 0x1FD2EU: goto L_01FD2E;
        case 0x1FD34U: goto L_01FD34;
        case 0x1FD38U: goto L_01FD38;
        case 0x1FD3AU: goto L_01FD3A;
        case 0x1FD3EU: goto L_01FD3E;
        case 0x1FD40U: goto L_01FD40;
        case 0x1FD46U: goto L_01FD46;
        case 0x1FD48U: goto L_01FD48;
        case 0x1FD4EU: goto L_01FD4E;
        case 0x1FD54U: goto L_01FD54;
        default: break; } }
L_01FCFA: ;
    ITR(0x1FCFAU, 16);
    { /* 01FCFA 01fcfa movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32((a4 + 0x8U));
    }
L_01FCFE: ;
    ITR(0x1FCFEU, 20);
    { /* 01FCFE 01fcfe move.w src=EA(d16 r=4 d=72 v=0) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = rd16((a4 + 0x48U));
        wr16((a5 + 0x6U), t1);
        }
    }
L_01FD04: ;
    ITR(0x1FD04U, 20);
    { /* 01FD04 01fd04 move.w src=EA(d16 r=4 d=44 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2CU));
        wr16((a5 + 0x8U), t1);
        }
    }
L_01FD0A: ;
    ITR(0x1FD0AU, 12);
    { /* 01FD0A 01fd0a tst.w src=None dst=EA(d16 r=4 d=46 v=0) */
        { uint32_t t = rd16((a4 + 0x2EU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FD0E: ;
    ITR(0x1FD0EU, 8);
    { /* 01FD0E 01fd0e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FD54;
    }
L_01FD10: ;
    ITR(0x1FD10U, 16);
    { /* 01FD10 01fd10 clr.w src=None dst=EA(d16 r=4 d=46 v=0) */
        wr16((a4 + 0x2EU), 0);
    }
L_01FD14: ;
    ITR(0x1FD14U, 24);
    { /* 01FD14 01fd14 move.l src=EA(d16 r=4 d=28 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = rd32((a4 + 0x1CU));
        wr32(a5, t1);
        }
    }
L_01FD18: ;
    ITR(0x1FD18U, 20);
    { /* 01FD18 01fd18 move.w src=EA(d16 r=4 d=40 v=0) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = rd16((a4 + 0x28U));
        wr16((a5 + 0x4U), t1);
        }
    }
L_01FD1E: ;
    ITR(0x1FD1EU, 12);
    { /* 01FD1E 01fd1e lea.l src=EA(absl r=0 d=0 v=dff000) dst=EA(an r=5 d=0 v=0) */
        a5 = 0xDFF000U;
    }
L_01FD24: ;
    ITR(0x1FD24U, 16);
    { /* 01FD24 01fd24 move.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=4 d=14 v=0) */
        { uint32_t t1 = 0x2U;
        wr16((a4 + 0xEU), t1);
        }
    }
L_01FD2A: ;
    ITR(0x1FD2AU, 16);
    { /* 01FD2A 01fd2a move.w src=EA(ind r=4 d=0 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16(a4);
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FD2E: ;
    ITR(0x1FD2EU, 20);
    { /* 01FD2E 01fd2e move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FD34: ;
    ITR(0x1FD34U, 12);
    { /* 01FD34 01fd34 tst.w src=None dst=EA(d16 r=4 d=36 v=0) */
        { uint32_t t = rd16((a4 + 0x24U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FD38: ;
    ITR(0x1FD38U, 8);
    { /* 01FD38 01fd38 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FD4E;
    }
L_01FD3A: ;
    ITR(0x1FD3AU, 12);
    { /* 01FD3A 01fd3a tst.w src=None dst=EA(d16 r=4 d=38 v=0) */
        { uint32_t t = rd16((a4 + 0x26U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FD3E: ;
    ITR(0x1FD3EU, 8);
    { /* 01FD3E 01fd3e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FD48;
    }
L_01FD40: ;
    ITR(0x1FD40U, 20);
    { /* 01FD40 01fd40 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FD46: ;
    ITR(0x1FD46U, 16);
    { /* 01FD46 01fd46 rts src=None dst=None */
        RTS();
    }
L_01FD48: ;
    ITR(0x1FD48U, 16);
    { /* 01FD48 01fd48 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=14 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a4 + 0xEU), t1);
        }
    }
L_01FD4E: ;
    ITR(0x1FD4EU, 20);
    { /* 01FD4E 01fd4e move.w src=EA(d16 r=4 d=4 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x4U));
        wr16((a5 + 0x9AU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FD54: ;
    ITR(0x1FD54U, 16);
    { /* 01FD54 01fd54 rts src=None dst=None */
        RTS();
    }
}

void am_01FD56(void)
{
    FN_ENTER(0x1FD56U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FD5CU: goto L_01FD5C;
        case 0x1FD60U: goto L_01FD60;
        case 0x1FD66U: goto L_01FD66;
        case 0x1FD6AU: goto L_01FD6A;
        case 0x1FD70U: goto L_01FD70;
        case 0x1FD74U: goto L_01FD74;
        default: break; } }
L_01FD56: ;
    ITR(0x1FD56U, 12);
    { /* 01FD56 01fd56 lea.l src=EA(absl r=0 d=0 v=2034c) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x2034CU;
    }
L_01FD5C: ;
    ITR(0x1FD5CU, 18);
    { /* 01FD5C 01fd5c bsr src=None dst=None cc=1 */
        CALL(am_01FD7A, 0x1FD60U);
    }
L_01FD60: ;
    ITR(0x1FD60U, 12);
    { /* 01FD60 01fd60 lea.l src=EA(absl r=0 d=0 v=203e0) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x203E0U;
    }
L_01FD66: ;
    ITR(0x1FD66U, 18);
    { /* 01FD66 01fd66 bsr src=None dst=None cc=1 */
        CALL(am_01FD7A, 0x1FD6AU);
    }
L_01FD6A: ;
    ITR(0x1FD6AU, 12);
    { /* 01FD6A 01fd6a lea.l src=EA(absl r=0 d=0 v=20474) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x20474U;
    }
L_01FD70: ;
    ITR(0x1FD70U, 18);
    { /* 01FD70 01fd70 bsr src=None dst=None cc=1 */
        CALL(am_01FD7A, 0x1FD74U);
    }
L_01FD74: ;
    ITR(0x1FD74U, 12);
    { /* 01FD74 01fd74 lea.l src=EA(absl r=0 d=0 v=20508) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x20508U;
    }
    { am_01FD7A(); return; }
}

void am_01FD7A(void)
{
    FN_ENTER(0x1FD7AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FD7EU: goto L_01FD7E;
        case 0x1FD82U: goto L_01FD82;
        case 0x1FD86U: goto L_01FD86;
        case 0x1FD88U: goto L_01FD88;
        case 0x1FD8AU: goto L_01FD8A;
        case 0x1FD8EU: goto L_01FD8E;
        case 0x1FD90U: goto L_01FD90;
        case 0x1FD94U: goto L_01FD94;
        case 0x1FD96U: goto L_01FD96;
        case 0x1FD9AU: goto L_01FD9A;
        case 0x1FDE8U: goto L_01FDE8;
        default: break; } }
L_01FD7A: ;
    ITR(0x1FD7AU, 16);
    { /* 01FD7A 01fd7a tst.l src=None dst=EA(d16 r=4 d=58 v=0) */
        { uint32_t t = rd32((a4 + 0x3AU));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01FD7E: ;
    ITR(0x1FD7EU, 8);
    { /* 01FD7E 01fd7e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FDE8;
    }
L_01FD82: ;
    ITR(0x1FD82U, 16);
    { /* 01FD82 01fd82 move.l src=EA(d16 r=4 d=20 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32((a4 + 0x14U));
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01FD86: ;
    ITR(0x1FD86U, 8);
    { /* 01FD86 01fd86 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FD9A;
    }
L_01FD88: ;
    ITR(0x1FD88U, 4);
    { /* 01FD88 01fd88 movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = d0;
    }
L_01FD8A: ;
    ITR(0x1FD8AU, 12);
    { /* 01FD8A 01fd8a tst.b src=None dst=EA(d16 r=4 d=48 v=0) */
        { uint32_t t = rd8((a4 + 0x30U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01FD8E: ;
    ITR(0x1FD8EU, 8);
    { /* 01FD8E 01fd8e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FD96;
    }
L_01FD90: ;
    ITR(0x1FD90U, 16);
    { /* 01FD90 01fd90 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=48 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a4 + 0x30U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_01FD94: ;
    ITR(0x1FD94U, 8);
    { /* 01FD94 01fd94 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FD9A;
    }
L_01FD96: ;
    ITR(0x1FD96U, 18);
    { /* 01FD96 01fd96 bsr src=None dst=None cc=1 */
        CALL(am_01FD9C, 0x1FD9AU);
    }
L_01FD9A: ;
    ITR(0x1FD9AU, 16);
    { /* 01FD9A 01fd9a rts src=None dst=None */
        RTS();
    }
L_01FDE8: ;
    ITR(0x1FDE8U, 16);
    { /* 01FDE8 01fde8 rts src=None dst=None */
        RTS();
    }
}

void am_01FD9C(void)
{
    FN_ENTER(0x1FD9CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FDA0U: goto L_01FDA0;
        case 0x1FDA2U: goto L_01FDA2;
        case 0x1FDA6U: goto L_01FDA6;
        case 0x1FDA8U: goto L_01FDA8;
        case 0x1FDAEU: goto L_01FDAE;
        case 0x1FDB2U: goto L_01FDB2;
        case 0x1FDB4U: goto L_01FDB4;
        case 0x1FDB8U: goto L_01FDB8;
        case 0x1FDBAU: goto L_01FDBA;
        case 0x1FDBEU: goto L_01FDBE;
        case 0x1FDC2U: goto L_01FDC2;
        case 0x1FDC6U: goto L_01FDC6;
        case 0x1FDC8U: goto L_01FDC8;
        case 0x1FDCCU: goto L_01FDCC;
        case 0x1FDCEU: goto L_01FDCE;
        case 0x1FDD0U: goto L_01FDD0;
        case 0x1FDD4U: goto L_01FDD4;
        case 0x1FDD8U: goto L_01FDD8;
        case 0x1FDDCU: goto L_01FDDC;
        case 0x1FDE0U: goto L_01FDE0;
        case 0x1FDE4U: goto L_01FDE4;
        case 0x1FDE8U: goto L_01FDE8;
        case 0x1FDEAU: goto L_01FDEA;
        case 0x1FDF0U: goto L_01FDF0;
        case 0x1FDF4U: goto L_01FDF4;
        case 0x1FDF8U: goto L_01FDF8;
        case 0x1FDFCU: goto L_01FDFC;
        case 0x1FDFEU: goto L_01FDFE;
        case 0x1FE00U: goto L_01FE00;
        case 0x1FE04U: goto L_01FE04;
        case 0x1FE06U: goto L_01FE06;
        case 0x1FE0AU: goto L_01FE0A;
        case 0x1FE0CU: goto L_01FE0C;
        case 0x1FE10U: goto L_01FE10;
        case 0x1FE14U: goto L_01FE14;
        case 0x1FE16U: goto L_01FE16;
        case 0x1FE1CU: goto L_01FE1C;
        case 0x1FE20U: goto L_01FE20;
        case 0x1FE24U: goto L_01FE24;
        case 0x1FE26U: goto L_01FE26;
        case 0x1FE28U: goto L_01FE28;
        case 0x1FE2CU: goto L_01FE2C;
        default: break; } }
L_01FD9C: ;
    ITR(0x1FD9CU, 12);
    { /* 01FD9C 01fd9c tst.w src=None dst=EA(d16 r=4 d=50 v=0) */
        { uint32_t t = rd16((a4 + 0x32U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FDA0: ;
    ITR(0x1FDA0U, 8);
    { /* 01FDA0 01fda0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FE0C;
    }
L_01FDA2: ;
    ITR(0x1FDA2U, 12);
    { /* 01FDA2 01fda2 move.w src=EA(d16 r=4 d=52 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x34U));
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FDA6: ;
    ITR(0x1FDA6U, 8);
    { /* 01FDA6 01fda6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FDC8;
    }
L_01FDA8: ;
    ITR(0x1FDA8U, 20);
    { /* 01FDA8 01fda8 move.b src=EA(d16 r=3 d=1 v=0) dst=EA(d16 r=4 d=48 v=0) */
        { uint32_t t1 = rd8((a3 + 0x1U));
        wr8((a4 + 0x30U), t1);
        }
    }
L_01FDAE: ;
    ITR(0x1FDAEU, 12);
    { /* 01FDAE 01fdae move.w src=EA(d16 r=4 d=44 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2CU));
        SETW(d0, t1);
        }
    }
L_01FDB2: ;
    ITR(0x1FDB2U, 8);
    { /* 01FDB2 01fdb2 add.b src=EA(ind r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a3);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_01FDB4: ;
    ITR(0x1FDB4U, 12);
    { /* 01FDB4 01fdb4 cmp.w src=EA(d16 r=4 d=68 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x44U));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01FDB8: ;
    ITR(0x1FDB8U, 8);
    { /* 01FDB8 01fdb8 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_01FDC2;
    }
L_01FDBA: ;
    ITR(0x1FDBAU, 16);
    { /* 01FDBA 01fdba addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=52 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a4 + 0x34U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FDBE: ;
    ITR(0x1FDBEU, 12);
    { /* 01FDBE 01fdbe move.w src=EA(d16 r=4 d=68 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x44U));
        SETW(d0, t1);
        }
    }
L_01FDC2: ;
    ITR(0x1FDC2U, 12);
    { /* 01FDC2 01fdc2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=44 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2CU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FDC6: ;
    ITR(0x1FDC6U, 16);
    { /* 01FDC6 01fdc6 rts src=None dst=None */
        RTS();
    }
L_01FDC8: ;
    ITR(0x1FDC8U, 8);
    { /* 01FDC8 01fdc8 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01FDCC: ;
    ITR(0x1FDCCU, 8);
    { /* 01FDCC 01fdcc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FDEA;
    }
L_01FDCE: ;
    ITR(0x1FDCEU, 4);
    { /* 01FDCE 01fdce moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FDD0: ;
    ITR(0x1FDD0U, 12);
    { /* 01FDD0 01fdd0 move.b src=EA(d16 r=3 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x4U));
        SETB(d0, t1);
        }
    }
L_01FDD4: ;
    ITR(0x1FDD4U, 12);
    { /* 01FDD4 01fdd4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=44 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2CU), t1);
        }
    }
L_01FDD8: ;
    ITR(0x1FDD8U, 12);
    { /* 01FDD8 01fdd8 move.w src=EA(d16 r=4 d=62 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x3EU));
        SETW(d0, t1);
        }
    }
L_01FDDC: ;
    ITR(0x1FDDCU, 12);
    { /* 01FDDC 01fddc cmp.b src=EA(d16 r=3 d=5 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x5U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01FDE0: ;
    ITR(0x1FDE0U, 8);
    { /* 01FDE0 01fde0 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01FDE8;
    }
L_01FDE4: ;
    ITR(0x1FDE4U, 16);
    { /* 01FDE4 01fde4 clr.w src=None dst=EA(d16 r=4 d=50 v=0) */
        wr16((a4 + 0x32U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01FDE8: ;
    ITR(0x1FDE8U, 16);
    { /* 01FDE8 01fde8 rts src=None dst=None */
        RTS();
    }
L_01FDEA: ;
    ITR(0x1FDEAU, 20);
    { /* 01FDEA 01fdea move.b src=EA(d16 r=3 d=3 v=0) dst=EA(d16 r=4 d=48 v=0) */
        { uint32_t t1 = rd8((a3 + 0x3U));
        wr8((a4 + 0x30U), t1);
        }
    }
L_01FDF0: ;
    ITR(0x1FDF0U, 12);
    { /* 01FDF0 01fdf0 move.w src=EA(d16 r=4 d=44 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2CU));
        SETW(d0, t1);
        }
    }
L_01FDF4: ;
    ITR(0x1FDF4U, 12);
    { /* 01FDF4 01fdf4 sub.b src=EA(d16 r=3 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x2U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_01FDF8: ;
    ITR(0x1FDF8U, 8);
    { /* 01FDF8 01fdf8 cmpi.b src=EA(imm r=0 d=0 v=40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01FDFC: ;
    ITR(0x1FDFCU, 8);
    { /* 01FDFC 01fdfc bcc src=None dst=None cc=5 */
        if (COND_5) goto L_01FE00;
    }
L_01FDFE: ;
    ITR(0x1FDFEU, 4);
    { /* 01FDFE 01fdfe clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_01FE00: ;
    ITR(0x1FE00U, 12);
    { /* 01FE00 01fe00 cmp.b src=EA(d16 r=3 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x4U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01FE04: ;
    ITR(0x1FE04U, 10);
    { /* 01FE04 01fe04 bcc src=None dst=None cc=4 */
        if (COND_4) { BUDGET_CHECK(0x1FDC2U); goto L_01FDC2; }
    }
L_01FE06: ;
    ITR(0x1FE06U, 16);
    { /* 01FE06 01fe06 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=52 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a4 + 0x34U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FE0A: ;
    ITR(0x1FE0AU, 10);
    { /* 01FE0A 01fe0a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FDCEU); goto L_01FDCE; }
    }
L_01FE0C: ;
    ITR(0x1FE0CU, 16);
    { /* 01FE0C 01fe0c clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_01FE10: ;
    ITR(0x1FE10U, 12);
    { /* 01FE10 01fe10 tst.w src=None dst=EA(d16 r=4 d=44 v=0) */
        { uint32_t t = rd16((a4 + 0x2CU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FE14: ;
    ITR(0x1FE14U, 8);
    { /* 01FE14 01fe14 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FE2C;
    }
L_01FE16: ;
    ITR(0x1FE16U, 20);
    { /* 01FE16 01fe16 move.b src=EA(d16 r=3 d=7 v=0) dst=EA(d16 r=4 d=48 v=0) */
        { uint32_t t1 = rd8((a3 + 0x7U));
        wr8((a4 + 0x30U), t1);
        }
    }
L_01FE1C: ;
    ITR(0x1FE1CU, 12);
    { /* 01FE1C 01fe1c move.w src=EA(d16 r=4 d=44 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2CU));
        SETW(d0, t1);
        }
    }
L_01FE20: ;
    ITR(0x1FE20U, 12);
    { /* 01FE20 01fe20 sub.b src=EA(d16 r=3 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x6U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_01FE24: ;
    ITR(0x1FE24U, 8);
    { /* 01FE24 01fe24 bcc src=None dst=None cc=4 */
        if (COND_4) goto L_01FE28;
    }
L_01FE26: ;
    ITR(0x1FE26U, 4);
    { /* 01FE26 01fe26 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_01FE28: ;
    ITR(0x1FE28U, 12);
    { /* 01FE28 01fe28 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=44 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2CU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FE2C: ;
    ITR(0x1FE2CU, 16);
    { /* 01FE2C 01fe2c rts src=None dst=None */
        RTS();
    }
}

void am_01FE3E(void)
{
    FN_ENTER(0x1FE3EU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FE44U: goto L_01FE44;
        case 0x1FE48U: goto L_01FE48;
        case 0x1FE4EU: goto L_01FE4E;
        case 0x1FE50U: goto L_01FE50;
        case 0x1FE52U: goto L_01FE52;
        case 0x1FE54U: goto L_01FE54;
        case 0x1FE56U: goto L_01FE56;
        case 0x1FE5AU: goto L_01FE5A;
        case 0x1FE5EU: goto L_01FE5E;
        case 0x1FE62U: goto L_01FE62;
        case 0x1FE64U: goto L_01FE64;
        case 0x1FE68U: goto L_01FE68;
        case 0x1FE6EU: goto L_01FE6E;
        case 0x1FE74U: goto L_01FE74;
        case 0x1FE7AU: goto L_01FE7A;
        case 0x1FE7EU: goto L_01FE7E;
        case 0x1FE82U: goto L_01FE82;
        case 0x1FE88U: goto L_01FE88;
        case 0x1FE8EU: goto L_01FE8E;
        case 0x1FE94U: goto L_01FE94;
        case 0x1FE98U: goto L_01FE98;
        case 0x1FE9AU: goto L_01FE9A;
        case 0x1FE9CU: goto L_01FE9C;
        case 0x1FEA2U: goto L_01FEA2;
        case 0x1FEA6U: goto L_01FEA6;
        case 0x1FEAAU: goto L_01FEAA;
        case 0x1FEAEU: goto L_01FEAE;
        case 0x1FEB4U: goto L_01FEB4;
        case 0x1FEBAU: goto L_01FEBA;
        case 0x1FEBEU: goto L_01FEBE;
        case 0x1FEC2U: goto L_01FEC2;
        case 0x1FEC6U: goto L_01FEC6;
        case 0x1FECEU: goto L_01FECE;
        case 0x1FED2U: goto L_01FED2;
        case 0x1FED6U: goto L_01FED6;
        case 0x1FEDCU: goto L_01FEDC;
        case 0x1FEE2U: goto L_01FEE2;
        case 0x1FEE6U: goto L_01FEE6;
        case 0x1FEECU: goto L_01FEEC;
        case 0x1FEF2U: goto L_01FEF2;
        case 0x1FEF6U: goto L_01FEF6;
        case 0x1FEFCU: goto L_01FEFC;
        default: break; } }
L_01FE3E: ;
    ITR(0x1FE3EU, 17);
    { /* 01FE3E 01fe3e scc.b src=None dst=EA(absl r=0 d=0 v=2079c) cc=0 */
        { uint32_t t2 = 0x2079CU;
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_01FE44: ;
    ITR(0x1FE44U, 128);
    { /* 01FE44 01fe44 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, a3);
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        a7 -= 4; wr32(a7, d5);
        a7 -= 4; wr32(a7, d4);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_01FE48: ;
    ITR(0x1FE48U, 12);
    { /* 01FE48 01fe48 lea.l src=EA(absl r=0 d=0 v=dff000) dst=EA(an r=5 d=0 v=0) */
        a5 = 0xDFF000U;
    }
L_01FE4E: ;
    ITR(0x1FE4EU, 4);
    { /* 01FE4E 01fe4e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x0U;
    }
L_01FE50: ;
    ITR(0x1FE50U, 4);
    { /* 01FE50 01fe50 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01FE52: ;
    ITR(0x1FE52U, 4);
    { /* 01FE52 01fe52 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01FE54: ;
    ITR(0x1FE54U, 4);
    { /* 01FE54 01fe54 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01FE56: ;
    ITR(0x1FE56U, 18);
    { /* 01FE56 01fe56 movea.l src=EA(pcx r=0 d=0 v=1fe2e) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((0x1FE2EU + ((uint32_t)(int32_t)(int16_t)d1)));
    }
L_01FE5A: ;
    ITR(0x1FE5AU, 8);
    { /* 01FE5A 01fe5a lea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a4 + 0x10U);
    }
L_01FE5E: ;
    ITR(0x1FE5EU, 8);
    { /* 01FE5E 01fe5e move.w src=EA(imm r=0 d=0 v=1e) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1EU;
        SETW(d3, t1);
        }
    }
L_01FE62: ;
    ITR(0x1FE62U, 12);
    { /* 01FE62 01fe62 move.l src=EA(dn r=4 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = a3; a3 += 4;
        wr32(t2, t1);
        }
    }
L_01FE64: ;
    ITR(0x1FE64U, 10);
    { /* 01FE64 01fe64 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FE62U); goto L_01FE62; }
        }
    }
L_01FE68: ;
    ITR(0x1FE68U, 20);
    { /* 01FE68 01fe68 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FE6E: ;
    ITR(0x1FE6EU, 20);
    { /* 01FE6E 01fe6e move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FE74: ;
    ITR(0x1FE74U, 20);
    { /* 01FE74 01fe74 move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FE7A: ;
    ITR(0x1FE7AU, 16);
    { /* 01FE7A 01fe7a movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32((a4 + 0x8U));
    }
L_01FE7E: ;
    ITR(0x1FE7EU, 12);
    { /* 01FE7E 01fe7e move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=3 d=8 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a3 + 0x8U), t1);
        }
    }
L_01FE82: ;
    ITR(0x1FE82U, 20);
    { /* 01FE82 01fe82 move.l src=EA(imm r=0 d=0 v=21e5e) dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t1 = 0x21E5EU;
        wr32(a3, t1);
        }
    }
L_01FE88: ;
    ITR(0x1FE88U, 16);
    { /* 01FE88 01fe88 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=3 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a3 + 0x4U), t1);
        }
    }
L_01FE8E: ;
    ITR(0x1FE8EU, 16);
    { /* 01FE8E 01fe8e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=3 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a3 + 0x6U), t1);
        }
    }
L_01FE94: ;
    ITR(0x1FE94U, 16);
    { /* 01FE94 01fe94 move.w src=EA(ind r=4 d=0 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16(a4);
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FE98: ;
    ITR(0x1FE98U, 4);
    { /* 01FE98 01fe98 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FE9A: ;
    ITR(0x1FE9AU, 4);
    { /* 01FE9A 01fe9a add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FE9C: ;
    ITR(0x1FE9CU, 12);
    { /* 01FE9C 01fe9c movea.l src=EA(imm r=0 d=0 v=21c3a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x21C3AU;
    }
L_01FEA2: ;
    ITR(0x1FEA2U, 18);
    { /* 01FEA2 01fea2 movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FEA6: ;
    ITR(0x1FEA6U, 20);
    { /* 01FEA6 01fea6 move.l src=EA(an r=0 d=0 v=0) dst=EA(d16 r=4 d=54 v=0) */
        { uint32_t t1 = a0;
        wr32((a4 + 0x36U), t1);
        }
    }
L_01FEAA: ;
    ITR(0x1FEAAU, 20);
    { /* 01FEAA 01feaa move.l src=EA(an r=0 d=0 v=0) dst=EA(d16 r=4 d=58 v=0) */
        { uint32_t t1 = a0;
        wr32((a4 + 0x3AU), t1);
        }
    }
L_01FEAE: ;
    ITR(0x1FEAEU, 34);
    { /* 01FEAE 01feae move.l src=EA(pcx r=0 d=0 v=1fefe) dst=EA(d16 r=4 d=24 v=0) */
        { uint32_t t1 = rd32((0x1FEFEU + ((uint32_t)(int32_t)(int16_t)d1)));
        wr32((a4 + 0x18U), t1);
        }
    }
L_01FEB4: ;
    ITR(0x1FEB4U, 12);
    { /* 01FEB4 01feb4 movea.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3A38AU;
    }
L_01FEBA: ;
    ITR(0x1FEBAU, 16);
    { /* 01FEBA 01feba move.w src=EA(post r=0 d=0 v=0) dst=EA(d16 r=4 d=36 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a4 + 0x24U), t1);
        }
    }
L_01FEBE: ;
    ITR(0x1FEBEU, 16);
    { /* 01FEBE 01febe move.w src=EA(post r=0 d=0 v=0) dst=EA(d16 r=4 d=38 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a4 + 0x26U), t1);
        }
    }
L_01FEC2: ;
    ITR(0x1FEC2U, 16);
    { /* 01FEC2 01fec2 move.w src=EA(post r=0 d=0 v=0) dst=EA(d16 r=4 d=40 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a4 + 0x28U), t1);
        }
    }
L_01FEC6: ;
    ITR(0x1FEC6U, 28);
    { /* 01FEC6 01fec6 move.l src=EA(imm r=0 d=0 v=21e5e) dst=EA(d16 r=4 d=28 v=0) */
        { uint32_t t1 = 0x21E5EU;
        wr32((a4 + 0x1CU), t1);
        }
    }
L_01FECE: ;
    ITR(0x1FECEU, 16);
    { /* 01FECE 01fece move.l src=EA(d16 r=0 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32((a0 + 0x4U));
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01FED2: ;
    ITR(0x1FED2U, 18);
    { /* 01FED2 01fed2 bsr src=None dst=None cc=1 */
        CALL(am_0202DE, 0x1FED6U);
    }
L_01FED6: ;
    ITR(0x1FED6U, 16);
    { /* 01FED6 01fed6 move.w src=EA(imm r=0 d=0 v=100) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = 0x100U;
        wr16((a4 + 0x46U), t1);
        }
    }
L_01FEDC: ;
    ITR(0x1FEDCU, 16);
    { /* 01FEDC 01fedc move.w src=EA(imm r=0 d=0 v=100) dst=EA(d16 r=4 d=72 v=0) */
        { uint32_t t1 = 0x100U;
        wr16((a4 + 0x48U), t1);
        }
    }
L_01FEE2: ;
    ITR(0x1FEE2U, 24);
    { /* 01FEE2 01fee2 move.l src=EA(d16 r=4 d=28 v=0) dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t1 = rd32((a4 + 0x1CU));
        wr32(a3, t1);
        }
    }
L_01FEE6: ;
    ITR(0x1FEE6U, 20);
    { /* 01FEE6 01fee6 move.w src=EA(d16 r=4 d=40 v=0) dst=EA(d16 r=3 d=4 v=0) */
        { uint32_t t1 = rd16((a4 + 0x28U));
        wr16((a3 + 0x4U), t1);
        }
    }
L_01FEEC: ;
    ITR(0x1FEECU, 16);
    { /* 01FEEC 01feec move.w src=EA(imm r=0 d=0 v=100) dst=EA(d16 r=3 d=6 v=0) */
        { uint32_t t1 = 0x100U;
        wr16((a3 + 0x6U), t1);
        }
    }
L_01FEF2: ;
    ITR(0x1FEF2U, 132);
    { /* 01FEF2 01fef2 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01FEF6: ;
    ITR(0x1FEF6U, 20);
    { /* 01FEF6 01fef6 clr.w src=None dst=EA(absl r=0 d=0 v=2079c) */
        wr16(0x2079CU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01FEFC: ;
    ITR(0x1FEFCU, 16);
    { /* 01FEFC 01fefc rts src=None dst=None */
        RTS();
    }
}

void am_01FF0E(void)
{
    FN_ENTER(0x1FF0EU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF14U: goto L_01FF14;
        case 0x1FF16U: goto L_01FF16;
        case 0x1FF1CU: goto L_01FF1C;
        case 0x1FF22U: goto L_01FF22;
        case 0x1FF26U: goto L_01FF26;
        case 0x1FF28U: goto L_01FF28;
        case 0x1FF2CU: goto L_01FF2C;
        case 0x1FF30U: goto L_01FF30;
        case 0x1FF34U: goto L_01FF34;
        case 0x1FF38U: goto L_01FF38;
        case 0x1FF3CU: goto L_01FF3C;
        case 0x1FF40U: goto L_01FF40;
        case 0x1FF42U: goto L_01FF42;
        case 0x1FF48U: goto L_01FF48;
        case 0x1FF4EU: goto L_01FF4E;
        case 0x1FF54U: goto L_01FF54;
        case 0x1FF58U: goto L_01FF58;
        case 0x1FF5EU: goto L_01FF5E;
        case 0x1FF64U: goto L_01FF64;
        case 0x1FF6AU: goto L_01FF6A;
        case 0x1FF70U: goto L_01FF70;
        case 0x1FF74U: goto L_01FF74;
        case 0x1FF78U: goto L_01FF78;
        case 0x1FF7CU: goto L_01FF7C;
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x20066U: goto L_020066;
        case 0x2006AU: goto L_02006A;
        case 0x2006EU: goto L_02006E;
        case 0x20070U: goto L_020070;
        case 0x20072U: goto L_020072;
        case 0x20074U: goto L_020074;
        case 0x20076U: goto L_020076;
        case 0x2007AU: goto L_02007A;
        case 0x2007CU: goto L_02007C;
        case 0x20080U: goto L_020080;
        case 0x20082U: goto L_020082;
        case 0x20084U: goto L_020084;
        case 0x20088U: goto L_020088;
        case 0x2008AU: goto L_02008A;
        case 0x2008EU: goto L_02008E;
        case 0x20092U: goto L_020092;
        case 0x20096U: goto L_020096;
        case 0x2009CU: goto L_02009C;
        case 0x2009EU: goto L_02009E;
        case 0x200A0U: goto L_0200A0;
        case 0x200A2U: goto L_0200A2;
        case 0x200A6U: goto L_0200A6;
        case 0x200A8U: goto L_0200A8;
        case 0x200AAU: goto L_0200AA;
        case 0x200AEU: goto L_0200AE;
        case 0x200B4U: goto L_0200B4;
        case 0x200B6U: goto L_0200B6;
        case 0x200BAU: goto L_0200BA;
        case 0x200BCU: goto L_0200BC;
        case 0x200BEU: goto L_0200BE;
        case 0x200C0U: goto L_0200C0;
        case 0x200C4U: goto L_0200C4;
        case 0x200C6U: goto L_0200C6;
        case 0x200CAU: goto L_0200CA;
        case 0x200CCU: goto L_0200CC;
        case 0x200CEU: goto L_0200CE;
        case 0x200D2U: goto L_0200D2;
        case 0x200D4U: goto L_0200D4;
        case 0x200D8U: goto L_0200D8;
        case 0x200DCU: goto L_0200DC;
        case 0x200DEU: goto L_0200DE;
        case 0x200E2U: goto L_0200E2;
        case 0x200E8U: goto L_0200E8;
        case 0x200EAU: goto L_0200EA;
        case 0x200ECU: goto L_0200EC;
        case 0x200EEU: goto L_0200EE;
        case 0x200F2U: goto L_0200F2;
        case 0x200F4U: goto L_0200F4;
        case 0x200F6U: goto L_0200F6;
        case 0x200FCU: goto L_0200FC;
        case 0x20102U: goto L_020102;
        case 0x20106U: goto L_020106;
        case 0x20108U: goto L_020108;
        case 0x2010CU: goto L_02010C;
        case 0x20110U: goto L_020110;
        case 0x20114U: goto L_020114;
        case 0x20118U: goto L_020118;
        case 0x2011CU: goto L_02011C;
        case 0x20120U: goto L_020120;
        case 0x20124U: goto L_020124;
        case 0x20128U: goto L_020128;
        case 0x2012AU: goto L_02012A;
        case 0x2012EU: goto L_02012E;
        case 0x20132U: goto L_020132;
        case 0x20136U: goto L_020136;
        case 0x2013CU: goto L_02013C;
        default: break; } }
L_01FF0E: ;
    ITR(0x1FF0EU, 17);
    { /* 01FF0E 01ff0e scc.b src=None dst=EA(absl r=0 d=0 v=2079c) cc=0 */
        { uint32_t t2 = 0x2079CU;
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_01FF14: ;
    ITR(0x1FF14U, 4);
    { /* 01FF14 01ff14 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x3U;
    }
L_01FF16: ;
    ITR(0x1FF16U, 12);
    { /* 01FF16 01ff16 lea.l src=EA(absl r=0 d=0 v=2034c) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x2034CU;
    }
L_01FF1C: ;
    ITR(0x1FF1CU, 12);
    { /* 01FF1C 01ff1c lea.l src=EA(absl r=0 d=0 v=dff000) dst=EA(an r=5 d=0 v=0) */
        a5 = 0xDFF000U;
    }
L_01FF22: ;
    ITR(0x1FF22U, 8);
    { /* 01FF22 01ff22 lea.l src=EA(pcd r=0 d=0 v=2034a) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x2034AU;
    }
L_01FF26: ;
    ITR(0x1FF26U, 8);
    { /* 01FF26 01ff26 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01FF28: ;
    ITR(0x1FF28U, 16);
    { /* 01FF28 01ff28 movea.l src=EA(d16 r=4 d=24 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32((a4 + 0x18U));
    }
L_01FF2C: ;
    ITR(0x1FF2CU, 16);
    { /* 01FF2C 01ff2c tst.l src=None dst=EA(d16 r=4 d=58 v=0) */
        { uint32_t t = rd32((a4 + 0x3AU));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01FF30: ;
    ITR(0x1FF30U, 8);
    { /* 01FF30 01ff30 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020124;
    }
L_01FF34: ;
    ITR(0x1FF34U, 12);
    { /* 01FF34 01ff34 tst.w src=None dst=EA(d16 r=4 d=62 v=0) */
        { uint32_t t = rd16((a4 + 0x3EU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FF38: ;
    ITR(0x1FF38U, 8);
    { /* 01FF38 01ff38 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_020066;
    }
L_01FF3C: ;
    ITR(0x1FF3CU, 12);
    { /* 01FF3C 01ff3c tst.w src=None dst=EA(d16 r=4 d=38 v=0) */
        { uint32_t t = rd16((a4 + 0x26U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FF40: ;
    ITR(0x1FF40U, 8);
    { /* 01FF40 01ff40 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FF74;
    }
L_01FF42: ;
    ITR(0x1FF42U, 20);
    { /* 01FF42 01ff42 move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FF48: ;
    ITR(0x1FF48U, 20);
    { /* 01FF48 01ff48 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FF4E: ;
    ITR(0x1FF4EU, 20);
    { /* 01FF4E 01ff4e move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FF54: ;
    ITR(0x1FF54U, 16);
    { /* 01FF54 01ff54 movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_01FF58: ;
    ITR(0x1FF58U, 16);
    { /* 01FF58 01ff58 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_01FF5E: ;
    ITR(0x1FF5EU, 20);
    { /* 01FF5E 01ff5e move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_01FF64: ;
    ITR(0x1FF64U, 16);
    { /* 01FF64 01ff64 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_01FF6A: ;
    ITR(0x1FF6AU, 16);
    { /* 01FF6A 01ff6a move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_01FF70: ;
    ITR(0x1FF70U, 16);
    { /* 01FF70 01ff70 move.w src=EA(ind r=4 d=0 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16(a4);
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FF74: ;
    ITR(0x1FF74U, 16);
    { /* 01FF74 01ff74 move.l src=EA(d16 r=4 d=58 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32((a4 + 0x3AU));
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01FF78: ;
    ITR(0x1FF78U, 8);
    { /* 01FF78 01ff78 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020102;
    }
L_01FF7C: ;
    ITR(0x1FF7CU, 4);
    { /* 01FF7C 01ff7c movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = d0;
    }
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_020066: ;
    ITR(0x20066U, 16);
    { /* 020066 020066 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=62 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a4 + 0x3EU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02006A: ;
    ITR(0x2006AU, 16);
    { /* 02006A 02006a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02006E: ;
    ITR(0x2006EU, 8);
    { /* 02006E 02006e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0200BA;
    }
L_020070: ;
    ITR(0x20070U, 4);
    { /* 020070 020070 movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a4;
    }
L_020072: ;
    ITR(0x20072U, 4);
    { /* 020072 020072 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
    }
L_020074: ;
    ITR(0x20074U, 4);
    { /* 020074 020074 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_020076: ;
    ITR(0x20076U, 12);
    { /* 020076 020076 tst.w src=None dst=EA(d16 r=1 d=74 v=0) */
        { uint32_t t = rd16((a1 + 0x4AU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_02007A: ;
    ITR(0x2007AU, 8);
    { /* 02007A 02007a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020084;
    }
L_02007C: ;
    ITR(0x2007CU, 16);
    { /* 02007C 02007c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=74 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x4AU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_020080: ;
    ITR(0x20080U, 4);
    { /* 020080 020080 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020082: ;
    ITR(0x20082U, 10);
    { /* 020082 020082 bra src=None dst=None cc=0 */
        goto L_0200A6;
    }
L_020084: ;
    ITR(0x20084U, 12);
    { /* 020084 020084 tst.w src=None dst=EA(d16 r=1 d=78 v=0) */
        { uint32_t t = rd16((a1 + 0x4EU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_020088: ;
    ITR(0x20088U, 8);
    { /* 020088 020088 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200A0;
    }
L_02008A: ;
    ITR(0x2008AU, 16);
    { /* 02008A 02008a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=78 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x4EU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_02008E: ;
    ITR(0x2008EU, 12);
    { /* 02008E 02008e move.w src=EA(d16 r=1 d=104 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x68U));
        SETW(d0, t1);
        }
    }
L_020092: ;
    ITR(0x20092U, 16);
    { /* 020092 020092 add.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=134 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a4 + 0x86U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_020096: ;
    ITR(0x20096U, 20);
    { /* 020096 020096 move.w src=EA(d16 r=1 d=114 v=0) dst=EA(d16 r=1 d=74 v=0) */
        { uint32_t t1 = rd16((a1 + 0x72U));
        wr16((a1 + 0x4AU), t1);
        }
    }
L_02009C: ;
    ITR(0x2009CU, 4);
    { /* 02009C 02009c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02009E: ;
    ITR(0x2009EU, 10);
    { /* 02009E 02009e bra src=None dst=None cc=0 */
        goto L_0200A6;
    }
L_0200A0: ;
    ITR(0x200A0U, 8);
    { /* 0200A0 0200a0 addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x2U;
    }
L_0200A2: ;
    ITR(0x200A2U, 10);
    { /* 0200A2 0200a2 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x20076U); goto L_020076; }
        }
    }
L_0200A6: ;
    ITR(0x200A6U, 4);
    { /* 0200A6 0200a6 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0200A8: ;
    ITR(0x200A8U, 8);
    { /* 0200A8 0200a8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0200BA;
    }
L_0200AA: ;
    ITR(0x200AAU, 16);
    { /* 0200AA 0200aa clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0200AE: ;
    ITR(0x200AEU, 16);
    { /* 0200AE 0200ae btst.b src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=4 d=138 v=0) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = (a4 + 0x8AU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0200B4: ;
    ITR(0x200B4U, 8);
    { /* 0200B4 0200b4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200BA;
    }
L_0200B6: ;
    ITR(0x200B6U, 18);
    { /* 0200B6 0200b6 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x200BAU);
    }
L_0200BA: ;
    ITR(0x200BAU, 4);
    { /* 0200BA 0200ba movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a4;
    }
L_0200BC: ;
    ITR(0x200BCU, 4);
    { /* 0200BC 0200bc moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x2U;
    }
L_0200BE: ;
    ITR(0x200BEU, 4);
    { /* 0200BE 0200be moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_0200C0: ;
    ITR(0x200C0U, 12);
    { /* 0200C0 0200c0 tst.w src=None dst=EA(d16 r=1 d=82 v=0) */
        { uint32_t t = rd16((a1 + 0x52U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0200C4: ;
    ITR(0x200C4U, 8);
    { /* 0200C4 0200c4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200CE;
    }
L_0200C6: ;
    ITR(0x200C6U, 16);
    { /* 0200C6 0200c6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=82 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x52U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0200CA: ;
    ITR(0x200CAU, 4);
    { /* 0200CA 0200ca addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0200CC: ;
    ITR(0x200CCU, 10);
    { /* 0200CC 0200cc bra src=None dst=None cc=0 */
        goto L_0200F2;
    }
L_0200CE: ;
    ITR(0x200CEU, 12);
    { /* 0200CE 0200ce tst.w src=None dst=EA(d16 r=1 d=88 v=0) */
        { uint32_t t = rd16((a1 + 0x58U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0200D2: ;
    ITR(0x200D2U, 8);
    { /* 0200D2 0200d2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200EC;
    }
L_0200D4: ;
    ITR(0x200D4U, 16);
    { /* 0200D4 0200d4 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=88 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x58U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0200D8: ;
    ITR(0x200D8U, 12);
    { /* 0200D8 0200d8 move.w src=EA(d16 r=1 d=108 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6CU));
        SETW(d0, t1);
        }
    }
L_0200DC: ;
    ITR(0x200DCU, 4);
    { /* 0200DC 0200dc ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_0200DE: ;
    ITR(0x200DEU, 16);
    { /* 0200DE 0200de add.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=136 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a4 + 0x88U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0200E2: ;
    ITR(0x200E2U, 20);
    { /* 0200E2 0200e2 move.w src=EA(d16 r=1 d=118 v=0) dst=EA(d16 r=1 d=82 v=0) */
        { uint32_t t1 = rd16((a1 + 0x76U));
        wr16((a1 + 0x52U), t1);
        }
    }
L_0200E8: ;
    ITR(0x200E8U, 4);
    { /* 0200E8 0200e8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0200EA: ;
    ITR(0x200EAU, 10);
    { /* 0200EA 0200ea bra src=None dst=None cc=0 */
        goto L_0200F2;
    }
L_0200EC: ;
    ITR(0x200ECU, 8);
    { /* 0200EC 0200ec addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x2U;
    }
L_0200EE: ;
    ITR(0x200EEU, 10);
    { /* 0200EE 0200ee dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x200C0U); goto L_0200C0; }
        }
    }
L_0200F2: ;
    ITR(0x200F2U, 4);
    { /* 0200F2 0200f2 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0200F4: ;
    ITR(0x200F4U, 8);
    { /* 0200F4 0200f4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_020102;
    }
L_0200F6: ;
    ITR(0x200F6U, 16);
    { /* 0200F6 0200f6 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=138 v=0) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = (a4 + 0x8AU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0200FC: ;
    ITR(0x200FCU, 8);
    { /* 0200FC 0200fc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020102;
    }
    { am_0200FE(); return; }
L_020102: ;
    ITR(0x20102U, 16);
    { /* 020102 020102 tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_020106: ;
    ITR(0x20106U, 8);
    { /* 020106 020106 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_020118;
    }
L_020108: ;
    ITR(0x20108U, 12);
    { /* 020108 020108 move.w src=EA(d16 r=4 d=68 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x44U));
        SETW(d0, t1);
        }
    }
L_02010C: ;
    ITR(0x2010CU, 12);
    { /* 02010C 02010c add.w src=EA(d16 r=4 d=134 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x86U));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020110: ;
    ITR(0x20110U, 8);
    { /* 020110 020110 andi.w src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020114: ;
    ITR(0x20114U, 12);
    { /* 020114 020114 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=44 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2CU), t1);
        }
    }
L_020118: ;
    ITR(0x20118U, 12);
    { /* 020118 020118 move.w src=EA(d16 r=4 d=70 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x46U));
        SETW(d0, t1);
        }
    }
L_02011C: ;
    ITR(0x2011CU, 12);
    { /* 02011C 02011c add.w src=EA(d16 r=4 d=136 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x88U));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020120: ;
    ITR(0x20120U, 12);
    { /* 020120 020120 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=72 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x48U), t1);
        }
    }
L_020124: ;
    ITR(0x20124U, 8);
    { /* 020124 020124 lea.l src=EA(d16 r=4 d=148 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = (a4 + 0x94U);
    }
L_020128: ;
    ITR(0x20128U, 8);
    { /* 020128 020128 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_02012A: ;
    ITR(0x2012AU, 10);
    { /* 02012A 02012a dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FF26U); goto L_01FF26; }
        }
    }
L_02012E: ;
    ITR(0x2012EU, 18);
    { /* 02012E 02012e bsr src=None dst=None cc=1 */
        CALL(am_01FD56, 0x20132U);
    }
L_020132: ;
    ITR(0x20132U, 18);
    { /* 020132 020132 bsr src=None dst=None cc=1 */
        CALL(am_01FCDC, 0x20136U);
    }
L_020136: ;
    ITR(0x20136U, 20);
    { /* 020136 020136 clr.w src=None dst=EA(absl r=0 d=0 v=2079c) */
        wr16(0x2079CU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_02013C: ;
    ITR(0x2013CU, 16);
    { /* 02013C 02013c rts src=None dst=None */
        RTS();
    }
}

void am_020058(void)
{
    FN_ENTER(0x20058U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF26U: goto L_01FF26;
        case 0x1FF28U: goto L_01FF28;
        case 0x1FF2CU: goto L_01FF2C;
        case 0x1FF30U: goto L_01FF30;
        case 0x1FF34U: goto L_01FF34;
        case 0x1FF38U: goto L_01FF38;
        case 0x1FF3CU: goto L_01FF3C;
        case 0x1FF40U: goto L_01FF40;
        case 0x1FF42U: goto L_01FF42;
        case 0x1FF48U: goto L_01FF48;
        case 0x1FF4EU: goto L_01FF4E;
        case 0x1FF54U: goto L_01FF54;
        case 0x1FF58U: goto L_01FF58;
        case 0x1FF5EU: goto L_01FF5E;
        case 0x1FF64U: goto L_01FF64;
        case 0x1FF6AU: goto L_01FF6A;
        case 0x1FF70U: goto L_01FF70;
        case 0x1FF74U: goto L_01FF74;
        case 0x1FF78U: goto L_01FF78;
        case 0x1FF7CU: goto L_01FF7C;
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x2005CU: goto L_02005C;
        case 0x20060U: goto L_020060;
        case 0x20066U: goto L_020066;
        case 0x2006AU: goto L_02006A;
        case 0x2006EU: goto L_02006E;
        case 0x20070U: goto L_020070;
        case 0x20072U: goto L_020072;
        case 0x20074U: goto L_020074;
        case 0x20076U: goto L_020076;
        case 0x2007AU: goto L_02007A;
        case 0x2007CU: goto L_02007C;
        case 0x20080U: goto L_020080;
        case 0x20082U: goto L_020082;
        case 0x20084U: goto L_020084;
        case 0x20088U: goto L_020088;
        case 0x2008AU: goto L_02008A;
        case 0x2008EU: goto L_02008E;
        case 0x20092U: goto L_020092;
        case 0x20096U: goto L_020096;
        case 0x2009CU: goto L_02009C;
        case 0x2009EU: goto L_02009E;
        case 0x200A0U: goto L_0200A0;
        case 0x200A2U: goto L_0200A2;
        case 0x200A6U: goto L_0200A6;
        case 0x200A8U: goto L_0200A8;
        case 0x200AAU: goto L_0200AA;
        case 0x200AEU: goto L_0200AE;
        case 0x200B4U: goto L_0200B4;
        case 0x200B6U: goto L_0200B6;
        case 0x200BAU: goto L_0200BA;
        case 0x200BCU: goto L_0200BC;
        case 0x200BEU: goto L_0200BE;
        case 0x200C0U: goto L_0200C0;
        case 0x200C4U: goto L_0200C4;
        case 0x200C6U: goto L_0200C6;
        case 0x200CAU: goto L_0200CA;
        case 0x200CCU: goto L_0200CC;
        case 0x200CEU: goto L_0200CE;
        case 0x200D2U: goto L_0200D2;
        case 0x200D4U: goto L_0200D4;
        case 0x200D8U: goto L_0200D8;
        case 0x200DCU: goto L_0200DC;
        case 0x200DEU: goto L_0200DE;
        case 0x200E2U: goto L_0200E2;
        case 0x200E8U: goto L_0200E8;
        case 0x200EAU: goto L_0200EA;
        case 0x200ECU: goto L_0200EC;
        case 0x200EEU: goto L_0200EE;
        case 0x200F2U: goto L_0200F2;
        case 0x200F4U: goto L_0200F4;
        case 0x200F6U: goto L_0200F6;
        case 0x200FCU: goto L_0200FC;
        case 0x20102U: goto L_020102;
        case 0x20106U: goto L_020106;
        case 0x20108U: goto L_020108;
        case 0x2010CU: goto L_02010C;
        case 0x20110U: goto L_020110;
        case 0x20114U: goto L_020114;
        case 0x20118U: goto L_020118;
        case 0x2011CU: goto L_02011C;
        case 0x20120U: goto L_020120;
        case 0x20124U: goto L_020124;
        case 0x20128U: goto L_020128;
        case 0x2012AU: goto L_02012A;
        case 0x2012EU: goto L_02012E;
        case 0x20132U: goto L_020132;
        case 0x20136U: goto L_020136;
        case 0x2013CU: goto L_02013C;
        default: break; } }
    goto L_020058;
L_01FF26: ;
    ITR(0x1FF26U, 8);
    { /* 01FF26 01ff26 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01FF28: ;
    ITR(0x1FF28U, 16);
    { /* 01FF28 01ff28 movea.l src=EA(d16 r=4 d=24 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32((a4 + 0x18U));
    }
L_01FF2C: ;
    ITR(0x1FF2CU, 16);
    { /* 01FF2C 01ff2c tst.l src=None dst=EA(d16 r=4 d=58 v=0) */
        { uint32_t t = rd32((a4 + 0x3AU));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01FF30: ;
    ITR(0x1FF30U, 8);
    { /* 01FF30 01ff30 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020124;
    }
L_01FF34: ;
    ITR(0x1FF34U, 12);
    { /* 01FF34 01ff34 tst.w src=None dst=EA(d16 r=4 d=62 v=0) */
        { uint32_t t = rd16((a4 + 0x3EU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FF38: ;
    ITR(0x1FF38U, 8);
    { /* 01FF38 01ff38 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_020066;
    }
L_01FF3C: ;
    ITR(0x1FF3CU, 12);
    { /* 01FF3C 01ff3c tst.w src=None dst=EA(d16 r=4 d=38 v=0) */
        { uint32_t t = rd16((a4 + 0x26U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FF40: ;
    ITR(0x1FF40U, 8);
    { /* 01FF40 01ff40 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FF74;
    }
L_01FF42: ;
    ITR(0x1FF42U, 20);
    { /* 01FF42 01ff42 move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FF48: ;
    ITR(0x1FF48U, 20);
    { /* 01FF48 01ff48 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FF4E: ;
    ITR(0x1FF4EU, 20);
    { /* 01FF4E 01ff4e move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FF54: ;
    ITR(0x1FF54U, 16);
    { /* 01FF54 01ff54 movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_01FF58: ;
    ITR(0x1FF58U, 16);
    { /* 01FF58 01ff58 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_01FF5E: ;
    ITR(0x1FF5EU, 20);
    { /* 01FF5E 01ff5e move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_01FF64: ;
    ITR(0x1FF64U, 16);
    { /* 01FF64 01ff64 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_01FF6A: ;
    ITR(0x1FF6AU, 16);
    { /* 01FF6A 01ff6a move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_01FF70: ;
    ITR(0x1FF70U, 16);
    { /* 01FF70 01ff70 move.w src=EA(ind r=4 d=0 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16(a4);
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FF74: ;
    ITR(0x1FF74U, 16);
    { /* 01FF74 01ff74 move.l src=EA(d16 r=4 d=58 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32((a4 + 0x3AU));
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01FF78: ;
    ITR(0x1FF78U, 8);
    { /* 01FF78 01ff78 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020102;
    }
L_01FF7C: ;
    ITR(0x1FF7CU, 4);
    { /* 01FF7C 01ff7c movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = d0;
    }
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
    }
L_020058: ;
    ITR(0x20058U, 20);
    { /* 020058 020058 move.l src=EA(an r=2 d=0 v=0) dst=EA(d16 r=4 d=58 v=0) */
        { uint32_t t1 = a2;
        wr32((a4 + 0x3AU), t1);
        }
    }
L_02005C: ;
    ITR(0x2005CU, 20);
    { /* 02005C 02005c move.l src=EA(an r=3 d=0 v=0) dst=EA(d16 r=4 d=24 v=0) */
        { uint32_t t1 = a3;
        wr32((a4 + 0x18U), t1);
        }
    }
L_020060: ;
    ITR(0x20060U, 20);
    { /* 020060 020060 move.w src=EA(d16 r=4 d=64 v=0) dst=EA(d16 r=4 d=62 v=0) */
        { uint32_t t1 = rd16((a4 + 0x40U));
        wr16((a4 + 0x3EU), t1);
        }
    }
L_020066: ;
    ITR(0x20066U, 16);
    { /* 020066 020066 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=62 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a4 + 0x3EU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02006A: ;
    ITR(0x2006AU, 16);
    { /* 02006A 02006a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02006E: ;
    ITR(0x2006EU, 8);
    { /* 02006E 02006e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0200BA;
    }
L_020070: ;
    ITR(0x20070U, 4);
    { /* 020070 020070 movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a4;
    }
L_020072: ;
    ITR(0x20072U, 4);
    { /* 020072 020072 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
    }
L_020074: ;
    ITR(0x20074U, 4);
    { /* 020074 020074 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_020076: ;
    ITR(0x20076U, 12);
    { /* 020076 020076 tst.w src=None dst=EA(d16 r=1 d=74 v=0) */
        { uint32_t t = rd16((a1 + 0x4AU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_02007A: ;
    ITR(0x2007AU, 8);
    { /* 02007A 02007a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020084;
    }
L_02007C: ;
    ITR(0x2007CU, 16);
    { /* 02007C 02007c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=74 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x4AU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_020080: ;
    ITR(0x20080U, 4);
    { /* 020080 020080 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020082: ;
    ITR(0x20082U, 10);
    { /* 020082 020082 bra src=None dst=None cc=0 */
        goto L_0200A6;
    }
L_020084: ;
    ITR(0x20084U, 12);
    { /* 020084 020084 tst.w src=None dst=EA(d16 r=1 d=78 v=0) */
        { uint32_t t = rd16((a1 + 0x4EU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_020088: ;
    ITR(0x20088U, 8);
    { /* 020088 020088 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200A0;
    }
L_02008A: ;
    ITR(0x2008AU, 16);
    { /* 02008A 02008a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=78 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x4EU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_02008E: ;
    ITR(0x2008EU, 12);
    { /* 02008E 02008e move.w src=EA(d16 r=1 d=104 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x68U));
        SETW(d0, t1);
        }
    }
L_020092: ;
    ITR(0x20092U, 16);
    { /* 020092 020092 add.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=134 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a4 + 0x86U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_020096: ;
    ITR(0x20096U, 20);
    { /* 020096 020096 move.w src=EA(d16 r=1 d=114 v=0) dst=EA(d16 r=1 d=74 v=0) */
        { uint32_t t1 = rd16((a1 + 0x72U));
        wr16((a1 + 0x4AU), t1);
        }
    }
L_02009C: ;
    ITR(0x2009CU, 4);
    { /* 02009C 02009c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02009E: ;
    ITR(0x2009EU, 10);
    { /* 02009E 02009e bra src=None dst=None cc=0 */
        goto L_0200A6;
    }
L_0200A0: ;
    ITR(0x200A0U, 8);
    { /* 0200A0 0200a0 addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x2U;
    }
L_0200A2: ;
    ITR(0x200A2U, 10);
    { /* 0200A2 0200a2 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x20076U); goto L_020076; }
        }
    }
L_0200A6: ;
    ITR(0x200A6U, 4);
    { /* 0200A6 0200a6 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0200A8: ;
    ITR(0x200A8U, 8);
    { /* 0200A8 0200a8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0200BA;
    }
L_0200AA: ;
    ITR(0x200AAU, 16);
    { /* 0200AA 0200aa clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0200AE: ;
    ITR(0x200AEU, 16);
    { /* 0200AE 0200ae btst.b src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=4 d=138 v=0) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = (a4 + 0x8AU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0200B4: ;
    ITR(0x200B4U, 8);
    { /* 0200B4 0200b4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200BA;
    }
L_0200B6: ;
    ITR(0x200B6U, 18);
    { /* 0200B6 0200b6 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x200BAU);
    }
L_0200BA: ;
    ITR(0x200BAU, 4);
    { /* 0200BA 0200ba movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a4;
    }
L_0200BC: ;
    ITR(0x200BCU, 4);
    { /* 0200BC 0200bc moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x2U;
    }
L_0200BE: ;
    ITR(0x200BEU, 4);
    { /* 0200BE 0200be moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_0200C0: ;
    ITR(0x200C0U, 12);
    { /* 0200C0 0200c0 tst.w src=None dst=EA(d16 r=1 d=82 v=0) */
        { uint32_t t = rd16((a1 + 0x52U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0200C4: ;
    ITR(0x200C4U, 8);
    { /* 0200C4 0200c4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200CE;
    }
L_0200C6: ;
    ITR(0x200C6U, 16);
    { /* 0200C6 0200c6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=82 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x52U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0200CA: ;
    ITR(0x200CAU, 4);
    { /* 0200CA 0200ca addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0200CC: ;
    ITR(0x200CCU, 10);
    { /* 0200CC 0200cc bra src=None dst=None cc=0 */
        goto L_0200F2;
    }
L_0200CE: ;
    ITR(0x200CEU, 12);
    { /* 0200CE 0200ce tst.w src=None dst=EA(d16 r=1 d=88 v=0) */
        { uint32_t t = rd16((a1 + 0x58U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0200D2: ;
    ITR(0x200D2U, 8);
    { /* 0200D2 0200d2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200EC;
    }
L_0200D4: ;
    ITR(0x200D4U, 16);
    { /* 0200D4 0200d4 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=88 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x58U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0200D8: ;
    ITR(0x200D8U, 12);
    { /* 0200D8 0200d8 move.w src=EA(d16 r=1 d=108 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6CU));
        SETW(d0, t1);
        }
    }
L_0200DC: ;
    ITR(0x200DCU, 4);
    { /* 0200DC 0200dc ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_0200DE: ;
    ITR(0x200DEU, 16);
    { /* 0200DE 0200de add.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=136 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a4 + 0x88U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0200E2: ;
    ITR(0x200E2U, 20);
    { /* 0200E2 0200e2 move.w src=EA(d16 r=1 d=118 v=0) dst=EA(d16 r=1 d=82 v=0) */
        { uint32_t t1 = rd16((a1 + 0x76U));
        wr16((a1 + 0x52U), t1);
        }
    }
L_0200E8: ;
    ITR(0x200E8U, 4);
    { /* 0200E8 0200e8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0200EA: ;
    ITR(0x200EAU, 10);
    { /* 0200EA 0200ea bra src=None dst=None cc=0 */
        goto L_0200F2;
    }
L_0200EC: ;
    ITR(0x200ECU, 8);
    { /* 0200EC 0200ec addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x2U;
    }
L_0200EE: ;
    ITR(0x200EEU, 10);
    { /* 0200EE 0200ee dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x200C0U); goto L_0200C0; }
        }
    }
L_0200F2: ;
    ITR(0x200F2U, 4);
    { /* 0200F2 0200f2 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0200F4: ;
    ITR(0x200F4U, 8);
    { /* 0200F4 0200f4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_020102;
    }
L_0200F6: ;
    ITR(0x200F6U, 16);
    { /* 0200F6 0200f6 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=138 v=0) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = (a4 + 0x8AU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0200FC: ;
    ITR(0x200FCU, 8);
    { /* 0200FC 0200fc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020102;
    }
    { am_0200FE(); return; }
L_020102: ;
    ITR(0x20102U, 16);
    { /* 020102 020102 tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_020106: ;
    ITR(0x20106U, 8);
    { /* 020106 020106 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_020118;
    }
L_020108: ;
    ITR(0x20108U, 12);
    { /* 020108 020108 move.w src=EA(d16 r=4 d=68 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x44U));
        SETW(d0, t1);
        }
    }
L_02010C: ;
    ITR(0x2010CU, 12);
    { /* 02010C 02010c add.w src=EA(d16 r=4 d=134 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x86U));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020110: ;
    ITR(0x20110U, 8);
    { /* 020110 020110 andi.w src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020114: ;
    ITR(0x20114U, 12);
    { /* 020114 020114 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=44 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2CU), t1);
        }
    }
L_020118: ;
    ITR(0x20118U, 12);
    { /* 020118 020118 move.w src=EA(d16 r=4 d=70 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x46U));
        SETW(d0, t1);
        }
    }
L_02011C: ;
    ITR(0x2011CU, 12);
    { /* 02011C 02011c add.w src=EA(d16 r=4 d=136 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x88U));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020120: ;
    ITR(0x20120U, 12);
    { /* 020120 020120 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=72 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x48U), t1);
        }
    }
L_020124: ;
    ITR(0x20124U, 8);
    { /* 020124 020124 lea.l src=EA(d16 r=4 d=148 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = (a4 + 0x94U);
    }
L_020128: ;
    ITR(0x20128U, 8);
    { /* 020128 020128 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_02012A: ;
    ITR(0x2012AU, 10);
    { /* 02012A 02012a dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FF26U); goto L_01FF26; }
        }
    }
L_02012E: ;
    ITR(0x2012EU, 18);
    { /* 02012E 02012e bsr src=None dst=None cc=1 */
        CALL(am_01FD56, 0x20132U);
    }
L_020132: ;
    ITR(0x20132U, 18);
    { /* 020132 020132 bsr src=None dst=None cc=1 */
        CALL(am_01FCDC, 0x20136U);
    }
L_020136: ;
    ITR(0x20136U, 20);
    { /* 020136 020136 clr.w src=None dst=EA(absl r=0 d=0 v=2079c) */
        wr16(0x2079CU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_02013C: ;
    ITR(0x2013CU, 16);
    { /* 02013C 02013c rts src=None dst=None */
        RTS();
    }
}

void am_0200FE(void)
{
    FN_ENTER(0x200FEU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF26U: goto L_01FF26;
        case 0x1FF28U: goto L_01FF28;
        case 0x1FF2CU: goto L_01FF2C;
        case 0x1FF30U: goto L_01FF30;
        case 0x1FF34U: goto L_01FF34;
        case 0x1FF38U: goto L_01FF38;
        case 0x1FF3CU: goto L_01FF3C;
        case 0x1FF40U: goto L_01FF40;
        case 0x1FF42U: goto L_01FF42;
        case 0x1FF48U: goto L_01FF48;
        case 0x1FF4EU: goto L_01FF4E;
        case 0x1FF54U: goto L_01FF54;
        case 0x1FF58U: goto L_01FF58;
        case 0x1FF5EU: goto L_01FF5E;
        case 0x1FF64U: goto L_01FF64;
        case 0x1FF6AU: goto L_01FF6A;
        case 0x1FF70U: goto L_01FF70;
        case 0x1FF74U: goto L_01FF74;
        case 0x1FF78U: goto L_01FF78;
        case 0x1FF7CU: goto L_01FF7C;
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x20066U: goto L_020066;
        case 0x2006AU: goto L_02006A;
        case 0x2006EU: goto L_02006E;
        case 0x20070U: goto L_020070;
        case 0x20072U: goto L_020072;
        case 0x20074U: goto L_020074;
        case 0x20076U: goto L_020076;
        case 0x2007AU: goto L_02007A;
        case 0x2007CU: goto L_02007C;
        case 0x20080U: goto L_020080;
        case 0x20082U: goto L_020082;
        case 0x20084U: goto L_020084;
        case 0x20088U: goto L_020088;
        case 0x2008AU: goto L_02008A;
        case 0x2008EU: goto L_02008E;
        case 0x20092U: goto L_020092;
        case 0x20096U: goto L_020096;
        case 0x2009CU: goto L_02009C;
        case 0x2009EU: goto L_02009E;
        case 0x200A0U: goto L_0200A0;
        case 0x200A2U: goto L_0200A2;
        case 0x200A6U: goto L_0200A6;
        case 0x200A8U: goto L_0200A8;
        case 0x200AAU: goto L_0200AA;
        case 0x200AEU: goto L_0200AE;
        case 0x200B4U: goto L_0200B4;
        case 0x200B6U: goto L_0200B6;
        case 0x200BAU: goto L_0200BA;
        case 0x200BCU: goto L_0200BC;
        case 0x200BEU: goto L_0200BE;
        case 0x200C0U: goto L_0200C0;
        case 0x200C4U: goto L_0200C4;
        case 0x200C6U: goto L_0200C6;
        case 0x200CAU: goto L_0200CA;
        case 0x200CCU: goto L_0200CC;
        case 0x200CEU: goto L_0200CE;
        case 0x200D2U: goto L_0200D2;
        case 0x200D4U: goto L_0200D4;
        case 0x200D8U: goto L_0200D8;
        case 0x200DCU: goto L_0200DC;
        case 0x200DEU: goto L_0200DE;
        case 0x200E2U: goto L_0200E2;
        case 0x200E8U: goto L_0200E8;
        case 0x200EAU: goto L_0200EA;
        case 0x200ECU: goto L_0200EC;
        case 0x200EEU: goto L_0200EE;
        case 0x200F2U: goto L_0200F2;
        case 0x200F4U: goto L_0200F4;
        case 0x200F6U: goto L_0200F6;
        case 0x200FCU: goto L_0200FC;
        case 0x20102U: goto L_020102;
        case 0x20106U: goto L_020106;
        case 0x20108U: goto L_020108;
        case 0x2010CU: goto L_02010C;
        case 0x20110U: goto L_020110;
        case 0x20114U: goto L_020114;
        case 0x20118U: goto L_020118;
        case 0x2011CU: goto L_02011C;
        case 0x20120U: goto L_020120;
        case 0x20124U: goto L_020124;
        case 0x20128U: goto L_020128;
        case 0x2012AU: goto L_02012A;
        case 0x2012EU: goto L_02012E;
        case 0x20132U: goto L_020132;
        case 0x20136U: goto L_020136;
        case 0x2013CU: goto L_02013C;
        default: break; } }
    goto L_0200FE;
L_01FF26: ;
    ITR(0x1FF26U, 8);
    { /* 01FF26 01ff26 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01FF28: ;
    ITR(0x1FF28U, 16);
    { /* 01FF28 01ff28 movea.l src=EA(d16 r=4 d=24 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32((a4 + 0x18U));
    }
L_01FF2C: ;
    ITR(0x1FF2CU, 16);
    { /* 01FF2C 01ff2c tst.l src=None dst=EA(d16 r=4 d=58 v=0) */
        { uint32_t t = rd32((a4 + 0x3AU));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01FF30: ;
    ITR(0x1FF30U, 8);
    { /* 01FF30 01ff30 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020124;
    }
L_01FF34: ;
    ITR(0x1FF34U, 12);
    { /* 01FF34 01ff34 tst.w src=None dst=EA(d16 r=4 d=62 v=0) */
        { uint32_t t = rd16((a4 + 0x3EU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FF38: ;
    ITR(0x1FF38U, 8);
    { /* 01FF38 01ff38 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_020066;
    }
L_01FF3C: ;
    ITR(0x1FF3CU, 12);
    { /* 01FF3C 01ff3c tst.w src=None dst=EA(d16 r=4 d=38 v=0) */
        { uint32_t t = rd16((a4 + 0x26U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FF40: ;
    ITR(0x1FF40U, 8);
    { /* 01FF40 01ff40 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FF74;
    }
L_01FF42: ;
    ITR(0x1FF42U, 20);
    { /* 01FF42 01ff42 move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FF48: ;
    ITR(0x1FF48U, 20);
    { /* 01FF48 01ff48 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FF4E: ;
    ITR(0x1FF4EU, 20);
    { /* 01FF4E 01ff4e move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FF54: ;
    ITR(0x1FF54U, 16);
    { /* 01FF54 01ff54 movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_01FF58: ;
    ITR(0x1FF58U, 16);
    { /* 01FF58 01ff58 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_01FF5E: ;
    ITR(0x1FF5EU, 20);
    { /* 01FF5E 01ff5e move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_01FF64: ;
    ITR(0x1FF64U, 16);
    { /* 01FF64 01ff64 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_01FF6A: ;
    ITR(0x1FF6AU, 16);
    { /* 01FF6A 01ff6a move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_01FF70: ;
    ITR(0x1FF70U, 16);
    { /* 01FF70 01ff70 move.w src=EA(ind r=4 d=0 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16(a4);
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FF74: ;
    ITR(0x1FF74U, 16);
    { /* 01FF74 01ff74 move.l src=EA(d16 r=4 d=58 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32((a4 + 0x3AU));
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01FF78: ;
    ITR(0x1FF78U, 8);
    { /* 01FF78 01ff78 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020102;
    }
L_01FF7C: ;
    ITR(0x1FF7CU, 4);
    { /* 01FF7C 01ff7c movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = d0;
    }
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_020066: ;
    ITR(0x20066U, 16);
    { /* 020066 020066 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=62 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a4 + 0x3EU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02006A: ;
    ITR(0x2006AU, 16);
    { /* 02006A 02006a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02006E: ;
    ITR(0x2006EU, 8);
    { /* 02006E 02006e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0200BA;
    }
L_020070: ;
    ITR(0x20070U, 4);
    { /* 020070 020070 movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a4;
    }
L_020072: ;
    ITR(0x20072U, 4);
    { /* 020072 020072 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
    }
L_020074: ;
    ITR(0x20074U, 4);
    { /* 020074 020074 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_020076: ;
    ITR(0x20076U, 12);
    { /* 020076 020076 tst.w src=None dst=EA(d16 r=1 d=74 v=0) */
        { uint32_t t = rd16((a1 + 0x4AU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_02007A: ;
    ITR(0x2007AU, 8);
    { /* 02007A 02007a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020084;
    }
L_02007C: ;
    ITR(0x2007CU, 16);
    { /* 02007C 02007c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=74 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x4AU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_020080: ;
    ITR(0x20080U, 4);
    { /* 020080 020080 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020082: ;
    ITR(0x20082U, 10);
    { /* 020082 020082 bra src=None dst=None cc=0 */
        goto L_0200A6;
    }
L_020084: ;
    ITR(0x20084U, 12);
    { /* 020084 020084 tst.w src=None dst=EA(d16 r=1 d=78 v=0) */
        { uint32_t t = rd16((a1 + 0x4EU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_020088: ;
    ITR(0x20088U, 8);
    { /* 020088 020088 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200A0;
    }
L_02008A: ;
    ITR(0x2008AU, 16);
    { /* 02008A 02008a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=78 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x4EU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_02008E: ;
    ITR(0x2008EU, 12);
    { /* 02008E 02008e move.w src=EA(d16 r=1 d=104 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x68U));
        SETW(d0, t1);
        }
    }
L_020092: ;
    ITR(0x20092U, 16);
    { /* 020092 020092 add.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=134 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a4 + 0x86U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_020096: ;
    ITR(0x20096U, 20);
    { /* 020096 020096 move.w src=EA(d16 r=1 d=114 v=0) dst=EA(d16 r=1 d=74 v=0) */
        { uint32_t t1 = rd16((a1 + 0x72U));
        wr16((a1 + 0x4AU), t1);
        }
    }
L_02009C: ;
    ITR(0x2009CU, 4);
    { /* 02009C 02009c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02009E: ;
    ITR(0x2009EU, 10);
    { /* 02009E 02009e bra src=None dst=None cc=0 */
        goto L_0200A6;
    }
L_0200A0: ;
    ITR(0x200A0U, 8);
    { /* 0200A0 0200a0 addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x2U;
    }
L_0200A2: ;
    ITR(0x200A2U, 10);
    { /* 0200A2 0200a2 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x20076U); goto L_020076; }
        }
    }
L_0200A6: ;
    ITR(0x200A6U, 4);
    { /* 0200A6 0200a6 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0200A8: ;
    ITR(0x200A8U, 8);
    { /* 0200A8 0200a8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0200BA;
    }
L_0200AA: ;
    ITR(0x200AAU, 16);
    { /* 0200AA 0200aa clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0200AE: ;
    ITR(0x200AEU, 16);
    { /* 0200AE 0200ae btst.b src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=4 d=138 v=0) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = (a4 + 0x8AU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0200B4: ;
    ITR(0x200B4U, 8);
    { /* 0200B4 0200b4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200BA;
    }
L_0200B6: ;
    ITR(0x200B6U, 18);
    { /* 0200B6 0200b6 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x200BAU);
    }
L_0200BA: ;
    ITR(0x200BAU, 4);
    { /* 0200BA 0200ba movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a4;
    }
L_0200BC: ;
    ITR(0x200BCU, 4);
    { /* 0200BC 0200bc moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x2U;
    }
L_0200BE: ;
    ITR(0x200BEU, 4);
    { /* 0200BE 0200be moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_0200C0: ;
    ITR(0x200C0U, 12);
    { /* 0200C0 0200c0 tst.w src=None dst=EA(d16 r=1 d=82 v=0) */
        { uint32_t t = rd16((a1 + 0x52U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0200C4: ;
    ITR(0x200C4U, 8);
    { /* 0200C4 0200c4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200CE;
    }
L_0200C6: ;
    ITR(0x200C6U, 16);
    { /* 0200C6 0200c6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=82 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x52U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0200CA: ;
    ITR(0x200CAU, 4);
    { /* 0200CA 0200ca addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0200CC: ;
    ITR(0x200CCU, 10);
    { /* 0200CC 0200cc bra src=None dst=None cc=0 */
        goto L_0200F2;
    }
L_0200CE: ;
    ITR(0x200CEU, 12);
    { /* 0200CE 0200ce tst.w src=None dst=EA(d16 r=1 d=88 v=0) */
        { uint32_t t = rd16((a1 + 0x58U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0200D2: ;
    ITR(0x200D2U, 8);
    { /* 0200D2 0200d2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200EC;
    }
L_0200D4: ;
    ITR(0x200D4U, 16);
    { /* 0200D4 0200d4 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=88 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x58U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0200D8: ;
    ITR(0x200D8U, 12);
    { /* 0200D8 0200d8 move.w src=EA(d16 r=1 d=108 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6CU));
        SETW(d0, t1);
        }
    }
L_0200DC: ;
    ITR(0x200DCU, 4);
    { /* 0200DC 0200dc ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_0200DE: ;
    ITR(0x200DEU, 16);
    { /* 0200DE 0200de add.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=136 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a4 + 0x88U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0200E2: ;
    ITR(0x200E2U, 20);
    { /* 0200E2 0200e2 move.w src=EA(d16 r=1 d=118 v=0) dst=EA(d16 r=1 d=82 v=0) */
        { uint32_t t1 = rd16((a1 + 0x76U));
        wr16((a1 + 0x52U), t1);
        }
    }
L_0200E8: ;
    ITR(0x200E8U, 4);
    { /* 0200E8 0200e8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0200EA: ;
    ITR(0x200EAU, 10);
    { /* 0200EA 0200ea bra src=None dst=None cc=0 */
        goto L_0200F2;
    }
L_0200EC: ;
    ITR(0x200ECU, 8);
    { /* 0200EC 0200ec addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x2U;
    }
L_0200EE: ;
    ITR(0x200EEU, 10);
    { /* 0200EE 0200ee dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x200C0U); goto L_0200C0; }
        }
    }
L_0200F2: ;
    ITR(0x200F2U, 4);
    { /* 0200F2 0200f2 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0200F4: ;
    ITR(0x200F4U, 8);
    { /* 0200F4 0200f4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_020102;
    }
L_0200F6: ;
    ITR(0x200F6U, 16);
    { /* 0200F6 0200f6 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=138 v=0) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = (a4 + 0x8AU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0200FC: ;
    ITR(0x200FCU, 8);
    { /* 0200FC 0200fc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020102;
    }
L_0200FE: ;
    ITR(0x200FEU, 18);
    { /* 0200FE 0200fe bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20102U);
    }
L_020102: ;
    ITR(0x20102U, 16);
    { /* 020102 020102 tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_020106: ;
    ITR(0x20106U, 8);
    { /* 020106 020106 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_020118;
    }
L_020108: ;
    ITR(0x20108U, 12);
    { /* 020108 020108 move.w src=EA(d16 r=4 d=68 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x44U));
        SETW(d0, t1);
        }
    }
L_02010C: ;
    ITR(0x2010CU, 12);
    { /* 02010C 02010c add.w src=EA(d16 r=4 d=134 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x86U));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020110: ;
    ITR(0x20110U, 8);
    { /* 020110 020110 andi.w src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020114: ;
    ITR(0x20114U, 12);
    { /* 020114 020114 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=44 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2CU), t1);
        }
    }
L_020118: ;
    ITR(0x20118U, 12);
    { /* 020118 020118 move.w src=EA(d16 r=4 d=70 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x46U));
        SETW(d0, t1);
        }
    }
L_02011C: ;
    ITR(0x2011CU, 12);
    { /* 02011C 02011c add.w src=EA(d16 r=4 d=136 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x88U));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020120: ;
    ITR(0x20120U, 12);
    { /* 020120 020120 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=72 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x48U), t1);
        }
    }
L_020124: ;
    ITR(0x20124U, 8);
    { /* 020124 020124 lea.l src=EA(d16 r=4 d=148 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = (a4 + 0x94U);
    }
L_020128: ;
    ITR(0x20128U, 8);
    { /* 020128 020128 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_02012A: ;
    ITR(0x2012AU, 10);
    { /* 02012A 02012a dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FF26U); goto L_01FF26; }
        }
    }
L_02012E: ;
    ITR(0x2012EU, 18);
    { /* 02012E 02012e bsr src=None dst=None cc=1 */
        CALL(am_01FD56, 0x20132U);
    }
L_020132: ;
    ITR(0x20132U, 18);
    { /* 020132 020132 bsr src=None dst=None cc=1 */
        CALL(am_01FCDC, 0x20136U);
    }
L_020136: ;
    ITR(0x20136U, 20);
    { /* 020136 020136 clr.w src=None dst=EA(absl r=0 d=0 v=2079c) */
        wr16(0x2079CU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_02013C: ;
    ITR(0x2013CU, 16);
    { /* 02013C 02013c rts src=None dst=None */
        RTS();
    }
}

void am_02013E(void)
{
    FN_ENTER(0x2013EU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x20140U: goto L_020140;
        case 0x20144U: goto L_020144;
        default: break; } }
    goto L_02013E;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_02013E: ;
    ITR(0x2013EU, 8);
    { /* 02013E 02013e move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_020140: ;
    ITR(0x20140U, 12);
    { /* 020140 020140 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=68 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x44U), t1);
        }
    }
L_020144: ;
    ITR(0x20144U, 10);
    { /* 020144 020144 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_020148(void)
{
    FN_ENTER(0x20148U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x2014AU: goto L_02014A;
        default: break; } }
    goto L_020148;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_020148: ;
    ITR(0x20148U, 8);
    { /* 020148 020148 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_02014A: ;
    ITR(0x2014AU, 10);
    { /* 02014A 02014a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_02014E(void)
{
    FN_ENTER(0x2014EU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x20152U: goto L_020152;
        case 0x20156U: goto L_020156;
        default: break; } }
    goto L_02014E;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_02014E: ;
    ITR(0x2014EU, 16);
    { /* 02014E 02014e movea.l src=EA(d16 r=4 d=54 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a4 + 0x36U));
    }
L_020152: ;
    ITR(0x20152U, 20);
    { /* 020152 020152 move.l src=EA(an r=2 d=0 v=0) dst=EA(d16 r=4 d=58 v=0) */
        { uint32_t t1 = a2;
        wr32((a4 + 0x3AU), t1);
        }
    }
L_020156: ;
    ITR(0x20156U, 10);
    { /* 020156 020156 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_02015A(void)
{
    FN_ENTER(0x2015AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x2015CU: goto L_02015C;
        case 0x2015EU: goto L_02015E;
        case 0x20160U: goto L_020160;
        case 0x20164U: goto L_020164;
        default: break; } }
    goto L_02015A;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_02015A: ;
    ITR(0x2015AU, 8);
    { /* 02015A 02015a move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_02015C: ;
    ITR(0x2015CU, 8);
    { /* 02015C 02015c move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d1, t1);
        }
    }
L_02015E: ;
    ITR(0x2015EU, 70);
    { /* 02015E 02015e mulu.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF) * (d1 & 0xFFFF);
        d0 = t1;
        }
    }
L_020160: ;
    ITR(0x20160U, 12);
    { /* 020160 020160 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=64 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x40U), t1);
        }
    }
L_020164: ;
    ITR(0x20164U, 10);
    { /* 020164 020164 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_020168(void)
{
    FN_ENTER(0x20168U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x2016AU: goto L_02016A;
        case 0x20170U: goto L_020170;
        case 0x20172U: goto L_020172;
        case 0x20174U: goto L_020174;
        default: break; } }
    goto L_020168;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_020168: ;
    ITR(0x20168U, 8);
    { /* 020168 020168 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_02016A: ;
    ITR(0x2016AU, 12);
    { /* 02016A 02016a move.l src=EA(imm r=0 d=0 v=2ee) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2EEU;
        d1 = t1;
        }
    }
L_020170: ;
    ITR(0x20170U, 140);
    { /* 020170 020170 divu.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t dv_ = (d0 & 0xFFFF); if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d1, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d1 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_020172: ;
    ITR(0x20172U, 8);
    { /* 020172 020172 move.w src=EA(dn r=1 d=0 v=0) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(a6, t1);
        }
    }
L_020174: ;
    ITR(0x20174U, 10);
    { /* 020174 020174 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_020178(void)
{
    FN_ENTER(0x20178U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x2017AU: goto L_02017A;
        case 0x2017CU: goto L_02017C;
        case 0x2017EU: goto L_02017E;
        case 0x20180U: goto L_020180;
        case 0x20182U: goto L_020182;
        case 0x20184U: goto L_020184;
        case 0x20186U: goto L_020186;
        case 0x2018AU: goto L_02018A;
        case 0x2018CU: goto L_02018C;
        case 0x2018EU: goto L_02018E;
        case 0x20192U: goto L_020192;
        default: break; } }
    goto L_020178;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_020178: ;
    ITR(0x20178U, 4);
    { /* 020178 020178 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_02017A: ;
    ITR(0x2017AU, 8);
    { /* 02017A 02017a move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_02017C: ;
    ITR(0x2017CU, 4);
    { /* 02017C 02017c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_02017E: ;
    ITR(0x2017EU, 4);
    { /* 02017E 02017e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_020180: ;
    ITR(0x20180U, 4);
    { /* 020180 020180 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_020182: ;
    ITR(0x20182U, 8);
    { /* 020182 020182 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_020184: ;
    ITR(0x20184U, 4);
    { /* 020184 020184 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_020186: ;
    ITR(0x20186U, 10);
    { /* 020186 020186 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x20182U); goto L_020182; }
        }
    }
L_02018A: ;
    ITR(0x2018AU, 8);
    { /* 02018A 02018a move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        }
    }
L_02018C: ;
    ITR(0x2018CU, 70);
    { /* 02018C 02018c mulu.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF) * (d0 & 0xFFFF);
        d2 = t1;
        }
    }
L_02018E: ;
    ITR(0x2018EU, 12);
    { /* 02018E 02018e move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=4 d=64 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a4 + 0x40U), t1);
        }
    }
L_020192: ;
    ITR(0x20192U, 10);
    { /* 020192 020192 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_020196(void)
{
    FN_ENTER(0x20196U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x2019CU: goto L_02019C;
        case 0x2019EU: goto L_02019E;
        case 0x201A2U: goto L_0201A2;
        case 0x201A8U: goto L_0201A8;
        case 0x201AAU: goto L_0201AA;
        case 0x201ACU: goto L_0201AC;
        case 0x201B0U: goto L_0201B0;
        case 0x201B2U: goto L_0201B2;
        case 0x201B4U: goto L_0201B4;
        case 0x201B8U: goto L_0201B8;
        case 0x201BAU: goto L_0201BA;
        case 0x201BEU: goto L_0201BE;
        case 0x201C0U: goto L_0201C0;
        case 0x201C2U: goto L_0201C2;
        case 0x201C6U: goto L_0201C6;
        case 0x201CAU: goto L_0201CA;
        case 0x201CEU: goto L_0201CE;
        case 0x201D2U: goto L_0201D2;
        case 0x201D6U: goto L_0201D6;
        default: break; } }
    goto L_020196;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_020196: ;
    ITR(0x20196U, 20);
    { /* 020196 020196 andi.b src=EA(imm r=0 d=0 v=fc) dst=EA(d16 r=4 d=138 v=0) */
        { uint32_t t1 = 0xFCU;
        uint32_t t4 = (a4 + 0x8AU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_02019C: ;
    ITR(0x2019CU, 8);
    { /* 02019C 02019c move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_02019E: ;
    ITR(0x2019EU, 74);
    { /* 02019E 02019e mulu.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF) * 0xFU;
        d0 = t1;
        }
    }
L_0201A2: ;
    ITR(0x201A2U, 16);
    { /* 0201A2 0201a2 addi.l src=EA(imm r=0 d=0 v=20d60) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20D60U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0201A8: ;
    ITR(0x201A8U, 4);
    { /* 0201A8 0201a8 movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d0;
    }
L_0201AA: ;
    ITR(0x201AAU, 12);
    { /* 0201AA 0201aa move.l src=EA(an r=4 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a4;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0201AC: ;
    ITR(0x201ACU, 8);
    { /* 0201AC 0201ac move.w src=EA(imm r=0 d=0 v=e) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xEU;
        SETW(d1, t1);
        }
    }
L_0201B0: ;
    ITR(0x201B0U, 8);
    { /* 0201B0 0201b0 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_0201B2: ;
    ITR(0x201B2U, 4);
    { /* 0201B2 0201b2 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_0201B4: ;
    ITR(0x201B4U, 12);
    { /* 0201B4 0201b4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=94 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x5EU), t1);
        }
    }
L_0201B8: ;
    ITR(0x201B8U, 8);
    { /* 0201B8 0201b8 addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=4 d=0 v=0) */
        a4 += 0x2U;
    }
L_0201BA: ;
    ITR(0x201BAU, 10);
    { /* 0201BA 0201ba dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x201B0U); goto L_0201B0; }
        }
    }
L_0201BE: ;
    ITR(0x201BEU, 12);
    { /* 0201BE 0201be movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a4 = rd32(t1);
    }
L_0201C0: ;
    ITR(0x201C0U, 4);
    { /* 0201C0 0201c0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0201C2: ;
    ITR(0x201C2U, 20);
    { /* 0201C2 0201c2 move.l src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=74 v=0) */
        { uint32_t t1 = d0;
        wr32((a4 + 0x4AU), t1);
        }
    }
L_0201C6: ;
    ITR(0x201C6U, 20);
    { /* 0201C6 0201c6 move.l src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=82 v=0) */
        { uint32_t t1 = d0;
        wr32((a4 + 0x52U), t1);
        }
    }
L_0201CA: ;
    ITR(0x201CAU, 12);
    { /* 0201CA 0201ca move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=86 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x56U), t1);
        }
    }
L_0201CE: ;
    ITR(0x201CEU, 12);
    { /* 0201CE 0201ce move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=134 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x86U), t1);
        }
    }
L_0201D2: ;
    ITR(0x201D2U, 12);
    { /* 0201D2 0201d2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=136 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x88U), t1);
        }
    }
L_0201D6: ;
    ITR(0x201D6U, 10);
    { /* 0201D6 0201d6 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_0201DA(void)
{
    FN_ENTER(0x201DAU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x201DCU: goto L_0201DC;
        default: break; } }
    goto L_0201DA;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_0201DA: ;
    ITR(0x201DAU, 8);
    { /* 0201DA 0201da move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_0201DC: ;
    ITR(0x201DCU, 10);
    { /* 0201DC 0201dc bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_0201E0(void)
{
    FN_ENTER(0x201E0U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x201E2U: goto L_0201E2;
        default: break; } }
    goto L_0201E0;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_0201E0: ;
    ITR(0x201E0U, 8);
    { /* 0201E0 0201e0 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_0201E2: ;
    ITR(0x201E2U, 10);
    { /* 0201E2 0201e2 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_0201E6(void)
{
    FN_ENTER(0x201E6U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x201E8U: goto L_0201E8;
        case 0x201ECU: goto L_0201EC;
        default: break; } }
    goto L_0201E6;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_0201E6: ;
    ITR(0x201E6U, 8);
    { /* 0201E6 0201e6 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_0201E8: ;
    ITR(0x201E8U, 16);
    { /* 0201E8 0201e8 or.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=138 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t4 = (a4 + 0x8AU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_0201EC: ;
    ITR(0x201ECU, 10);
    { /* 0201EC 0201ec bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_0201F0(void)
{
    FN_ENTER(0x201F0U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x201F4U: goto L_0201F4;
        case 0x201F8U: goto L_0201F8;
        case 0x201FCU: goto L_0201FC;
        case 0x20202U: goto L_020202;
        case 0x20206U: goto L_020206;
        case 0x2020AU: goto L_02020A;
        case 0x2020CU: goto L_02020C;
        case 0x20210U: goto L_020210;
        case 0x20216U: goto L_020216;
        case 0x2021CU: goto L_02021C;
        case 0x20222U: goto L_020222;
        case 0x20226U: goto L_020226;
        default: break; } }
L_0201F0: ;
    ITR(0x201F0U, 12);
    { /* 0201F0 0201f0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=62 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x3EU), t1);
        }
    }
L_0201F4: ;
    ITR(0x201F4U, 24);
    { /* 0201F4 0201f4 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_0201F8: ;
    ITR(0x201F8U, 12);
    { /* 0201F8 0201f8 move.w src=EA(d16 r=4 d=146 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x92U));
        SETW(d0, t1);
        }
    }
L_0201FC: ;
    ITR(0x201FCU, 12);
    { /* 0201FC 0201fc movea.l src=EA(imm r=0 d=0 v=207a0) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x207A0U;
    }
L_020202: ;
    ITR(0x20202U, 18);
    { /* 020202 020202 clr.b src=None dst=EA(idx r=4 d=0 v=0) */
        wr8((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), 0);
    }
L_020206: ;
    ITR(0x20206U, 28);
    { /* 020206 020206 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_02020A: ;
    ITR(0x2020AU, 6);
    { /* 02020A 02020a suba.l src=EA(an r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 -= a2;
    }
L_02020C: ;
    ITR(0x2020CU, 20);
    { /* 02020C 02020c move.l src=EA(an r=2 d=0 v=0) dst=EA(d16 r=4 d=54 v=0) */
        { uint32_t t1 = a2;
        wr32((a4 + 0x36U), t1);
        }
    }
L_020210: ;
    ITR(0x20210U, 20);
    { /* 020210 020210 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_020216: ;
    ITR(0x20216U, 20);
    { /* 020216 020216 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_02021C: ;
    ITR(0x2021CU, 20);
    { /* 02021C 02021c move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_020222: ;
    ITR(0x20222U, 16);
    { /* 020222 020222 clr.w src=None dst=EA(d16 r=4 d=46 v=0) */
        wr16((a4 + 0x2EU), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020226: ;
    ITR(0x20226U, 10);
    { /* 020226 020226 bra src=None dst=None cc=0 */
        { am_020058(); return; }
    }
}

void am_020200(void)
{
    FN_ENTER(0x20200U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x20202U: goto L_020202;
        case 0x20206U: goto L_020206;
        case 0x2020AU: goto L_02020A;
        case 0x2020CU: goto L_02020C;
        case 0x20210U: goto L_020210;
        case 0x20216U: goto L_020216;
        case 0x2021CU: goto L_02021C;
        case 0x20222U: goto L_020222;
        case 0x20226U: goto L_020226;
        default: break; } }
L_020200: ;
    ITR(0x20200U, 14);
    { /* 020200 020200 bclr.b src=EA(dn r=3 d=0 v=0) dst=EA(pre r=0 d=0 v=0) */
        { uint32_t t1 = (d3) & 7;
        a0 -= 1;
        uint32_t t3 = a0;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_020202: ;
    ITR(0x20202U, 18);
    { /* 020202 020202 clr.b src=None dst=EA(idx r=4 d=0 v=0) */
        wr8((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), 0);
    }
L_020206: ;
    ITR(0x20206U, 28);
    { /* 020206 020206 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_02020A: ;
    ITR(0x2020AU, 6);
    { /* 02020A 02020a suba.l src=EA(an r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 -= a2;
    }
L_02020C: ;
    ITR(0x2020CU, 20);
    { /* 02020C 02020c move.l src=EA(an r=2 d=0 v=0) dst=EA(d16 r=4 d=54 v=0) */
        { uint32_t t1 = a2;
        wr32((a4 + 0x36U), t1);
        }
    }
L_020210: ;
    ITR(0x20210U, 20);
    { /* 020210 020210 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_020216: ;
    ITR(0x20216U, 20);
    { /* 020216 020216 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_02021C: ;
    ITR(0x2021CU, 20);
    { /* 02021C 02021c move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_020222: ;
    ITR(0x20222U, 16);
    { /* 020222 020222 clr.w src=None dst=EA(d16 r=4 d=46 v=0) */
        wr16((a4 + 0x2EU), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020226: ;
    ITR(0x20226U, 10);
    { /* 020226 020226 bra src=None dst=None cc=0 */
        { am_020058(); return; }
    }
}

void am_02022A(void)
{
    FN_ENTER(0x2022AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x2022CU: goto L_02022C;
        case 0x2022EU: goto L_02022E;
        case 0x20230U: goto L_020230;
        case 0x20232U: goto L_020232;
        case 0x20238U: goto L_020238;
        case 0x2023CU: goto L_02023C;
        default: break; } }
    goto L_02022A;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_02022A: ;
    ITR(0x2022AU, 8);
    { /* 02022A 02022a move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_02022C: ;
    ITR(0x2022CU, 12);
    { /* 02022C 02022c move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=3 d=0 v=0) */
        { uint32_t t1 = a2;
        a3 -= 4;
        wr32(a3, t1);
        }
    }
L_02022E: ;
    ITR(0x2022EU, 4);
    { /* 02022E 02022e add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020230: ;
    ITR(0x20230U, 4);
    { /* 020230 020230 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020232: ;
    ITR(0x20232U, 12);
    { /* 020232 020232 movea.l src=EA(imm r=0 d=0 v=21c3a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x21C3AU;
    }
L_020238: ;
    ITR(0x20238U, 18);
    { /* 020238 020238 movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_02023C: ;
    ITR(0x2023CU, 10);
    { /* 02023C 02023c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_020240(void)
{
    FN_ENTER(0x20240U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x20242U: goto L_020242;
        default: break; } }
    goto L_020240;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_020240: ;
    ITR(0x20240U, 12);
    { /* 020240 020240 movea.l src=EA(post r=3 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a3; a3 += 4;
        a2 = rd32(t1);
    }
L_020242: ;
    ITR(0x20242U, 10);
    { /* 020242 020242 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_020246(void)
{
    FN_ENTER(0x20246U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x20248U: goto L_020248;
        case 0x2024AU: goto L_02024A;
        case 0x2024CU: goto L_02024C;
        case 0x20250U: goto L_020250;
        case 0x20254U: goto L_020254;
        case 0x20258U: goto L_020258;
        default: break; } }
    goto L_020246;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_020246: ;
    ITR(0x20246U, 8);
    { /* 020246 020246 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_020248: ;
    ITR(0x20248U, 8);
    { /* 020248 020248 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020254;
    }
L_02024A: ;
    ITR(0x2024AU, 4);
    { /* 02024A 02024a ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_02024C: ;
    ITR(0x2024CU, 16);
    { /* 02024C 02024c add.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=140 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a4 + 0x8CU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_020250: ;
    ITR(0x20250U, 10);
    { /* 020250 020250 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
L_020254: ;
    ITR(0x20254U, 12);
    { /* 020254 020254 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=140 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x8CU), t1);
        }
    }
L_020258: ;
    ITR(0x20258U, 10);
    { /* 020258 020258 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_02025C(void)
{
    FN_ENTER(0x2025CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x2025EU: goto L_02025E;
        case 0x20260U: goto L_020260;
        case 0x20264U: goto L_020264;
        default: break; } }
    goto L_02025C;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_02025C: ;
    ITR(0x2025CU, 8);
    { /* 02025C 02025c move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_02025E: ;
    ITR(0x2025EU, 4);
    { /* 02025E 02025e ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_020260: ;
    ITR(0x20260U, 12);
    { /* 020260 020260 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=140 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x8CU), t1);
        }
    }
L_020264: ;
    ITR(0x20264U, 10);
    { /* 020264 020264 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_020268(void)
{
    FN_ENTER(0x20268U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x2026AU: goto L_02026A;
        case 0x2026CU: goto L_02026C;
        case 0x2026EU: goto L_02026E;
        case 0x20270U: goto L_020270;
        case 0x20274U: goto L_020274;
        case 0x20276U: goto L_020276;
        case 0x20278U: goto L_020278;
        default: break; } }
    goto L_020268;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_020268: ;
    ITR(0x20268U, 8);
    { /* 020268 020268 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_02026A: ;
    ITR(0x2026AU, 8);
    { /* 02026A 02026a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020274;
    }
L_02026C: ;
    ITR(0x2026CU, 12);
    { /* 02026C 02026c move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=3 d=0 v=0) */
        { uint32_t t1 = a2;
        a3 -= 4;
        wr32(a3, t1);
        }
    }
L_02026E: ;
    ITR(0x2026EU, 8);
    { /* 02026E 02026e move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a3 -= 2;
        wr16(a3, t1);
        }
    }
L_020270: ;
    ITR(0x20270U, 10);
    { /* 020270 020270 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
L_020274: ;
    ITR(0x20274U, 12);
    { /* 020274 020274 move.l src=EA(dn r=0 d=0 v=0) dst=EA(pre r=3 d=0 v=0) */
        { uint32_t t1 = d0;
        a3 -= 4;
        wr32(a3, t1);
        }
    }
L_020276: ;
    ITR(0x20276U, 8);
    { /* 020276 020276 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a3 -= 2;
        wr16(a3, t1);
        }
    }
L_020278: ;
    ITR(0x20278U, 10);
    { /* 020278 020278 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_02027C(void)
{
    FN_ENTER(0x2027CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x20280U: goto L_020280;
        case 0x20284U: goto L_020284;
        case 0x20288U: goto L_020288;
        case 0x2028AU: goto L_02028A;
        case 0x2028EU: goto L_02028E;
        case 0x20292U: goto L_020292;
        case 0x20296U: goto L_020296;
        case 0x20298U: goto L_020298;
        default: break; } }
    goto L_02027C;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_02027C: ;
    ITR(0x2027CU, 16);
    { /* 02027C 02027c tst.l src=None dst=EA(d16 r=3 d=2 v=0) */
        { uint32_t t = rd32((a3 + 0x2U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_020280: ;
    ITR(0x20280U, 8);
    { /* 020280 020280 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020296;
    }
L_020284: ;
    ITR(0x20284U, 16);
    { /* 020284 020284 movea.l src=EA(d16 r=3 d=2 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a3 + 0x2U));
    }
L_020288: ;
    ITR(0x20288U, 12);
    { /* 020288 020288 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a3;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_02028A: ;
    ITR(0x2028AU, 10);
    { /* 02028A 02028a bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
L_02028E: ;
    ITR(0x2028EU, 20);
    { /* 02028E 02028e move.l src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=3 d=2 v=0) */
        { uint32_t t1 = d0;
        wr32((a3 + 0x2U), t1);
        }
    }
L_020292: ;
    ITR(0x20292U, 10);
    { /* 020292 020292 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
L_020296: ;
    ITR(0x20296U, 8);
    { /* 020296 020296 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x6U;
    }
L_020298: ;
    ITR(0x20298U, 10);
    { /* 020298 020298 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_02029C(void)
{
    FN_ENTER(0x2029CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x2029EU: goto L_02029E;
        case 0x202A0U: goto L_0202A0;
        case 0x202A6U: goto L_0202A6;
        case 0x202AAU: goto L_0202AA;
        default: break; } }
    goto L_02029C;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_02029C: ;
    ITR(0x2029CU, 8);
    { /* 02029C 02029c move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_02029E: ;
    ITR(0x2029EU, 12);
    { /* 02029E 02029e asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_0202A0: ;
    ITR(0x202A0U, 16);
    { /* 0202A0 0202a0 addi.l src=EA(imm r=0 d=0 v=20f5e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20F5EU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0202A6: ;
    ITR(0x202A6U, 20);
    { /* 0202A6 0202a6 move.l src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t1 = d0;
        wr32((a4 + 0x14U), t1);
        }
    }
L_0202AA: ;
    ITR(0x202AAU, 10);
    { /* 0202AA 0202aa bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_0202AE(void)
{
    FN_ENTER(0x202AEU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x202B2U: goto L_0202B2;
        default: break; } }
    goto L_0202AE;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_0202AE: ;
    ITR(0x202AEU, 20);
    { /* 0202AE 0202ae move.l src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t1 = d0;
        wr32((a4 + 0x14U), t1);
        }
    }
L_0202B2: ;
    ITR(0x202B2U, 10);
    { /* 0202B2 0202b2 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_0202B6(void)
{
    FN_ENTER(0x202B6U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x202B8U: goto L_0202B8;
        case 0x202BCU: goto L_0202BC;
        case 0x202C2U: goto L_0202C2;
        case 0x202C4U: goto L_0202C4;
        case 0x202C8U: goto L_0202C8;
        case 0x202CCU: goto L_0202CC;
        case 0x202D0U: goto L_0202D0;
        case 0x202D4U: goto L_0202D4;
        case 0x202D6U: goto L_0202D6;
        case 0x202DAU: goto L_0202DA;
        default: break; } }
    goto L_0202B6;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_0202B6: ;
    ITR(0x202B6U, 8);
    { /* 0202B6 0202b6 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_0202B8: ;
    ITR(0x202B8U, 74);
    { /* 0202B8 0202b8 mulu.w src=EA(imm r=0 d=0 v=e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF) * 0xEU;
        d0 = t1;
        }
    }
L_0202BC: ;
    ITR(0x202BCU, 16);
    { /* 0202BC 0202bc addi.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0202C2: ;
    ITR(0x202C2U, 4);
    { /* 0202C2 0202c2 movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d0;
    }
L_0202C4: ;
    ITR(0x202C4U, 16);
    { /* 0202C4 0202c4 move.w src=EA(post r=0 d=0 v=0) dst=EA(d16 r=4 d=36 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a4 + 0x24U), t1);
        }
    }
L_0202C8: ;
    ITR(0x202C8U, 16);
    { /* 0202C8 0202c8 move.w src=EA(post r=0 d=0 v=0) dst=EA(d16 r=4 d=38 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a4 + 0x26U), t1);
        }
    }
L_0202CC: ;
    ITR(0x202CCU, 16);
    { /* 0202CC 0202cc move.w src=EA(post r=0 d=0 v=0) dst=EA(d16 r=4 d=40 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a4 + 0x28U), t1);
        }
    }
L_0202D0: ;
    ITR(0x202D0U, 28);
    { /* 0202D0 0202d0 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=4 d=28 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a4 + 0x1CU), t1);
        }
    }
L_0202D4: ;
    ITR(0x202D4U, 12);
    { /* 0202D4 0202d4 move.l src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0202D6: ;
    ITR(0x202D6U, 18);
    { /* 0202D6 0202d6 bsr src=None dst=None cc=1 */
        CALL(am_0202DE, 0x202DAU);
    }
L_0202DA: ;
    ITR(0x202DAU, 10);
    { /* 0202DA 0202da bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_0202DE(void)
{
    FN_ENTER(0x202DEU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x202E6U: goto L_0202E6;
        case 0x202E8U: goto L_0202E8;
        case 0x202EAU: goto L_0202EA;
        case 0x202F2U: goto L_0202F2;
        case 0x202F6U: goto L_0202F6;
        case 0x202F8U: goto L_0202F8;
        case 0x20300U: goto L_020300;
        default: break; } }
L_0202DE: ;
    ITR(0x202DEU, 28);
    { /* 0202DE 0202de move.l src=EA(imm r=0 d=0 v=2080e) dst=EA(d16 r=4 d=16 v=0) */
        { uint32_t t1 = 0x2080EU;
        wr32((a4 + 0x10U), t1);
        }
    }
L_0202E6: ;
    ITR(0x202E6U, 4);
    { /* 0202E6 0202e6 tst.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0202E8: ;
    ITR(0x202E8U, 8);
    { /* 0202E8 0202e8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020300;
    }
L_0202EA: ;
    ITR(0x202EAU, 28);
    { /* 0202EA 0202ea move.l src=EA(imm r=0 d=0 v=2086e) dst=EA(d16 r=4 d=16 v=0) */
        { uint32_t t1 = 0x2086EU;
        wr32((a4 + 0x10U), t1);
        }
    }
L_0202F2: ;
    ITR(0x202F2U, 8);
    { /* 0202F2 0202f2 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0202F6: ;
    ITR(0x202F6U, 8);
    { /* 0202F6 0202f6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020300;
    }
L_0202F8: ;
    ITR(0x202F8U, 28);
    { /* 0202F8 0202f8 move.l src=EA(imm r=0 d=0 v=208ce) dst=EA(d16 r=4 d=16 v=0) */
        { uint32_t t1 = 0x208CEU;
        wr32((a4 + 0x10U), t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_020300: ;
    ITR(0x20300U, 16);
    { /* 020300 020300 rts src=None dst=None */
        RTS();
    }
}

void am_020302(void)
{
    FN_ENTER(0x20302U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF7EU: goto L_01FF7E;
        case 0x1FF80U: goto L_01FF80;
        case 0x1FF82U: goto L_01FF82;
        case 0x1FF84U: goto L_01FF84;
        case 0x1FF88U: goto L_01FF88;
        case 0x1FF8CU: goto L_01FF8C;
        case 0x1FF8EU: goto L_01FF8E;
        case 0x1FFE8U: goto L_01FFE8;
        case 0x1FFECU: goto L_01FFEC;
        case 0x1FFF2U: goto L_01FFF2;
        case 0x1FFF8U: goto L_01FFF8;
        case 0x1FFFEU: goto L_01FFFE;
        case 0x20002U: goto L_020002;
        case 0x20008U: goto L_020008;
        case 0x2000EU: goto L_02000E;
        case 0x20014U: goto L_020014;
        case 0x2001AU: goto L_02001A;
        case 0x2001EU: goto L_02001E;
        case 0x20020U: goto L_020020;
        case 0x20024U: goto L_020024;
        case 0x20028U: goto L_020028;
        case 0x2002CU: goto L_02002C;
        case 0x20030U: goto L_020030;
        case 0x20032U: goto L_020032;
        case 0x20034U: goto L_020034;
        case 0x20038U: goto L_020038;
        case 0x2003AU: goto L_02003A;
        case 0x2003EU: goto L_02003E;
        case 0x20044U: goto L_020044;
        case 0x20048U: goto L_020048;
        case 0x2004CU: goto L_02004C;
        case 0x20050U: goto L_020050;
        case 0x20054U: goto L_020054;
        case 0x20304U: goto L_020304;
        case 0x20306U: goto L_020306;
        case 0x20308U: goto L_020308;
        case 0x2030EU: goto L_02030E;
        case 0x20312U: goto L_020312;
        default: break; } }
    goto L_020302;
L_01FF7E: ;
    ITR(0x1FF7EU, 4);
    { /* 01FF7E 01ff7e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01FF80: ;
    ITR(0x1FF80U, 8);
    { /* 01FF80 01ff80 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01FF82: ;
    ITR(0x1FF82U, 8);
    { /* 01FF82 01ff82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FFE8;
    }
L_01FF84: ;
    ITR(0x1FF84U, 8);
    { /* 01FF84 01ff84 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FF88: ;
    ITR(0x1FF88U, 18);
    { /* 01FF88 01ff88 movea.l src=EA(pcx r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x1FF90U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FF8C: ;
    ITR(0x1FF8CU, 4);
    { /* 01FF8C 01ff8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01FF8E: ;
    ITR(0x1FF8EU, 8);
    { /* 01FF8E 01ff8e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_01FFE8: ;
    ITR(0x1FFE8U, 12);
    { /* 01FFE8 01ffe8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0x2AU), t1);
        }
    }
L_01FFEC: ;
    ITR(0x1FFECU, 20);
    { /* 01FFEC 01ffec move.w src=EA(d16 r=4 d=2 v=0) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        wr16((a5 + 0x96U), t1);
        }
    }
L_01FFF2: ;
    ITR(0x1FFF2U, 20);
    { /* 01FFF2 01fff2 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9AU), t1);
        }
    }
L_01FFF8: ;
    ITR(0x1FFF8U, 20);
    { /* 01FFF8 01fff8 move.w src=EA(d16 r=4 d=6 v=0) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = rd16((a4 + 0x6U));
        wr16((a5 + 0x9CU), t1);
        }
    }
L_01FFFE: ;
    ITR(0x1FFFEU, 16);
    { /* 01FFFE 01fffe movea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x8U));
    }
L_020002: ;
    ITR(0x20002U, 16);
    { /* 020002 020002 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x8U), t1);
        }
    }
L_020008: ;
    ITR(0x20008U, 20);
    { /* 020008 020008 move.l src=EA(imm r=0 d=0 v=3a38a) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3A38AU;
        wr32(a0, t1);
        }
    }
L_02000E: ;
    ITR(0x2000EU, 16);
    { /* 02000E 02000e move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_020014: ;
    ITR(0x20014U, 16);
    { /* 020014 020014 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_02001A: ;
    ITR(0x2001AU, 16);
    { /* 02001A 02001a tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_02001E: ;
    ITR(0x2001EU, 8);
    { /* 02001E 02001e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020030;
    }
L_020020: ;
    ITR(0x20020U, 13);
    { /* 020020 020020 scc.b src=None dst=EA(d16 r=4 d=50 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x32U);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020024: ;
    ITR(0x20024U, 16);
    { /* 020024 020024 clr.w src=None dst=EA(d16 r=4 d=52 v=0) */
        wr16((a4 + 0x34U), 0);
    }
L_020028: ;
    ITR(0x20028U, 16);
    { /* 020028 020028 clr.w src=None dst=EA(d16 r=4 d=44 v=0) */
        wr16((a4 + 0x2CU), 0);
    }
L_02002C: ;
    ITR(0x2002CU, 16);
    { /* 02002C 02002c clr.b src=None dst=EA(d16 r=4 d=48 v=0) */
        wr8((a4 + 0x30U), 0);
    }
L_020030: ;
    ITR(0x20030U, 4);
    { /* 020030 020030 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020032: ;
    ITR(0x20032U, 4);
    { /* 020032 020032 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020034: ;
    ITR(0x20034U, 12);
    { /* 020034 020034 add.w src=EA(d16 r=4 d=140 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x8CU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020038: ;
    ITR(0x20038U, 4);
    { /* 020038 020038 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02003A: ;
    ITR(0x2003AU, 16);
    { /* 02003A 02003a movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a4 + 0x10U));
    }
L_02003E: ;
    ITR(0x2003EU, 22);
    { /* 02003E 02003e move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=70 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0x46U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020044: ;
    ITR(0x20044U, 13);
    { /* 020044 020044 scc.b src=None dst=EA(d16 r=4 d=46 v=0) cc=0 */
        { uint32_t t2 = (a4 + 0x2EU);
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020048: ;
    ITR(0x20048U, 18);
    { /* 020048 020048 bsr src=None dst=None cc=1 */
        CALL(am_02032E, 0x2004CU);
    }
L_02004C: ;
    ITR(0x2004CU, 16);
    { /* 02004C 02004c clr.w src=None dst=EA(d16 r=4 d=134 v=0) */
        wr16((a4 + 0x86U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_020050: ;
    ITR(0x20050U, 18);
    { /* 020050 020050 bsr src=None dst=None cc=1 */
        CALL(am_020316, 0x20054U);
    }
L_020054: ;
    ITR(0x20054U, 16);
    { /* 020054 020054 clr.w src=None dst=EA(d16 r=4 d=136 v=0) */
        wr16((a4 + 0x88U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { am_020058(); return; }
L_020302: ;
    ITR(0x20302U, 8);
    { /* 020302 020302 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_020304: ;
    ITR(0x20304U, 4);
    { /* 020304 020304 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020306: ;
    ITR(0x20306U, 4);
    { /* 020306 020306 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020308: ;
    ITR(0x20308U, 12);
    { /* 020308 020308 movea.l src=EA(imm r=0 d=0 v=21c3a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x21C3AU;
    }
L_02030E: ;
    ITR(0x2030EU, 18);
    { /* 02030E 02030e movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_020312: ;
    ITR(0x20312U, 10);
    { /* 020312 020312 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FF7EU); goto L_01FF7E; }
    }
}

void am_020316(void)
{
    FN_ENTER(0x20316U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x20318U: goto L_020318;
        case 0x2031AU: goto L_02031A;
        case 0x20320U: goto L_020320;
        case 0x20326U: goto L_020326;
        case 0x20328U: goto L_020328;
        case 0x2032CU: goto L_02032C;
        default: break; } }
L_020316: ;
    ITR(0x20316U, 4);
    { /* 020316 020316 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x2U;
    }
L_020318: ;
    ITR(0x20318U, 4);
    { /* 020318 020318 movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a4;
    }
L_02031A: ;
    ITR(0x2031AU, 20);
    { /* 02031A 02031a move.w src=EA(d16 r=1 d=118 v=0) dst=EA(d16 r=1 d=82 v=0) */
        { uint32_t t1 = rd16((a1 + 0x76U));
        wr16((a1 + 0x52U), t1);
        }
    }
L_020320: ;
    ITR(0x20320U, 20);
    { /* 020320 020320 move.w src=EA(d16 r=1 d=98 v=0) dst=EA(d16 r=1 d=88 v=0) */
        { uint32_t t1 = rd16((a1 + 0x62U));
        wr16((a1 + 0x58U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_020326: ;
    ITR(0x20326U, 8);
    { /* 020326 020326 addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x2U;
    }
L_020328: ;
    ITR(0x20328U, 10);
    { /* 020328 020328 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2031AU); goto L_02031A; }
        }
    }
L_02032C: ;
    ITR(0x2032CU, 16);
    { /* 02032C 02032c rts src=None dst=None */
        RTS();
    }
}

void am_02032E(void)
{
    FN_ENTER(0x2032EU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x20330U: goto L_020330;
        case 0x20332U: goto L_020332;
        case 0x20338U: goto L_020338;
        case 0x2033EU: goto L_02033E;
        case 0x20340U: goto L_020340;
        case 0x20344U: goto L_020344;
        default: break; } }
L_02032E: ;
    ITR(0x2032EU, 4);
    { /* 02032E 02032e moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_020330: ;
    ITR(0x20330U, 4);
    { /* 020330 020330 movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a4;
    }
L_020332: ;
    ITR(0x20332U, 20);
    { /* 020332 020332 move.w src=EA(d16 r=1 d=114 v=0) dst=EA(d16 r=1 d=74 v=0) */
        { uint32_t t1 = rd16((a1 + 0x72U));
        wr16((a1 + 0x4AU), t1);
        }
    }
L_020338: ;
    ITR(0x20338U, 20);
    { /* 020338 020338 move.w src=EA(d16 r=1 d=94 v=0) dst=EA(d16 r=1 d=78 v=0) */
        { uint32_t t1 = rd16((a1 + 0x5EU));
        wr16((a1 + 0x4EU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_02033E: ;
    ITR(0x2033EU, 8);
    { /* 02033E 02033e addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x2U;
    }
L_020340: ;
    ITR(0x20340U, 10);
    { /* 020340 020340 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x20332U); goto L_020332; }
        }
    }
L_020344: ;
    ITR(0x20344U, 16);
    { /* 020344 020344 rts src=None dst=None */
        RTS();
    }
}

void am_03A190(void)
{
    FN_ENTER(0x3A190U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x3A194U: goto L_03A194;
        case 0x3A19CU: goto L_03A19C;
        case 0x3A1A2U: goto L_03A1A2;
        case 0x3A1A8U: goto L_03A1A8;
        case 0x3A1AEU: goto L_03A1AE;
        case 0x3A1B2U: goto L_03A1B2;
        case 0x3A1B8U: goto L_03A1B8;
        case 0x3A1BEU: goto L_03A1BE;
        case 0x3A1C2U: goto L_03A1C2;
        case 0x3A1C8U: goto L_03A1C8;
        case 0x3A1CEU: goto L_03A1CE;
        case 0x3A1D4U: goto L_03A1D4;
        case 0x3A1DAU: goto L_03A1DA;
        case 0x3A1E0U: goto L_03A1E0;
        case 0x3A1E2U: goto L_03A1E2;
        case 0x3A1E4U: goto L_03A1E4;
        case 0x3A1E8U: goto L_03A1E8;
        case 0x3A1EAU: goto L_03A1EA;
        case 0x3A1EEU: goto L_03A1EE;
        case 0x3A1F4U: goto L_03A1F4;
        case 0x3A1F8U: goto L_03A1F8;
        case 0x3A1FEU: goto L_03A1FE;
        case 0x3A204U: goto L_03A204;
        case 0x3A20AU: goto L_03A20A;
        case 0x3A210U: goto L_03A210;
        case 0x3A216U: goto L_03A216;
        case 0x3A21CU: goto L_03A21C;
        case 0x3A222U: goto L_03A222;
        case 0x3A224U: goto L_03A224;
        case 0x3A228U: goto L_03A228;
        case 0x3A22CU: goto L_03A22C;
        case 0x3A230U: goto L_03A230;
        case 0x3A234U: goto L_03A234;
        case 0x3A236U: goto L_03A236;
        case 0x3A23AU: goto L_03A23A;
        case 0x3A23EU: goto L_03A23E;
        case 0x3A242U: goto L_03A242;
        case 0x3A246U: goto L_03A246;
        case 0x3A24AU: goto L_03A24A;
        case 0x3A24EU: goto L_03A24E;
        case 0x3A252U: goto L_03A252;
        case 0x3A256U: goto L_03A256;
        case 0x3A25AU: goto L_03A25A;
        case 0x3A25EU: goto L_03A25E;
        case 0x3A262U: goto L_03A262;
        case 0x3A266U: goto L_03A266;
        case 0x3A26AU: goto L_03A26A;
        case 0x3A26EU: goto L_03A26E;
        case 0x3A272U: goto L_03A272;
        case 0x3A276U: goto L_03A276;
        case 0x3A27AU: goto L_03A27A;
        case 0x3A27EU: goto L_03A27E;
        case 0x3A282U: goto L_03A282;
        case 0x3A286U: goto L_03A286;
        case 0x3A288U: goto L_03A288;
        case 0x3A28CU: goto L_03A28C;
        case 0x3A290U: goto L_03A290;
        case 0x3A294U: goto L_03A294;
        case 0x3A298U: goto L_03A298;
        case 0x3A29CU: goto L_03A29C;
        case 0x3A2A0U: goto L_03A2A0;
        case 0x3A2A4U: goto L_03A2A4;
        case 0x3A2A8U: goto L_03A2A8;
        case 0x3A2AAU: goto L_03A2AA;
        case 0x3A2AEU: goto L_03A2AE;
        case 0x3A2B2U: goto L_03A2B2;
        case 0x3A2B6U: goto L_03A2B6;
        case 0x3A2BAU: goto L_03A2BA;
        case 0x3A2BEU: goto L_03A2BE;
        case 0x3A2C2U: goto L_03A2C2;
        case 0x3A2C6U: goto L_03A2C6;
        case 0x3A2CAU: goto L_03A2CA;
        case 0x3A2CEU: goto L_03A2CE;
        case 0x3A2D4U: goto L_03A2D4;
        case 0x3A2DCU: goto L_03A2DC;
        case 0x3A2E4U: goto L_03A2E4;
        case 0x3A2ECU: goto L_03A2EC;
        case 0x3A2F4U: goto L_03A2F4;
        case 0x3A2FCU: goto L_03A2FC;
        case 0x3A304U: goto L_03A304;
        case 0x3A30CU: goto L_03A30C;
        case 0x3A314U: goto L_03A314;
        case 0x3A31AU: goto L_03A31A;
        case 0x3A320U: goto L_03A320;
        case 0x3A326U: goto L_03A326;
        case 0x3A32CU: goto L_03A32C;
        case 0x3A330U: goto L_03A330;
        case 0x3A334U: goto L_03A334;
        case 0x3A338U: goto L_03A338;
        case 0x3A33CU: goto L_03A33C;
        case 0x3A342U: goto L_03A342;
        case 0x3A348U: goto L_03A348;
        case 0x3A34EU: goto L_03A34E;
        case 0x3A354U: goto L_03A354;
        case 0x3A35AU: goto L_03A35A;
        case 0x3A360U: goto L_03A360;
        case 0x3A366U: goto L_03A366;
        case 0x3A36CU: goto L_03A36C;
        case 0x3A370U: goto L_03A370;
        case 0x3A376U: goto L_03A376;
        default: break; } }
L_03A190: ;
    ITR(0x3A190U, 128);
    { /* 03A190 03a190 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, a3);
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        a7 -= 4; wr32(a7, d5);
        a7 -= 4; wr32(a7, d4);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_03A194: ;
    ITR(0x3A194U, 24);
    { /* 03A194 03a194 bset.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=bfe001) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0xBFE001U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_03A19C: ;
    ITR(0x3A19CU, 12);
    { /* 03A19C 03a19c lea.l src=EA(absl r=0 d=0 v=dff000) dst=EA(an r=5 d=0 v=0) */
        a5 = 0xDFF000U;
    }
L_03A1A2: ;
    ITR(0x3A1A2U, 12);
    { /* 03A1A2 03a1a2 movea.l src=EA(imm r=0 d=0 v=2079e) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x2079EU;
    }
L_03A1A8: ;
    ITR(0x3A1A8U, 20);
    { /* 03A1A8 03a1a8 move.l src=EA(imm r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        }
    }
L_03A1AE: ;
    ITR(0x3A1AEU, 12);
    { /* 03A1AE 03a1ae move.w src=EA(imm r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_03A1B2: ;
    ITR(0x3A1B2U, 12);
    { /* 03A1B2 03a1b2 lea.l src=EA(absl r=0 d=0 v=207a4) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x207A4U;
    }
L_03A1B8: ;
    ITR(0x3A1B8U, 20);
    { /* 03A1B8 03a1b8 move.l src=EA(imm r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        }
    }
L_03A1BE: ;
    ITR(0x3A1BEU, 12);
    { /* 03A1BE 03a1be move.w src=EA(imm r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_03A1C2: ;
    ITR(0x3A1C2U, 16);
    { /* 03A1C2 03a1c2 move.w src=EA(imm r=0 d=0 v=820f) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = 0x820FU;
        wr16((a5 + 0x96U), t1);
        }
    }
L_03A1C8: ;
    ITR(0x3A1C8U, 16);
    { /* 03A1C8 03a1c8 move.w src=EA(imm r=0 d=0 v=780) dst=EA(d16 r=5 d=154 v=0) */
        { uint32_t t1 = 0x780U;
        wr16((a5 + 0x9AU), t1);
        }
    }
L_03A1CE: ;
    ITR(0x3A1CEU, 16);
    { /* 03A1CE 03a1ce move.w src=EA(imm r=0 d=0 v=780) dst=EA(d16 r=5 d=156 v=0) */
        { uint32_t t1 = 0x780U;
        wr16((a5 + 0x9CU), t1);
        }
    }
L_03A1D4: ;
    ITR(0x3A1D4U, 16);
    { /* 03A1D4 03a1d4 move.w src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=5 d=158 v=0) */
        { uint32_t t1 = 0xFFU;
        wr16((a5 + 0x9EU), t1);
        }
    }
L_03A1DA: ;
    ITR(0x3A1DAU, 12);
    { /* 03A1DA 03a1da lea.l src=EA(absl r=0 d=0 v=2034c) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2034CU;
    }
L_03A1E0: ;
    ITR(0x3A1E0U, 4);
    { /* 03A1E0 03a1e0 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_03A1E2: ;
    ITR(0x3A1E2U, 20);
    { /* 03A1E2 03a1e2 clr.l src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 4;
        wr32(t1, 0);
    }
L_03A1E4: ;
    ITR(0x3A1E4U, 8);
    { /* 03A1E4 03a1e4 move.w src=EA(imm r=0 d=0 v=113) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x113U;
        SETW(d1, t1);
        }
    }
L_03A1E8: ;
    ITR(0x3A1E8U, 20);
    { /* 03A1E8 03a1e8 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_03A1EA: ;
    ITR(0x3A1EAU, 10);
    { /* 03A1EA 03a1ea dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3A1E8U); goto L_03A1E8; }
        }
    }
L_03A1EE: ;
    ITR(0x3A1EEU, 12);
    { /* 03A1EE 03a1ee lea.l src=EA(absl r=0 d=0 v=2034c) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2034CU;
    }
L_03A1F4: ;
    ITR(0x3A1F4U, 16);
    { /* 03A1F4 03a1f4 clr.w src=None dst=EA(d16 r=0 d=146 v=0) */
        wr16((a0 + 0x92U), 0);
    }
L_03A1F8: ;
    ITR(0x3A1F8U, 12);
    { /* 03A1F8 03a1f8 lea.l src=EA(absl r=0 d=0 v=203e0) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x203E0U;
    }
L_03A1FE: ;
    ITR(0x3A1FEU, 16);
    { /* 03A1FE 03a1fe move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=146 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a1 + 0x92U), t1);
        }
    }
L_03A204: ;
    ITR(0x3A204U, 12);
    { /* 03A204 03a204 lea.l src=EA(absl r=0 d=0 v=20474) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x20474U;
    }
L_03A20A: ;
    ITR(0x3A20AU, 16);
    { /* 03A20A 03a20a move.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=2 d=146 v=0) */
        { uint32_t t1 = 0x2U;
        wr16((a2 + 0x92U), t1);
        }
    }
L_03A210: ;
    ITR(0x3A210U, 12);
    { /* 03A210 03a210 lea.l src=EA(absl r=0 d=0 v=20508) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x20508U;
    }
L_03A216: ;
    ITR(0x3A216U, 16);
    { /* 03A216 03a216 move.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=3 d=146 v=0) */
        { uint32_t t1 = 0x3U;
        wr16((a3 + 0x92U), t1);
        }
    }
L_03A21C: ;
    ITR(0x3A21CU, 12);
    { /* 03A21C 03a21c movea.l src=EA(imm r=0 d=0 v=21e5e) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x21E5EU;
    }
L_03A222: ;
    ITR(0x3A222U, 4);
    { /* 03A222 03a222 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_03A224: ;
    ITR(0x3A224U, 12);
    { /* 03A224 03a224 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=168 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xA8U), t1);
        }
    }
L_03A228: ;
    ITR(0x3A228U, 12);
    { /* 03A228 03a228 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=184 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xB8U), t1);
        }
    }
L_03A22C: ;
    ITR(0x3A22CU, 12);
    { /* 03A22C 03a22c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=200 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xC8U), t1);
        }
    }
L_03A230: ;
    ITR(0x3A230U, 12);
    { /* 03A230 03a230 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=216 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xD8U), t1);
        }
    }
L_03A234: ;
    ITR(0x3A234U, 4);
    { /* 03A234 03a234 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_03A236: ;
    ITR(0x3A236U, 12);
    { /* 03A236 03a236 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=164 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xA4U), t1);
        }
    }
L_03A23A: ;
    ITR(0x3A23AU, 12);
    { /* 03A23A 03a23a move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=180 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xB4U), t1);
        }
    }
L_03A23E: ;
    ITR(0x3A23EU, 12);
    { /* 03A23E 03a23e move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=196 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xC4U), t1);
        }
    }
L_03A242: ;
    ITR(0x3A242U, 12);
    { /* 03A242 03a242 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=212 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xD4U), t1);
        }
    }
L_03A246: ;
    ITR(0x3A246U, 12);
    { /* 03A246 03a246 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=166 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xA6U), t1);
        }
    }
L_03A24A: ;
    ITR(0x3A24AU, 12);
    { /* 03A24A 03a24a move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=182 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xB6U), t1);
        }
    }
L_03A24E: ;
    ITR(0x3A24EU, 12);
    { /* 03A24E 03a24e move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=198 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xC6U), t1);
        }
    }
L_03A252: ;
    ITR(0x3A252U, 12);
    { /* 03A252 03a252 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=214 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xD6U), t1);
        }
    }
L_03A256: ;
    ITR(0x3A256U, 20);
    { /* 03A256 03a256 move.l src=EA(an r=4 d=0 v=0) dst=EA(d16 r=0 d=28 v=0) */
        { uint32_t t1 = a4;
        wr32((a0 + 0x1CU), t1);
        }
    }
L_03A25A: ;
    ITR(0x3A25AU, 20);
    { /* 03A25A 03a25a move.l src=EA(an r=4 d=0 v=0) dst=EA(d16 r=1 d=28 v=0) */
        { uint32_t t1 = a4;
        wr32((a1 + 0x1CU), t1);
        }
    }
L_03A25E: ;
    ITR(0x3A25EU, 20);
    { /* 03A25E 03a25e move.l src=EA(an r=4 d=0 v=0) dst=EA(d16 r=2 d=28 v=0) */
        { uint32_t t1 = a4;
        wr32((a2 + 0x1CU), t1);
        }
    }
L_03A262: ;
    ITR(0x3A262U, 20);
    { /* 03A262 03a262 move.l src=EA(an r=4 d=0 v=0) dst=EA(d16 r=3 d=28 v=0) */
        { uint32_t t1 = a4;
        wr32((a3 + 0x1CU), t1);
        }
    }
L_03A266: ;
    ITR(0x3A266U, 20);
    { /* 03A266 03a266 move.l src=EA(an r=4 d=0 v=0) dst=EA(d16 r=0 d=32 v=0) */
        { uint32_t t1 = a4;
        wr32((a0 + 0x20U), t1);
        }
    }
L_03A26A: ;
    ITR(0x3A26AU, 20);
    { /* 03A26A 03a26a move.l src=EA(an r=4 d=0 v=0) dst=EA(d16 r=1 d=32 v=0) */
        { uint32_t t1 = a4;
        wr32((a1 + 0x20U), t1);
        }
    }
L_03A26E: ;
    ITR(0x3A26EU, 20);
    { /* 03A26E 03a26e move.l src=EA(an r=4 d=0 v=0) dst=EA(d16 r=2 d=32 v=0) */
        { uint32_t t1 = a4;
        wr32((a2 + 0x20U), t1);
        }
    }
L_03A272: ;
    ITR(0x3A272U, 20);
    { /* 03A272 03a272 move.l src=EA(an r=4 d=0 v=0) dst=EA(d16 r=3 d=32 v=0) */
        { uint32_t t1 = a4;
        wr32((a3 + 0x20U), t1);
        }
    }
L_03A276: ;
    ITR(0x3A276U, 20);
    { /* 03A276 03a276 move.l src=EA(an r=4 d=0 v=0) dst=EA(d16 r=5 d=160 v=0) */
        { uint32_t t1 = a4;
        wr32((a5 + 0xA0U), t1);
        }
    }
L_03A27A: ;
    ITR(0x3A27AU, 20);
    { /* 03A27A 03a27a move.l src=EA(an r=4 d=0 v=0) dst=EA(d16 r=5 d=176 v=0) */
        { uint32_t t1 = a4;
        wr32((a5 + 0xB0U), t1);
        }
    }
L_03A27E: ;
    ITR(0x3A27EU, 20);
    { /* 03A27E 03a27e move.l src=EA(an r=4 d=0 v=0) dst=EA(d16 r=5 d=192 v=0) */
        { uint32_t t1 = a4;
        wr32((a5 + 0xC0U), t1);
        }
    }
L_03A282: ;
    ITR(0x3A282U, 20);
    { /* 03A282 03a282 move.l src=EA(an r=4 d=0 v=0) dst=EA(d16 r=5 d=208 v=0) */
        { uint32_t t1 = a4;
        wr32((a5 + 0xD0U), t1);
        }
    }
L_03A286: ;
    ITR(0x3A286U, 4);
    { /* 03A286 03a286 moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x8U;
    }
L_03A288: ;
    ITR(0x3A288U, 12);
    { /* 03A288 03a288 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=40 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x28U), t1);
        }
    }
L_03A28C: ;
    ITR(0x3A28CU, 12);
    { /* 03A28C 03a28c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=1 d=40 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a1 + 0x28U), t1);
        }
    }
L_03A290: ;
    ITR(0x3A290U, 12);
    { /* 03A290 03a290 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=2 d=40 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a2 + 0x28U), t1);
        }
    }
L_03A294: ;
    ITR(0x3A294U, 12);
    { /* 03A294 03a294 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=3 d=40 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a3 + 0x28U), t1);
        }
    }
L_03A298: ;
    ITR(0x3A298U, 12);
    { /* 03A298 03a298 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=164 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xA4U), t1);
        }
    }
L_03A29C: ;
    ITR(0x3A29CU, 12);
    { /* 03A29C 03a29c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=180 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xB4U), t1);
        }
    }
L_03A2A0: ;
    ITR(0x3A2A0U, 12);
    { /* 03A2A0 03a2a0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=196 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xC4U), t1);
        }
    }
L_03A2A4: ;
    ITR(0x3A2A4U, 12);
    { /* 03A2A4 03a2a4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=212 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xD4U), t1);
        }
    }
L_03A2A8: ;
    ITR(0x3A2A8U, 4);
    { /* 03A2A8 03a2a8 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x2U;
    }
L_03A2AA: ;
    ITR(0x3A2AAU, 12);
    { /* 03A2AA 03a2aa move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=14 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0xEU), t1);
        }
    }
L_03A2AE: ;
    ITR(0x3A2AEU, 12);
    { /* 03A2AE 03a2ae move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a1 + 0xEU), t1);
        }
    }
L_03A2B2: ;
    ITR(0x3A2B2U, 12);
    { /* 03A2B2 03a2b2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=2 d=14 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a2 + 0xEU), t1);
        }
    }
L_03A2B6: ;
    ITR(0x3A2B6U, 12);
    { /* 03A2B6 03a2b6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=3 d=14 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a3 + 0xEU), t1);
        }
    }
L_03A2BA: ;
    ITR(0x3A2BAU, 8);
    { /* 03A2BA 03a2ba move.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        SETW(d0, t1);
        }
    }
L_03A2BE: ;
    ITR(0x3A2BEU, 12);
    { /* 03A2BE 03a2be move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=166 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xA6U), t1);
        }
    }
L_03A2C2: ;
    ITR(0x3A2C2U, 12);
    { /* 03A2C2 03a2c2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=182 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xB6U), t1);
        }
    }
L_03A2C6: ;
    ITR(0x3A2C6U, 12);
    { /* 03A2C6 03a2c6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=198 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xC6U), t1);
        }
    }
L_03A2CA: ;
    ITR(0x3A2CAU, 12);
    { /* 03A2CA 03a2ca move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=214 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xD6U), t1);
        }
    }
L_03A2CE: ;
    ITR(0x3A2CEU, 16);
    { /* 03A2CE 03a2ce move.w src=EA(imm r=0 d=0 v=f) dst=EA(d16 r=5 d=150 v=0) */
        { uint32_t t1 = 0xFU;
        wr16((a5 + 0x96U), t1);
        }
    }
L_03A2D4: ;
    ITR(0x3A2D4U, 28);
    { /* 03A2D4 03a2d4 move.l src=EA(imm r=0 d=0 v=2061c) dst=EA(d16 r=0 d=24 v=0) */
        { uint32_t t1 = 0x2061CU;
        wr32((a0 + 0x18U), t1);
        }
    }
L_03A2DC: ;
    ITR(0x3A2DCU, 28);
    { /* 03A2DC 03a2dc move.l src=EA(imm r=0 d=0 v=2069c) dst=EA(d16 r=1 d=24 v=0) */
        { uint32_t t1 = 0x2069CU;
        wr32((a1 + 0x18U), t1);
        }
    }
L_03A2E4: ;
    ITR(0x3A2E4U, 28);
    { /* 03A2E4 03a2e4 move.l src=EA(imm r=0 d=0 v=2071c) dst=EA(d16 r=2 d=24 v=0) */
        { uint32_t t1 = 0x2071CU;
        wr32((a2 + 0x18U), t1);
        }
    }
L_03A2EC: ;
    ITR(0x3A2ECU, 28);
    { /* 03A2EC 03a2ec move.l src=EA(imm r=0 d=0 v=2079c) dst=EA(d16 r=3 d=24 v=0) */
        { uint32_t t1 = 0x2079CU;
        wr32((a3 + 0x18U), t1);
        }
    }
L_03A2F4: ;
    ITR(0x3A2F4U, 28);
    { /* 03A2F4 03a2f4 move.l src=EA(imm r=0 d=0 v=dff0a0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0xDFF0A0U;
        wr32((a0 + 0x8U), t1);
        }
    }
L_03A2FC: ;
    ITR(0x3A2FCU, 28);
    { /* 03A2FC 03a2fc move.l src=EA(imm r=0 d=0 v=dff0b0) dst=EA(d16 r=1 d=8 v=0) */
        { uint32_t t1 = 0xDFF0B0U;
        wr32((a1 + 0x8U), t1);
        }
    }
L_03A304: ;
    ITR(0x3A304U, 28);
    { /* 03A304 03a304 move.l src=EA(imm r=0 d=0 v=dff0c0) dst=EA(d16 r=2 d=8 v=0) */
        { uint32_t t1 = 0xDFF0C0U;
        wr32((a2 + 0x8U), t1);
        }
    }
L_03A30C: ;
    ITR(0x3A30CU, 28);
    { /* 03A30C 03a30c move.l src=EA(imm r=0 d=0 v=dff0d0) dst=EA(d16 r=3 d=8 v=0) */
        { uint32_t t1 = 0xDFF0D0U;
        wr32((a3 + 0x8U), t1);
        }
    }
L_03A314: ;
    ITR(0x3A314U, 16);
    { /* 03A314 03a314 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x2U), t1);
        }
    }
L_03A31A: ;
    ITR(0x3A31AU, 16);
    { /* 03A31A 03a31a move.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = 0x2U;
        wr16((a1 + 0x2U), t1);
        }
    }
L_03A320: ;
    ITR(0x3A320U, 16);
    { /* 03A320 03a320 move.w src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=2 d=2 v=0) */
        { uint32_t t1 = 0x4U;
        wr16((a2 + 0x2U), t1);
        }
    }
L_03A326: ;
    ITR(0x3A326U, 16);
    { /* 03A326 03a326 move.w src=EA(imm r=0 d=0 v=8) dst=EA(d16 r=3 d=2 v=0) */
        { uint32_t t1 = 0x8U;
        wr16((a3 + 0x2U), t1);
        }
    }
L_03A32C: ;
    ITR(0x3A32CU, 12);
    { /* 03A32C 03a32c move.w src=EA(imm r=0 d=0 v=8001) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x8001U;
        wr16(a0, t1);
        }
    }
L_03A330: ;
    ITR(0x3A330U, 12);
    { /* 03A330 03a330 move.w src=EA(imm r=0 d=0 v=8002) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x8002U;
        wr16(a1, t1);
        }
    }
L_03A334: ;
    ITR(0x3A334U, 12);
    { /* 03A334 03a334 move.w src=EA(imm r=0 d=0 v=8004) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0x8004U;
        wr16(a2, t1);
        }
    }
L_03A338: ;
    ITR(0x3A338U, 12);
    { /* 03A338 03a338 move.w src=EA(imm r=0 d=0 v=8008) dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t1 = 0x8008U;
        wr16(a3, t1);
        }
    }
L_03A33C: ;
    ITR(0x3A33CU, 16);
    { /* 03A33C 03a33c move.w src=EA(imm r=0 d=0 v=80) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x80U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_03A342: ;
    ITR(0x3A342U, 16);
    { /* 03A342 03a342 move.w src=EA(imm r=0 d=0 v=100) dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = 0x100U;
        wr16((a1 + 0x6U), t1);
        }
    }
L_03A348: ;
    ITR(0x3A348U, 16);
    { /* 03A348 03a348 move.w src=EA(imm r=0 d=0 v=200) dst=EA(d16 r=2 d=6 v=0) */
        { uint32_t t1 = 0x200U;
        wr16((a2 + 0x6U), t1);
        }
    }
L_03A34E: ;
    ITR(0x3A34EU, 16);
    { /* 03A34E 03a34e move.w src=EA(imm r=0 d=0 v=400) dst=EA(d16 r=3 d=6 v=0) */
        { uint32_t t1 = 0x400U;
        wr16((a3 + 0x6U), t1);
        }
    }
L_03A354: ;
    ITR(0x3A354U, 16);
    { /* 03A354 03a354 move.w src=EA(imm r=0 d=0 v=8080) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x8080U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_03A35A: ;
    ITR(0x3A35AU, 16);
    { /* 03A35A 03a35a move.w src=EA(imm r=0 d=0 v=8100) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0x8100U;
        wr16((a1 + 0x4U), t1);
        }
    }
L_03A360: ;
    ITR(0x3A360U, 16);
    { /* 03A360 03a360 move.w src=EA(imm r=0 d=0 v=8200) dst=EA(d16 r=2 d=4 v=0) */
        { uint32_t t1 = 0x8200U;
        wr16((a2 + 0x4U), t1);
        }
    }
L_03A366: ;
    ITR(0x3A366U, 16);
    { /* 03A366 03a366 move.w src=EA(imm r=0 d=0 v=8400) dst=EA(d16 r=3 d=4 v=0) */
        { uint32_t t1 = 0x8400U;
        wr16((a3 + 0x4U), t1);
        }
    }
L_03A36C: ;
    ITR(0x3A36CU, 132);
    { /* 03A36C 03a36c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_03A370: ;
    ITR(0x3A370U, 20);
    { /* 03A370 03a370 clr.w src=None dst=EA(absl r=0 d=0 v=2079c) */
        wr16(0x2079CU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_03A376: ;
    ITR(0x3A376U, 16);
    { /* 03A376 03a376 rts src=None dst=None */
        RTS();
    }
}
