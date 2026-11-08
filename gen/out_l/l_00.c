/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "l.h"

void l_076000(void)
{
    FN_ENTER(0x76000U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x76006U: goto L_076006;
        case 0x7600CU: goto L_07600C;
        case 0x7600EU: goto L_07600E;
        case 0x76012U: goto L_076012;
        case 0x76016U: goto L_076016;
        case 0x76018U: goto L_076018;
        case 0x7601CU: goto L_07601C;
        case 0x76022U: goto L_076022;
        case 0x76028U: goto L_076028;
        case 0x7602AU: goto L_07602A;
        case 0x7602CU: goto L_07602C;
        case 0x7602EU: goto L_07602E;
        case 0x76032U: goto L_076032;
        case 0x76034U: goto L_076034;
        case 0x76036U: goto L_076036;
        case 0x76038U: goto L_076038;
        case 0x7603AU: goto L_07603A;
        case 0x7603CU: goto L_07603C;
        case 0x7603EU: goto L_07603E;
        case 0x76040U: goto L_076040;
        case 0x76042U: goto L_076042;
        case 0x76044U: goto L_076044;
        case 0x76046U: goto L_076046;
        case 0x76048U: goto L_076048;
        case 0x7604AU: goto L_07604A;
        case 0x7604CU: goto L_07604C;
        case 0x76050U: goto L_076050;
        case 0x76052U: goto L_076052;
        case 0x76056U: goto L_076056;
        case 0x76058U: goto L_076058;
        case 0x7605CU: goto L_07605C;
        case 0x76060U: goto L_076060;
        case 0x76062U: goto L_076062;
        case 0x76064U: goto L_076064;
        case 0x76066U: goto L_076066;
        case 0x7606AU: goto L_07606A;
        case 0x7606CU: goto L_07606C;
        case 0x7606EU: goto L_07606E;
        case 0x76072U: goto L_076072;
        case 0x76074U: goto L_076074;
        case 0x76078U: goto L_076078;
        case 0x7607AU: goto L_07607A;
        case 0x7607CU: goto L_07607C;
        case 0x7607EU: goto L_07607E;
        case 0x76080U: goto L_076080;
        default: break; } }
L_076000: ;
    ITR(0x76000U, 12);
    { /* 076000 076000 movea.l src=EA(imm r=0 d=0 v=78000) dst=EA(an r=7 d=0 v=0) */
        a7 = 0x78000U;
    }
L_076006: ;
    ITR(0x76006U, 12);
    { /* 076006 076006 movea.l src=EA(imm r=0 d=0 v=57000) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x57000U;
    }
L_07600C: ;
    ITR(0x7600CU, 4);
    { /* 07600C 07600c moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x8U;
    }
L_07600E: ;
    ITR(0x7600EU, 8);
    { /* 07600E 07600e move.w src=EA(imm r=0 d=0 v=578) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x578U;
        SETW(d1, t1);
        }
    }
L_076012: ;
    ITR(0x76012U, 8);
    { /* 076012 076012 move.w src=EA(imm r=0 d=0 v=c8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC8U;
        SETW(d2, t1);
        }
    }
L_076016: ;
    ITR(0x76016U, 4);
    { /* 076016 076016 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_076018: ;
    ITR(0x76018U, 18);
    { /* 076018 076018 bsr src=None dst=None cc=1 */
        CALL(l_076082, 0x7601CU);
    }
