/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "s2.h"

void s2_02F8D4(void)
{
    FN_ENTER(0x2F8D4U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2F8DAU: goto L_02F8DA;
        case 0x2F8E0U: goto L_02F8E0;
        case 0x2F8E2U: goto L_02F8E2;
        case 0x2F8E4U: goto L_02F8E4;
        case 0x2F8E6U: goto L_02F8E6;
        case 0x2F8EAU: goto L_02F8EA;
        case 0x2F8ECU: goto L_02F8EC;
        case 0x2F8EEU: goto L_02F8EE;
        case 0x2F8F0U: goto L_02F8F0;
        case 0x2F8F2U: goto L_02F8F2;
        case 0x2F8F4U: goto L_02F8F4;
        case 0x2F8F6U: goto L_02F8F6;
        case 0x2F8F8U: goto L_02F8F8;
        case 0x2F8FAU: goto L_02F8FA;
        case 0x2F8FCU: goto L_02F8FC;
        case 0x2F8FEU: goto L_02F8FE;
        case 0x2F900U: goto L_02F900;
        case 0x2F902U: goto L_02F902;
        case 0x2F904U: goto L_02F904;
        case 0x2F908U: goto L_02F908;
        case 0x2F90AU: goto L_02F90A;
        case 0x2F90EU: goto L_02F90E;
        case 0x2F910U: goto L_02F910;
        case 0x2F914U: goto L_02F914;
        case 0x2F918U: goto L_02F918;
        case 0x2F91AU: goto L_02F91A;
        case 0x2F91CU: goto L_02F91C;
        case 0x2F91EU: goto L_02F91E;
        case 0x2F922U: goto L_02F922;
        case 0x2F924U: goto L_02F924;
        case 0x2F926U: goto L_02F926;
        case 0x2F92AU: goto L_02F92A;
        case 0x2F92CU: goto L_02F92C;
        case 0x2F930U: goto L_02F930;
        case 0x2F932U: goto L_02F932;
        case 0x2F934U: goto L_02F934;
        case 0x2F936U: goto L_02F936;
        case 0x2F938U: goto L_02F938;
        default: break; } }
L_02F8D4: ;
    ITR(0x2F8D4U, 12);
    { /* 02F8D4 02f8d4 movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=7 d=0 v=0) */
        a7 = 0x76000U;
    }
L_02F8DA: ;
    ITR(0x2F8DAU, 12);
    { /* 02F8DA 02f8da movea.l src=EA(imm r=0 d=0 v=140) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x140U;
    }
L_02F8E0: ;
    ITR(0x2F8E0U, 12);
    { /* 02F8E0 02f8e0 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_02F8E2: ;
    ITR(0x2F8E2U, 4);
    { /* 02F8E2 02f8e2 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_02F8E4: ;
    ITR(0x2F8E4U, 4);
    { /* 02F8E4 02f8e4 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_02F8E6: ;
    ITR(0x2F8E6U, 12);
    { /* 02F8E6 02f8e6 move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d0, t1);
        }
    }
L_02F8EA: ;
    ITR(0x2F8EAU, 22);
    { /* 02F8EA 02f8ea lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_02F8EC: ;
    ITR(0x2F8ECU, 8);
    { /* 02F8EC 02f8ec move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d0, t1);
        }
    }
L_02F8EE: ;
    ITR(0x2F8EEU, 8);
    { /* 02F8EE 02f8ee addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_02F8F0: ;
    ITR(0x2F8F0U, 4);
    { /* 02F8F0 02f8f0 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_02F8F2: ;
    ITR(0x2F8F2U, 8);
    { /* 02F8F2 02f8f2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02F938;
    }
L_02F8F4: ;
    ITR(0x2F8F4U, 6);
    { /* 02F8F4 02f8f4 add.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a2;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_02F8F6: ;
    ITR(0x2F8F6U, 6);
    { /* 02F8F6 02f8f6 cmp.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a2;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_02F8F8: ;
    ITR(0x2F8F8U, 10);
    { /* 02F8F8 02f8f8 bcc src=None dst=None cc=3 */
        if (COND_3) { BUDGET_CHECK(0x2F8E2U); goto L_02F8E2; }
    }