L_07601C: ;
    { uint32_t h_ = host_select_eng(); if (h_ == 1u) { RTS(); } if (h_) { call_dynamic(h_); return; } }
    ITR(0x7601CU, 12);
    { /* 07601C 07601c movea.l src=EA(imm r=0 d=0 v=140) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x140U;
    }
L_076022: ;
    ITR(0x76022U, 12);
    { /* 076022 076022 movea.l src=EA(imm r=0 d=0 v=57000) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x57000U;
    }
L_076028: ;
    ITR(0x76028U, 12);
    { /* 076028 076028 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_07602A: ;
    ITR(0x7602AU, 4);
    { /* 07602A 07602a moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_07602C: ;
    ITR(0x7602CU, 4);
    { /* 07602C 07602c movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_07602E: ;
    ITR(0x7602EU, 12);
    { /* 07602E 07602e move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d0, t1);
        }
    }
L_076032: ;
    ITR(0x76032U, 22);
    { /* 076032 076032 lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_076034: ;
    ITR(0x76034U, 8);
    { /* 076034 076034 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d0, t1);
        }
    }
L_076036: ;
    ITR(0x76036U, 8);
    { /* 076036 076036 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_076038: ;
    ITR(0x76038U, 4);
    { /* 076038 076038 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_07603A: ;
    ITR(0x7603AU, 8);
    { /* 07603A 07603a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_076080;
    }
L_07603C: ;
    ITR(0x7603CU, 6);
    { /* 07603C 07603c add.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a2;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_07603E: ;
    ITR(0x7603EU, 6);
    { /* 07603E 07603e cmp.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a2;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_076040: ;
    ITR(0x76040U, 10);
    { /* 076040 076040 bcc src=None dst=None cc=3 */
        if (COND_3) { BUDGET_CHECK(0x7602AU); goto L_07602A; }
    }
L_076042: ;
    ITR(0x76042U, 4);
    { /* 076042 076042 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_076044: ;
    ITR(0x76044U, 8);
    { /* 076044 076044 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_076046: ;
    ITR(0x76046U, 8);
    { /* 076046 076046 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_076052;
    }
L_076048: ;
    ITR(0x76048U, 4);
    { /* 076048 076048 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_07604A: ;
    ITR(0x7604AU, 12);
    { /* 07604A 07604a move.b src=EA(post r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_07604C: ;
    ITR(0x7604CU, 10);
    { /* 07604C 07604c dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x7604AU); goto L_07604A; }
        }
    }
L_076050: ;
    ITR(0x76050U, 10);
    { /* 076050 076050 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x7603EU); goto L_07603E; }
    }
L_076052: ;
    ITR(0x76052U, 8);
    { /* 076052 076052 cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_076056: ;
    ITR(0x76056U, 8);
    { /* 076056 076056 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_076074;
    }
L_076058: ;
    ITR(0x76058U, 8);
    { /* 076058 076058 andi.b src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_07605C: ;
    ITR(0x7605CU, 12);
    { /* 07605C 07605c move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d2, t1);
        }
    }
L_076060: ;
    ITR(0x76060U, 22);
    { /* 076060 076060 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 8, 16);
        SETW(d2, t1);
        }
    }
L_076062: ;
    ITR(0x76062U, 8);
    { /* 076062 076062 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d2, t1);
        }
    }
L_076064: ;
    ITR(0x76064U, 8);
    { /* 076064 076064 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_076066: ;
    ITR(0x76066U, 12);
    { /* 076066 076066 lea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2));
    }
L_07606A: ;
    ITR(0x7606AU, 4);
    { /* 07606A 07606a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_07606C: ;
    ITR(0x7606CU, 12);
    { /* 07606C 07606c move.b src=EA(post r=3 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_07606E: ;
    ITR(0x7606EU, 10);
    { /* 07606E 07606e dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x7606CU); goto L_07606C; }
        }
    }
L_076072: ;
    ITR(0x76072U, 10);
    { /* 076072 076072 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x7603EU); goto L_07603E; }
    }
L_076074: ;
    ITR(0x76074U, 12);
    { /* 076074 076074 move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d1, t1);
        }
    }
L_076078: ;
    ITR(0x76078U, 22);
    { /* 076078 076078 lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 8, 16);
        SETW(d1, t1);
        }
    }
L_07607A: ;
    ITR(0x7607AU, 8);
    { /* 07607A 07607a move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d1, t1);
        }
    }
L_07607C: ;
    ITR(0x7607CU, 8);
    { /* 07607C 07607c addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_07607E: ;
    ITR(0x7607EU, 10);
    { /* 07607E 07607e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x7605CU); goto L_07605C; }
    }
L_076080: ;
    ITR(0x76080U, 16);
    { /* 076080 076080 rts src=None dst=None */
        RTS();
    }
}

void l_076082(void)
{
    FN_ENTER(0x76082U);
    host_flop_driver();
    RTS();
}