L_02F8FA: ;
    ITR(0x2F8FAU, 4);
    { /* 02F8FA 02f8fa moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_02F8FC: ;
    ITR(0x2F8FCU, 8);
    { /* 02F8FC 02f8fc move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_02F8FE: ;
    ITR(0x2F8FEU, 8);
    { /* 02F8FE 02f8fe bcc src=None dst=None cc=11 */
        if (COND_11) goto L_02F90A;
    }
L_02F900: ;
    ITR(0x2F900U, 4);
    { /* 02F900 02f900 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_02F902: ;
    ITR(0x2F902U, 12);
    { /* 02F902 02f902 move.b src=EA(post r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_02F904: ;
    ITR(0x2F904U, 10);
    { /* 02F904 02f904 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2F902U); goto L_02F902; }
        }
    }
L_02F908: ;
    ITR(0x2F908U, 10);
    { /* 02F908 02f908 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2F8F6U); goto L_02F8F6; }
    }
L_02F90A: ;
    ITR(0x2F90AU, 8);
    { /* 02F90A 02f90a cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_02F90E: ;
    ITR(0x2F90EU, 8);
    { /* 02F90E 02f90e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02F92C;
    }
L_02F910: ;
    ITR(0x2F910U, 8);
    { /* 02F910 02f910 andi.b src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_02F914: ;
    ITR(0x2F914U, 12);
    { /* 02F914 02f914 move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d2, t1);
        }
    }
L_02F918: ;
    ITR(0x2F918U, 22);
    { /* 02F918 02f918 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 8, 16);
        SETW(d2, t1);
        }
    }
L_02F91A: ;
    ITR(0x2F91AU, 8);
    { /* 02F91A 02f91a move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d2, t1);
        }
    }
L_02F91C: ;
    ITR(0x2F91CU, 8);
    { /* 02F91C 02f91c addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_02F91E: ;
    ITR(0x2F91EU, 12);
    { /* 02F91E 02f91e lea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2));
    }
L_02F922: ;
    ITR(0x2F922U, 4);
    { /* 02F922 02f922 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_02F924: ;
    ITR(0x2F924U, 12);
    { /* 02F924 02f924 move.b src=EA(post r=3 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_02F926: ;
    ITR(0x2F926U, 10);
    { /* 02F926 02f926 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2F924U); goto L_02F924; }
        }
    }
L_02F92A: ;
    ITR(0x2F92AU, 10);
    { /* 02F92A 02f92a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2F8F6U); goto L_02F8F6; }
    }
L_02F92C: ;
    ITR(0x2F92CU, 12);
    { /* 02F92C 02f92c move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d1, t1);
        }
    }
L_02F930: ;
    ITR(0x2F930U, 22);
    { /* 02F930 02f930 lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 8, 16);
        SETW(d1, t1);
        }
    }
L_02F932: ;
    ITR(0x2F932U, 8);
    { /* 02F932 02f932 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d1, t1);
        }
    }
L_02F934: ;
    ITR(0x2F934U, 8);
    { /* 02F934 02f934 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_02F936: ;
    ITR(0x2F936U, 10);
    { /* 02F936 02f936 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2F914U); goto L_02F914; }
    }
L_02F938: ;
    ITR(0x2F938U, 16);
    { /* 02F938 02f938 rts src=None dst=None */
        RTS();
    }
}

void s2_07602A(void)
{
    FN_ENTER(0x7602AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x76022U: goto L_076022;
        case 0x76024U: goto L_076024;
        case 0x76026U: goto L_076026;
        case 0x76028U: goto L_076028;
        case 0x7602CU: goto L_07602C;
        case 0x7602EU: goto L_07602E;
        case 0x76030U: goto L_076030;
        case 0x76034U: goto L_076034;
        case 0x76036U: goto L_076036;
        case 0x7603AU: goto L_07603A;
        case 0x7603CU: goto L_07603C;
        case 0x76040U: goto L_076040;
        case 0x76044U: goto L_076044;
        case 0x76046U: goto L_076046;
        case 0x76048U: goto L_076048;
        case 0x7604AU: goto L_07604A;
        case 0x7604EU: goto L_07604E;
        case 0x76050U: goto L_076050;
        case 0x76052U: goto L_076052;
        case 0x76056U: goto L_076056;
        case 0x76058U: goto L_076058;
        case 0x7605CU: goto L_07605C;
        case 0x7605EU: goto L_07605E;
        case 0x76060U: goto L_076060;
        case 0x76062U: goto L_076062;
        default: break; } }
    goto L_07602A;
L_076022: ;
    ITR(0x76022U, 6);
    { /* 076022 076022 cmp.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a2;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_076024: ;
    ITR(0x76024U, 10);
    { /* 076024 076024 bcc src=None dst=None cc=3 */
        if (COND_3) { s2_07600E(); return; }
    }
L_076026: ;
    ITR(0x76026U, 4);
    { /* 076026 076026 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_076028: ;
    ITR(0x76028U, 8);
    { /* 076028 076028 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_07602A: ;
    ITR(0x7602AU, 8);
    { /* 07602A 07602a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_076036;
    }
L_07602C: ;
    ITR(0x7602CU, 4);
    { /* 07602C 07602c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_07602E: ;
    ITR(0x7602EU, 12);
    { /* 07602E 07602e move.b src=EA(post r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_076030: ;
    ITR(0x76030U, 10);
    { /* 076030 076030 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x7602EU); goto L_07602E; }
        }
    }
L_076034: ;
    ITR(0x76034U, 10);
    { /* 076034 076034 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x76022U); goto L_076022; }
    }
L_076036: ;
    ITR(0x76036U, 8);
    { /* 076036 076036 cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_07603A: ;
    ITR(0x7603AU, 8);
    { /* 07603A 07603a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_076058;
    }
L_07603C: ;
    ITR(0x7603CU, 8);
    { /* 07603C 07603c andi.b src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_076040: ;
    ITR(0x76040U, 12);
    { /* 076040 076040 move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d2, t1);
        }
    }
L_076044: ;
    ITR(0x76044U, 22);
    { /* 076044 076044 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 8, 16);
        SETW(d2, t1);
        }
    }
L_076046: ;
    ITR(0x76046U, 8);
    { /* 076046 076046 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d2, t1);
        }
    }
L_076048: ;
    ITR(0x76048U, 8);
    { /* 076048 076048 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_07604A: ;
    ITR(0x7604AU, 12);
    { /* 07604A 07604a lea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2));
    }
L_07604E: ;
    ITR(0x7604EU, 4);
    { /* 07604E 07604e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_076050: ;
    ITR(0x76050U, 12);
    { /* 076050 076050 move.b src=EA(post r=3 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_076052: ;
    ITR(0x76052U, 10);
    { /* 076052 076052 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x76050U); goto L_076050; }
        }
    }
L_076056: ;
    ITR(0x76056U, 10);
    { /* 076056 076056 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x76022U); goto L_076022; }
    }
L_076058: ;
    ITR(0x76058U, 12);
    { /* 076058 076058 move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d1, t1);
        }
    }
L_07605C: ;
    ITR(0x7605CU, 22);
    { /* 07605C 07605c lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 8, 16);
        SETW(d1, t1);
        }
    }
L_07605E: ;
    ITR(0x7605EU, 8);
    { /* 07605E 07605e move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d1, t1);
        }
    }
L_076060: ;
    ITR(0x76060U, 8);
    { /* 076060 076060 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_076062: ;
    ITR(0x76062U, 10);
    { /* 076062 076062 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x76040U); goto L_076040; }
    }
}
