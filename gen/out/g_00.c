/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "g.h"

void g_003000(void)
{
    FN_ENTER(0x3000U);
L_003000: ;
    ITR(0x3000U);
    { /* 003000 003000 ori.b src=EA(imm r=0 d=0 v=72) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x72U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_003004: ;
    ITR(0x3004U);
    { /* 003004 003004 clr.w src=None dst=EA(absw r=0 d=0 v=470) */
        wr16(0x470U, 0);
    }
L_003008: ;
    ITR(0x3008U);
    { /* 003008 003008 clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
    }
L_00300C: ;
    ITR(0x300CU);
    { /* 00300C 00300c clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_003010: ;
    ITR(0x3010U);
    { /* 003010 003010 jsr src=EA(absl r=0 d=0 v=fd32) dst=None */
        CALL(g_00FD32, 0x3016U);
    }
L_003016: ;
    ITR(0x3016U);
    { /* 003016 003016 jsr src=EA(absl r=0 d=0 v=fad8) dst=None */
        CALL(g_00FAD8, 0x301CU);
    }
L_00301C: ;
    ITR(0x301CU);
    { /* 00301C 00301c move.l src=EA(imm r=0 d=0 v=b46e) dst=EA(absw r=0 d=0 v=788) */
        { uint32_t t1 = 0xB46EU;
        wr32(0x788U, t1);
        }
    }
L_003024: ;
    ITR(0x3024U);
    { /* 003024 003024 clr.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        wr16(0x3B8U, 0);
    }
L_003028: ;
    ITR(0x3028U);
    { /* 003028 003028 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4E75U;
        SETW(d0, t1);
        }
    }
L_00302C: ;
    ITR(0x302CU);
    { /* 00302C 00302c move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=c9a0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xC9A0U, t1);
        }
    }
L_003032: ;
    ITR(0x3032U);
    { /* 003032 003032 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=cf82) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xCF82U, t1);
        }
    }
L_003038: ;
    ITR(0x3038U);
    { /* 003038 003038 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=c818) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xC818U, t1);
        }
    }
L_00303E: ;
    ITR(0x303EU);
    { /* 00303E 00303e move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=c02e) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xC02EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003044: ;
    ITR(0x3044U);
    { /* 003044 003044 jsr src=EA(absl r=0 d=0 v=101c0) dst=None */
        CALL(g_0101C0, 0x304AU);
    }
L_00304A: ;
    ITR(0x304AU);
    { /* 00304A 00304a jsr src=EA(absl r=0 d=0 v=101ae) dst=None */
        CALL(g_0101AE, 0x3050U);
    }
L_003050: ;
    ITR(0x3050U);
    { /* 003050 003050 jsr src=EA(absl r=0 d=0 v=43da) dst=None */
        CALL(g_0043DA, 0x3056U);
    }
L_003056: ;
    ITR(0x3056U);
    { /* 003056 003056 move.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=35a) */
        { uint32_t t1 = 0x2U;
        wr16(0x35AU, t1);
        }
    }
L_00305C: ;
    ITR(0x305CU);
    { /* 00305C 00305c move.w src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=35c) */
        { uint32_t t1 = 0x0U;
        wr16(0x35CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003062: ;
    ITR(0x3062U);
    { /* 003062 003062 bsr src=None dst=None cc=1 */
        CALL(g_006076, 0x3066U);
    }
L_003066: ;
    ITR(0x3066U);
    { /* 003066 003066 bsr src=None dst=None cc=1 */
        CALL(g_005DFE, 0x306AU);
    }
L_00306A: ;
    ITR(0x306AU);
    { /* 00306A 00306a tst.w src=None dst=EA(absw r=0 d=0 v=3f6) */
        { uint32_t t = rd16(0x3F6U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00306E: ;
    ITR(0x306EU);
    { /* 00306E 00306e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00307E;
    }
L_003070: ;
    ITR(0x3070U);
    { /* 003070 003070 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003076: ;
    ITR(0x3076U);
    { /* 003076 003076 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00383E;
    }
L_00307A: ;
    ITR(0x307AU);
    { /* 00307A 00307a clr.w src=None dst=EA(absw r=0 d=0 v=3f6) */
        wr16(0x3F6U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00307E: ;
    ITR(0x307EU);
    { /* 00307E 00307e jsr src=EA(absl r=0 d=0 v=1e98c) dst=None */
        CALL(g_01E98C, 0x3084U);
    }
L_003084: ;
    ITR(0x3084U);
    { /* 003084 003084 jsr src=EA(absl r=0 d=0 v=1e8a4) dst=None */
        CALL(g_01E8A4, 0x308AU);
    }
L_00308A: ;
    ITR(0x308AU);
    { /* 00308A 00308a jsr src=EA(absl r=0 d=0 v=1043a) dst=None */
        CALL(g_01043A, 0x3090U);
    }
L_003090: ;
    ITR(0x3090U);
    { /* 003090 003090 jsr src=EA(absl r=0 d=0 v=1043a) dst=None */
        CALL(g_01043A, 0x3096U);
    }
L_003096: ;
    ITR(0x3096U);
    { /* 003096 003096 jsr src=EA(absl r=0 d=0 v=13b7a) dst=None */
        CALL(g_013B7A, 0x309CU);
    }
L_00309C: ;
    ITR(0x309CU);
    { /* 00309C 00309c move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00309E: ;
    ITR(0x309EU);
    { /* 00309E 00309e move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0030A0: ;
    ITR(0x30A0U);
    { /* 0030A0 0030a0 move.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        SETW(d1, t1);
        }
    }
L_0030A4: ;
    ITR(0x30A4U);
    { /* 0030A4 0030a4 move.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0030A8: ;
    ITR(0x30A8U);
    { /* 0030A8 0030a8 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x30AEU);
    }
L_0030AE: ;
    ITR(0x30AEU);
    { /* 0030AE 0030ae move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0030B0: ;
    ITR(0x30B0U);
    { /* 0030B0 0030b0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0030B2: ;
    ITR(0x30B2U);
    { /* 0030B2 0030b2 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x30B8U);
    }
L_0030B8: ;
    ITR(0x30B8U);
    { /* 0030B8 0030b8 jsr src=EA(absl r=0 d=0 v=174ce) dst=None */
        CALL(g_0174CE, 0x30BEU);
    }
L_0030BE: ;
    ITR(0x30BEU);
    { /* 0030BE 0030be lea.l src=EA(absw r=0 d=0 v=2b2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2B2U;
    }
L_0030C2: ;
    ITR(0x30C2U);
    { /* 0030C2 0030c2 clr.w src=None dst=EA(ind r=0 d=0 v=0) */
        wr16(a0, 0);
    }
L_0030C4: ;
    ITR(0x30C4U);
    { /* 0030C4 0030c4 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0030C6: ;
    ITR(0x30C6U);
    { /* 0030C6 0030c6 jsr src=EA(absl r=0 d=0 v=1e9a8) dst=None */
        CALL(g_01E9A8, 0x30CCU);
    }
L_0030CC: ;
    ITR(0x30CCU);
    { /* 0030CC 0030cc move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=1088) */
        { uint32_t t1 = 0x1U;
        wr16(0x1088U, t1);
        }
    }
L_0030D2: ;
    ITR(0x30D2U);
    { /* 0030D2 0030d2 clr.w src=None dst=EA(absw r=0 d=0 v=1086) */
        wr16(0x1086U, 0);
    }
L_0030D6: ;
    ITR(0x30D6U);
    { /* 0030D6 0030d6 bset.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_0030DC: ;
    ITR(0x30DCU);
    { /* 0030DC 0030dc bset.b src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_0030E2: ;
    ITR(0x30E2U);
    { /* 0030E2 0030e2 clr.w src=None dst=EA(absw r=0 d=0 v=3ea) */
        wr16(0x3EAU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0030E6: ;
    ITR(0x30E6U);
    { /* 0030E6 0030e6 jsr src=EA(absl r=0 d=0 v=174ce) dst=None */
        CALL(g_0174CE, 0x30ECU);
    }
L_0030EC: ;
    ITR(0x30ECU);
    { /* 0030EC 0030ec clr.w src=None dst=EA(absw r=0 d=0 v=3c6) */
        wr16(0x3C6U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { g_0030F0(); return; }
L_00383E: ;
    ITR(0x383EU);
    { /* 00383E 00383e lea.l src=EA(absl r=0 d=0 v=38b8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x38B8U;
    }
L_003844: ;
    ITR(0x3844U);
    { /* 003844 003844 move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_003848: ;
    ITR(0x3848U);
    { /* 003848 003848 clr.w src=None dst=EA(absw r=0 d=0 v=412) */
        wr16(0x412U, 0);
    }
L_00384C: ;
    ITR(0x384CU);
    { /* 00384C 00384c subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00384E: ;
    ITR(0x384EU);
    { /* 00384E 00384e asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_003850: ;
    ITR(0x3850U);
    { /* 003850 003850 move.l src=EA(idx r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=37a) */
        { uint32_t t1 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0x37AU, t1);
        }
    }
L_003856: ;
    ITR(0x3856U);
    { /* 003856 003856 move.w src=EA(absw r=0 d=0 v=3832) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x3832U);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00385A: ;
    ITR(0x385AU);
    { /* 00385A 00385a move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absw r=0 d=0 v=3832) */
        { uint32_t t1 = 0x4E75U;
        wr16(0x3832U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003860: ;
    ITR(0x3860U);
    { /* 003860 003860 bsr src=None dst=None cc=1 */
        CALL(g_00378C, 0x3864U);
    }
L_003864: ;
    ITR(0x3864U);
    { /* 003864 003864 move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=3832) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x3832U, t1);
        }
    }
L_003868: ;
    ITR(0x3868U);
    { /* 003868 003868 move.l src=EA(imm r=0 d=0 v=38a6) dst=EA(absl r=0 d=0 v=13f9a) */
        { uint32_t t1 = 0x38A6U;
        wr32(0x13F9AU, t1);
        }
    }
L_003872: ;
    ITR(0x3872U);
    { /* 003872 003872 clr.w src=None dst=EA(absw r=0 d=0 v=412) */
        wr16(0x412U, 0);
    }
L_003876: ;
    ITR(0x3876U);
    { /* 003876 003876 move.l src=EA(absw r=0 d=0 v=37a) dst=EA(absw r=0 d=0 v=e14) */
        { uint32_t t1 = rd32(0x37AU);
        wr32(0xE14U, t1);
        }
    }
L_00387C: ;
    ITR(0x387CU);
    { /* 00387C 00387c clr.w src=None dst=EA(absw r=0 d=0 v=50c) */
        wr16(0x50CU, 0);
    }
L_003880: ;
    ITR(0x3880U);
    { /* 003880 003880 clr.w src=None dst=EA(absw r=0 d=0 v=504) */
        wr16(0x504U, 0);
    }
L_003884: ;
    ITR(0x3884U);
    { /* 003884 003884 clr.w src=None dst=EA(absw r=0 d=0 v=506) */
        wr16(0x506U, 0);
    }
L_003888: ;
    ITR(0x3888U);
    { /* 003888 003888 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=50a) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x50AU, t1);
        }
    }
L_00388E: ;
    ITR(0x388EU);
    { /* 00388E 00388e clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
    }
L_003892: ;
    ITR(0x3892U);
    { /* 003892 003892 clr.w src=None dst=EA(absw r=0 d=0 v=1088) */
        wr16(0x1088U, 0);
    }
L_003896: ;
    ITR(0x3896U);
    { /* 003896 003896 clr.b src=None dst=EA(absw r=0 d=0 v=1087) */
        wr8(0x1087U, 0);
    }
L_00389A: ;
    ITR(0x389AU);
    { /* 00389A 00389a clr.l src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 4;
        wr32(a7, 0);
    }
L_00389C: ;
    ITR(0x389CU);
    { /* 00389C 00389c move.w src=EA(imm r=0 d=0 v=1) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0038A0: ;
    ITR(0x38A0U);
    { /* 0038A0 0038a0 jmp src=EA(absl r=0 d=0 v=13d2a) dst=None */
        { g_013D2A(); return; }
    }
}

void g_004308(void)
{
    FN_ENTER(0x4308U);
L_004308: ;
    ITR(0x4308U);
    { /* 004308 004308 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_00430A: ;
    ITR(0x430AU);
    { /* 00430A 00430a move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_00430C: ;
    ITR(0x430CU);
    { /* 00430C 00430c lea.l src=EA(absl r=0 d=0 v=1d4a4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1D4A4U;
    }
L_004312: ;
    ITR(0x4312U);
    { /* 004312 004312 moveq.l src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x3FU;
    }
L_004314: ;
    ITR(0x4314U);
    { /* 004314 004314 cmp.l src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(a0);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_004316: ;
    ITR(0x4316U);
    { /* 004316 004316 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004322;
    }
L_004318: ;
    ITR(0x4318U);
    { /* 004318 004318 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x6U;
    }
L_00431A: ;
    ITR(0x431AU);
    { /* 00431A 00431a dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x4314U); goto L_004314; }
        }
    }
L_00431E: ;
    ITR(0x431EU);
    { /* 00431E 00431e ori_ccr.b src=EA(imm r=0 d=0 v=8) dst=None */
        set_ccr(get_ccr() | 0x8);
    }
L_004322: ;
    ITR(0x4322U);
    { /* 004322 004322 rts src=None dst=None */
        RTS();
    }
}

void g_00439C(void)
{
    FN_ENTER(0x439CU);
L_00439C: ;
    ITR(0x439CU);
    { /* 00439C 00439c move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00439E: ;
    ITR(0x439EU);
    { /* 00439E 00439e lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14F18U;
    }
L_0043A4: ;
    ITR(0x43A4U);
    { /* 0043A4 0043a4 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_0043A6: ;
    ITR(0x43A6U);
    { /* 0043A6 0043a6 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_0043A8: ;
    ITR(0x43A8U);
    { /* 0043A8 0043a8 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_0043AA: ;
    ITR(0x43AAU);
    { /* 0043AA 0043aa adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_0043AC: ;
    ITR(0x43ACU);
    { /* 0043AC 0043ac addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x8U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0043B0: ;
    ITR(0x43B0U);
    { /* 0043B0 0043b0 rts src=None dst=None */
        RTS();
    }
}

void g_0043DA(void)
{
    FN_ENTER(0x43DAU);
L_0043DA: ;
    ITR(0x43DAU);
    { /* 0043DA 0043da move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=dce) */
        { uint32_t t1 = 0x1U;
        wr16(0xDCEU, t1);
        }
    }
L_0043E0: ;
    ITR(0x43E0U);
    { /* 0043E0 0043e0 move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(absw r=0 d=0 v=428) */
        { uint32_t t1 = rd16(0x4D8U);
        wr16(0x428U, t1);
        }
    }
L_0043E6: ;
    ITR(0x43E6U);
    { /* 0043E6 0043e6 move.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        SETW(d0, t1);
        }
    }
L_0043EA: ;
    ITR(0x43EAU);
    { /* 0043EA 0043ea move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        SETW(d1, t1);
        }
    }
L_0043EE: ;
    ITR(0x43EEU);
    { /* 0043EE 0043ee andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0043F2: ;
    ITR(0x43F2U);
    { /* 0043F2 0043f2 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0043F6: ;
    ITR(0x43F6U);
    { /* 0043F6 0043f6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0043F8: ;
    ITR(0x43F8U);
    { /* 0043F8 0043f8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0043FA: ;
    ITR(0x43FAU);
    { /* 0043FA 0043fa subi.w src=EA(imm r=0 d=0 v=40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0043FE: ;
    ITR(0x43FEU);
    { /* 0043FE 0043fe subi.w src=EA(imm r=0 d=0 v=30) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_004402: ;
    ITR(0x4402U);
    { /* 004402 004402 addi.w src=EA(imm r=0 d=0 v=180) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x180U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_004406: ;
    ITR(0x4406U);
    { /* 004406 004406 addi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00440A: ;
    ITR(0x440AU);
    { /* 00440A 00440a lea.l src=EA(absl r=0 d=0 v=1af62) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AF62U;
    }
L_004410: ;
    ITR(0x4410U);
    { /* 004410 004410 lea.l src=EA(absl r=0 d=0 v=1e390) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1E390U;
    }
L_004416: ;
    ITR(0x4416U);
    { /* 004416 004416 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d7, t1);
        }
    }
L_00441A: ;
    ITR(0x441AU);
    { /* 00441A 00441a tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00441E: ;
    ITR(0x441EU);
    { /* 00441E 00441e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_004442;
    }
L_004420: ;
    ITR(0x4420U);
    { /* 004420 004420 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d4 = SX16(rd16(ad)); ad += 2;
        d5 = SX16(rd16(ad)); ad += 2;
        }
    }
L_004424: ;
    ITR(0x4424U);
    { /* 004424 004424 cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004426: ;
    ITR(0x4426U);
    { /* 004426 004426 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_004442;
    }
L_004428: ;
    ITR(0x4428U);
    { /* 004428 004428 cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00442A: ;
    ITR(0x442AU);
    { /* 00442A 00442a bcc src=None dst=None cc=14 */
        if (COND_14) goto L_004442;
    }
L_00442C: ;
    ITR(0x442CU);
    { /* 00442C 00442c cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00442E: ;
    ITR(0x442EU);
    { /* 00442E 00442e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_004442;
    }
L_004430: ;
    ITR(0x4430U);
    { /* 004430 004430 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004432: ;
    ITR(0x4432U);
    { /* 004432 004432 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_004442;
    }
    { g_004434(); return; }
L_004442: ;
    ITR(0x4442U);
    { /* 004442 004442 clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_004446: ;
    ITR(0x4446U);
    { /* 004446 004446 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_004448: ;
    ITR(0x4448U);
    { /* 004448 004448 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_00444A: ;
    ITR(0x444AU);
    { /* 00444A 00444a dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x441AU); goto L_00441A; }
        }
    }
L_00444E: ;
    ITR(0x444EU);
    { /* 00444E 00444e rts src=None dst=None */
        RTS();
    }
}

void g_0048C2(void)
{
    FN_ENTER(0x48C2U);
    goto L_0048C2;
L_004638: ;
    ITR(0x4638U);
    { /* 004638 004638 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00463A: ;
    ITR(0x463AU);
    { /* 00463A 00463a move.b src=EA(idx r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d1, t1);
        }
    }
L_00463E: ;
    ITR(0x463EU);
    { /* 00463E 00463e ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_004640: ;
    ITR(0x4640U);
    { /* 004640 004640 addi.w src=EA(imm r=0 d=0 v=15) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x15U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004644: ;
    ITR(0x4644U);
    { /* 004644 004644 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004646: ;
    ITR(0x4646U);
    { /* 004646 004646 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_004648: ;
    ITR(0x4648U);
    { /* 004648 004648 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x5U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_00464A: ;
    ITR(0x464AU);
    { /* 00464A 00464a jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x4650U);
    }
L_004650: ;
    ITR(0x4650U);
    { /* 004650 004650 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_004652: ;
    ITR(0x4652U);
    { /* 004652 004652 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_004654: ;
    ITR(0x4654U);
    { /* 004654 004654 bra src=None dst=None cc=0 */
        goto L_004676;
    }
L_004656: ;
    ITR(0x4656U);
    { /* 004656 004656 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d0, t1);
        }
    }
L_004658: ;
    ITR(0x4658U);
    { /* 004658 004658 cmpi.b src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00465C: ;
    ITR(0x465CU);
    { /* 00465C 00465c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004690;
    }
L_004660: ;
    ITR(0x4660U);
    { /* 004660 004660 lea.l src=EA(absw r=0 d=0 v=1a2) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x1A2U;
    }
L_004664: ;
    ITR(0x4664U);
    { /* 004664 004664 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_004666: ;
    ITR(0x4666U);
    { /* 004666 004666 move.b src=EA(idx r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d1, t1);
        }
    }
L_00466A: ;
    ITR(0x466AU);
    { /* 00466A 00466a ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_00466C: ;
    ITR(0x466CU);
    { /* 00466C 00466c lea.l src=EA(absw r=0 d=0 v=1ba) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x1BAU;
    }
L_004670: ;
    ITR(0x4670U);
    { /* 004670 004670 tst.b src=None dst=EA(idx r=3 d=0 v=0) */
        { uint32_t t = rd8((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_004674: ;
    ITR(0x4674U);
    { /* 004674 004674 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x4638U); goto L_004638; }
    }
L_004676: ;
    ITR(0x4676U);
    { /* 004676 004676 add.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = (a0 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00467A: ;
    ITR(0x467AU);
    { /* 00467A 00467a addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00467C: ;
    ITR(0x467CU);
    { /* 00467C 00467c cmpi.b src=EA(imm r=0 d=0 v=25) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x25U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_004680: ;
    ITR(0x4680U);
    { /* 004680 004680 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_004686;
    }
L_004682: ;
    ITR(0x4682U);
    { /* 004682 004682 move.b src=EA(imm r=0 d=0 v=25) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x25U;
        SETB(d0, t1);
        }
    }
L_004686: ;
    ITR(0x4686U);
    { /* 004686 004686 move.b src=EA(dn r=0 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(a2, t1);
        }
    }
L_004688: ;
    ITR(0x4688U);
    { /* 004688 004688 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00468C: ;
    ITR(0x468CU);
    { /* 00468C 00468c bra src=None dst=None cc=0 */
        goto L_004816;
    }
L_004690: ;
    ITR(0x4690U);
    { /* 004690 004690 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        }
    }
L_004692: ;
    ITR(0x4692U);
    { /* 004692 004692 bra src=None dst=None cc=0 */
        goto L_00474E;
    }
L_004712: ;
    ITR(0x4712U);
    { /* 004712 004712 tst.w src=None dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t = rd16((a0 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_004716: ;
    ITR(0x4716U);
    { /* 004716 004716 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004720;
    }
L_004718: ;
    ITR(0x4718U);
    { /* 004718 004718 tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00471C: ;
    ITR(0x471CU);
    { /* 00471C 00471c bcc src=None dst=None cc=10 */
        if (COND_10) goto L_004736;
    }
L_004720: ;
    ITR(0x4720U);
    { /* 004720 004720 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_004722: ;
    ITR(0x4722U);
    { /* 004722 004722 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x1U;
    }
L_004724: ;
    ITR(0x4724U);
    { /* 004724 004724 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x4712U); goto L_004712; }
        }
    }
L_004728: ;
    ITR(0x4728U);
    { /* 004728 004728 tst.w src=None dst=EA(absw r=0 d=0 v=3dc) */
        { uint32_t t = rd16(0x3DCU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00472C: ;
    ITR(0x472CU);
    { /* 00472C 00472c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004734;
    }
L_00472E: ;
    ITR(0x472EU);
    { /* 00472E 00472e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t1 = 0x1U;
        wr16(0x153EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004734: ;
    ITR(0x4734U);
    { /* 004734 004734 rts src=None dst=None */
        RTS();
    }
L_004736: ;
    ITR(0x4736U);
    { /* 004736 004736 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00473A: ;
    ITR(0x473AU);
    { /* 00473A 00473a move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e50) */
        { uint32_t t1 = a0;
        wr32(0xE50U, t1);
        }
    }
L_00473E: ;
    ITR(0x473EU);
    { /* 00473E 00473e movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        }
    }
L_004742: ;
    ITR(0x4742U);
    { /* 004742 004742 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_004744: ;
    ITR(0x4744U);
    { /* 004744 004744 move.b src=EA(ind r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=434) */
        { uint32_t t1 = rd8(a2);
        wr8(0x434U, t1);
        }
    }
L_004748: ;
    ITR(0x4748U);
    { /* 004748 004748 tst.b src=None dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t = rd8(a2);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00474A: ;
    ITR(0x474AU);
    { /* 00474A 00474a bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x4656U); goto L_004656; }
    }
L_00474E: ;
    ITR(0x474EU);
    { /* 00474E 00474e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_004752: ;
    ITR(0x4752U);
    { /* 004752 004752 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004756: ;
    ITR(0x4756U);
    { /* 004756 004756 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00475A: ;
    ITR(0x475AU);
    { /* 00475A 00475a asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_00475C: ;
    ITR(0x475CU);
    { /* 00475C 00475c asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_00475E: ;
    ITR(0x475EU);
    { /* 00475E 00475e add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004760: ;
    ITR(0x4760U);
    { /* 004760 004760 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE30U);
    }
L_004764: ;
    ITR(0x4764U);
    { /* 004764 004764 lea.l src=EA(d16 r=1 d=8192 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x2000U);
    }
L_004768: ;
    ITR(0x4768U);
    { /* 004768 004768 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(idx r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00476E: ;
    ITR(0x476EU);
    { /* 00476E 00476e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00477E;
    }
L_004770: ;
    ITR(0x4770U);
    { /* 004770 004770 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004774: ;
    ITR(0x4774U);
    { /* 004774 004774 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(idx r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00477A: ;
    ITR(0x477AU);
    { /* 00477A 00477a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0047C4;
    }
L_00477C: ;
    ITR(0x477CU);
    { /* 00477C 00477c bra src=None dst=None cc=0 */
        goto L_0047A0;
    }
L_00477E: ;
    ITR(0x477EU);
    { /* 00477E 00477e move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        }
    }
L_004780: ;
    ITR(0x4780U);
    { /* 004780 004780 addi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004784: ;
    ITR(0x4784U);
    { /* 004784 004784 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004788: ;
    ITR(0x4788U);
    { /* 004788 004788 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_00478A: ;
    ITR(0x478AU);
    { /* 00478A 00478a add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00478C: ;
    ITR(0x478CU);
    { /* 00478C 00478c cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(idx r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_004792: ;
    ITR(0x4792U);
    { /* 004792 004792 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0047A0;
    }
L_004794: ;
    ITR(0x4794U);
    { /* 004794 004794 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004798: ;
    ITR(0x4798U);
    { /* 004798 004798 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(idx r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00479E: ;
    ITR(0x479EU);
    { /* 00479E 00479e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0047DE;
    }
L_0047A0: ;
    ITR(0x47A0U);
    { /* 0047A0 0047a0 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a0 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0047A4: ;
    ITR(0x47A4U);
    { /* 0047A4 0047a4 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8(a2, t1);
        }
    }
L_0047A8: ;
    ITR(0x47A8U);
    { /* 0047A8 0047a8 andi.w src=EA(imm r=0 d=0 v=fffc) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = 0xFFFCU;
        uint32_t t4 = (a0 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0047AE: ;
    ITR(0x47AEU);
    { /* 0047AE 0047ae movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_0047B2: ;
    ITR(0x47B2U);
    { /* 0047B2 0047b2 cmpi.w src=EA(imm r=0 d=0 v=400) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x400U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0047B6: ;
    ITR(0x47B6U);
    { /* 0047B6 0047b6 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_004816;
    }
L_0047B8: ;
    ITR(0x47B8U);
    { /* 0047B8 0047b8 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x4U), t1);
        }
    }
L_0047BE: ;
    ITR(0x47BEU);
    { /* 0047BE 0047be clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
    }
L_0047C2: ;
    ITR(0x47C2U);
    { /* 0047C2 0047c2 bra src=None dst=None cc=0 */
        goto L_004816;
    }
L_0047C4: ;
    ITR(0x47C4U);
    { /* 0047C4 0047c4 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        }
    }
L_0047C6: ;
    ITR(0x47C6U);
    { /* 0047C6 0047c6 addi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0047CA: ;
    ITR(0x47CAU);
    { /* 0047CA 0047ca andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0047CE: ;
    ITR(0x47CEU);
    { /* 0047CE 0047ce asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_0047D0: ;
    ITR(0x47D0U);
    { /* 0047D0 0047d0 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0047D2: ;
    ITR(0x47D2U);
    { /* 0047D2 0047d2 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0047D6: ;
    ITR(0x47D6U);
    { /* 0047D6 0047d6 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(idx r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0047DC: ;
    ITR(0x47DCU);
    { /* 0047DC 0047dc bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x47A0U); goto L_0047A0; }
    }
L_0047DE: ;
    ITR(0x47DEU);
    { /* 0047DE 0047de move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d1, t1);
        }
    }
L_0047E2: ;
    ITR(0x47E2U);
    { /* 0047E2 0047e2 andi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0047E6: ;
    ITR(0x47E6U);
    { /* 0047E6 0047e6 cmpi.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0047EA: ;
    ITR(0x47EAU);
    { /* 0047EA 0047ea bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x47A0U); goto L_0047A0; }
    }
L_0047EC: ;
    ITR(0x47ECU);
    { /* 0047EC 0047ec andi.w src=EA(imm r=0 d=0 v=fffc) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = 0xFFFCU;
        uint32_t t4 = (a0 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0047F2: ;
    ITR(0x47F2U);
    { /* 0047F2 0047f2 cmpi.b src=EA(imm r=0 d=0 v=18) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t4 = a2;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0047F6: ;
    ITR(0x47F6U);
    { /* 0047F6 0047f6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004812;
    }
L_0047F8: ;
    ITR(0x47F8U);
    { /* 0047F8 0047f8 move.b src=EA(imm r=0 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        wr8(a2, t1);
        }
    }
L_0047FC: ;
    ITR(0x47FCU);
    { /* 0047FC 0047fc move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0047FE: ;
    ITR(0x47FEU);
    { /* 0047FE 0047fe move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004800: ;
    ITR(0x4800U);
    { /* 004800 004800 move.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        SETW(d1, t1);
        }
    }
L_004804: ;
    ITR(0x4804U);
    { /* 004804 004804 move.w src=EA(imm r=0 d=0 v=15) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x15U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004808: ;
    ITR(0x4808U);
    { /* 004808 004808 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x480EU);
    }
L_00480E: ;
    ITR(0x480EU);
    { /* 00480E 00480e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_004810: ;
    ITR(0x4810U);
    { /* 004810 004810 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_004812: ;
    ITR(0x4812U);
    { /* 004812 004812 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_004816: ;
    ITR(0x4816U);
    { /* 004816 004816 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00481A: ;
    ITR(0x481AU);
    { /* 00481A 00481a cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00481E: ;
    ITR(0x481EU);
    { /* 00481E 00481e bcc src=None dst=None cc=12 */
        if (COND_12) goto L_005124;
    }
L_004822: ;
    ITR(0x4822U);
    { /* 004822 004822 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_004824: ;
    ITR(0x4824U);
    { /* 004824 004824 lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x15288U;
    }
L_00482A: ;
    ITR(0x482AU);
    { /* 00482A 00482a asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_00482C: ;
    ITR(0x482CU);
    { /* 00482C 00482c adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_00482E: ;
    ITR(0x482EU);
    { /* 00482E 00482e asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_004830: ;
    ITR(0x4830U);
    { /* 004830 004830 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_004832: ;
    ITR(0x4832U);
    { /* 004832 004832 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a1 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004838: ;
    ITR(0x4838U);
    { /* 004838 004838 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_004852;
    }
L_00483A: ;
    ITR(0x483AU);
    { /* 00483A 00483a move.w src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_00483E: ;
    ITR(0x483EU);
    { /* 00483E 00483e move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_004840: ;
    ITR(0x4840U);
    { /* 004840 004840 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a1 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004846: ;
    ITR(0x4846U);
    { /* 004846 004846 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004EC2;
    }
L_00484A: ;
    ITR(0x484AU);
    { /* 00484A 00484a bcc src=None dst=None cc=14 */
        if (COND_14) goto L_004CC8;
    }
L_00484E: ;
    ITR(0x484EU);
    { /* 00484E 00484e bra src=None dst=None cc=0 */
        { g_00508E(); return; }
    }
L_004852: ;
    ITR(0x4852U);
    { /* 004852 004852 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_004856: ;
    ITR(0x4856U);
    { /* 004856 004856 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x153EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00485A: ;
    ITR(0x485AU);
    { /* 00485A 00485a cmpi.w src=EA(imm r=0 d=0 v=14) dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t1 = 0x14U;
        uint32_t t4 = 0x153EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004860: ;
    ITR(0x4860U);
    { /* 004860 004860 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00488A;
    }
L_004862: ;
    ITR(0x4862U);
    { /* 004862 004862 cmpi.w src=EA(imm r=0 d=0 v=2d) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x2DU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004866: ;
    ITR(0x4866U);
    { /* 004866 004866 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00487C;
    }
L_004868: ;
    ITR(0x4868U);
    { /* 004868 004868 move.l src=EA(imm r=0 d=0 v=14c6) dst=EA(absw r=0 d=0 v=1540) */
        { uint32_t t1 = 0x14C6U;
        wr32(0x1540U, t1);
        }
    }
L_004870: ;
    ITR(0x4870U);
    { /* 004870 004870 move.w src=EA(imm r=0 d=0 v=14) dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t1 = 0x14U;
        wr16(0x153EU, t1);
        }
    }
L_004876: ;
    ITR(0x4876U);
    { /* 004876 004876 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3dc) */
        { uint32_t t1 = 0x1U;
        wr16(0x3DCU, t1);
        }
    }
L_00487C: ;
    ITR(0x487CU);
    { /* 00487C 00487c movea.l src=EA(absw r=0 d=0 v=1540) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x1540U);
    }
L_004880: ;
    ITR(0x4880U);
    { /* 004880 004880 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_004882: ;
    ITR(0x4882U);
    { /* 004882 004882 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_004884: ;
    ITR(0x4884U);
    { /* 004884 004884 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_004886: ;
    ITR(0x4886U);
    { /* 004886 004886 move.l src=EA(an r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=1540) */
        { uint32_t t1 = a3;
        wr32(0x1540U, t1);
        }
    }
L_00488A: ;
    ITR(0x488AU);
    { /* 00488A 00488a move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d2, t1);
        }
    }
L_00488C: ;
    ITR(0x488CU);
    { /* 00488C 00488c cmpi.w src=EA(imm r=0 d=0 v=fd) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFDU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004890: ;
    ITR(0x4890U);
    { /* 004890 004890 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0048B6;
    }
L_004892: ;
    ITR(0x4892U);
    { /* 004892 004892 cmpi.w src=EA(imm r=0 d=0 v=e0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xE0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004896: ;
    ITR(0x4896U);
    { /* 004896 004896 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0048FE;
    }
L_004898: ;
    ITR(0x4898U);
    { /* 004898 004898 cmpi.w src=EA(imm r=0 d=0 v=117) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x117U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00489C: ;
    ITR(0x489CU);
    { /* 00489C 00489c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0048C8;
    }
L_00489E: ;
    ITR(0x489EU);
    { /* 00489E 00489e cmpi.w src=EA(imm r=0 d=0 v=118) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x118U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0048A2: ;
    ITR(0x48A2U);
    { /* 0048A2 0048a2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0048E8;
    }
L_0048A4: ;
    ITR(0x48A4U);
    { /* 0048A4 0048a4 bsr src=None dst=None cc=1 */
        CALL(g_0049B8, 0x48A8U);
    }
L_0048A8: ;
    ITR(0x48A8U);
    { /* 0048A8 0048a8 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x48AEU);
    }
L_0048AE: ;
    ITR(0x48AEU);
    { /* 0048AE 0048ae movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0048B2: ;
    ITR(0x48B2U);
    { /* 0048B2 0048b2 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4720U); goto L_004720; }
    }
L_0048B6: ;
    ITR(0x48B6U);
    { /* 0048B6 0048b6 move.w src=EA(absw r=0 d=0 v=3c8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3C8U);
        SETW(d2, t1);
        }
    }
L_0048BA: ;
    ITR(0x48BAU);
    { /* 0048BA 0048ba asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0048BC: ;
    ITR(0x48BCU);
    { /* 0048BC 0048bc lea.l src=EA(absl r=0 d=0 v=49aa) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x49AAU;
    }
L_0048C2: ;
    ITR(0x48C2U);
    { /* 0048C2 0048c2 move.w src=EA(idx r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0048C6: ;
    ITR(0x48C6U);
    { /* 0048C6 0048c6 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x48A4U); goto L_0048A4; }
    }
L_0048C8: ;
    ITR(0x48C8U);
    { /* 0048C8 0048c8 move.w src=EA(absw r=0 d=0 v=432) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x432U);
        SETW(d2, t1);
        }
    }
L_0048CC: ;
    ITR(0x48CCU);
    { /* 0048CC 0048cc asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0048CE: ;
    ITR(0x48CEU);
    { /* 0048CE 0048ce lea.l src=EA(absl r=0 d=0 v=49a2) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x49A2U;
    }
L_0048D4: ;
    ITR(0x48D4U);
    { /* 0048D4 0048d4 move.w src=EA(idx r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d2, t1);
        }
    }
L_0048D8: ;
    ITR(0x48D8U);
    { /* 0048D8 0048d8 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0048DA: ;
    ITR(0x48DAU);
    { /* 0048DA 0048da jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x48E0U);
    }
L_0048E0: ;
    ITR(0x48E0U);
    { /* 0048E0 0048e0 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0048E4: ;
    ITR(0x48E4U);
    { /* 0048E4 0048e4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4720U); goto L_004720; }
    }
L_0048E8: ;
    ITR(0x48E8U);
    { /* 0048E8 0048e8 bsr src=None dst=None cc=1 */
        CALL(g_004910, 0x48ECU);
    }
L_0048EC: ;
    ITR(0x48ECU);
    { /* 0048EC 0048ec move.w src=EA(absw r=0 d=0 v=432) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x432U);
        SETW(d2, t1);
        }
    }
L_0048F0: ;
    ITR(0x48F0U);
    { /* 0048F0 0048f0 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0048F2: ;
    ITR(0x48F2U);
    { /* 0048F2 0048f2 lea.l src=EA(absl r=0 d=0 v=499a) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x499AU;
    }
L_0048F8: ;
    ITR(0x48F8U);
    { /* 0048F8 0048f8 move.w src=EA(idx r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d2, t1);
        }
    }
L_0048FC: ;
    ITR(0x48FCU);
    { /* 0048FC 0048fc bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x48D8U); goto L_0048D8; }
    }
L_0048FE: ;
    ITR(0x48FEU);
    { /* 0048FE 0048fe tst.w src=None dst=EA(absw r=0 d=0 v=3de) */
        { uint32_t t = rd16(0x3DEU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_004902: ;
    ITR(0x4902U);
    { /* 004902 004902 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x48A4U); goto L_0048A4; }
    }
L_004904: ;
    ITR(0x4904U);
    { /* 004904 004904 move.w src=EA(absw r=0 d=0 v=3de) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3DEU);
        SETW(d2, t1);
        }
    }
L_004908: ;
    ITR(0x4908U);
    { /* 004908 004908 addi.w src=EA(imm r=0 d=0 v=193) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x193U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00490C: ;
    ITR(0x490CU);
    { /* 00490C 00490c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00490E: ;
    ITR(0x490EU);
    { /* 00490E 00490e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x48A4U); goto L_0048A4; }
    }
L_004CC8: ;
    ITR(0x4CC8U);
    { /* 004CC8 004cc8 lea.l src=EA(absl r=0 d=0 v=4ce4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x4CE4U;
    }
L_004CCE: ;
    ITR(0x4CCEU);
    { /* 004CCE 004cce move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d2, t1);
        }
    }
L_004CD0: ;
    ITR(0x4CD0U);
    { /* 004CD0 004cd0 moveq.l src=EA(imm r=0 d=0 v=c) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xCU;
    }
L_004CD2: ;
    ITR(0x4CD2U);
    { /* 004CD2 004cd2 cmp.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004CD4: ;
    ITR(0x4CD4U);
    { /* 004CD4 004cd4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004CDE;
    }
L_004CD6: ;
    ITR(0x4CD6U);
    { /* 004CD6 004cd6 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x6U;
    }
L_004CD8: ;
    ITR(0x4CD8U);
    { /* 004CD8 004cd8 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x4CD2U); goto L_004CD2; }
        }
    }
L_004CDC: ;
    ITR(0x4CDCU);
    { /* 004CDC 004cdc subq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x2U;
    }
L_004CDE: ;
    ITR(0x4CDEU);
    { /* 004CDE 004cde movea.l src=EA(d16 r=0 d=2 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x2U));
    }
L_004CE2: ;
    ITR(0x4CE2U);
    { /* 004CE2 004ce2 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_004E58: ;
    ITR(0x4E58U);
    { /* 004E58 004e58 bsr src=None dst=None cc=1 */
        CALL(g_004E32, 0x4E5AU);
    }
L_004E5A: ;
    ITR(0x4E5AU);
    { /* 004E5A 004e5a move.w src=EA(absw r=0 d=0 v=3e0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3E0U);
        SETW(d2, t1);
        }
    }
L_004E5E: ;
    ITR(0x4E5EU);
    { /* 004E5E 004e5e lea.l src=EA(absl r=0 d=0 v=4fc6) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x4FC6U;
    }
L_004E64: ;
    ITR(0x4E64U);
    { /* 004E64 004e64 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_004E66: ;
    ITR(0x4E66U);
    { /* 004E66 004e66 move.w src=EA(idx r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_004E6A(); return; }
L_004EC2: ;
    ITR(0x4EC2U);
    { /* 004EC2 004ec2 move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d2, t1);
        }
    }
L_004EC4: ;
    ITR(0x4EC4U);
    { /* 004EC4 004ec4 cmpi.w src=EA(imm r=0 d=0 v=11f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x11FU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004EC8: ;
    ITR(0x4EC8U);
    { /* 004EC8 004ec8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004ED8;
    }
L_004ECA: ;
    ITR(0x4ECAU);
    { /* 004ECA 004eca cmpi.w src=EA(imm r=0 d=0 v=12c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x12CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004ECE: ;
    ITR(0x4ECEU);
    { /* 004ECE 004ece bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x4E58U); goto L_004E58; }
    }
    { g_004ED0(); return; }
L_004ED8: ;
    ITR(0x4ED8U);
    { /* 004ED8 004ed8 bsr src=None dst=None cc=1 */
        CALL(g_004E32, 0x4EDCU);
    }
L_004EDC: ;
    ITR(0x4EDCU);
    { /* 004EDC 004edc move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004EDE: ;
    ITR(0x4EDEU);
    { /* 004EDE 004ede move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_004EE0: ;
    ITR(0x4EE0U);
    { /* 004EE0 004ee0 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_004EE2: ;
    ITR(0x4EE2U);
    { /* 004EE2 004ee2 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x10E6U);
    }
L_004EE6: ;
    ITR(0x4EE6U);
    { /* 004EE6 004ee6 adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += SX16((d3 & 0xFFFF));
    }
L_004EE8: ;
    ITR(0x4EE8U);
    { /* 004EE8 004ee8 move.w src=EA(absw r=0 d=0 v=382) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x382U);
        SETW(d4, t1);
        }
    }
L_004EEC: ;
    ITR(0x4EECU);
    { /* 004EEC 004eec bclr.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (0x4U) & 31;
        uint32_t t2 = d4;
        fz = !((t2 >> t1) & 1);
        d4 = t2 & ~(1u << t1);
        }
    }
L_004EF0: ;
    ITR(0x4EF0U);
    { /* 004EF0 004ef0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004EF8;
    }
L_004EF2: ;
    ITR(0x4EF2U);
    { /* 004EF2 004ef2 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFU;
    }
L_004EF4: ;
    ITR(0x4EF4U);
    { /* 004EF4 004ef4 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_004EF6: ;
    ITR(0x4EF6U);
    { /* 004EF6 004ef6 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_004EF8: ;
    ITR(0x4EF8U);
    { /* 004EF8 004ef8 move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=4 d=2 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a4 + 0x2U), t1);
        }
    }
L_004EFC: ;
    ITR(0x4EFCU);
    { /* 004EFC 004efc addi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
    { g_004F00(); return; }
L_005124: ;
    ITR(0x5124U);
    { /* 005124 005124 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_005128: ;
    ITR(0x5128U);
    { /* 005128 005128 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x153EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00512C: ;
    ITR(0x512CU);
    { /* 00512C 00512c cmpi.w src=EA(imm r=0 d=0 v=14) dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t1 = 0x14U;
        uint32_t t4 = 0x153EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_005132: ;
    ITR(0x5132U);
    { /* 005132 005132 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_005142;
    }
L_005134: ;
    ITR(0x5134U);
    { /* 005134 005134 movea.l src=EA(absw r=0 d=0 v=1540) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x1540U);
    }
L_005138: ;
    ITR(0x5138U);
    { /* 005138 005138 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_00513A: ;
    ITR(0x513AU);
    { /* 00513A 00513a move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_00513C: ;
    ITR(0x513CU);
    { /* 00513C 00513c move.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_00513E: ;
    ITR(0x513EU);
    { /* 00513E 00513e move.l src=EA(an r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=1540) */
        { uint32_t t1 = a3;
        wr32(0x1540U, t1);
        }
    }
L_005142: ;
    ITR(0x5142U);
    { /* 005142 005142 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_005146: ;
    ITR(0x5146U);
    { /* 005146 005146 addi.w src=EA(imm r=0 d=0 v=12e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x12EU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00514A: ;
    ITR(0x514AU);
    { /* 00514A 00514a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x48A4U); goto L_0048A4; }
    }
}

void g_005000(void)
{
    FN_ENTER(0x5000U);
    goto L_005000;
L_004638: ;
    ITR(0x4638U);
    { /* 004638 004638 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00463A: ;
    ITR(0x463AU);
    { /* 00463A 00463a move.b src=EA(idx r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d1, t1);
        }
    }
L_00463E: ;
    ITR(0x463EU);
    { /* 00463E 00463e ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_004640: ;
    ITR(0x4640U);
    { /* 004640 004640 addi.w src=EA(imm r=0 d=0 v=15) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x15U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004644: ;
    ITR(0x4644U);
    { /* 004644 004644 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004646: ;
    ITR(0x4646U);
    { /* 004646 004646 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_004648: ;
    ITR(0x4648U);
    { /* 004648 004648 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x5U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_00464A: ;
    ITR(0x464AU);
    { /* 00464A 00464a jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x4650U);
    }
L_004650: ;
    ITR(0x4650U);
    { /* 004650 004650 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_004652: ;
    ITR(0x4652U);
    { /* 004652 004652 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_004654: ;
    ITR(0x4654U);
    { /* 004654 004654 bra src=None dst=None cc=0 */
        goto L_004676;
    }
L_004656: ;
    ITR(0x4656U);
    { /* 004656 004656 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d0, t1);
        }
    }
L_004658: ;
    ITR(0x4658U);
    { /* 004658 004658 cmpi.b src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00465C: ;
    ITR(0x465CU);
    { /* 00465C 00465c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004690;
    }
L_004660: ;
    ITR(0x4660U);
    { /* 004660 004660 lea.l src=EA(absw r=0 d=0 v=1a2) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x1A2U;
    }
L_004664: ;
    ITR(0x4664U);
    { /* 004664 004664 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_004666: ;
    ITR(0x4666U);
    { /* 004666 004666 move.b src=EA(idx r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d1, t1);
        }
    }
L_00466A: ;
    ITR(0x466AU);
    { /* 00466A 00466a ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_00466C: ;
    ITR(0x466CU);
    { /* 00466C 00466c lea.l src=EA(absw r=0 d=0 v=1ba) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x1BAU;
    }
L_004670: ;
    ITR(0x4670U);
    { /* 004670 004670 tst.b src=None dst=EA(idx r=3 d=0 v=0) */
        { uint32_t t = rd8((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_004674: ;
    ITR(0x4674U);
    { /* 004674 004674 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x4638U); goto L_004638; }
    }
L_004676: ;
    ITR(0x4676U);
    { /* 004676 004676 add.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = (a0 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00467A: ;
    ITR(0x467AU);
    { /* 00467A 00467a addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00467C: ;
    ITR(0x467CU);
    { /* 00467C 00467c cmpi.b src=EA(imm r=0 d=0 v=25) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x25U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_004680: ;
    ITR(0x4680U);
    { /* 004680 004680 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_004686;
    }
L_004682: ;
    ITR(0x4682U);
    { /* 004682 004682 move.b src=EA(imm r=0 d=0 v=25) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x25U;
        SETB(d0, t1);
        }
    }
L_004686: ;
    ITR(0x4686U);
    { /* 004686 004686 move.b src=EA(dn r=0 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(a2, t1);
        }
    }
L_004688: ;
    ITR(0x4688U);
    { /* 004688 004688 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00468C: ;
    ITR(0x468CU);
    { /* 00468C 00468c bra src=None dst=None cc=0 */
        goto L_004816;
    }
L_004690: ;
    ITR(0x4690U);
    { /* 004690 004690 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        }
    }
L_004692: ;
    ITR(0x4692U);
    { /* 004692 004692 bra src=None dst=None cc=0 */
        goto L_00474E;
    }
L_004712: ;
    ITR(0x4712U);
    { /* 004712 004712 tst.w src=None dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t = rd16((a0 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_004716: ;
    ITR(0x4716U);
    { /* 004716 004716 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004720;
    }
L_004718: ;
    ITR(0x4718U);
    { /* 004718 004718 tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00471C: ;
    ITR(0x471CU);
    { /* 00471C 00471c bcc src=None dst=None cc=10 */
        if (COND_10) goto L_004736;
    }
L_004720: ;
    ITR(0x4720U);
    { /* 004720 004720 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_004722: ;
    ITR(0x4722U);
    { /* 004722 004722 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x1U;
    }
L_004724: ;
    ITR(0x4724U);
    { /* 004724 004724 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x4712U); goto L_004712; }
        }
    }
L_004728: ;
    ITR(0x4728U);
    { /* 004728 004728 tst.w src=None dst=EA(absw r=0 d=0 v=3dc) */
        { uint32_t t = rd16(0x3DCU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00472C: ;
    ITR(0x472CU);
    { /* 00472C 00472c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004734;
    }
L_00472E: ;
    ITR(0x472EU);
    { /* 00472E 00472e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t1 = 0x1U;
        wr16(0x153EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004734: ;
    ITR(0x4734U);
    { /* 004734 004734 rts src=None dst=None */
        RTS();
    }
L_004736: ;
    ITR(0x4736U);
    { /* 004736 004736 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00473A: ;
    ITR(0x473AU);
    { /* 00473A 00473a move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e50) */
        { uint32_t t1 = a0;
        wr32(0xE50U, t1);
        }
    }
L_00473E: ;
    ITR(0x473EU);
    { /* 00473E 00473e movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        }
    }
L_004742: ;
    ITR(0x4742U);
    { /* 004742 004742 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_004744: ;
    ITR(0x4744U);
    { /* 004744 004744 move.b src=EA(ind r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=434) */
        { uint32_t t1 = rd8(a2);
        wr8(0x434U, t1);
        }
    }
L_004748: ;
    ITR(0x4748U);
    { /* 004748 004748 tst.b src=None dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t = rd8(a2);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00474A: ;
    ITR(0x474AU);
    { /* 00474A 00474a bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x4656U); goto L_004656; }
    }
L_00474E: ;
    ITR(0x474EU);
    { /* 00474E 00474e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_004752: ;
    ITR(0x4752U);
    { /* 004752 004752 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004756: ;
    ITR(0x4756U);
    { /* 004756 004756 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00475A: ;
    ITR(0x475AU);
    { /* 00475A 00475a asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_00475C: ;
    ITR(0x475CU);
    { /* 00475C 00475c asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_00475E: ;
    ITR(0x475EU);
    { /* 00475E 00475e add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004760: ;
    ITR(0x4760U);
    { /* 004760 004760 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE30U);
    }
L_004764: ;
    ITR(0x4764U);
    { /* 004764 004764 lea.l src=EA(d16 r=1 d=8192 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x2000U);
    }
L_004768: ;
    ITR(0x4768U);
    { /* 004768 004768 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(idx r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00476E: ;
    ITR(0x476EU);
    { /* 00476E 00476e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00477E;
    }
L_004770: ;
    ITR(0x4770U);
    { /* 004770 004770 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004774: ;
    ITR(0x4774U);
    { /* 004774 004774 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(idx r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00477A: ;
    ITR(0x477AU);
    { /* 00477A 00477a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0047C4;
    }
L_00477C: ;
    ITR(0x477CU);
    { /* 00477C 00477c bra src=None dst=None cc=0 */
        goto L_0047A0;
    }
L_00477E: ;
    ITR(0x477EU);
    { /* 00477E 00477e move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        }
    }
L_004780: ;
    ITR(0x4780U);
    { /* 004780 004780 addi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004784: ;
    ITR(0x4784U);
    { /* 004784 004784 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004788: ;
    ITR(0x4788U);
    { /* 004788 004788 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_00478A: ;
    ITR(0x478AU);
    { /* 00478A 00478a add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00478C: ;
    ITR(0x478CU);
    { /* 00478C 00478c cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(idx r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_004792: ;
    ITR(0x4792U);
    { /* 004792 004792 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0047A0;
    }
L_004794: ;
    ITR(0x4794U);
    { /* 004794 004794 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004798: ;
    ITR(0x4798U);
    { /* 004798 004798 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(idx r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00479E: ;
    ITR(0x479EU);
    { /* 00479E 00479e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0047DE;
    }
L_0047A0: ;
    ITR(0x47A0U);
    { /* 0047A0 0047a0 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a0 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0047A4: ;
    ITR(0x47A4U);
    { /* 0047A4 0047a4 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8(a2, t1);
        }
    }
L_0047A8: ;
    ITR(0x47A8U);
    { /* 0047A8 0047a8 andi.w src=EA(imm r=0 d=0 v=fffc) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = 0xFFFCU;
        uint32_t t4 = (a0 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0047AE: ;
    ITR(0x47AEU);
    { /* 0047AE 0047ae movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_0047B2: ;
    ITR(0x47B2U);
    { /* 0047B2 0047b2 cmpi.w src=EA(imm r=0 d=0 v=400) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x400U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0047B6: ;
    ITR(0x47B6U);
    { /* 0047B6 0047b6 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_004816;
    }
L_0047B8: ;
    ITR(0x47B8U);
    { /* 0047B8 0047b8 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x4U), t1);
        }
    }
L_0047BE: ;
    ITR(0x47BEU);
    { /* 0047BE 0047be clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
    }
L_0047C2: ;
    ITR(0x47C2U);
    { /* 0047C2 0047c2 bra src=None dst=None cc=0 */
        goto L_004816;
    }
L_0047C4: ;
    ITR(0x47C4U);
    { /* 0047C4 0047c4 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        }
    }
L_0047C6: ;
    ITR(0x47C6U);
    { /* 0047C6 0047c6 addi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0047CA: ;
    ITR(0x47CAU);
    { /* 0047CA 0047ca andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0047CE: ;
    ITR(0x47CEU);
    { /* 0047CE 0047ce asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_0047D0: ;
    ITR(0x47D0U);
    { /* 0047D0 0047d0 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0047D2: ;
    ITR(0x47D2U);
    { /* 0047D2 0047d2 subi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0047D6: ;
    ITR(0x47D6U);
    { /* 0047D6 0047d6 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(idx r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0047DC: ;
    ITR(0x47DCU);
    { /* 0047DC 0047dc bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x47A0U); goto L_0047A0; }
    }
L_0047DE: ;
    ITR(0x47DEU);
    { /* 0047DE 0047de move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d1, t1);
        }
    }
L_0047E2: ;
    ITR(0x47E2U);
    { /* 0047E2 0047e2 andi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0047E6: ;
    ITR(0x47E6U);
    { /* 0047E6 0047e6 cmpi.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0047EA: ;
    ITR(0x47EAU);
    { /* 0047EA 0047ea bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x47A0U); goto L_0047A0; }
    }
L_0047EC: ;
    ITR(0x47ECU);
    { /* 0047EC 0047ec andi.w src=EA(imm r=0 d=0 v=fffc) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = 0xFFFCU;
        uint32_t t4 = (a0 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0047F2: ;
    ITR(0x47F2U);
    { /* 0047F2 0047f2 cmpi.b src=EA(imm r=0 d=0 v=18) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t4 = a2;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0047F6: ;
    ITR(0x47F6U);
    { /* 0047F6 0047f6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004812;
    }
L_0047F8: ;
    ITR(0x47F8U);
    { /* 0047F8 0047f8 move.b src=EA(imm r=0 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        wr8(a2, t1);
        }
    }
L_0047FC: ;
    ITR(0x47FCU);
    { /* 0047FC 0047fc move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0047FE: ;
    ITR(0x47FEU);
    { /* 0047FE 0047fe move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004800: ;
    ITR(0x4800U);
    { /* 004800 004800 move.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        SETW(d1, t1);
        }
    }
L_004804: ;
    ITR(0x4804U);
    { /* 004804 004804 move.w src=EA(imm r=0 d=0 v=15) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x15U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004808: ;
    ITR(0x4808U);
    { /* 004808 004808 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x480EU);
    }
L_00480E: ;
    ITR(0x480EU);
    { /* 00480E 00480e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_004810: ;
    ITR(0x4810U);
    { /* 004810 004810 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_004812: ;
    ITR(0x4812U);
    { /* 004812 004812 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_004816: ;
    ITR(0x4816U);
    { /* 004816 004816 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00481A: ;
    ITR(0x481AU);
    { /* 00481A 00481a cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00481E: ;
    ITR(0x481EU);
    { /* 00481E 00481e bcc src=None dst=None cc=12 */
        if (COND_12) goto L_005124;
    }
L_004822: ;
    ITR(0x4822U);
    { /* 004822 004822 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_004824: ;
    ITR(0x4824U);
    { /* 004824 004824 lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x15288U;
    }
L_00482A: ;
    ITR(0x482AU);
    { /* 00482A 00482a asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_00482C: ;
    ITR(0x482CU);
    { /* 00482C 00482c adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_00482E: ;
    ITR(0x482EU);
    { /* 00482E 00482e asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_004830: ;
    ITR(0x4830U);
    { /* 004830 004830 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_004832: ;
    ITR(0x4832U);
    { /* 004832 004832 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a1 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004838: ;
    ITR(0x4838U);
    { /* 004838 004838 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_004852;
    }
L_00483A: ;
    ITR(0x483AU);
    { /* 00483A 00483a move.w src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_00483E: ;
    ITR(0x483EU);
    { /* 00483E 00483e move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_004840: ;
    ITR(0x4840U);
    { /* 004840 004840 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a1 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004846: ;
    ITR(0x4846U);
    { /* 004846 004846 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004EC2;
    }
L_00484A: ;
    ITR(0x484AU);
    { /* 00484A 00484a bcc src=None dst=None cc=14 */
        if (COND_14) goto L_004CC8;
    }
L_00484E: ;
    ITR(0x484EU);
    { /* 00484E 00484e bra src=None dst=None cc=0 */
        { g_00508E(); return; }
    }
L_004852: ;
    ITR(0x4852U);
    { /* 004852 004852 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_004856: ;
    ITR(0x4856U);
    { /* 004856 004856 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x153EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00485A: ;
    ITR(0x485AU);
    { /* 00485A 00485a cmpi.w src=EA(imm r=0 d=0 v=14) dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t1 = 0x14U;
        uint32_t t4 = 0x153EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004860: ;
    ITR(0x4860U);
    { /* 004860 004860 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00488A;
    }
L_004862: ;
    ITR(0x4862U);
    { /* 004862 004862 cmpi.w src=EA(imm r=0 d=0 v=2d) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x2DU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004866: ;
    ITR(0x4866U);
    { /* 004866 004866 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00487C;
    }
L_004868: ;
    ITR(0x4868U);
    { /* 004868 004868 move.l src=EA(imm r=0 d=0 v=14c6) dst=EA(absw r=0 d=0 v=1540) */
        { uint32_t t1 = 0x14C6U;
        wr32(0x1540U, t1);
        }
    }
L_004870: ;
    ITR(0x4870U);
    { /* 004870 004870 move.w src=EA(imm r=0 d=0 v=14) dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t1 = 0x14U;
        wr16(0x153EU, t1);
        }
    }
L_004876: ;
    ITR(0x4876U);
    { /* 004876 004876 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3dc) */
        { uint32_t t1 = 0x1U;
        wr16(0x3DCU, t1);
        }
    }
L_00487C: ;
    ITR(0x487CU);
    { /* 00487C 00487c movea.l src=EA(absw r=0 d=0 v=1540) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x1540U);
    }
L_004880: ;
    ITR(0x4880U);
    { /* 004880 004880 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_004882: ;
    ITR(0x4882U);
    { /* 004882 004882 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_004884: ;
    ITR(0x4884U);
    { /* 004884 004884 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_004886: ;
    ITR(0x4886U);
    { /* 004886 004886 move.l src=EA(an r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=1540) */
        { uint32_t t1 = a3;
        wr32(0x1540U, t1);
        }
    }
L_00488A: ;
    ITR(0x488AU);
    { /* 00488A 00488a move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d2, t1);
        }
    }
L_00488C: ;
    ITR(0x488CU);
    { /* 00488C 00488c cmpi.w src=EA(imm r=0 d=0 v=fd) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFDU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004890: ;
    ITR(0x4890U);
    { /* 004890 004890 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0048B6;
    }
L_004892: ;
    ITR(0x4892U);
    { /* 004892 004892 cmpi.w src=EA(imm r=0 d=0 v=e0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xE0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004896: ;
    ITR(0x4896U);
    { /* 004896 004896 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0048FE;
    }
L_004898: ;
    ITR(0x4898U);
    { /* 004898 004898 cmpi.w src=EA(imm r=0 d=0 v=117) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x117U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00489C: ;
    ITR(0x489CU);
    { /* 00489C 00489c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0048C8;
    }
L_00489E: ;
    ITR(0x489EU);
    { /* 00489E 00489e cmpi.w src=EA(imm r=0 d=0 v=118) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x118U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0048A2: ;
    ITR(0x48A2U);
    { /* 0048A2 0048a2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0048E8;
    }
L_0048A4: ;
    ITR(0x48A4U);
    { /* 0048A4 0048a4 bsr src=None dst=None cc=1 */
        CALL(g_0049B8, 0x48A8U);
    }
L_0048A8: ;
    ITR(0x48A8U);
    { /* 0048A8 0048a8 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x48AEU);
    }
L_0048AE: ;
    ITR(0x48AEU);
    { /* 0048AE 0048ae movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0048B2: ;
    ITR(0x48B2U);
    { /* 0048B2 0048b2 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4720U); goto L_004720; }
    }
L_0048B6: ;
    ITR(0x48B6U);
    { /* 0048B6 0048b6 move.w src=EA(absw r=0 d=0 v=3c8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3C8U);
        SETW(d2, t1);
        }
    }
L_0048BA: ;
    ITR(0x48BAU);
    { /* 0048BA 0048ba asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0048BC: ;
    ITR(0x48BCU);
    { /* 0048BC 0048bc lea.l src=EA(absl r=0 d=0 v=49aa) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x49AAU;
    }
    { g_0048C2(); return; }
L_0048C8: ;
    ITR(0x48C8U);
    { /* 0048C8 0048c8 move.w src=EA(absw r=0 d=0 v=432) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x432U);
        SETW(d2, t1);
        }
    }
L_0048CC: ;
    ITR(0x48CCU);
    { /* 0048CC 0048cc asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0048CE: ;
    ITR(0x48CEU);
    { /* 0048CE 0048ce lea.l src=EA(absl r=0 d=0 v=49a2) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x49A2U;
    }
L_0048D4: ;
    ITR(0x48D4U);
    { /* 0048D4 0048d4 move.w src=EA(idx r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d2, t1);
        }
    }
L_0048D8: ;
    ITR(0x48D8U);
    { /* 0048D8 0048d8 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0048DA: ;
    ITR(0x48DAU);
    { /* 0048DA 0048da jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x48E0U);
    }
L_0048E0: ;
    ITR(0x48E0U);
    { /* 0048E0 0048e0 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0048E4: ;
    ITR(0x48E4U);
    { /* 0048E4 0048e4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4720U); goto L_004720; }
    }
L_0048E8: ;
    ITR(0x48E8U);
    { /* 0048E8 0048e8 bsr src=None dst=None cc=1 */
        CALL(g_004910, 0x48ECU);
    }
L_0048EC: ;
    ITR(0x48ECU);
    { /* 0048EC 0048ec move.w src=EA(absw r=0 d=0 v=432) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x432U);
        SETW(d2, t1);
        }
    }
L_0048F0: ;
    ITR(0x48F0U);
    { /* 0048F0 0048f0 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0048F2: ;
    ITR(0x48F2U);
    { /* 0048F2 0048f2 lea.l src=EA(absl r=0 d=0 v=499a) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x499AU;
    }
L_0048F8: ;
    ITR(0x48F8U);
    { /* 0048F8 0048f8 move.w src=EA(idx r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d2, t1);
        }
    }
L_0048FC: ;
    ITR(0x48FCU);
    { /* 0048FC 0048fc bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x48D8U); goto L_0048D8; }
    }
L_0048FE: ;
    ITR(0x48FEU);
    { /* 0048FE 0048fe tst.w src=None dst=EA(absw r=0 d=0 v=3de) */
        { uint32_t t = rd16(0x3DEU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_004902: ;
    ITR(0x4902U);
    { /* 004902 004902 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x48A4U); goto L_0048A4; }
    }
L_004904: ;
    ITR(0x4904U);
    { /* 004904 004904 move.w src=EA(absw r=0 d=0 v=3de) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3DEU);
        SETW(d2, t1);
        }
    }
L_004908: ;
    ITR(0x4908U);
    { /* 004908 004908 addi.w src=EA(imm r=0 d=0 v=193) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x193U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00490C: ;
    ITR(0x490CU);
    { /* 00490C 00490c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00490E: ;
    ITR(0x490EU);
    { /* 00490E 00490e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x48A4U); goto L_0048A4; }
    }
L_004CC8: ;
    ITR(0x4CC8U);
    { /* 004CC8 004cc8 lea.l src=EA(absl r=0 d=0 v=4ce4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x4CE4U;
    }
L_004CCE: ;
    ITR(0x4CCEU);
    { /* 004CCE 004cce move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d2, t1);
        }
    }
L_004CD0: ;
    ITR(0x4CD0U);
    { /* 004CD0 004cd0 moveq.l src=EA(imm r=0 d=0 v=c) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xCU;
    }
L_004CD2: ;
    ITR(0x4CD2U);
    { /* 004CD2 004cd2 cmp.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004CD4: ;
    ITR(0x4CD4U);
    { /* 004CD4 004cd4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004CDE;
    }
L_004CD6: ;
    ITR(0x4CD6U);
    { /* 004CD6 004cd6 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x6U;
    }
L_004CD8: ;
    ITR(0x4CD8U);
    { /* 004CD8 004cd8 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x4CD2U); goto L_004CD2; }
        }
    }
L_004CDC: ;
    ITR(0x4CDCU);
    { /* 004CDC 004cdc subq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x2U;
    }
L_004CDE: ;
    ITR(0x4CDEU);
    { /* 004CDE 004cde movea.l src=EA(d16 r=0 d=2 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x2U));
    }
L_004CE2: ;
    ITR(0x4CE2U);
    { /* 004CE2 004ce2 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_004E58: ;
    ITR(0x4E58U);
    { /* 004E58 004e58 bsr src=None dst=None cc=1 */
        CALL(g_004E32, 0x4E5AU);
    }
L_004E5A: ;
    ITR(0x4E5AU);
    { /* 004E5A 004e5a move.w src=EA(absw r=0 d=0 v=3e0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3E0U);
        SETW(d2, t1);
        }
    }
L_004E5E: ;
    ITR(0x4E5EU);
    { /* 004E5E 004e5e lea.l src=EA(absl r=0 d=0 v=4fc6) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x4FC6U;
    }
L_004E64: ;
    ITR(0x4E64U);
    { /* 004E64 004e64 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_004E66: ;
    ITR(0x4E66U);
    { /* 004E66 004e66 move.w src=EA(idx r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_004E6A(); return; }
L_004EC2: ;
    ITR(0x4EC2U);
    { /* 004EC2 004ec2 move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d2, t1);
        }
    }
L_004EC4: ;
    ITR(0x4EC4U);
    { /* 004EC4 004ec4 cmpi.w src=EA(imm r=0 d=0 v=11f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x11FU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004EC8: ;
    ITR(0x4EC8U);
    { /* 004EC8 004ec8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004ED8;
    }
L_004ECA: ;
    ITR(0x4ECAU);
    { /* 004ECA 004eca cmpi.w src=EA(imm r=0 d=0 v=12c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x12CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004ECE: ;
    ITR(0x4ECEU);
    { /* 004ECE 004ece bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x4E58U); goto L_004E58; }
    }
    { g_004ED0(); return; }
L_004ED8: ;
    ITR(0x4ED8U);
    { /* 004ED8 004ed8 bsr src=None dst=None cc=1 */
        CALL(g_004E32, 0x4EDCU);
    }
L_004EDC: ;
    ITR(0x4EDCU);
    { /* 004EDC 004edc move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004EDE: ;
    ITR(0x4EDEU);
    { /* 004EDE 004ede move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_004EE0: ;
    ITR(0x4EE0U);
    { /* 004EE0 004ee0 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_004EE2: ;
    ITR(0x4EE2U);
    { /* 004EE2 004ee2 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x10E6U);
    }
L_004EE6: ;
    ITR(0x4EE6U);
    { /* 004EE6 004ee6 adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += SX16((d3 & 0xFFFF));
    }
L_004EE8: ;
    ITR(0x4EE8U);
    { /* 004EE8 004ee8 move.w src=EA(absw r=0 d=0 v=382) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x382U);
        SETW(d4, t1);
        }
    }
L_004EEC: ;
    ITR(0x4EECU);
    { /* 004EEC 004eec bclr.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (0x4U) & 31;
        uint32_t t2 = d4;
        fz = !((t2 >> t1) & 1);
        d4 = t2 & ~(1u << t1);
        }
    }
L_004EF0: ;
    ITR(0x4EF0U);
    { /* 004EF0 004ef0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004EF8;
    }
L_004EF2: ;
    ITR(0x4EF2U);
    { /* 004EF2 004ef2 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFU;
    }
L_004EF4: ;
    ITR(0x4EF4U);
    { /* 004EF4 004ef4 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_004EF6: ;
    ITR(0x4EF6U);
    { /* 004EF6 004ef6 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_004EF8: ;
    ITR(0x4EF8U);
    { /* 004EF8 004ef8 move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=4 d=2 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a4 + 0x2U), t1);
        }
    }
L_004EFC: ;
    ITR(0x4EFCU);
    { /* 004EFC 004efc addi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
    { g_004F00(); return; }
L_005000: ;
    ITR(0x5000U);
    { /* 005000 005000 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x4U), t1);
        }
    }
L_005006: ;
    ITR(0x5006U);
    { /* 005006 005006 clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
    }
L_00500A: ;
    ITR(0x500AU);
    { /* 00500A 00500a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4720U); goto L_004720; }
    }
L_005124: ;
    ITR(0x5124U);
    { /* 005124 005124 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_005128: ;
    ITR(0x5128U);
    { /* 005128 005128 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x153EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00512C: ;
    ITR(0x512CU);
    { /* 00512C 00512c cmpi.w src=EA(imm r=0 d=0 v=14) dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t1 = 0x14U;
        uint32_t t4 = 0x153EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_005132: ;
    ITR(0x5132U);
    { /* 005132 005132 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_005142;
    }
L_005134: ;
    ITR(0x5134U);
    { /* 005134 005134 movea.l src=EA(absw r=0 d=0 v=1540) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x1540U);
    }
L_005138: ;
    ITR(0x5138U);
    { /* 005138 005138 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_00513A: ;
    ITR(0x513AU);
    { /* 00513A 00513a move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_00513C: ;
    ITR(0x513CU);
    { /* 00513C 00513c move.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_00513E: ;
    ITR(0x513EU);
    { /* 00513E 00513e move.l src=EA(an r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=1540) */
        { uint32_t t1 = a3;
        wr32(0x1540U, t1);
        }
    }
L_005142: ;
    ITR(0x5142U);
    { /* 005142 005142 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_005146: ;
    ITR(0x5146U);
    { /* 005146 005146 addi.w src=EA(imm r=0 d=0 v=12e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x12EU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00514A: ;
    ITR(0x514AU);
    { /* 00514A 00514a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x48A4U); goto L_0048A4; }
    }
}

void g_005D80(void)
{
    FN_ENTER(0x5D80U);
L_005D80: ;
    ITR(0x5D80U);
    { /* 005D80 005d80 tst.w src=None dst=EA(absw r=0 d=0 v=362) */
        { uint32_t t = rd16(0x362U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_005D84: ;
    ITR(0x5D84U);
    { /* 005D84 005d84 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_005D90;
    }
L_005D86: ;
    ITR(0x5D86U);
    { /* 005D86 005d86 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=45c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x45CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_005D8A: ;
    ITR(0x5D8AU);
    { /* 005D8A 005d8a andi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=45c) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x45CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_005D90: ;
    ITR(0x5D90U);
    { /* 005D90 005d90 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_005D94: ;
    ITR(0x5D94U);
    { /* 005D94 005d94 moveq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x4U;
    }
L_005D96: ;
    ITR(0x5D96U);
    { /* 005D96 005d96 sub.w src=EA(absw r=0 d=0 v=45c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x45CU);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_005D9A: ;
    ITR(0x5D9AU);
    { /* 005D9A 005d9a asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 7, 16);
        SETW(d2, t1);
        }
    }
L_005D9C: ;
    ITR(0x5D9CU);
    { /* 005D9C 005d9c movea.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = SX16((d2 & 0xFFFF));
    }
L_005D9E: ;
    ITR(0x5D9EU);
    { /* 005D9E 005d9e asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_005DA0: ;
    ITR(0x5DA0U);
    { /* 005DA0 005da0 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 += SX16((d2 & 0xFFFF));
    }
L_005DA2: ;
    ITR(0x5DA2U);
    { /* 005DA2 005da2 move.w src=EA(imm r=0 d=0 v=7e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x7EU;
        SETW(d2, t1);
        }
    }
L_005DA6: ;
    ITR(0x5DA6U);
    { /* 005DA6 005da6 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_005DA8: ;
    ITR(0x5DA8U);
    { /* 005DA8 005da8 lea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2));
    }
L_005DAC: ;
    ITR(0x5DACU);
    { /* 005DAC 005dac movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_005DB0: ;
    ITR(0x5DB0U);
    { /* 005DB0 005db0 lea.l src=EA(d16 r=1 d=25608 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x6408U);
    }
L_005DB4: ;
    ITR(0x5DB4U);
    { /* 005DB4 005db4 movea.l src=EA(d16 r=0 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x4U));
    }
L_005DB8: ;
    ITR(0x5DB8U);
    { /* 005DB8 005db8 move.w src=EA(absw r=0 d=0 v=394) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x394U);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005DBC: ;
    ITR(0x5DBCU);
    { /* 005DBC 005dbc bcc src=None dst=None cc=10 */
        if (COND_10) { g_005DC0(); return; }
    }
L_005DBE: ;
    ITR(0x5DBEU);
    { /* 005DBE 005dbe clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { g_005DC0(); return; }
}

void g_006076(void)
{
    FN_ENTER(0x6076U);
L_006076: ;
    ITR(0x6076U);
    { /* 006076 006076 movea.l src=EA(absw r=0 d=0 v=f78) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF78U);
    }
L_00607A: ;
    ITR(0x607AU);
    { /* 00607A 00607a moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x13U;
    }
L_00607C: ;
    ITR(0x607CU);
    { /* 00607C 00607c move.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFFFFFU;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_006082: ;
    ITR(0x6082U);
    { /* 006082 006082 move.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFFFFFU;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_006088: ;
    ITR(0x6088U);
    { /* 006088 006088 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x607CU); goto L_00607C; }
        }
    }
L_00608C: ;
    ITR(0x608CU);
    { /* 00608C 00608c rts src=None dst=None */
        RTS();
    }
}

void g_0060D2(void)
{
    FN_ENTER(0x60D2U);
    goto L_0060D2;
L_0060C4: ;
    ITR(0x60C4U);
    { /* 0060C4 0060c4 rts src=None dst=None */
        RTS();
    }
L_0060D2: ;
    ITR(0x60D2U);
    { /* 0060D2 0060d2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0060D4: ;
    ITR(0x60D4U);
    { /* 0060D4 0060d4 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0060D6: ;
    ITR(0x60D6U);
    { /* 0060D6 0060d6 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0060DA: ;
    ITR(0x60DAU);
    { /* 0060DA 0060da sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0060DE: ;
    ITR(0x60DEU);
    { /* 0060DE 0060de cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0060E2: ;
    ITR(0x60E2U);
    { /* 0060E2 0060e2 bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0x60C4U); goto L_0060C4; }
    }
L_0060E4: ;
    ITR(0x60E4U);
    { /* 0060E4 0060e4 cmpi.w src=EA(imm r=0 d=0 v=fffc) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFFCU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0060E8: ;
    ITR(0x60E8U);
    { /* 0060E8 0060e8 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x60C4U); goto L_0060C4; }
    }
L_0060EA: ;
    ITR(0x60EAU);
    { /* 0060EA 0060ea cmpi.w src=EA(imm r=0 d=0 v=138) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x138U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0060EE: ;
    ITR(0x60EEU);
    { /* 0060EE 0060ee bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x60C4U); goto L_0060C4; }
    }
L_0060F0: ;
    ITR(0x60F0U);
    { /* 0060F0 0060f0 cmpi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0060F4: ;
    ITR(0x60F4U);
    { /* 0060F4 0060f4 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x60C4U); goto L_0060C4; }
    }
L_0060F6: ;
    ITR(0x60F6U);
    { /* 0060F6 0060f6 movea.l src=EA(absw r=0 d=0 v=f78) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF78U);
    }
L_0060FA: ;
    ITR(0x60FAU);
    { /* 0060FA 0060fa moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x13U;
    }
L_0060FC: ;
    ITR(0x60FCU);
    { /* 0060FC 0060fc tst.w src=None dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t = rd16((a0 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_006100: ;
    ITR(0x6100U);
    { /* 006100 006100 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00610A;
    }
L_006102: ;
    ITR(0x6102U);
    { /* 006102 006102 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_006104: ;
    ITR(0x6104U);
    { /* 006104 006104 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x60FCU); goto L_0060FC; }
        }
    }
L_006108: ;
    ITR(0x6108U);
    { /* 006108 006108 rts src=None dst=None */
        RTS();
    }
L_00610A: ;
    ITR(0x610AU);
    { /* 00610A 00610a move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00610C: ;
    ITR(0x610CU);
    { /* 00610C 00610c move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00610E: ;
    ITR(0x610EU);
    { /* 00610E 00610e move.w src=EA(absw r=0 d=0 v=462) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x462U);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_006112: ;
    ITR(0x6112U);
    { /* 006112 006112 clr.w src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 2;
        wr16(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_006114: ;
    ITR(0x6114U);
    { /* 006114 006114 rts src=None dst=None */
        RTS();
    }
}

void g_00631E(void)
{
    FN_ENTER(0x631EU);
L_00631E: ;
    ITR(0x631EU);
    { /* 00631E 00631e move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_006320: ;
    ITR(0x6320U);
    { /* 006320 006320 movea.l src=EA(absw r=0 d=0 v=f70) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF70U);
    }
L_006324: ;
    ITR(0x6324U);
    { /* 006324 006324 move.w src=EA(absw r=0 d=0 v=464) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x464U);
        SETW(d0, t1);
        }
    }
L_006328: ;
    ITR(0x6328U);
    { /* 006328 006328 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d0, t1);
        }
    }
L_00632C: ;
    ITR(0x632CU);
    { /* 00632C 00632c addq.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=464) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x464U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006330: ;
    ITR(0x6330U);
    { /* 006330 006330 andi.w src=EA(imm r=0 d=0 v=1ff) dst=EA(absw r=0 d=0 v=464) */
        { uint32_t t1 = 0x1FFU;
        uint32_t t4 = 0x464U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_006336: ;
    ITR(0x6336U);
    { /* 006336 006336 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_006338: ;
    ITR(0x6338U);
    { /* 006338 006338 rts src=None dst=None */
        RTS();
    }
}

void g_006368(void)
{
    FN_ENTER(0x6368U);
L_006368: ;
    ITR(0x6368U);
    { /* 006368 006368 move.l src=EA(absw r=0 d=0 v=e00) dst=EA(absw r=0 d=0 v=300) */
        { uint32_t t1 = rd32(0xE00U);
        wr32(0x300U, t1);
        }
    }
L_00636E: ;
    ITR(0x636EU);
    { /* 00636E 00636e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=474) */
        { uint32_t t1 = 0x1U;
        wr16(0x474U, t1);
        }
    }
L_006374: ;
    ITR(0x6374U);
    { /* 006374 006374 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3f6) */
        { uint32_t t1 = 0x1U;
        wr16(0x3F6U, t1);
        }
    }
L_00637A: ;
    ITR(0x637AU);
    { /* 00637A 00637a clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00637E: ;
    ITR(0x637EU);
    { /* 00637E 00637e bsr src=None dst=None cc=1 */
        CALL(g_003632, 0x6382U);
    }
L_006382: ;
    ITR(0x6382U);
    { /* 006382 006382 clr.w src=None dst=EA(absw r=0 d=0 v=3f8) */
        wr16(0x3F8U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_006386: ;
    ITR(0x6386U);
    { /* 006386 006386 bsr src=None dst=None cc=1 */
        CALL(g_005256, 0x638AU);
    }
L_00638A: ;
    ITR(0x638AU);
    { /* 00638A 00638a move.w src=EA(absw r=0 d=0 v=3f8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3F8U);
        SETW(d0, t1);
        }
    }
L_00638E: ;
    ITR(0x638EU);
    { /* 00638E 00638e add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006390: ;
    ITR(0x6390U);
    { /* 006390 006390 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x50CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006394: ;
    ITR(0x6394U);
    { /* 006394 006394 jsr src=EA(absl r=0 d=0 v=6568) dst=None */
        CALL(g_006568, 0x639AU);
    }
L_00639A: ;
    ITR(0x639AU);
    { /* 00639A 00639a jsr src=EA(absl r=0 d=0 v=667e) dst=None */
        CALL(g_00667E, 0x63A0U);
    }
L_0063A0: ;
    ITR(0x63A0U);
    { /* 0063A0 0063a0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=470) */
        { uint32_t t1 = 0x1U;
        wr16(0x470U, t1);
        }
    }
L_0063A6: ;
    ITR(0x63A6U);
    { /* 0063A6 0063a6 movea.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x300U);
    }
L_0063AA: ;
    ITR(0x63AAU);
    { /* 0063AA 0063aa addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2U;
    }
L_0063AC: ;
    ITR(0x63ACU);
    { /* 0063AC 0063ac moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_0063AE: ;
    ITR(0x63AEU);
    { /* 0063AE 0063ae move.w src=EA(absw r=0 d=0 v=51fc) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x51FCU);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0063B2: ;
    ITR(0x63B2U);
    { /* 0063B2 0063b2 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absw r=0 d=0 v=51fc) */
        { uint32_t t1 = 0x4E75U;
        wr16(0x51FCU, t1);
        }
    }
L_0063B8: ;
    ITR(0x63B8U);
    { /* 0063B8 0063b8 move.b src=EA(imm r=0 d=0 v=32) dst=EA(absl r=0 d=0 v=1ed85) */
        { uint32_t t1 = 0x32U;
        wr8(0x1ED85U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0063C0: ;
    ITR(0x63C0U);
    { /* 0063C0 0063c0 jsr src=EA(absl r=0 d=0 v=1e9a8) dst=None */
        CALL(g_01E9A8, 0x63C6U);
    }
L_0063C6: ;
    ITR(0x63C6U);
    { /* 0063C6 0063c6 move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=51fc) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x51FCU, t1);
        }
    }
L_0063CA: ;
    ITR(0x63CAU);
    { /* 0063CA 0063ca clr.l src=None dst=EA(absw r=0 d=0 v=f8c) */
        wr32(0xF8CU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0063CE: ;
    ITR(0x63CEU);
    { /* 0063CE 0063ce bsr src=None dst=None cc=1 */
        CALL(g_00667E, 0x63D2U);
    }
L_0063D2: ;
    ITR(0x63D2U);
    { /* 0063D2 0063d2 cmpi.l src=EA(imm r=0 d=0 v=2ee) dst=EA(absw r=0 d=0 v=f8c) */
        { uint32_t t1 = 0x2EEU;
        uint32_t t4 = 0xF8CU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0063DA: ;
    ITR(0x63DAU);
    { /* 0063DA 0063da bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0063EE;
    }
L_0063DC: ;
    ITR(0x63DCU);
    { /* 0063DC 0063dc moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0063DE: ;
    ITR(0x63DEU);
    { /* 0063DE 0063de jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x63E4U);
    }
L_0063E4: ;
    ITR(0x63E4U);
    { /* 0063E4 0063e4 bsr src=None dst=None cc=1 */
        CALL(g_005256, 0x63E8U);
    }
L_0063E8: ;
    ITR(0x63E8U);
    { /* 0063E8 0063e8 bsr src=None dst=None cc=1 */
        CALL(g_006890, 0x63ECU);
    }
L_0063EC: ;
    ITR(0x63ECU);
    { /* 0063EC 0063ec bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6382U); goto L_006382; }
    }
L_0063EE: ;
    ITR(0x63EEU);
    { /* 0063EE 0063ee btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5A7U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0063F6: ;
    ITR(0x63F6U);
    { /* 0063F6 0063f6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_006452;
    }
L_0063FA: ;
    ITR(0x63FAU);
    { /* 0063FA 0063fa btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5CFU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_006402: ;
    ITR(0x6402U);
    { /* 006402 006402 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_006426;
    }
L_006404: ;
    ITR(0x6404U);
    { /* 006404 006404 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x1E5CFU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00640C: ;
    ITR(0x640CU);
    { /* 00640C 00640c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x63CEU); goto L_0063CE; }
    }
L_00640E: ;
    ITR(0x640EU);
    { /* 00640E 00640e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006412: ;
    ITR(0x6412U);
    { /* 006412 006412 clr.l src=None dst=EA(absw r=0 d=0 v=f8c) */
        wr32(0xF8CU, 0);
    }
L_006416: ;
    ITR(0x6416U);
    { /* 006416 006416 move.w src=EA(absw r=0 d=0 v=6364) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x6364U);
        SETW(d0, t1);
        }
    }
L_00641A: ;
    ITR(0x641AU);
    { /* 00641A 00641a cmp.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00641E: ;
    ITR(0x641EU);
    { /* 00641E 00641e bcc src=None dst=None cc=12 */
        if (COND_12) goto L_006438;
    }
L_006420: ;
    ITR(0x6420U);
    { /* 006420 006420 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006424: ;
    ITR(0x6424U);
    { /* 006424 006424 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x63CEU); goto L_0063CE; }
    }
L_006426: ;
    ITR(0x6426U);
    { /* 006426 006426 clr.l src=None dst=EA(absw r=0 d=0 v=f8c) */
        wr32(0xF8CU, 0);
    }
L_00642A: ;
    ITR(0x642AU);
    { /* 00642A 00642a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00642E: ;
    ITR(0x642EU);
    { /* 00642E 00642e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_006438;
    }
L_006432: ;
    ITR(0x6432U);
    { /* 006432 006432 clr.w src=None dst=EA(absw r=0 d=0 v=50c) */
        wr16(0x50CU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_006436: ;
    ITR(0x6436U);
    { /* 006436 006436 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x63CEU); goto L_0063CE; }
    }
L_006438: ;
    ITR(0x6438U);
    { /* 006438 006438 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00643A: ;
    ITR(0x643AU);
    { /* 00643A 00643a move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00643C: ;
    ITR(0x643CU);
    { /* 00643C 00643c move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d1, t1);
        }
    }
L_006440: ;
    ITR(0x6440U);
    { /* 006440 006440 move.w src=EA(imm r=0 d=0 v=13) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006444: ;
    ITR(0x6444U);
    { /* 006444 006444 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x644AU);
    }
L_00644A: ;
    ITR(0x644AU);
    { /* 00644A 00644a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00644C: ;
    ITR(0x644CU);
    { /* 00644C 00644c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00644E: ;
    ITR(0x644EU);
    { /* 00644E 00644e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x63CEU); goto L_0063CE; }
    }
L_006452: ;
    ITR(0x6452U);
    { /* 006452 006452 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006454: ;
    ITR(0x6454U);
    { /* 006454 006454 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006456: ;
    ITR(0x6456U);
    { /* 006456 006456 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d1, t1);
        }
    }
L_00645A: ;
    ITR(0x645AU);
    { /* 00645A 00645a move.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00645E: ;
    ITR(0x645EU);
    { /* 00645E 00645e jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x6464U);
    }
L_006464: ;
    ITR(0x6464U);
    { /* 006464 006464 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_006466: ;
    ITR(0x6466U);
    { /* 006466 006466 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_006468: ;
    ITR(0x6468U);
    { /* 006468 006468 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00646E: ;
    ITR(0x646EU);
    { /* 00646E 00646e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0064EA;
    }
L_006472: ;
    ITR(0x6472U);
    { /* 006472 006472 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00661E;
    }
L_006476: ;
    ITR(0x6476U);
    { /* 006476 006476 move.l src=EA(imm r=0 d=0 v=684e) dst=EA(absw r=0 d=0 v=538) */
        { uint32_t t1 = 0x684EU;
        wr32(0x538U, t1);
        }
    }
L_00647E: ;
    ITR(0x647EU);
    { /* 00647E 00647e move.w src=EA(imm r=0 d=0 v=20) dst=EA(absw r=0 d=0 v=534) */
        { uint32_t t1 = 0x20U;
        wr16(0x534U, t1);
        }
    }
L_006484: ;
    ITR(0x6484U);
    { /* 006484 006484 move.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=536) */
        { uint32_t t1 = 0x8U;
        wr16(0x536U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00648A: ;
    ITR(0x648AU);
    { /* 00648A 00648a bsr src=None dst=None cc=1 */
        CALL(g_006ADE, 0x648EU);
    }
L_00648E: ;
    ITR(0x648EU);
    { /* 00648E 00648e lea.l src=EA(absl r=0 d=0 v=666e) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x666EU;
    }
L_006494: ;
    ITR(0x6494U);
    { /* 006494 006494 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x526U);
    }
L_006498: ;
    ITR(0x6498U);
    { /* 006498 006498 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x3U;
    }
L_00649A: ;
    ITR(0x649AU);
    { /* 00649A 00649a moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x1U;
    }
L_00649C: ;
    ITR(0x649CU);
    { /* 00649C 00649c movea.l src=EA(post r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a1; a1 += 4;
        a2 = rd32(t1);
    }
L_00649E: ;
    ITR(0x649EU);
    { /* 00649E 00649e movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x526U);
    }
L_0064A2: ;
    ITR(0x64A2U);
    { /* 0064A2 0064a2 tst.b src=None dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t = rd8(a2);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0064A4: ;
    ITR(0x64A4U);
    { /* 0064A4 0064a4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0064AE;
    }
L_0064A6: ;
    ITR(0x64A6U);
    { /* 0064A6 0064a6 tst.b src=None dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t = rd8(a2);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0064A8: ;
    ITR(0x64A8U);
    { /* 0064A8 0064a8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0064C4;
    }
L_0064AA: ;
    ITR(0x64AAU);
    { /* 0064AA 0064aa cmpm.b src=EA(post r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t4 = a2; a2 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t5 = a0; a0 += 1;
        uint32_t t2 = rd8(t5); uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0064AC: ;
    ITR(0x64ACU);
    { /* 0064AC 0064ac bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x64A6U); goto L_0064A6; }
    }
L_0064AE: ;
    ITR(0x64AEU);
    { /* 0064AE 0064ae addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0064B0: ;
    ITR(0x64B0U);
    { /* 0064B0 0064b0 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x649CU); goto L_00649C; }
        }
    }
L_0064B4: ;
    ITR(0x64B4U);
    { /* 0064B4 0064b4 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0064B6: ;
    ITR(0x64B6U);
    { /* 0064B6 0064b6 jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x64BCU);
    }
L_0064BC: ;
    ITR(0x64BCU);
    { /* 0064BC 0064bc bsr src=None dst=None cc=1 */
        CALL(g_005256, 0x64C0U);
    }
L_0064C0: ;
    ITR(0x64C0U);
    { /* 0064C0 0064c0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6382U); goto L_006382; }
    }
L_0064C4: ;
    ITR(0x64C4U);
    { /* 0064C4 0064c4 tst.b src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd8(a0);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0064C6: ;
    ITR(0x64C6U);
    { /* 0064C6 0064c6 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x64AEU); goto L_0064AE; }
    }
L_0064C8: ;
    ITR(0x64C8U);
    { /* 0064C8 0064c8 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0064CC: ;
    ITR(0x64CCU);
    { /* 0064CC 0064cc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0064D0;
    }
L_0064CE: ;
    ITR(0x64CEU);
    { /* 0064CE 0064ce moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x2U;
    }
L_0064D0: ;
    ITR(0x64D0U);
    { /* 0064D0 0064d0 cmp.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0064D4: ;
    ITR(0x64D4U);
    { /* 0064D4 0064d4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006502;
    }
L_0064D8: ;
    ITR(0x64D8U);
    { /* 0064D8 0064d8 move.w src=EA(dn r=6 d=0 v=0) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16(0x352U, t1);
        }
    }
L_0064DC: ;
    ITR(0x64DCU);
    { /* 0064DC 0064dc move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3f6) */
        { uint32_t t1 = 0x1U;
        wr16(0x3F6U, t1);
        }
    }
L_0064E2: ;
    ITR(0x64E2U);
    { /* 0064E2 0064e2 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3c6) */
        { uint32_t t1 = 0x1U;
        wr16(0x3C6U, t1);
        }
    }
L_0064E8: ;
    ITR(0x64E8U);
    { /* 0064E8 0064e8 bra src=None dst=None cc=0 */
        goto L_0064FA;
    }
L_0064EA: ;
    ITR(0x64EAU);
    { /* 0064EA 0064ea move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x1U;
        wr16(0x352U, t1);
        }
    }
L_0064F0: ;
    ITR(0x64F0U);
    { /* 0064F0 0064f0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3c6) */
        { uint32_t t1 = 0x1U;
        wr16(0x3C6U, t1);
        }
    }
L_0064F6: ;
    ITR(0x64F6U);
    { /* 0064F6 0064f6 clr.w src=None dst=EA(absw r=0 d=0 v=3f6) */
        wr16(0x3F6U, 0);
    }
L_0064FA: ;
    ITR(0x64FAU);
    { /* 0064FA 0064fa clr.w src=None dst=EA(absw r=0 d=0 v=3e4) */
        wr16(0x3E4U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0064FE: ;
    ITR(0x64FEU);
    { /* 0064FE 0064fe jmp src=EA(absw r=0 d=0 v=296e) dst=None */
        { call_dynamic(0x296EU); return; }
    }
L_006502: ;
    ITR(0x6502U);
    { /* 006502 006502 jsr src=EA(absl r=0 d=0 v=13462) dst=None */
        CALL(g_013462, 0x6508U);
    }
L_006508: ;
    ITR(0x6508U);
    { /* 006508 006508 lea.l src=EA(absw r=0 d=0 v=2d46) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x2D46U;
    }
L_00650C: ;
    ITR(0x650CU);
    { /* 00650C 00650c lea.l src=EA(d16 r=6 d=74 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x4AU);
    }
L_006510: ;
    ITR(0x6510U);
    { /* 006510 006510 jsr src=EA(absl r=0 d=0 v=18cf6) dst=None */
        CALL(g_018CF6, 0x6516U);
    }
L_006516: ;
    ITR(0x6516U);
    { /* 006516 006516 bra src=None dst=None cc=0 */
        { g_003AE8(); return; }
    }
L_00661E: ;
    ITR(0x661EU);
    { /* 00661E 00661e lea.l src=EA(absl r=0 d=0 v=1089a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1089AU;
    }
L_006624: ;
    ITR(0x6624U);
    { /* 006624 006624 bsr src=None dst=None cc=1 */
        CALL(g_00651A, 0x6628U);
    }
L_006628: ;
    ITR(0x6628U);
    { /* 006628 006628 lea.l src=EA(absw r=0 d=0 v=2d46) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x2D46U;
    }
L_00662C: ;
    ITR(0x662CU);
    { /* 00662C 00662c lea.l src=EA(d16 r=6 d=74 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x4AU);
    }
L_006630: ;
    ITR(0x6630U);
    { /* 006630 006630 jsr src=EA(absl r=0 d=0 v=18cf6) dst=None */
        CALL(g_018CF6, 0x6636U);
    }
L_006636: ;
    ITR(0x6636U);
    { /* 006636 006636 bsr src=None dst=None cc=1 */
        CALL(g_0036B4, 0x663AU);
    }
L_00663A: ;
    ITR(0x663AU);
    { /* 00663A 00663a bsr src=None dst=None cc=1 */
        CALL(g_005256, 0x663EU);
    }
L_00663E: ;
    ITR(0x663EU);
    { /* 00663E 00663e jsr src=EA(absl r=0 d=0 v=1e98c) dst=None */
        CALL(g_01E98C, 0x6644U);
    }
L_006644: ;
    ITR(0x6644U);
    { /* 006644 006644 jsr src=EA(absl r=0 d=0 v=1043a) dst=None */
        CALL(g_01043A, 0x664AU);
    }
L_00664A: ;
    ITR(0x664AU);
    { /* 00664A 00664a jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x6650U);
    }
L_006650: ;
    ITR(0x6650U);
    { /* 006650 006650 jsr src=EA(absl r=0 d=0 v=174ce) dst=None */
        CALL(g_0174CE, 0x6656U);
    }
L_006656: ;
    ITR(0x6656U);
    { /* 006656 006656 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_006658: ;
    ITR(0x6658U);
    { /* 006658 006658 lea.l src=EA(absw r=0 d=0 v=2b2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2B2U;
    }
L_00665C: ;
    ITR(0x665CU);
    { /* 00665C 00665c clr.w src=None dst=EA(absw r=0 d=0 v=470) */
        wr16(0x470U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_006660: ;
    ITR(0x6660U);
    { /* 006660 006660 jsr src=EA(absl r=0 d=0 v=1e9a8) dst=None */
        CALL(g_01E9A8, 0x6666U);
    }
L_006666: ;
    ITR(0x6666U);
    { /* 006666 006666 clr.w src=None dst=EA(absw r=0 d=0 v=3f6) */
        wr16(0x3F6U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00666A: ;
    ITR(0x666AU);
    { /* 00666A 00666a jmp src=EA(absw r=0 d=0 v=30f0) dst=None */
        { g_0030F0(); return; }
    }
}

void g_007130(void)
{
    FN_ENTER(0x7130U);
L_007130: ;
    ITR(0x7130U);
    { /* 007130 007130 move.l src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_007132: ;
    ITR(0x7132U);
    { /* 007132 007132 andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_007138: ;
    ITR(0x7138U);
    { /* 007138 007138 divu.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0x64U; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_00713C: ;
    ITR(0x713CU);
    { /* 00713C 00713c swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_00713E: ;
    ITR(0x713EU);
    { /* 00713E 00713e andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_007144: ;
    ITR(0x7144U);
    { /* 007144 007144 divu.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0x14U; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_007148: ;
    ITR(0x7148U);
    { /* 007148 007148 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00714A: ;
    ITR(0x714AU);
    { /* 00714A 00714a subi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00714E: ;
    ITR(0x714EU);
    { /* 00714E 00714e neg.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d0, t2);
        }
    }
L_007150: ;
    ITR(0x7150U);
    { /* 007150 007150 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d0;
        d1 = t1;
        }
    }
L_007152: ;
    ITR(0x7152U);
    { /* 007152 007152 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_007154: ;
    ITR(0x7154U);
    { /* 007154 007154 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_007156: ;
    ITR(0x7156U);
    { /* 007156 007156 andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_00715C: ;
    ITR(0x715CU);
    { /* 00715C 00715c divu.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_007160: ;
    ITR(0x7160U);
    { /* 007160 007160 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_007162: ;
    ITR(0x7162U);
    { /* 007162 007162 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_007164: ;
    ITR(0x7164U);
    { /* 007164 007164 andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_00716A: ;
    ITR(0x716AU);
    { /* 00716A 00716a move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00716C: ;
    ITR(0x716CU);
    { /* 00716C 00716c rts src=None dst=None */
        RTS();
    }
}

void g_00751C(void)
{
    FN_ENTER(0x751CU);
    goto L_00751C;
L_007328: ;
    ITR(0x7328U);
    { /* 007328 007328 lea.l src=EA(d16 r=3 d=36 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x24U);
    }
L_00732C: ;
    ITR(0x732CU);
    { /* 00732C 00732c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=7324) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x7324U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_007330: ;
    ITR(0x7330U);
    { /* 007330 007330 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_007354;
    }
L_007332: ;
    ITR(0x7332U);
    { /* 007332 007332 move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=314) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x314U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_007336: ;
    ITR(0x7336U);
    { /* 007336 007336 rts src=None dst=None */
        RTS();
    }
L_007354: ;
    ITR(0x7354U);
    { /* 007354 007354 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=3 d=7 v=0) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = (a3 + 0x7U);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00735A: ;
    ITR(0x735AU);
    { /* 00735A 00735a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x7328U); goto L_007328; }
    }
L_00735C: ;
    ITR(0x735CU);
    { /* 00735C 00735c btst.b src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=3 d=7 v=0) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = (a3 + 0x7U);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_007362: ;
    ITR(0x7362U);
    { /* 007362 007362 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0073DC;
    }
L_007366: ;
    ITR(0x7366U);
    { /* 007366 007366 movea.l src=EA(ind r=3 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(a3);
    }
L_007368: ;
    ITR(0x7368U);
    { /* 007368 007368 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_00736A: ;
    ITR(0x736AU);
    { /* 00736A 00736a clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_00736C: ;
    ITR(0x736CU);
    { /* 00736C 00736c move.w src=EA(d16 r=3 d=8 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x8U));
        SETW(d0, t1);
        }
    }
L_007370: ;
    ITR(0x7370U);
    { /* 007370 007370 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_007372: ;
    ITR(0x7372U);
    { /* 007372 007372 move.w src=EA(d16 r=3 d=10 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0xAU));
        SETW(d0, t1);
        }
    }
L_007376: ;
    ITR(0x7376U);
    { /* 007376 007376 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00737A: ;
    ITR(0x737AU);
    { /* 00737A 00737a clr.w src=None dst=EA(d16 r=5 d=4 v=0) */
        wr16((a5 + 0x4U), 0);
    }
L_00737E: ;
    ITR(0x737EU);
    { /* 00737E 00737e move.w src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16((a5 + 0x6U), t1);
        }
    }
L_007382: ;
    ITR(0x7382U);
    { /* 007382 007382 tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_007384: ;
    ITR(0x7384U);
    { /* 007384 007384 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00738A;
    }
L_007386: ;
    ITR(0x7386U);
    { /* 007386 007386 bsr src=None dst=None cc=1 */
        CALL(g_00764E, 0x738AU);
    }
L_00738A: ;
    ITR(0x738AU);
    { /* 00738A 00738a move.b src=EA(d16 r=3 d=17 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x11U));
        SETB(d0, t1);
        }
    }
L_00738E: ;
    ITR(0x738EU);
    { /* 00738E 00738e andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_007392: ;
    ITR(0x7392U);
    { /* 007392 007392 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x8U), t1);
        }
    }
L_007396: ;
    ITR(0x7396U);
    { /* 007396 007396 move.b src=EA(d16 r=3 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0xCU));
        SETB(d0, t1);
        }
    }
L_00739A: ;
    ITR(0x739AU);
    { /* 00739A 00739a ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00739C: ;
    ITR(0x739CU);
    { /* 00739C 00739c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=10 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xAU), t1);
        }
    }
L_0073A0: ;
    ITR(0x73A0U);
    { /* 0073A0 0073a0 add.w src=EA(d16 r=3 d=14 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0xEU));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_0073A4: ;
    ITR(0x73A4U);
    { /* 0073A4 0073a4 move.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        SETB(d0, t1);
        }
    }
L_0073A8: ;
    ITR(0x73A8U);
    { /* 0073A8 0073a8 sub.b src=EA(d16 r=3 d=19 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x13U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0073AC: ;
    ITR(0x73ACU);
    { /* 0073AC 0073ac ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_0073AE: ;
    ITR(0x73AEU);
    { /* 0073AE 0073ae asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_0073B0: ;
    ITR(0x73B0U);
    { /* 0073B0 0073b0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xCU), t1);
        }
    }
L_0073B4: ;
    ITR(0x73B4U);
    { /* 0073B4 0073b4 lea.l src=EA(d16 r=5 d=14 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0xEU);
    }
L_0073B8: ;
    ITR(0x73B8U);
    { /* 0073B8 0073b8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0073BA: ;
    ITR(0x73BAU);
    { /* 0073BA 0073ba cmp.b src=EA(d16 r=3 d=16 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x10U));
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0073BE: ;
    ITR(0x73BEU);
    { /* 0073BE 0073be bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x736CU); goto L_00736C; }
    }
L_0073C0: ;
    ITR(0x73C0U);
    { /* 0073C0 0073c0 move.b src=EA(d16 r=3 d=16 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x10U));
        SETB(d0, t1);
        }
    }
L_0073C4: ;
    ITR(0x73C4U);
    { /* 0073C4 0073c4 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_0073C6: ;
    ITR(0x73C6U);
    { /* 0073C6 0073c6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=3 d=4 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a3 + 0x4U), t1);
        }
    }
L_0073CA: ;
    ITR(0x73CAU);
    { /* 0073CA 0073ca move.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=3 d=6 v=0) */
        { uint32_t t1 = 0x3U;
        wr16((a3 + 0x6U), t1);
        }
    }
L_0073D0: ;
    ITR(0x73D0U);
    { /* 0073D0 0073d0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x7328U); goto L_007328; }
    }
L_0073D4: ;
    ITR(0x73D4U);
    { /* 0073D4 0073d4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0073D8: ;
    ITR(0x73D8U);
    { /* 0073D8 0073d8 bra src=None dst=None cc=0 */
        goto L_007474;
    }
L_0073DC: ;
    ITR(0x73DCU);
    { /* 0073DC 0073dc clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_0073DE: ;
    ITR(0x73DEU);
    { /* 0073DE 0073de clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_0073E0: ;
    ITR(0x73E0U);
    { /* 0073E0 0073e0 clr.w src=None dst=EA(absw r=0 d=0 v=7326) */
        wr16(0x7326U, 0);
    }
L_0073E4: ;
    ITR(0x73E4U);
    { /* 0073E4 0073e4 movea.l src=EA(ind r=3 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(a3);
    }
L_0073E6: ;
    ITR(0x73E6U);
    { /* 0073E6 0073e6 tst.w src=None dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t = rd16((a5 + 0x8U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0073EA: ;
    ITR(0x73EAU);
    { /* 0073EA 0073ea bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0074D8;
    }
L_0073EE: ;
    ITR(0x73EEU);
    { /* 0073EE 0073ee bcc src=None dst=None cc=11 */
        if (COND_11) goto L_007560;
    }
L_0073F2: ;
    ITR(0x73F2U);
    { /* 0073F2 0073f2 tst.w src=None dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t = rd16((a5 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0073F6: ;
    ITR(0x73F6U);
    { /* 0073F6 0073f6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00740A;
    }
L_0073F8: ;
    ITR(0x73F8U);
    { /* 0073F8 0073f8 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x73D4U); goto L_0073D4; }
    }
L_0073FA: ;
    ITR(0x73FAU);
    { /* 0073FA 0073fa subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0073FE: ;
    ITR(0x73FEU);
    { /* 0073FE 0073fe bcc src=None dst=None cc=6 */
        if (COND_6) goto L_007474;
    }
L_007402: ;
    ITR(0x7402U);
    { /* 007402 007402 bsr src=None dst=None cc=1 */
        CALL(g_00764E, 0x7406U);
    }
L_007406: ;
    ITR(0x7406U);
    { /* 007406 007406 bra src=None dst=None cc=0 */
        goto L_007474;
    }
L_00740A: ;
    ITR(0x740AU);
    { /* 00740A 00740a move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00740C: ;
    ITR(0x740CU);
    { /* 00740C 00740c move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_007410: ;
    ITR(0x7410U);
    { /* 007410 007410 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=358) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x358U, t1);
        }
    }
L_007414: ;
    ITR(0x7414U);
    { /* 007414 007414 tst.w src=None dst=EA(absw r=0 d=0 v=484) */
        { uint32_t t = rd16(0x484U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_007418: ;
    ITR(0x7418U);
    { /* 007418 007418 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_007420;
    }
L_00741A: ;
    ITR(0x741AU);
    { /* 00741A 00741a movea.l src=EA(d16 r=3 d=30 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((a3 + 0x1EU));
    }
L_00741E: ;
    ITR(0x741EU);
    { /* 00741E 00741e jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0x7420U);
    }
L_007420: ;
    ITR(0x7420U);
    { /* 007420 007420 movea.l src=EA(d16 r=3 d=22 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((a3 + 0x16U));
    }
L_007424: ;
    ITR(0x7424U);
    { /* 007424 007424 jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0x7426U);
    }
L_007426: ;
    ITR(0x7426U);
    { /* 007426 007426 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_007428: ;
    ITR(0x7428U);
    { /* 007428 007428 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00742C: ;
    ITR(0x742CU);
    { /* 00742C 00742c sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_007430: ;
    ITR(0x7430U);
    { /* 007430 007430 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_007434: ;
    ITR(0x7434U);
    { /* 007434 007434 move.b src=EA(d16 r=3 d=13 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0xDU));
        SETB(d3, t1);
        }
    }
L_007438: ;
    ITR(0x7438U);
    { /* 007438 007438 ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00743A: ;
    ITR(0x743AU);
    { /* 00743A 00743a asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_00743C: ;
    ITR(0x743CU);
    { /* 00743C 00743c lea.l src=EA(absl r=0 d=0 v=74dc) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x74DCU;
    }
L_007442: ;
    ITR(0x7442U);
    { /* 007442 007442 movea.l src=EA(idx r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_007446: ;
    ITR(0x7446U);
    { /* 007446 007446 jmp src=EA(ind r=2 d=0 v=0) dst=None */
        { call_dynamic(a2); return; }
    }
L_007474: ;
    ITR(0x7474U);
    { /* 007474 007474 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_007476: ;
    ITR(0x7476U);
    { /* 007476 007476 lea.l src=EA(d16 r=5 d=14 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0xEU);
    }
L_00747A: ;
    ITR(0x747AU);
    { /* 00747A 00747a cmp.w src=EA(d16 r=3 d=4 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x4U));
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00747E: ;
    ITR(0x747EU);
    { /* 00747E 00747e bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x73E6U); goto L_0073E6; }
    }
L_007482: ;
    ITR(0x7482U);
    { /* 007482 007482 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_007484: ;
    ITR(0x7484U);
    { /* 007484 007484 add.w src=EA(absw r=0 d=0 v=7326) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x7326U);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_007488: ;
    ITR(0x7488U);
    { /* 007488 007488 cmp.w src=EA(d16 r=3 d=4 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x4U));
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00748C: ;
    ITR(0x748CU);
    { /* 00748C 00748c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0074BC;
    }
L_00748E: ;
    ITR(0x748EU);
    { /* 00748E 00748e move.w src=EA(absl r=0 d=0 v=83d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x83D8U);
        SETW(d0, t1);
        }
    }
L_007494: ;
    ITR(0x7494U);
    { /* 007494 007494 move.w src=EA(absl r=0 d=0 v=83da) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x83DAU);
        SETW(d1, t1);
        }
    }
L_00749A: ;
    ITR(0x749AU);
    { /* 00749A 00749a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00749C: ;
    ITR(0x749CU);
    { /* 00749C 00749c addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00749E: ;
    ITR(0x749EU);
    { /* 00749E 00749e move.b src=EA(d16 r=3 d=34 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x22U));
        SETB(d2, t1);
        }
    }
L_0074A2: ;
    ITR(0x74A2U);
    { /* 0074A2 0074a2 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0074A6: ;
    ITR(0x74A6U);
    { /* 0074A6 0074a6 cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0074AA: ;
    ITR(0x74AAU);
    { /* 0074AA 0074aa bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0074B6;
    }
L_0074AC: ;
    ITR(0x74ACU);
    { /* 0074AC 0074ac move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0074AE: ;
    ITR(0x74AEU);
    { /* 0074AE 0074ae jsr src=EA(absl r=0 d=0 v=83ec) dst=None */
        CALL(g_0083EC, 0x74B4U);
    }
L_0074B4: ;
    ITR(0x74B4U);
    { /* 0074B4 0074b4 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        }
    }
L_0074B6: ;
    ITR(0x74B6U);
    { /* 0074B6 0074b6 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=3 d=34 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a3 + 0x22U), t1);
        }
    }
L_0074BC: ;
    ITR(0x74BCU);
    { /* 0074BC 0074bc cmp.w src=EA(d16 r=3 d=4 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x4U));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0074C0: ;
    ITR(0x74C0U);
    { /* 0074C0 0074c0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0074C6;
    }
L_0074C2: ;
    ITR(0x74C2U);
    { /* 0074C2 0074c2 clr.w src=None dst=EA(d16 r=3 d=6 v=0) */
        wr16((a3 + 0x6U), 0);
    }
L_0074C6: ;
    ITR(0x74C6U);
    { /* 0074C6 0074c6 lea.l src=EA(d16 r=3 d=36 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x24U);
    }
L_0074CA: ;
    ITR(0x74CAU);
    { /* 0074CA 0074ca subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=7324) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x7324U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0074CE: ;
    ITR(0x74CEU);
    { /* 0074CE 0074ce bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x7354U); goto L_007354; }
    }
L_0074D2: ;
    ITR(0x74D2U);
    { /* 0074D2 0074d2 move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=314) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x314U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0074D6: ;
    ITR(0x74D6U);
    { /* 0074D6 0074d6 rts src=None dst=None */
        RTS();
    }
L_0074D8: ;
    ITR(0x74D8U);
    { /* 0074D8 0074d8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_0074DA: ;
    ITR(0x74DAU);
    { /* 0074DA 0074da bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x7474U); goto L_007474; }
    }
L_00751C: ;
    ITR(0x751CU);
    { /* 00751C 00751c cmpi.w src=EA(imm r=0 d=0 v=ffb8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFB8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_007520: ;
    ITR(0x7520U);
    { /* 007520 007520 bcc src=None dst=None cc=12 */
        if (COND_12) { g_007448(); return; }
    }
L_007524: ;
    ITR(0x7524U);
    { /* 007524 007524 clr.w src=None dst=EA(d16 r=5 d=12 v=0) */
        wr16((a5 + 0xCU), 0);
    }
L_007528: ;
    ITR(0x7528U);
    { /* 007528 007528 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=3 d=34 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a3 + 0x22U), t1);
        }
    }
L_00752E: ;
    ITR(0x752EU);
    { /* 00752E 00752e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x74D8U); goto L_0074D8; }
    }
L_007560: ;
    ITR(0x7560U);
    { /* 007560 007560 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=7326) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x7326U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_007564: ;
    ITR(0x7564U);
    { /* 007564 007564 tst.w src=None dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t = rd16((a5 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_007568: ;
    ITR(0x7568U);
    { /* 007568 007568 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_007578;
    }
L_00756A: ;
    ITR(0x756AU);
    { /* 00756A 00756a move.w src=EA(ind r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=83d8) */
        { uint32_t t1 = rd16(a5);
        wr16(0x83D8U, t1);
        }
    }
L_007570: ;
    ITR(0x7570U);
    { /* 007570 007570 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(absl r=0 d=0 v=83da) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        wr16(0x83DAU, t1);
        }
    }
L_007578: ;
    ITR(0x7578U);
    { /* 007578 007578 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00757C: ;
    ITR(0x757CU);
    { /* 00757C 00757c cmpi.w src=EA(imm r=0 d=0 v=7) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t4 = (a5 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_007582: ;
    ITR(0x7582U);
    { /* 007582 007582 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_007594;
    }
L_007584: ;
    ITR(0x7584U);
    { /* 007584 007584 clr.w src=None dst=EA(d16 r=5 d=8 v=0) */
        wr16((a5 + 0x8U), 0);
    }
L_007588: ;
    ITR(0x7588U);
    { /* 007588 007588 clr.w src=None dst=EA(d16 r=5 d=6 v=0) */
        wr16((a5 + 0x6U), 0);
    }
L_00758C: ;
    ITR(0x758CU);
    { /* 00758C 00758c clr.w src=None dst=EA(d16 r=5 d=10 v=0) */
        wr16((a5 + 0xAU), 0);
    }
L_007590: ;
    ITR(0x7590U);
    { /* 007590 007590 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x7474U); goto L_007474; }
    }
L_007594: ;
    ITR(0x7594U);
    { /* 007594 007594 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_007596: ;
    ITR(0x7596U);
    { /* 007596 007596 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00759A: ;
    ITR(0x759AU);
    { /* 00759A 00759a sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00759E: ;
    ITR(0x759EU);
    { /* 00759E 00759e sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0075A2: ;
    ITR(0x75A2U);
    { /* 0075A2 0075a2 move.w src=EA(d16 r=5 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x4U));
        SETW(d2, t1);
        }
    }
L_0075A6: ;
    ITR(0x75A6U);
    { /* 0075A6 0075a6 addi.w src=EA(imm r=0 d=0 v=6c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x6CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0075AA: ;
    ITR(0x75AAU);
    { /* 0075AA 0075aa movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a3);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_0075AE: ;
    ITR(0x75AEU);
    { /* 0075AE 0075ae jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x75B4U);
    }
L_0075B4: ;
    ITR(0x75B4U);
    { /* 0075B4 0075b4 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0075B8: ;
    ITR(0x75B8U);
    { /* 0075B8 0075b8 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x7474U); goto L_007474; }
    }
}

void g_007FFC(void)
{
    FN_ENTER(0x7FFCU);
L_007FFC: ;
    ITR(0x7FFCU);
    { /* 007FFC 007ffc bra src=None dst=None cc=0 */
        goto L_008020;
    }
L_008020: ;
    ITR(0x8020U);
    { /* 008020 008020 move.w src=EA(d16 r=5 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x4U));
        SETW(d2, t1);
        }
    }
L_008024: ;
    ITR(0x8024U);
    { /* 008024 008024 cmpi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008028: ;
    ITR(0x8028U);
    { /* 008028 008028 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_008034;
    }
L_00802A: ;
    ITR(0x802AU);
    { /* 00802A 00802a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00802E: ;
    ITR(0x802EU);
    { /* 00802E 00802e move.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        SETW(d2, t1);
        }
    }
L_008032: ;
    ITR(0x8032U);
    { /* 008032 008032 bra src=None dst=None cc=0 */
        goto L_0080A4;
    }
L_008034: ;
    ITR(0x8034U);
    { /* 008034 008034 tst.w src=None dst=EA(absw r=0 d=0 v=314) */
        { uint32_t t = rd16(0x314U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008038: ;
    ITR(0x8038U);
    { /* 008038 008038 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0080A4;
    }
L_00803A: ;
    ITR(0x803AU);
    { /* 00803A 00803a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00803C: ;
    ITR(0x803CU);
    { /* 00803C 00803c andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_008040: ;
    ITR(0x8040U);
    { /* 008040 008040 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a5 + 0x4U), t1);
        }
    }
L_008044: ;
    ITR(0x8044U);
    { /* 008044 008044 tst.w src=None dst=EA(d16 r=5 d=10 v=0) */
        { uint32_t t = rd16((a5 + 0xAU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008048: ;
    ITR(0x8048U);
    { /* 008048 008048 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00807A;
    }
L_00804A: ;
    ITR(0x804AU);
    { /* 00804A 00804a subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00804C: ;
    ITR(0x804CU);
    { /* 00804C 00804c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00804E: ;
    ITR(0x804EU);
    { /* 00804E 00804e andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_008052: ;
    ITR(0x8052U);
    { /* 008052 008052 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0080A4;
    }
L_008054: ;
    ITR(0x8054U);
    { /* 008054 008054 bsr src=None dst=None cc=1 */
        CALL(g_0082F0, 0x8058U);
    }
L_008058: ;
    ITR(0x8058U);
    { /* 008058 008058 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=-1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFFFFFFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00805E: ;
    ITR(0x805EU);
    { /* 00805E 00805e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008072;
    }
L_008060: ;
    ITR(0x8060U);
    { /* 008060 008060 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=127 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x7FU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_008066: ;
    ITR(0x8066U);
    { /* 008066 008066 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008072;
    }
L_008068: ;
    ITR(0x8068U);
    { /* 008068 008068 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=255 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00806E: ;
    ITR(0x806EU);
    { /* 00806E 00806e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00810A;
    }
L_008072: ;
    ITR(0x8072U);
    { /* 008072 008072 eori.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=10 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0xAU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 ^ t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_008078: ;
    ITR(0x8078U);
    { /* 008078 008078 bra src=None dst=None cc=0 */
        goto L_0080A4;
    }
L_00807A: ;
    ITR(0x807AU);
    { /* 00807A 00807a addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00807C: ;
    ITR(0x807CU);
    { /* 00807C 00807c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00807E: ;
    ITR(0x807EU);
    { /* 00807E 00807e andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_008082: ;
    ITR(0x8082U);
    { /* 008082 008082 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0080A4;
    }
L_008084: ;
    ITR(0x8084U);
    { /* 008084 008084 bsr src=None dst=None cc=1 */
        CALL(g_0082F0, 0x8088U);
    }
L_008088: ;
    ITR(0x8088U);
    { /* 008088 008088 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00808E: ;
    ITR(0x808EU);
    { /* 00808E 00808e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x8072U); goto L_008072; }
    }
L_008090: ;
    ITR(0x8090U);
    { /* 008090 008090 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=129 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x81U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_008096: ;
    ITR(0x8096U);
    { /* 008096 008096 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x8072U); goto L_008072; }
    }
L_008098: ;
    ITR(0x8098U);
    { /* 008098 008098 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=257 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x101U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00809E: ;
    ITR(0x809EU);
    { /* 00809E 00809e bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x8072U); goto L_008072; }
    }
L_0080A0: ;
    ITR(0x80A0U);
    { /* 0080A0 0080a0 bra src=None dst=None cc=0 */
        goto L_0080B4;
    }
L_0080A4: ;
    ITR(0x80A4U);
    { /* 0080A4 0080a4 move.w src=EA(d16 r=5 d=10 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xAU));
        SETW(d3, t1);
        }
    }
L_0080A8: ;
    ITR(0x80A8U);
    { /* 0080A8 0080a8 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0080AA: ;
    ITR(0x80AAU);
    { /* 0080AA 0080aa asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_0080AC: ;
    ITR(0x80ACU);
    { /* 0080AC 0080ac add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0080AE: ;
    ITR(0x80AEU);
    { /* 0080AE 0080ae addi.w src=EA(imm r=0 d=0 v=1d2) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1D2U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0080B2: ;
    ITR(0x80B2U);
    { /* 0080B2 0080b2 rts src=None dst=None */
        RTS();
    }
L_0080B4: ;
    ITR(0x80B4U);
    { /* 0080B4 0080b4 tst.b src=None dst=EA(d16 r=3 d=18 v=0) */
        { uint32_t t = rd8((a3 + 0x12U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0080B8: ;
    ITR(0x80B8U);
    { /* 0080B8 0080b8 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x80A4U); goto L_0080A4; }
    }
L_0080BA: ;
    ITR(0x80BAU);
    { /* 0080BA 0080ba move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d4, t1);
        }
    }
L_0080BE: ;
    ITR(0x80BEU);
    { /* 0080BE 0080be move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d5, t1);
        }
    }
L_0080C2: ;
    ITR(0x80C2U);
    { /* 0080C2 0080c2 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_0080C6: ;
    ITR(0x80C6U);
    { /* 0080C6 0080c6 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_0080CA: ;
    ITR(0x80CAU);
    { /* 0080CA 0080ca addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_0080CE: ;
    ITR(0x80CEU);
    { /* 0080CE 0080ce movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE30U);
    }
L_0080D2: ;
    ITR(0x80D2U);
    { /* 0080D2 0080d2 lea.l src=EA(d16 r=1 d=8192 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x2000U);
    }
L_0080D6: ;
    ITR(0x80D6U);
    { /* 0080D6 0080d6 asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 5, 16);
        SETW(d4, t1);
        }
    }
L_0080D8: ;
    ITR(0x80D8U);
    { /* 0080D8 0080d8 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 3, 16);
        SETW(d5, t1);
        }
    }
L_0080DA: ;
    ITR(0x80DAU);
    { /* 0080DA 0080da adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_0080DC: ;
    ITR(0x80DCU);
    { /* 0080DC 0080dc adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d5 & 0xFFFF));
    }
L_0080DE: ;
    ITR(0x80DEU);
    { /* 0080DE 0080de subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x1U;
    }
L_0080E0: ;
    ITR(0x80E0U);
    { /* 0080E0 0080e0 cmpa.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        { uint32_t t1 = a0; uint32_t t2 = a1; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0080E2: ;
    ITR(0x80E2U);
    { /* 0080E2 0080e2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008102;
    }
L_0080E4: ;
    ITR(0x80E4U);
    { /* 0080E4 0080e4 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x1U;
    }
L_0080E6: ;
    ITR(0x80E6U);
    { /* 0080E6 0080e6 cmpa.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        { uint32_t t1 = a0; uint32_t t2 = a1; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0080E8: ;
    ITR(0x80E8U);
    { /* 0080E8 0080e8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008102;
    }
L_0080EA: ;
    ITR(0x80EAU);
    { /* 0080EA 0080ea cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0080EE: ;
    ITR(0x80EEU);
    { /* 0080EE 0080ee bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x80A4U); goto L_0080A4; }
    }
L_0080F0: ;
    ITR(0x80F0U);
    { /* 0080F0 0080f0 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=128 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0080F6: ;
    ITR(0x80F6U);
    { /* 0080F6 0080f6 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x80A4U); goto L_0080A4; }
    }
L_0080F8: ;
    ITR(0x80F8U);
    { /* 0080F8 0080f8 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=256 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x100U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0080FE: ;
    ITR(0x80FEU);
    { /* 0080FE 0080fe bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x80E4U); goto L_0080E4; }
    }
L_008100: ;
    ITR(0x8100U);
    { /* 008100 008100 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x80A4U); goto L_0080A4; }
    }
L_008102: ;
    ITR(0x8102U);
    { /* 008102 008102 eori.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=10 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0xAU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 ^ t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_008108: ;
    ITR(0x8108U);
    { /* 008108 008108 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x80A4U); goto L_0080A4; }
    }
L_00810A: ;
    ITR(0x810AU);
    { /* 00810A 00810a tst.b src=None dst=EA(d16 r=3 d=18 v=0) */
        { uint32_t t = rd8((a3 + 0x12U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00810E: ;
    ITR(0x810EU);
    { /* 00810E 00810e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x80A4U); goto L_0080A4; }
    }
L_008110: ;
    ITR(0x8110U);
    { /* 008110 008110 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d4, t1);
        }
    }
L_008114: ;
    ITR(0x8114U);
    { /* 008114 008114 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d5, t1);
        }
    }
L_008118: ;
    ITR(0x8118U);
    { /* 008118 008118 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00811C: ;
    ITR(0x811CU);
    { /* 00811C 00811c andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_008120: ;
    ITR(0x8120U);
    { /* 008120 008120 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_008124: ;
    ITR(0x8124U);
    { /* 008124 008124 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE30U);
    }
L_008128: ;
    ITR(0x8128U);
    { /* 008128 008128 lea.l src=EA(d16 r=1 d=8192 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x2000U);
    }
L_00812C: ;
    ITR(0x812CU);
    { /* 00812C 00812c asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 5, 16);
        SETW(d4, t1);
        }
    }
L_00812E: ;
    ITR(0x812EU);
    { /* 00812E 00812e asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 3, 16);
        SETW(d5, t1);
        }
    }
L_008130: ;
    ITR(0x8130U);
    { /* 008130 008130 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_008132: ;
    ITR(0x8132U);
    { /* 008132 008132 adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d5 & 0xFFFF));
    }
L_008134: ;
    ITR(0x8134U);
    { /* 008134 008134 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1U;
    }
L_008136: ;
    ITR(0x8136U);
    { /* 008136 008136 cmpa.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        { uint32_t t1 = a0; uint32_t t2 = a1; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_008138: ;
    ITR(0x8138U);
    { /* 008138 008138 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x8102U); goto L_008102; }
    }
L_00813A: ;
    ITR(0x813AU);
    { /* 00813A 00813a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1U;
    }
L_00813C: ;
    ITR(0x813CU);
    { /* 00813C 00813c cmpa.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        { uint32_t t1 = a0; uint32_t t2 = a1; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00813E: ;
    ITR(0x813EU);
    { /* 00813E 00813e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x8102U); goto L_008102; }
    }
L_008140: ;
    ITR(0x8140U);
    { /* 008140 008140 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_008144: ;
    ITR(0x8144U);
    { /* 008144 008144 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x80A4U); goto L_0080A4; }
    }
L_008148: ;
    ITR(0x8148U);
    { /* 008148 008148 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=128 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00814E: ;
    ITR(0x814EU);
    { /* 00814E 00814e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x80A4U); goto L_0080A4; }
    }
L_008152: ;
    ITR(0x8152U);
    { /* 008152 008152 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=256 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x100U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_008158: ;
    ITR(0x8158U);
    { /* 008158 008158 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x80A4U); goto L_0080A4; }
    }
L_00815C: ;
    ITR(0x815CU);
    { /* 00815C 00815c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x813AU); goto L_00813A; }
    }
}

void g_008B08(void)
{
    FN_ENTER(0x8B08U);
L_008B08: ;
    ITR(0x8B08U);
    { /* 008B08 008b08 move.w src=EA(absw r=0 d=0 v=38c) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x38CU);
        SETW(d7, t1);
        }
    }
L_008B0C: ;
    ITR(0x8B0CU);
    { /* 008B0C 008b0c lea.l src=EA(absw r=0 d=0 v=e80) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xE80U;
    }
L_008B10: ;
    ITR(0x8B10U);
    { /* 008B10 008b10 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x4U;
    }
L_008B12: ;
    ITR(0x8B12U);
    { /* 008B12 008b12 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        SETW(d0, t1);
        }
    }
L_008B16: ;
    ITR(0x8B16U);
    { /* 008B16 008b16 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_008B18: ;
    ITR(0x8B18U);
    { /* 008B18 008b18 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_008B1A: ;
    ITR(0x8B1AU);
    { /* 008B1A 008b1a subq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x6U;
    }
L_008B1C: ;
    ITR(0x8B1CU);
    { /* 008B1C 008b1c addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x6U;
    }
L_008B1E: ;
    ITR(0x8B1EU);
    { /* 008B1E 008b1e tst.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = (d7 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008B20: ;
    ITR(0x8B20U);
    { /* 008B20 008b20 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008B3A;
    }
L_008B22: ;
    ITR(0x8B22U);
    { /* 008B22 008b22 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008B24: ;
    ITR(0x8B24U);
    { /* 008B24 008b24 cmp.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008B26: ;
    ITR(0x8B26U);
    { /* 008B26 008b26 bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0x8B1CU); goto L_008B1C; }
    }
L_008B28: ;
    ITR(0x8B28U);
    { /* 008B28 008b28 lea.l src=EA(d16 r=0 d=-4 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0xFFFFFFFCU);
    }
L_008B2C: ;
    ITR(0x8B2CU);
    { /* 008B2C 008b2c movem_to_reg.w src=EA(ind r=1 d=0 v=0) dst=None */
        {
        uint32_t ad = a1;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        }
    }
L_008B30: ;
    ITR(0x8B30U);
    { /* 008B30 008b30 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_008B34: ;
    ITR(0x8B34U);
    { /* 008B34 008b34 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008B38: ;
    ITR(0x8B38U);
    { /* 008B38 008b38 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x8B1CU); goto L_008B1C; }
    }
L_008B3A: ;
    ITR(0x8B3AU);
    { /* 008B3A 008b3a tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008B3C: ;
    ITR(0x8B3CU);
    { /* 008B3C 008b3c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008B42;
    }
L_008B3E: ;
    ITR(0x8B3EU);
    { /* 008B3E 008b3e clr.w src=None dst=EA(d16 r=1 d=4 v=0) */
        wr16((a1 + 0x4U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_008B42: ;
    ITR(0x8B42U);
    { /* 008B42 008b42 rts src=None dst=None */
        RTS();
    }
}

void g_008D1C(void)
{
    FN_ENTER(0x8D1CU);
L_008D1C: ;
    ITR(0x8D1CU);
    { /* 008D1C 008d1c move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a0, t1);
        }
    }
L_008D20: ;
    ITR(0x8D20U);
    { /* 008D20 008d20 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d0, t1);
        }
    }
L_008D24: ;
    ITR(0x8D24U);
    { /* 008D24 008d24 movea.l src=EA(absw r=0 d=0 v=f90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF90U);
    }
L_008D28: ;
    ITR(0x8D28U);
    { /* 008D28 008d28 lea.l src=EA(d16 r=0 d=1100 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x44CU);
    }
L_008D2C: ;
    ITR(0x8D2CU);
    { /* 008D2C 008d2c muls.w src=EA(imm r=0 d=0 v=16) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d0 * (int32_t)(int16_t)0x16U);
        d0 = t1;
        }
    }
L_008D30: ;
    ITR(0x8D30U);
    { /* 008D30 008d30 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_008D32: ;
    ITR(0x8D32U);
    { /* 008D32 008d32 lea.l src=EA(absw r=0 d=0 v=154a) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x154AU;
    }
L_008D36: ;
    ITR(0x8D36U);
    { /* 008D36 008d36 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x9U;
    }
L_008D38: ;
    ITR(0x8D38U);
    { /* 008D38 008d38 tst.w src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd16(a1);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008D3A: ;
    ITR(0x8D3AU);
    { /* 008D3A 008d3a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008D46;
    }
L_008D3C: ;
    ITR(0x8D3CU);
    { /* 008D3C 008d3c lea.l src=EA(d16 r=1 d=18 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x12U);
    }
L_008D40: ;
    ITR(0x8D40U);
    { /* 008D40 008d40 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x8D38U); goto L_008D38; }
        }
    }
L_008D44: ;
    ITR(0x8D44U);
    { /* 008D44 008d44 rts src=None dst=None */
        RTS();
    }
L_008D46: ;
    ITR(0x8D46U);
    { /* 008D46 008d46 move.w src=EA(imm r=0 d=0 v=2) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        wr16(a1, t1);
        }
    }
L_008D4A: ;
    ITR(0x8D4AU);
    { /* 008D4A 008d4a move.l src=EA(an r=0 d=0 v=0) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = a0;
        wr32((a1 + 0x2U), t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_008D4E: ;
    ITR(0x8D4EU);
    { /* 008D4E 008d4e rts src=None dst=None */
        RTS();
    }
}

void g_0091A2(void)
{
    FN_ENTER(0x91A2U);
L_0091A2: ;
    ITR(0x91A2U);
    { /* 0091A2 0091a2 move.b src=EA(d16 r=4 d=7 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x7U));
        SETB(d2, t1);
        }
    }
L_0091A6: ;
    ITR(0x91A6U);
    { /* 0091A6 0091a6 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0091AA: ;
    ITR(0x91AAU);
    { /* 0091AA 0091aa asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_0091AC: ;
    ITR(0x91ACU);
    { /* 0091AC 0091ac movea.l src=EA(absw r=0 d=0 v=e28) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE28U);
    }
L_0091B0: ;
    ITR(0x91B0U);
    { /* 0091B0 0091b0 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d2, t1);
        }
    }
L_0091B4: ;
    ITR(0x91B4U);
    { /* 0091B4 0091b4 cmpi.w src=EA(imm r=0 d=0 v=1ee) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1EEU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0091B8: ;
    ITR(0x91B8U);
    { /* 0091B8 0091b8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00920A;
    }
L_0091BA: ;
    ITR(0x91BAU);
    { /* 0091BA 0091ba cmpi.w src=EA(imm r=0 d=0 v=1e4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1E4U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0091BE: ;
    ITR(0x91BEU);
    { /* 0091BE 0091be bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00922C;
    }
L_0091C2: ;
    ITR(0x91C2U);
    { /* 0091C2 0091c2 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=38 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x26U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0091C6: ;
    ITR(0x91C6U);
    { /* 0091C6 0091c6 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0091DE;
    }
L_0091C8: ;
    ITR(0x91C8U);
    { /* 0091C8 0091c8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0091CC: ;
    ITR(0x91CCU);
    { /* 0091CC 0091cc andi.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a5 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0091D2: ;
    ITR(0x91D2U);
    { /* 0091D2 0091d2 moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xAU;
    }
L_0091D4: ;
    ITR(0x91D4U);
    { /* 0091D4 0091d4 sub.w src=EA(d16 r=5 d=22 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x16U));
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0091D8: ;
    ITR(0x91D8U);
    { /* 0091D8 0091d8 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_0091DA: ;
    ITR(0x91DAU);
    { /* 0091DA 0091da move.b src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=5 d=38 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        wr8((a5 + 0x26U), t1);
        }
    }
L_0091DE: ;
    ITR(0x91DEU);
    { /* 0091DE 0091de move.w src=EA(d16 r=5 d=4 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x4U));
        SETW(d3, t1);
        }
    }
L_0091E2: ;
    ITR(0x91E2U);
    { /* 0091E2 0091e2 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0091E8: ;
    ITR(0x91E8U);
    { /* 0091E8 0091e8 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0091FE;
    }
L_0091EA: ;
    ITR(0x91EAU);
    { /* 0091EA 0091ea lea.l src=EA(absw r=0 d=0 v=74c) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x74CU;
    }
L_0091EE: ;
    ITR(0x91EEU);
    { /* 0091EE 0091ee asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_0091F0: ;
    ITR(0x91F0U);
    { /* 0091F0 0091f0 add.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0091F4: ;
    ITR(0x91F4U);
    { /* 0091F4 0091f4 tst.b src=None dst=EA(d16 r=5 d=39 v=0) */
        { uint32_t t = rd8((a5 + 0x27U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0091F8: ;
    ITR(0x91F8U);
    { /* 0091F8 0091f8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0091FC;
    }
L_0091FA: ;
    ITR(0x91FAU);
    { /* 0091FA 0091fa addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0091FC: ;
    ITR(0x91FCU);
    { /* 0091FC 0091fc rts src=None dst=None */
        RTS();
    }
L_0091FE: ;
    ITR(0x91FEU);
    { /* 0091FE 0091fe add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009200: ;
    ITR(0x9200U);
    { /* 009200 009200 tst.b src=None dst=EA(d16 r=5 d=39 v=0) */
        { uint32_t t = rd8((a5 + 0x27U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_009204: ;
    ITR(0x9204U);
    { /* 009204 009204 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x91FCU); goto L_0091FC; }
    }
L_009206: ;
    ITR(0x9206U);
    { /* 009206 009206 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009208: ;
    ITR(0x9208U);
    { /* 009208 009208 rts src=None dst=None */
        RTS();
    }
L_00920A: ;
    ITR(0x920AU);
    { /* 00920A 00920a subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=38 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x26U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00920E: ;
    ITR(0x920EU);
    { /* 00920E 00920e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_009226;
    }
L_009210: ;
    ITR(0x9210U);
    { /* 009210 009210 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_009214: ;
    ITR(0x9214U);
    { /* 009214 009214 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t4 = (a5 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00921A: ;
    ITR(0x921AU);
    { /* 00921A 00921a moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xAU;
    }
L_00921C: ;
    ITR(0x921CU);
    { /* 00921C 00921c sub.w src=EA(d16 r=5 d=22 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x16U));
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_009220: ;
    ITR(0x9220U);
    { /* 009220 009220 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_009222: ;
    ITR(0x9222U);
    { /* 009222 009222 move.b src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=5 d=38 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        wr8((a5 + 0x26U), t1);
        }
    }
L_009226: ;
    ITR(0x9226U);
    { /* 009226 009226 add.w src=EA(d16 r=5 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x4U));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00922A: ;
    ITR(0x922AU);
    { /* 00922A 00922a rts src=None dst=None */
        RTS();
    }
L_00922C: ;
    ITR(0x922CU);
    { /* 00922C 00922c subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=38 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x26U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009230: ;
    ITR(0x9230U);
    { /* 009230 009230 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00924E;
    }
L_009232: ;
    ITR(0x9232U);
    { /* 009232 009232 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_009236: ;
    ITR(0x9236U);
    { /* 009236 009236 cmpi.w src=EA(imm r=0 d=0 v=6) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = (a5 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00923C: ;
    ITR(0x923CU);
    { /* 00923C 00923c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_009242;
    }
L_00923E: ;
    ITR(0x923EU);
    { /* 00923E 00923e clr.w src=None dst=EA(d16 r=5 d=4 v=0) */
        wr16((a5 + 0x4U), 0);
    }
L_009242: ;
    ITR(0x9242U);
    { /* 009242 009242 moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xAU;
    }
L_009244: ;
    ITR(0x9244U);
    { /* 009244 009244 sub.w src=EA(d16 r=5 d=22 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x16U));
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_009248: ;
    ITR(0x9248U);
    { /* 009248 009248 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_00924A: ;
    ITR(0x924AU);
    { /* 00924A 00924a move.b src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=5 d=38 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        wr8((a5 + 0x26U), t1);
        }
    }
L_00924E: ;
    ITR(0x924EU);
    { /* 00924E 00924e add.w src=EA(d16 r=5 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x4U));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009252: ;
    ITR(0x9252U);
    { /* 009252 009252 rts src=None dst=None */
        RTS();
    }
}

void g_0096F8(void)
{
    FN_ENTER(0x96F8U);
L_0096F8: ;
    ITR(0x96F8U);
    { /* 0096F8 0096f8 tst.b src=None dst=EA(d16 r=5 d=36 v=0) */
        { uint32_t t = rd8((a5 + 0x24U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0096FC: ;
    ITR(0x96FCU);
    { /* 0096FC 0096fc bcc src=None dst=None cc=11 */
        if (COND_11) goto L_009708;
    }
L_0096FE: ;
    ITR(0x96FEU);
    { /* 0096FE 0096fe move.b src=EA(d16 r=5 d=36 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a5 + 0x24U));
        SETB(d2, t1);
        }
    }
L_009702: ;
    ITR(0x9702U);
    { /* 009702 009702 move.b src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        SETB(d3, t1);
        }
    }
L_009704: ;
    ITR(0x9704U);
    { /* 009704 009704 bra src=None dst=None cc=0 */
        goto L_009782;
    }
L_009708: ;
    ITR(0x9708U);
    { /* 009708 009708 tst.b src=None dst=EA(d16 r=6 d=18 v=0) */
        { uint32_t t = rd8((a6 + 0x12U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00970C: ;
    ITR(0x970CU);
    { /* 00970C 00970c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009760;
    }
L_00970E: ;
    ITR(0x970EU);
    { /* 00970E 00970e move.w src=EA(d16 r=6 d=20 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x14U));
        SETW(d2, t1);
        }
    }
L_009712: ;
    ITR(0x9712U);
    { /* 009712 009712 move.w src=EA(absw r=0 d=0 v=3c4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3C4U);
        SETW(d0, t1);
        }
    }
L_009716: ;
    ITR(0x9716U);
    { /* 009716 009716 btst.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        }
    }
L_009718: ;
    ITR(0x9718U);
    { /* 009718 009718 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_009760;
    }
L_00971A: ;
    ITR(0x971AU);
    { /* 00971A 00971a move.b src=EA(d16 r=4 d=10 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xAU));
        SETB(d2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00971E: ;
    ITR(0x971EU);
    { /* 00971E 00971e bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x9722U);
    }
L_009722: ;
    ITR(0x9722U);
    { /* 009722 009722 andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009726: ;
    ITR(0x9726U);
    { /* 009726 009726 cmp.b src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009728: ;
    ITR(0x9728U);
    { /* 009728 009728 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_009760;
    }
L_00972A: ;
    ITR(0x972AU);
    { /* 00972A 00972a move.b src=EA(d16 r=6 d=18 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x12U));
        SETB(d0, t1);
        }
    }
L_00972E: ;
    ITR(0x972EU);
    { /* 00972E 00972e ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_009730: ;
    ITR(0x9730U);
    { /* 009730 009730 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_009732: ;
    ITR(0x9732U);
    { /* 009732 009732 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_009734: ;
    ITR(0x9734U);
    { /* 009734 009734 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_009736: ;
    ITR(0x9736U);
    { /* 009736 009736 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_009738: ;
    ITR(0x9738U);
    { /* 009738 009738 cmp.w src=EA(d16 r=6 d=22 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x16U));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00973C: ;
    ITR(0x973CU);
    { /* 00973C 00973c bcc src=None dst=None cc=14 */
        if (COND_14) goto L_009760;
    }
L_00973E: ;
    ITR(0x973EU);
    { /* 00973E 00973e addq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=18 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0x12U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_009742: ;
    ITR(0x9742U);
    { /* 009742 009742 move.b src=EA(d16 r=6 d=18 v=0) dst=EA(d16 r=5 d=25 v=0) */
        { uint32_t t1 = rd8((a6 + 0x12U));
        wr8((a5 + 0x19U), t1);
        }
    }
L_009748: ;
    ITR(0x9748U);
    { /* 009748 009748 move.w src=EA(absw r=0 d=0 v=3c4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3C4U);
        SETW(d0, t1);
        }
    }
L_00974C: ;
    ITR(0x974CU);
    { /* 00974C 00974c move.w src=EA(d16 r=6 d=20 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x14U));
        SETW(d1, t1);
        }
    }
L_009750: ;
    ITR(0x9750U);
    { /* 009750 009750 bset.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0) & 31;
        uint32_t t2 = d1;
        fz = !((t2 >> t1) & 1);
        d1 = t2 | (1u << t1);
        }
    }
L_009752: ;
    ITR(0x9752U);
    { /* 009752 009752 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=20 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x14U), t1);
        }
    }
L_009756: ;
    ITR(0x9756U);
    { /* 009756 009756 move.b src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=5 d=36 v=0) */
        { uint32_t t1 = 0x4U;
        wr8((a5 + 0x24U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00975C: ;
    ITR(0x975CU);
    { /* 00975C 00975c bra src=None dst=None cc=0 */
        { g_0097F8(); return; }
    }
L_009760: ;
    ITR(0x9760U);
    { /* 009760 009760 move.b src=EA(d16 r=4 d=8 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x8U));
        SETB(d2, t1);
        }
    }
L_009764: ;
    ITR(0x9764U);
    { /* 009764 009764 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_009766: ;
    ITR(0x9766U);
    { /* 009766 009766 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00976A: ;
    ITR(0x976AU);
    { /* 00976A 00976a andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00976E: ;
    ITR(0x976EU);
    { /* 00976E 00976e lsr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_009770: ;
    ITR(0x9770U);
    { /* 009770 009770 move.b src=EA(d16 r=4 d=9 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x9U));
        SETB(d4, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_009774: ;
    ITR(0x9774U);
    { /* 009774 009774 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x9778U);
    }
L_009778: ;
    ITR(0x9778U);
    { /* 009778 009778 andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00977C: ;
    ITR(0x977CU);
    { /* 00977C 00977c cmp.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d4 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00977E: ;
    ITR(0x977EU);
    { /* 00977E 00977e bcc src=None dst=None cc=12 */
        if (COND_12) goto L_009782;
    }
L_009780: ;
    ITR(0x9780U);
    { /* 009780 009780 exg.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = d2; d2 = d3; d3 = t; }
    }
L_009782: ;
    ITR(0x9782U);
    { /* 009782 009782 lea.l src=EA(absl r=0 d=0 v=9792) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x9792U;
    }
L_009788: ;
    ITR(0x9788U);
    { /* 009788 009788 asl.b src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFF), 2, 8);
        SETB(d2, t1);
        }
    }
L_00978A: ;
    ITR(0x978AU);
    { /* 00978A 00978a ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
        FLAGS_LOGIC((d2 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_00978C: ;
    ITR(0x978CU);
    { /* 00978C 00978c movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
    }
L_009790: ;
    ITR(0x9790U);
    { /* 009790 009790 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
}

void g_009A04(void)
{
    FN_ENTER(0x9A04U);
    goto L_009A04;
L_009A02: ;
    ITR(0x9A02U);
    { /* 009A02 009a02 rts src=None dst=None */
        RTS();
    }
L_009A04: ;
    ITR(0x9A04U);
    { /* 009A04 009a04 tst.w src=None dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t = rd16(0x153EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_009A08: ;
    ITR(0x9A08U);
    { /* 009A08 009a08 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x9A02U); goto L_009A02; }
    }
L_009A0A: ;
    ITR(0x9A0AU);
    { /* 009A0A 009a0a tst.w src=None dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t = rd16((a5 + 0x10U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_009A0E: ;
    ITR(0x9A0EU);
    { /* 009A0E 009a0e bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x9A02U); goto L_009A02; }
    }
L_009A10: ;
    ITR(0x9A10U);
    { /* 009A10 009a10 lea.l src=EA(absw r=0 d=0 v=14c6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14C6U;
    }
L_009A14: ;
    ITR(0x9A14U);
    { /* 009A14 009a14 move.w src=EA(absw r=0 d=0 v=153e) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x153EU);
        SETW(d7, t1);
        }
    }
L_009A18: ;
    ITR(0x9A18U);
    { /* 009A18 009a18 cmpi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009A1C: ;
    ITR(0x9A1CU);
    { /* 009A1C 009a1c bcc src=None dst=None cc=15 */
        if (COND_15) goto L_009A20;
    }
L_009A1E: ;
    ITR(0x9A1EU);
    { /* 009A1E 009a1e moveq.l src=EA(imm r=0 d=0 v=14) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x14U;
    }
L_009A20: ;
    ITR(0x9A20U);
    { /* 009A20 009a20 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_009A22: ;
    ITR(0x9A22U);
    { /* 009A22 009a22 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_009A24: ;
    ITR(0x9A24U);
    { /* 009A24 009a24 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_009A28: ;
    ITR(0x9A28U);
    { /* 009A28 009a28 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009A2A: ;
    ITR(0x9A2AU);
    { /* 009A2A 009a2a subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009A2C: ;
    ITR(0x9A2CU);
    { /* 009A2C 009a2c move.w src=EA(d16 r=0 d=4 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x4U));
        SETW(d3, t1);
        }
    }
L_009A30: ;
    ITR(0x9A30U);
    { /* 009A30 009a30 move.w src=EA(d16 r=4 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x4U));
        SETW(d2, t1);
        }
    }
L_009A34: ;
    ITR(0x9A34U);
    { /* 009A34 009a34 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009A38: ;
    ITR(0x9A38U);
    { /* 009A38 009a38 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_009A3C;
    }
L_009A3A: ;
    ITR(0x9A3AU);
    { /* 009A3A 009a3a lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_009A3C: ;
    ITR(0x9A3CU);
    { /* 009A3C 009a3c andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_009A40: ;
    ITR(0x9A40U);
    { /* 009A40 009a40 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009A84;
    }
L_009A42: ;
    ITR(0x9A42U);
    { /* 009A42 009a42 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d2, t1);
        }
    }
L_009A44: ;
    ITR(0x9A44U);
    { /* 009A44 009a44 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d3, t1);
        }
    }
L_009A48: ;
    ITR(0x9A48U);
    { /* 009A48 009a48 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_009A4A: ;
    ITR(0x9A4AU);
    { /* 009A4A 009a4a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_009A4C: ;
    ITR(0x9A4CU);
    { /* 009A4C 009a4c add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_009A50: ;
    ITR(0x9A50U);
    { /* 009A50 009a50 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009A54: ;
    ITR(0x9A54U);
    { /* 009A54 009a54 cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009A56: ;
    ITR(0x9A56U);
    { /* 009A56 009a56 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_009A84;
    }
L_009A58: ;
    ITR(0x9A58U);
    { /* 009A58 009a58 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009A5A: ;
    ITR(0x9A5AU);
    { /* 009A5A 009a5a bcc src=None dst=None cc=14 */
        if (COND_14) goto L_009A84;
    }
L_009A5C: ;
    ITR(0x9A5CU);
    { /* 009A5C 009a5c subi.w src=EA(imm r=0 d=0 v=30) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_009A60: ;
    ITR(0x9A60U);
    { /* 009A60 009a60 subi.w src=EA(imm r=0 d=0 v=30) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009A64: ;
    ITR(0x9A64U);
    { /* 009A64 009a64 cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009A66: ;
    ITR(0x9A66U);
    { /* 009A66 009a66 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_009A84;
    }
L_009A68: ;
    ITR(0x9A68U);
    { /* 009A68 009a68 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009A6A: ;
    ITR(0x9A6AU);
    { /* 009A6A 009a6a bcc src=None dst=None cc=13 */
        if (COND_13) goto L_009A84;
    }
L_009A6C: ;
    ITR(0x9A6CU);
    { /* 009A6C 009a6c move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_009A6E: ;
    ITR(0x9A6EU);
    { /* 009A6E 009a6e move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d2, t1);
        }
    }
L_009A70: ;
    ITR(0x9A70U);
    { /* 009A70 009a70 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d3, t1);
        }
    }
L_009A74: ;
    ITR(0x9A74U);
    { /* 009A74 009a74 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_009A78: ;
    ITR(0x9A78U);
    { /* 009A78 009a78 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009A7C: ;
    ITR(0x9A7CU);
    { /* 009A7C 009a7c move.w src=EA(d16 r=0 d=4 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x4U));
        SETW(d4, t1);
        }
    }
L_009A80: ;
    ITR(0x9A80U);
    { /* 009A80 009a80 bra src=None dst=None cc=0 */
        goto L_009A8E;
    }
L_009A84: ;
    ITR(0x9A84U);
    { /* 009A84 009a84 lea.l src=EA(d16 r=0 d=6 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x6U);
    }
L_009A88: ;
    ITR(0x9A88U);
    { /* 009A88 009a88 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x9A2CU); goto L_009A2C; }
        }
    }
L_009A8C: ;
    ITR(0x9A8CU);
    { /* 009A8C 009a8c rts src=None dst=None */
        RTS();
    }
L_009A8E: ;
    ITR(0x9A8EU);
    { /* 009A8E 009a8e lea.l src=EA(absl r=0 d=0 v=1af62) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AF62U;
    }
L_009A94: ;
    ITR(0x9A94U);
    { /* 009A94 009a94 lea.l src=EA(d16 r=0 d=1600 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x640U);
    }
L_009A98: ;
    ITR(0x9A98U);
    { /* 009A98 009a98 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d6, t1);
        }
    }
L_009A9C: ;
    ITR(0x9A9CU);
    { /* 009A9C 009a9c subq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x8U;
    }
L_009A9E: ;
    ITR(0x9A9EU);
    { /* 009A9E 009a9e tst.w src=None dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t = rd16((a0 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_009AA2: ;
    ITR(0x9AA2U);
    { /* 009AA2 009aa2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009AAC;
    }
L_009AA4: ;
    ITR(0x9AA4U);
    { /* 009AA4 009aa4 tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_009AA8: ;
    ITR(0x9AA8U);
    { /* 009AA8 009aa8 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_009AB2;
    }
L_009AAC: ;
    ITR(0x9AACU);
    { /* 009AAC 009aac dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x9A9CU); goto L_009A9C; }
        }
    }
L_009AB0: ;
    ITR(0x9AB0U);
    { /* 009AB0 009ab0 rts src=None dst=None */
        RTS();
    }
L_009AB2: ;
    ITR(0x9AB2U);
    { /* 009AB2 009ab2 cmp.w src=EA(d16 r=0 d=4 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x4U));
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009AB6: ;
    ITR(0x9AB6U);
    { /* 009AB6 009ab6 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x9AACU); goto L_009AAC; }
    }
L_009AB8: ;
    ITR(0x9AB8U);
    { /* 009AB8 009ab8 cmp.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009ABA: ;
    ITR(0x9ABAU);
    { /* 009ABA 009aba bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x9AACU); goto L_009AAC; }
    }
L_009ABC: ;
    ITR(0x9ABCU);
    { /* 009ABC 009abc cmp.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009AC0: ;
    ITR(0x9AC0U);
    { /* 009AC0 009ac0 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x9AACU); goto L_009AAC; }
    }
L_009AC2: ;
    ITR(0x9AC2U);
    { /* 009AC2 009ac2 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=5 d=32 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a5 + 0x20U), t1);
        }
    }
L_009AC6: ;
    ITR(0x9AC6U);
    { /* 009AC6 009ac6 move.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=5 d=34 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16((a5 + 0x22U), t1);
        }
    }
L_009ACA: ;
    ITR(0x9ACAU);
    { /* 009ACA 009aca move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a5 + 0x10U), t1);
        }
    }
L_009ACE: ;
    ITR(0x9ACEU);
    { /* 009ACE 009ace move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x4U), t1);
        }
    }
L_009AD4: ;
    ITR(0x9AD4U);
    { /* 009AD4 009ad4 clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_009AD8: ;
    ITR(0x9AD8U);
    { /* 009AD8 009ad8 rts src=None dst=None */
        RTS();
    }
}

void g_009F6E(void)
{
    FN_ENTER(0x9F6EU);
L_009F6E: ;
    ITR(0x9F6EU);
    { /* 009F6E 009f6e nop src=None dst=None */
        ;
    }
L_009F70: ;
    ITR(0x9F70U);
    { /* 009F70 009f70 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=3c2) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x3C2U, t1);
        }
    }
L_009F76: ;
    ITR(0x9F76U);
    { /* 009F76 009f76 lea.l src=EA(absw r=0 d=0 v=154a) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x154AU;
    }
L_009F7A: ;
    ITR(0x9F7AU);
    { /* 009F7A 009f7a movea.l src=EA(absw r=0 d=0 v=f94) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xF94U);
    }
L_009F7E: ;
    ITR(0x9F7EU);
    { /* 009F7E 009f7e move.w src=EA(imm r=0 d=0 v=9) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_009F82: ;
    ITR(0x9F82U);
    { /* 009F82 009f82 move.l src=EA(an r=5 d=0 v=0) dst=EA(absw r=0 d=0 v=e60) */
        { uint32_t t1 = a5;
        wr32(0xE60U, t1);
        }
    }
L_009F86: ;
    ITR(0x9F86U);
    { /* 009F86 009f86 move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_009F88: ;
    ITR(0x9F88U);
    { /* 009F88 009f88 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009F92;
    }
L_009F8A: ;
    ITR(0x9F8AU);
    { /* 009F8A 009f8a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009F8C: ;
    ITR(0x9F8CU);
    { /* 009F8C 009f8c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009FAC;
    }
L_009F8E: ;
    ITR(0x9F8EU);
    { /* 009F8E 009f8e bra src=None dst=None cc=0 */
        { g_009EA8(); return; }
    }
L_009F92: ;
    ITR(0x9F92U);
    { /* 009F92 009f92 movea.l src=EA(absw r=0 d=0 v=e60) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xE60U);
    }
L_009F96: ;
    ITR(0x9F96U);
    { /* 009F96 009f96 lea.l src=EA(d16 r=6 d=18 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x12U);
    }
L_009F9A: ;
    ITR(0x9F9AU);
    { /* 009F9A 009f9a lea.l src=EA(d16 r=5 d=240 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0xF0U);
    }
L_009F9E: ;
    ITR(0x9F9EU);
    { /* 009F9E 009f9e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009FA0: ;
    ITR(0x9FA0U);
    { /* 009FA0 009fa0 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x9F82U); goto L_009F82; }
    }
L_009FA2: ;
    ITR(0x9FA2U);
    { /* 009FA2 009fa2 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_009FA4: ;
    ITR(0x9FA4U);
    { /* 009FA4 009fa4 rts src=None dst=None */
        RTS();
    }
L_009FA6: ;
    ITR(0x9FA6U);
    { /* 009FA6 009fa6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3c0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3C0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009FAA: ;
    ITR(0x9FAAU);
    { /* 009FAA 009faa bra src=None dst=None cc=0 */
        goto L_009FCE;
    }
L_009FAC: ;
    ITR(0x9FACU);
    { /* 009FAC 009fac movea.l src=EA(d16 r=6 d=2 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((a6 + 0x2U));
    }
L_009FB0: ;
    ITR(0x9FB0U);
    { /* 009FB0 009fb0 move.b src=EA(ind r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a4);
        SETB(d7, t1);
        }
    }
L_009FB2: ;
    ITR(0x9FB2U);
    { /* 009FB2 009fb2 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_009FB6: ;
    ITR(0x9FB6U);
    { /* 009FB6 009fb6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009FB8: ;
    ITR(0x9FB8U);
    { /* 009FB8 009fb8 clr.w src=None dst=EA(absw r=0 d=0 v=3c0) */
        wr16(0x3C0U, 0);
    }
L_009FBC: ;
    ITR(0x9FBCU);
    { /* 009FBC 009fbc clr.w src=None dst=EA(absw r=0 d=0 v=7326) */
        wr16(0x7326U, 0);
    }
L_009FC0: ;
    ITR(0x9FC0U);
    { /* 009FC0 009fc0 tst.w src=None dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t = rd16((a5 + 0x8U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_009FC4: ;
    ITR(0x9FC4U);
    { /* 009FC4 009fc4 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00B28E;
    }
L_009FC8: ;
    ITR(0x9FC8U);
    { /* 009FC8 009fc8 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x9FA6U); goto L_009FA6; }
    }
L_009FCA: ;
    ITR(0x9FCAU);
    { /* 009FCA 009fca bsr src=None dst=None cc=1 */
        CALL(g_00A018, 0x9FCEU);
    }
L_009FCE: ;
    ITR(0x9FCEU);
    { /* 009FCE 009fce lea.l src=EA(d16 r=5 d=24 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x18U);
    }
L_009FD2: ;
    ITR(0x9FD2U);
    { /* 009FD2 009fd2 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x9FC0U); goto L_009FC0; }
        }
    }
L_009FD6: ;
    ITR(0x9FD6U);
    { /* 009FD6 009fd6 move.w src=EA(absw r=0 d=0 v=3c0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x3C0U);
        SETW(d7, t1);
        }
    }
L_009FDA: ;
    ITR(0x9FDAU);
    { /* 009FDA 009fda add.w src=EA(absw r=0 d=0 v=7326) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x7326U);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_009FDE: ;
    ITR(0x9FDEU);
    { /* 009FDE 009fde cmp.b src=EA(ind r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a4);
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009FE0: ;
    ITR(0x9FE0U);
    { /* 009FE0 009fe0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00A00A;
    }
L_009FE2: ;
    ITR(0x9FE2U);
    { /* 009FE2 009fe2 move.w src=EA(pcd r=0 d=0 v=83d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x83D8U);
        SETW(d0, t1);
        }
    }
L_009FE6: ;
    ITR(0x9FE6U);
    { /* 009FE6 009fe6 move.w src=EA(pcd r=0 d=0 v=83da) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x83DAU);
        SETW(d1, t1);
        }
    }
L_009FEA: ;
    ITR(0x9FEAU);
    { /* 009FEA 009fea addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009FEC: ;
    ITR(0x9FECU);
    { /* 009FEC 009fec tst.b src=None dst=EA(d16 r=6 d=16 v=0) */
        { uint32_t t = rd8((a6 + 0x10U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_009FF0: ;
    ITR(0x9FF0U);
    { /* 009FF0 009ff0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00A00A;
    }
L_009FF2: ;
    ITR(0x9FF2U);
    { /* 009FF2 009ff2 move.w src=EA(d16 r=4 d=16 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x10U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_009FF6: ;
    ITR(0x9FF6U);
    { /* 009FF6 009ff6 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00A004;
    }
L_009FF8: ;
    ITR(0x9FF8U);
    { /* 009FF8 009ff8 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_009FFC: ;
    ITR(0x9FFCU);
    { /* 009FFC 009ffc bsr src=None dst=None cc=1 */
        CALL(g_0083EC, 0xA000U);
    }
    { g_00A000(); return; }
L_00A004: ;
    ITR(0xA004U);
    { /* 00A004 00a004 move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=16 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a6 + 0x10U), t1);
        }
    }
L_00A00A: ;
    ITR(0xA00AU);
    { /* 00A00A 00a00a move.w src=EA(absw r=0 d=0 v=3c0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x3C0U);
        SETW(d6, t1);
        }
    }
L_00A00E: ;
    ITR(0xA00EU);
    { /* 00A00E 00a00e cmp.b src=EA(ind r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd8(a4);
        uint32_t t2 = (d6 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00A010: ;
    ITR(0xA010U);
    { /* 00A010 00a010 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00A014;
    }
L_00A012: ;
    ITR(0xA012U);
    { /* 00A012 00a012 clr.w src=None dst=EA(ind r=6 d=0 v=0) */
        wr16(a6, 0);
    }
L_00A014: ;
    ITR(0xA014U);
    { /* 00A014 00a014 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x9F92U); goto L_009F92; }
    }
L_00B28E: ;
    ITR(0xB28EU);
    { /* 00B28E 00b28e cmpi.w src=EA(imm r=0 d=0 v=fffe) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = 0xFFFEU;
        uint32_t t4 = (a5 + 0x8U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00B294: ;
    ITR(0xB294U);
    { /* 00B294 00b294 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00B2C8;
    }
L_00B298: ;
    ITR(0xB298U);
    { /* 00B298 00b298 cmpi.w src=EA(imm r=0 d=0 v=fffd) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = 0xFFFDU;
        uint32_t t4 = (a5 + 0x8U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00B29E: ;
    ITR(0xB29EU);
    { /* 00B29E 00b29e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00B2A6;
    }
L_00B2A2: ;
    ITR(0xB2A2U);
    { /* 00B2A2 00b2a2 bra src=None dst=None cc=0 */
        { g_00A2B8(); return; }
    }
L_00B2A6: ;
    ITR(0xB2A6U);
    { /* 00B2A6 00b2a6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00B2AA: ;
    ITR(0xB2AAU);
    { /* 00B2AA 00b2aa bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x9FCEU); goto L_009FCE; }
    }
L_00B2AE: ;
    ITR(0xB2AEU);
    { /* 00B2AE 00b2ae clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_00B2B0: ;
    ITR(0xB2B0U);
    { /* 00B2B0 00b2b0 move.b src=EA(d16 r=4 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x1U));
        SETB(d0, t1);
        }
    }
L_00B2B4: ;
    ITR(0xB2B4U);
    { /* 00B2B4 00b2b4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x8U), t1);
        }
    }
L_00B2B8: ;
    ITR(0xB2B8U);
    { /* 00B2B8 00b2b8 moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xAU;
    }
L_00B2BA: ;
    ITR(0xB2BAU);
    { /* 00B2BA 00b2ba sub.b src=EA(d16 r=4 d=11 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xBU));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_00B2BE: ;
    ITR(0xB2BEU);
    { /* 00B2BE 00b2be ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00B2C0: ;
    ITR(0xB2C0U);
    { /* 00B2C0 00b2c0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x6U), t1);
        }
    }
L_00B2C4: ;
    ITR(0xB2C4U);
    { /* 00B2C4 00b2c4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x9FCEU); goto L_009FCE; }
    }
L_00B2C8: ;
    ITR(0xB2C8U);
    { /* 00B2C8 00b2c8 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00B2CC: ;
    ITR(0xB2CCU);
    { /* 00B2CC 00b2cc bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x9FCEU); goto L_009FCE; }
    }
L_00B2D0: ;
    ITR(0xB2D0U);
    { /* 00B2D0 00b2d0 bsr src=None dst=None cc=1 */
        CALL(g_00B2D8, 0xB2D4U);
    }
L_00B2D4: ;
    ITR(0xB2D4U);
    { /* 00B2D4 00b2d4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x9FCEU); goto L_009FCE; }
    }
}

void g_00A92E(void)
{
    FN_ENTER(0xA92EU);
    goto L_00A92E;
L_00A92C: ;
    ITR(0xA92CU);
    { /* 00A92C 00a92c rts src=None dst=None */
        RTS();
    }
L_00A92E: ;
    ITR(0xA92EU);
    { /* 00A92E 00a92e move.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(absw r=0 d=0 v=76a) */
        { uint32_t t1 = 0xFFFFFFFFU;
        wr32(0x76AU, t1);
        }
    }
L_00A936: ;
    ITR(0xA936U);
    { /* 00A936 00a936 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00A938: ;
    ITR(0xA938U);
    { /* 00A938 00a938 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00A93C: ;
    ITR(0xA93CU);
    { /* 00A93C 00a93c sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00A940: ;
    ITR(0xA940U);
    { /* 00A940 00a940 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A944: ;
    ITR(0xA944U);
    { /* 00A944 00a944 cmpi.w src=EA(imm r=0 d=0 v=ffc0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFC0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A948: ;
    ITR(0xA948U);
    { /* 00A948 00a948 bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0xA92CU); goto L_00A92C; }
    }
L_00A94A: ;
    ITR(0xA94AU);
    { /* 00A94A 00a94a cmpi.w src=EA(imm r=0 d=0 v=160) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x160U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A94E: ;
    ITR(0xA94EU);
    { /* 00A94E 00a94e bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0xA92CU); goto L_00A92C; }
    }
L_00A950: ;
    ITR(0xA950U);
    { /* 00A950 00a950 cmpi.w src=EA(imm r=0 d=0 v=ffc0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A954: ;
    ITR(0xA954U);
    { /* 00A954 00a954 bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0xA92CU); goto L_00A92C; }
    }
L_00A956: ;
    ITR(0xA956U);
    { /* 00A956 00a956 cmpi.w src=EA(imm r=0 d=0 v=e0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xE0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A95A: ;
    ITR(0xA95AU);
    { /* 00A95A 00a95a bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0xA92CU); goto L_00A92C; }
    }
L_00A95C: ;
    ITR(0xA95CU);
    { /* 00A95C 00a95c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        }
    }
L_00A960: ;
    ITR(0xA960U);
    { /* 00A960 00a960 bsr src=None dst=None cc=1 */
        CALL(g_00AA10, 0xA964U);
    }
L_00A964: ;
    ITR(0xA964U);
    { /* 00A964 00a964 movem_to_reg.l src=EA(ind r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        }
    }
L_00A968: ;
    ITR(0xA968U);
    { /* 00A968 00a968 bsr src=None dst=None cc=1 */
        CALL(g_00AA60, 0xA96CU);
    }
L_00A96C: ;
    ITR(0xA96CU);
    { /* 00A96C 00a96c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00A970: ;
    ITR(0xA970U);
    { /* 00A970 00a970 clr.w src=None dst=EA(absw r=0 d=0 v=766) */
        wr16(0x766U, 0);
    }
L_00A974: ;
    ITR(0xA974U);
    { /* 00A974 00a974 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00A976: ;
    ITR(0xA976U);
    { /* 00A976 00a976 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00A97A: ;
    ITR(0xA97AU);
    { /* 00A97A 00a97a bsr src=None dst=None cc=1 */
        CALL(g_00A9E6, 0xA97EU);
    }
L_00A97E: ;
    ITR(0xA97EU);
    { /* 00A97E 00a97e cmpi.w src=EA(imm r=0 d=0 v=10) dst=EA(absw r=0 d=0 v=76c) */
        { uint32_t t1 = 0x10U;
        uint32_t t4 = 0x76CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A984: ;
    ITR(0xA984U);
    { /* 00A984 00a984 bcc src=None dst=None cc=3 */
        if (COND_3) goto L_00A9E4;
    }
L_00A988: ;
    ITR(0xA988U);
    { /* 00A988 00a988 lea.l src=EA(absl r=0 d=0 v=1ab6a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AB6AU;
    }
L_00A98E: ;
    ITR(0xA98EU);
    { /* 00A98E 00a98e clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_00A990: ;
    ITR(0xA990U);
    { /* 00A990 00a990 tst.w src=None dst=EA(absw r=0 d=0 v=770) */
        { uint32_t t = rd16(0x770U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00A994: ;
    ITR(0xA994U);
    { /* 00A994 00a994 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00A9E4;
    }
L_00A996: ;
    ITR(0xA996U);
    { /* 00A996 00a996 tst.l src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd32(a0);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00A998: ;
    ITR(0xA998U);
    { /* 00A998 00a998 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00A9A6;
    }
L_00A99A: ;
    ITR(0xA99AU);
    { /* 00A99A 00a99a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_00A99C: ;
    ITR(0xA99CU);
    { /* 00A99C 00a99c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A99E: ;
    ITR(0xA99EU);
    { /* 00A99E 00a99e cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A9A2: ;
    ITR(0xA9A2U);
    { /* 00A9A2 00a9a2 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xA990U); goto L_00A990; }
    }
L_00A9A4: ;
    ITR(0xA9A4U);
    { /* 00A9A4 00a9a4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xA988U); goto L_00A988; }
    }
L_00A9A6: ;
    ITR(0xA9A6U);
    { /* 00A9A6 00a9a6 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00A9AA: ;
    ITR(0xA9AAU);
    { /* 00A9AA 00a9aa clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
    }
L_00A9AC: ;
    ITR(0xA9ACU);
    { /* 00A9AC 00a9ac clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
    }
L_00A9AE: ;
    ITR(0xA9AEU);
    { /* 00A9AE 00a9ae subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=770) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x770U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00A9B2: ;
    ITR(0xA9B2U);
    { /* 00A9B2 00a9b2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A9B4: ;
    ITR(0xA9B4U);
    { /* 00A9B4 00a9b4 move.w src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=766) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x766U, t1);
        }
    }
L_00A9B8: ;
    ITR(0xA9B8U);
    { /* 00A9B8 00a9b8 move.w src=EA(dn r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=768) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16(0x768U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00A9BC: ;
    ITR(0xA9BCU);
    { /* 00A9BC 00a9bc movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_00A9C0: ;
    ITR(0xA9C0U);
    { /* 00A9C0 00a9c0 bsr src=None dst=None cc=1 */
        CALL(g_00A9E6, 0xA9C4U);
    }
L_00A9C4: ;
    ITR(0xA9C4U);
    { /* 00A9C4 00a9c4 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00A9C8: ;
    ITR(0xA9C8U);
    { /* 00A9C8 00a9c8 cmpi.w src=EA(imm r=0 d=0 v=10) dst=EA(absw r=0 d=0 v=76c) */
        { uint32_t t1 = 0x10U;
        uint32_t t4 = 0x76CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A9CE: ;
    ITR(0xA9CEU);
    { /* 00A9CE 00a9ce bcc src=None dst=None cc=3 */
        if (COND_3) goto L_00A9E4;
    }
L_00A9D0: ;
    ITR(0xA9D0U);
    { /* 00A9D0 00a9d0 cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A9D4: ;
    ITR(0xA9D4U);
    { /* 00A9D4 00a9d4 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xA990U); goto L_00A990; }
    }
L_00A9D6: ;
    ITR(0xA9D6U);
    { /* 00A9D6 00a9d6 lea.l src=EA(absl r=0 d=0 v=1ab6a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AB6AU;
    }
L_00A9DC: ;
    ITR(0xA9DCU);
    { /* 00A9DC 00a9dc clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_00A9DE: ;
    ITR(0xA9DEU);
    { /* 00A9DE 00a9de bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xA990U); goto L_00A990; }
    }
L_00A9E4: ;
    ITR(0xA9E4U);
    { /* 00A9E4 00a9e4 rts src=None dst=None */
        RTS();
    }
}

void g_00AF10(void)
{
    FN_ENTER(0xAF10U);
L_00AF10: ;
    ITR(0xAF10U);
    { /* 00AF10 00af10 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d3 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        }
    }
L_00AF14: ;
    ITR(0xAF14U);
    { /* 00AF14 00af14 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_00AF16: ;
    ITR(0xAF16U);
    { /* 00AF16 00af16 asr.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d7 & 0xFFFF), 1, 16);
        SETW(d7, t1);
        }
    }
L_00AF18: ;
    ITR(0xAF18U);
    { /* 00AF18 00af18 add.w src=EA(d16 r=6 d=4 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x4U));
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00AF1C: ;
    ITR(0xAF1CU);
    { /* 00AF1C 00af1c cmp.b src=EA(d16 r=4 d=13 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xDU));
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AF20: ;
    ITR(0xAF20U);
    { /* 00AF20 00af20 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00AF6E;
    }
L_00AF22: ;
    ITR(0xAF22U);
    { /* 00AF22 00af22 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00AF24: ;
    ITR(0xAF24U);
    { /* 00AF24 00af24 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00AF26: ;
    ITR(0xAF26U);
    { /* 00AF26 00af26 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00AF2A: ;
    ITR(0xAF2AU);
    { /* 00AF2A 00af2a sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00AF2E: ;
    ITR(0xAF2EU);
    { /* 00AF2E 00af2e cmpi.w src=EA(imm r=0 d=0 v=ffc0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AF32: ;
    ITR(0xAF32U);
    { /* 00AF32 00af32 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00AF6E;
    }
L_00AF34: ;
    ITR(0xAF34U);
    { /* 00AF34 00af34 cmpi.w src=EA(imm r=0 d=0 v=160) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x160U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AF38: ;
    ITR(0xAF38U);
    { /* 00AF38 00af38 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00AF6E;
    }
L_00AF3A: ;
    ITR(0xAF3AU);
    { /* 00AF3A 00af3a cmpi.w src=EA(imm r=0 d=0 v=ffc0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFC0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AF3E: ;
    ITR(0xAF3EU);
    { /* 00AF3E 00af3e bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00AF6E;
    }
L_00AF40: ;
    ITR(0xAF40U);
    { /* 00AF40 00af40 cmpi.w src=EA(imm r=0 d=0 v=e0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xE0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AF44: ;
    ITR(0xAF44U);
    { /* 00AF44 00af44 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00AF6E;
    }
L_00AF46: ;
    ITR(0xAF46U);
    { /* 00AF46 00af46 bsr src=None dst=None cc=1 */
        CALL(g_00AD0E, 0xAF4AU);
    }
L_00AF4A: ;
    ITR(0xAF4AU);
    { /* 00AF4A 00af4a lea.l src=EA(d16 r=3 d=20 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x14U);
    }
L_00AF4E: ;
    ITR(0xAF4EU);
    { /* 00AF4E 00af4e tst.b src=None dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t = rd8(a3);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00AF50: ;
    ITR(0xAF50U);
    { /* 00AF50 00af50 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00AF6E;
    }
L_00AF52: ;
    ITR(0xAF52U);
    { /* 00AF52 00af52 cmp.w src=EA(absw r=0 d=0 v=76c) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x76CU);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AF56: ;
    ITR(0xAF56U);
    { /* 00AF56 00af56 bcc src=None dst=None cc=2 */
        if (COND_2) goto L_00AF6E;
    }
L_00AF58: ;
    ITR(0xAF58U);
    { /* 00AF58 00af58 move.w src=EA(d16 r=6 d=6 v=0) dst=EA(absw r=0 d=0 v=76a) */
        { uint32_t t1 = rd16((a6 + 0x6U));
        wr16(0x76AU, t1);
        }
    }
L_00AF5E: ;
    ITR(0xAF5EU);
    { /* 00AF5E 00af5e tst.w src=None dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t = rd16((a6 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00AF62: ;
    ITR(0xAF62U);
    { /* 00AF62 00af62 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00AF6A;
    }
L_00AF64: ;
    ITR(0xAF64U);
    { /* 00AF64 00af64 move.w src=EA(absw r=0 d=0 v=772) dst=EA(absw r=0 d=0 v=76a) */
        { uint32_t t1 = rd16(0x772U);
        wr16(0x76AU, t1);
        }
    }
L_00AF6A: ;
    ITR(0xAF6AU);
    { /* 00AF6A 00af6a move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=76c) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x76CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00AF6E: ;
    ITR(0xAF6EU);
    { /* 00AF6E 00af6e movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00AF72: ;
    ITR(0xAF72U);
    { /* 00AF72 00af72 rts src=None dst=None */
        RTS();
    }
}

void g_00B2D8(void)
{
    FN_ENTER(0xB2D8U);
L_00B2D8: ;
    ITR(0xB2D8U);
    { /* 00B2D8 00b2d8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00B2DA: ;
    ITR(0xB2DAU);
    { /* 00B2DA 00b2da move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00B2DC: ;
    ITR(0xB2DCU);
    { /* 00B2DC 00b2dc move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_00B2E0: ;
    ITR(0xB2E0U);
    { /* 00B2E0 00b2e0 move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B2E4: ;
    ITR(0xB2E4U);
    { /* 00B2E4 00b2e4 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0xB2EAU);
    }
L_00B2EA: ;
    ITR(0xB2EAU);
    { /* 00B2EA 00b2ea move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00B2EC: ;
    ITR(0xB2ECU);
    { /* 00B2EC 00b2ec move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B2EE: ;
    ITR(0xB2EEU);
    { /* 00B2EE 00b2ee bsr src=None dst=None cc=1 */
        CALL(g_0076DA, 0xB2F2U);
    }
L_00B2F2: ;
    ITR(0xB2F2U);
    { /* 00B2F2 00b2f2 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00B312;
    }
L_00B2F6: ;
    ITR(0xB2F6U);
    { /* 00B2F6 00b2f6 move.w src=EA(ind r=5 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00B2F8: ;
    ITR(0xB2F8U);
    { /* 00B2F8 00b2f8 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00B2FC: ;
    ITR(0xB2FCU);
    { /* 00B2FC 00b2fc move.w src=EA(imm r=0 d=0 v=7) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00B300: ;
    ITR(0xB300U);
    { /* 00B300 00b300 move.w src=EA(imm r=0 d=0 v=5) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = 0x5U;
        wr16((a5 + 0x6U), t1);
        }
    }
L_00B306: ;
    ITR(0xB306U);
    { /* 00B306 00b306 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=7684) */
        { uint32_t t1 = 0x1U;
        wr16(0x7684U, t1);
        }
    }
L_00B30C: ;
    ITR(0xB30CU);
    { /* 00B30C 00b30c move.w src=EA(imm r=0 d=0 v=fffd) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = 0xFFFDU;
        wr16((a5 + 0x8U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B312: ;
    ITR(0xB312U);
    { /* 00B312 00b312 rts src=None dst=None */
        RTS();
    }
}

void g_00B472(void)
{
    FN_ENTER(0xB472U);
L_00B472: ;
    ITR(0xB472U);
    { /* 00B472 00b472 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a0, t1);
        }
    }
L_00B476: ;
    ITR(0xB476U);
    { /* 00B476 00b476 bset.b src=EA(imm r=0 d=0 v=a) dst=EA(absw r=0 d=0 v=52f) */
        { uint32_t t1 = (0xAU) & 7;
        uint32_t t3 = 0x52FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_00B47C: ;
    ITR(0xB47CU);
    { /* 00B47C 00b47c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B8U, t1);
        }
    }
L_00B482: ;
    ITR(0xB482U);
    { /* 00B482 00b482 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=8ed8) */
        { uint32_t t1 = 0x4E75U;
        wr16(0x8ED8U, t1);
        }
    }
L_00B48A: ;
    ITR(0xB48AU);
    { /* 00B48A 00b48a move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=9f6e) */
        { uint32_t t1 = 0x4E75U;
        wr16(0x9F6EU, t1);
        }
    }
L_00B492: ;
    ITR(0xB492U);
    { /* 00B492 00b492 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absw r=0 d=0 v=7338) */
        { uint32_t t1 = 0x4E75U;
        wr16(0x7338U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B498: ;
    ITR(0xB498U);
    { /* 00B498 00b498 bsr src=None dst=None cc=1 */
        CALL(g_00B540, 0xB49CU);
    }
L_00B49C: ;
    ITR(0xB49CU);
    { /* 00B49C 00b49c move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_00B4A0: ;
    ITR(0xB4A0U);
    { /* 00B4A0 00b4a0 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00B4A2: ;
    ITR(0xB4A2U);
    { /* 00B4A2 00b4a2 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_00B4A4: ;
    ITR(0xB4A4U);
    { /* 00B4A4 00b4a4 lea.l src=EA(absl r=0 d=0 v=b4b0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xB4B0U;
    }
L_00B4AA: ;
    ITR(0xB4AAU);
    { /* 00B4AA 00b4aa movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_00B4AE: ;
    ITR(0xB4AEU);
    { /* 00B4AE 00b4ae jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
}

void g_00B5FA(void)
{
    FN_ENTER(0xB5FAU);
L_00B5FA: ;
    ITR(0xB5FAU);
    { /* 00B5FA 00b5fa move.l src=EA(imm r=0 d=0 v=c00c) dst=EA(absw r=0 d=0 v=788) */
        { uint32_t t1 = 0xC00CU;
        wr32(0x788U, t1);
        }
    }
L_00B602: ;
    ITR(0xB602U);
    { /* 00B602 00b602 move.l src=EA(imm r=0 d=0 v=b626) dst=EA(absw r=0 d=0 v=7bc) */
        { uint32_t t1 = 0xB626U;
        wr32(0x7BCU, t1);
        }
    }
L_00B60A: ;
    ITR(0xB60AU);
    { /* 00B60A 00b60a move.l src=EA(absw r=0 d=0 v=f4c) dst=EA(absw r=0 d=0 v=d52) */
        { uint32_t t1 = rd32(0xF4CU);
        wr32(0xD52U, t1);
        }
    }
L_00B610: ;
    ITR(0xB610U);
    { /* 00B610 00b610 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3d6) */
        { uint32_t t1 = 0x1U;
        wr16(0x3D6U, t1);
        }
    }
L_00B616: ;
    ITR(0xB616U);
    { /* 00B616 00b616 move.l src=EA(imm r=0 d=0 v=8ca) dst=EA(absw r=0 d=0 v=7b2) */
        { uint32_t t1 = 0x8CAU;
        wr32(0x7B2U, t1);
        }
    }
L_00B61E: ;
    ITR(0xB61EU);
    { /* 00B61E 00b61e move.l src=EA(imm r=0 d=0 v=b470) dst=EA(absw r=0 d=0 v=78c) */
        { uint32_t t1 = 0xB470U;
        wr32(0x78CU, t1);
        }
    }
L_00B626: ;
    ITR(0xB626U);
    { /* 00B626 00b626 move.w src=EA(imm r=0 d=0 v=2c0) dst=EA(absw r=0 d=0 v=790) */
        { uint32_t t1 = 0x2C0U;
        wr16(0x790U, t1);
        }
    }
L_00B62C: ;
    ITR(0xB62CU);
    { /* 00B62C 00b62c move.w src=EA(imm r=0 d=0 v=70) dst=EA(absw r=0 d=0 v=792) */
        { uint32_t t1 = 0x70U;
        wr16(0x792U, t1);
        }
    }
L_00B632: ;
    ITR(0xB632U);
    { /* 00B632 00b632 clr.w src=None dst=EA(absw r=0 d=0 v=7b0) */
        wr16(0x7B0U, 0);
    }
L_00B636: ;
    ITR(0xB636U);
    { /* 00B636 00b636 move.l src=EA(imm r=0 d=0 v=c350) dst=EA(absw r=0 d=0 v=7b8) */
        { uint32_t t1 = 0xC350U;
        wr32(0x7B8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00B63E: ;
    ITR(0xB63EU);
    { /* 00B63E 00b63e rts src=None dst=None */
        RTS();
    }
}

void g_00BB58(void)
{
    FN_ENTER(0xBB58U);
L_00BB58: ;
    ITR(0xBB58U);
    { /* 00BB58 00bb58 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_00BB5A: ;
    ITR(0xBB5AU);
    { /* 00BB5A 00bb5a addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00BB5C: ;
    ITR(0xBB5CU);
    { /* 00BB5C 00bb5c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { g_00BB4E(); return; }
        }
    }
L_00BB60: ;
    ITR(0xBB60U);
    { /* 00BB60 00bb60 move.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=7ac) */
        { uint32_t t1 = 0x3U;
        wr16(0x7ACU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00BB66: ;
    ITR(0xBB66U);
    { /* 00BB66 00bb66 rts src=None dst=None */
        RTS();
    }
}

void g_00BC80(void)
{
    FN_ENTER(0xBC80U);
L_00BC80: ;
    ITR(0xBC80U);
    { /* 00BC80 00bc80 btst.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d4) & 31;
        uint32_t t2 = d2;
        }
    }
L_00BC82: ;
    ITR(0xBC82U);
    { /* 00BC82 00bc82 addi.w src=EA(imm r=0 d=0 v=38) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x38U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00BC86: ;
    ITR(0xBC86U);
    { /* 00BC86 00bc86 move.w src=EA(imm r=0 d=0 v=1ce) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1CEU;
        SETW(d2, t1);
        }
    }
L_00BC8A: ;
    ITR(0xBC8AU);
    { /* 00BC8A 00bc8a sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00BC8E: ;
    ITR(0xBC8EU);
    { /* 00BC8E 00bc8e sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00BC92: ;
    ITR(0xBC92U);
    { /* 00BC92 00bc92 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00BC96: ;
    ITR(0xBC96U);
    { /* 00BC96 00bc96 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xBC9CU);
    }
L_00BC9C: ;
    ITR(0xBC9CU);
    { /* 00BC9C 00bc9c movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00BCA0: ;
    ITR(0xBCA0U);
    { /* 00BCA0 00bca0 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00BCA4: ;
    ITR(0xBCA4U);
    { /* 00BCA4 00bca4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00BCA6: ;
    ITR(0xBCA6U);
    { /* 00BCA6 00bca6 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0xBCACU);
    }
L_00BCAC: ;
    ITR(0xBCACU);
    { /* 00BCAC 00bcac move.w src=EA(imm r=0 d=0 v=bb0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBB0U;
        SETW(d0, t1);
        }
    }
L_00BCB0: ;
    ITR(0xBCB0U);
    { /* 00BCB0 00bcb0 move.w src=EA(absw r=0 d=0 v=902) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x902U);
        SETW(d1, t1);
        }
    }
L_00BCB4: ;
    ITR(0xBCB4U);
    { /* 00BCB4 00bcb4 addi.w src=EA(imm r=0 d=0 v=4b) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4BU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00BCB8: ;
    ITR(0xBCB8U);
    { /* 00BCB8 00bcb8 move.w src=EA(imm r=0 d=0 v=1d0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1D0U;
        SETW(d2, t1);
        }
    }
L_00BCBC: ;
    ITR(0xBCBCU);
    { /* 00BCBC 00bcbc sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00BCC0: ;
    ITR(0xBCC0U);
    { /* 00BCC0 00bcc0 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00BCC4: ;
    ITR(0xBCC4U);
    { /* 00BCC4 00bcc4 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xBCCAU);
    }
L_00BCCA: ;
    ITR(0xBCCAU);
    { /* 00BCCA 00bcca movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00BCCE: ;
    ITR(0xBCCEU);
    { /* 00BCCE 00bcce move.w src=EA(absw r=0 d=0 v=7c6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x7C6U);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00BCD2: ;
    ITR(0xBCD2U);
    { /* 00BCD2 00bcd2 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00BD6A;
    }
L_00BCD6: ;
    ITR(0xBCD6U);
    { /* 00BCD6 00bcd6 move.l src=EA(imm r=0 d=0 v=180018) dst=EA(absw r=0 d=0 v=51a) */
        { uint32_t t1 = 0x180018U;
        wr32(0x51AU, t1);
        }
    }
L_00BCDE: ;
    ITR(0xBCDEU);
    { /* 00BCDE 00bcde move.w src=EA(absw r=0 d=0 v=3b8) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x3B8U);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00BCE2: ;
    ITR(0xBCE2U);
    { /* 00BCE2 00bce2 clr.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        wr16(0x3B8U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00BCE6: ;
    ITR(0xBCE6U);
    { /* 00BCE6 00bce6 jsr src=EA(absl r=0 d=0 v=d716) dst=None */
        CALL(g_00D716, 0xBCECU);
    }
L_00BCEC: ;
    ITR(0xBCECU);
    { /* 00BCEC 00bcec move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=3b8) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x3B8U, t1);
        }
    }
L_00BCF0: ;
    ITR(0xBCF0U);
    { /* 00BCF0 00bcf0 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00BCF4: ;
    ITR(0xBCF4U);
    { /* 00BCF4 00bcf4 cmpi.w src=EA(imm r=0 d=0 v=110) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x110U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00BCF8: ;
    ITR(0xBCF8U);
    { /* 00BCF8 00bcf8 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00BD02;
    }
L_00BCFA: ;
    ITR(0xBCFAU);
    { /* 00BCFA 00bcfa move.w src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=7c6) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x7C6U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00BCFE: ;
    ITR(0xBCFEU);
    { /* 00BCFE 00bcfe bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00BD6A;
    }
L_00BD02: ;
    ITR(0xBD02U);
    { /* 00BD02 00bd02 move.w src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=7c4) */
        { uint32_t t1 = 0x5U;
        wr16(0x7C4U, t1);
        }
    }
L_00BD08: ;
    ITR(0xBD08U);
    { /* 00BD08 00bd08 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=7c6) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x7C6U, t1);
        }
    }
L_00BD0E: ;
    ITR(0xBD0EU);
    { /* 00BD0E 00bd0e movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_00BD12: ;
    ITR(0xBD12U);
    { /* 00BD12 00bd12 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00BD16: ;
    ITR(0xBD16U);
    { /* 00BD16 00bd16 move.w src=EA(absw r=0 d=0 v=360) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00BD1A: ;
    ITR(0xBD1AU);
    { /* 00BD1A 00bd1a moveq.l src=EA(imm r=0 d=0 v=61) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x61U;
    }
L_00BD1C: ;
    ITR(0xBD1CU);
    { /* 00BD1C 00bd1c add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00BD20: ;
    ITR(0xBD20U);
    { /* 00BD20 00bd20 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x360U, t1);
        }
    }
L_00BD24: ;
    ITR(0xBD24U);
    { /* 00BD24 00bd24 move.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        SETW(d0, t1);
        }
    }
L_00BD28: ;
    ITR(0xBD28U);
    { /* 00BD28 00bd28 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00BD2C: ;
    ITR(0xBD2CU);
    { /* 00BD2C 00bd2c move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x35EU, t1);
        }
    }
L_00BD30: ;
    ITR(0xBD30U);
    { /* 00BD30 00bd30 moveq.l src=EA(imm r=0 d=0 v=45) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x45U;
    }
L_00BD32: ;
    ITR(0xBD32U);
    { /* 00BD32 00bd32 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00BD36: ;
    ITR(0xBD36U);
    { /* 00BD36 00bd36 moveq.l src=EA(imm r=0 d=0 v=6f) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x6FU;
    }
L_00BD38: ;
    ITR(0xBD38U);
    { /* 00BD38 00bd38 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00BD3C: ;
    ITR(0xBD3CU);
    { /* 00BD3C 00bd3c moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x6U;
        FLAGS_LOGIC(d4, 0xFFFFFFFFU, 0x80000000U);
    }
L_00BD3E: ;
    ITR(0xBD3EU);
    { /* 00BD3E 00bd3e movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d4 & 0xFFFF);
        a7 -= 2; wr16(a7, d3 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        }
    }
L_00BD42: ;
    ITR(0xBD42U);
    { /* 00BD42 00bd42 jsr src=EA(absl r=0 d=0 v=19826) dst=None */
        CALL(g_019826, 0xBD48U);
    }
L_00BD48: ;
    ITR(0xBD48U);
    { /* 00BD48 00bd48 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d4 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00BD4C: ;
    ITR(0xBD4CU);
    { /* 00BD4C 00bd4c moveq.l src=EA(imm r=0 d=0 v=62) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x62U;
    }
L_00BD4E: ;
    ITR(0xBD4EU);
    { /* 00BD4E 00bd4e add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00BD52: ;
    ITR(0xBD52U);
    { /* 00BD52 00bd52 moveq.l src=EA(imm r=0 d=0 v=6e) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x6EU;
    }
L_00BD54: ;
    ITR(0xBD54U);
    { /* 00BD54 00bd54 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00BD58: ;
    ITR(0xBD58U);
    { /* 00BD58 00bd58 jsr src=EA(absl r=0 d=0 v=19826) dst=None */
        CALL(g_019826, 0xBD5EU);
    }
L_00BD5E: ;
    ITR(0xBD5EU);
    { /* 00BD5E 00bd5e move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=360) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x360U, t1);
        }
    }
L_00BD62: ;
    ITR(0xBD62U);
    { /* 00BD62 00bd62 move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=35e) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x35EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_00BD66(); return; }
L_00BD6A: ;
    ITR(0xBD6AU);
    { /* 00BD6A 00bd6a rts src=None dst=None */
        RTS();
    }
}

void g_00CF82(void)
{
    FN_ENTER(0xCF82U);
L_00CF82: ;
    ITR(0xCF82U);
    { /* 00CF82 00cf82 rts src=None dst=None */
        RTS();
    }
}

void g_00D3A0(void)
{
    FN_ENTER(0xD3A0U);
L_00D3A0: ;
    ITR(0xD3A0U);
    { /* 00D3A0 00d3a0 movea.l src=EA(absw r=0 d=0 v=fe8) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xFE8U);
    }
L_00D3A4: ;
    ITR(0xD3A4U);
    { /* 00D3A4 00d3a4 move.w src=EA(imm r=0 d=0 v=31f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x31FU;
        SETW(d0, t1);
        }
    }
L_00D3A8: ;
    ITR(0xD3A8U);
    { /* 00D3A8 00d3a8 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d7, t1);
        }
    }
L_00D3AA: ;
    ITR(0xD3AAU);
    { /* 00D3AA 00d3aa lsr.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d7 & 0xFFFF), 1, 16);
        SETW(d7, t1);
        }
    }
L_00D3AC: ;
    ITR(0xD3ACU);
    { /* 00D3AC 00d3ac move.w src=EA(dn r=7 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00D3AE: ;
    ITR(0xD3AEU);
    { /* 00D3AE 00d3ae dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xD3A8U); goto L_00D3A8; }
        }
    }
L_00D3B2: ;
    ITR(0xD3B2U);
    { /* 00D3B2 00d3b2 rts src=None dst=None */
        RTS();
    }
}

void g_00D6B8(void)
{
    FN_ENTER(0xD6B8U);
    goto L_00D6B8;
L_00D6B2: ;
    ITR(0xD6B2U);
    { /* 00D6B2 00d6b2 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_00D6B6: ;
    ITR(0xD6B6U);
    { /* 00D6B6 00d6b6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00D6B8: ;
    ITR(0xD6B8U);
    { /* 00D6B8 00d6b8 or.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00D6BA: ;
    ITR(0xD6BAU);
    { /* 00D6BA 00d6ba or.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00D6BC: ;
    ITR(0xD6BCU);
    { /* 00D6BC 00d6bc or.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00D6BE: ;
    ITR(0xD6BEU);
    { /* 00D6BE 00d6be not.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_00D6C0: ;
    ITR(0xD6C0U);
    { /* 00D6C0 00d6c0 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00D6C2: ;
    ITR(0xD6C2U);
    { /* 00D6C2 00d6c2 or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_00D6C4: ;
    ITR(0xD6C4U);
    { /* 00D6C4 00d6c4 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00D6C6: ;
    ITR(0xD6C6U);
    { /* 00D6C6 00d6c6 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_00D6C8: ;
    ITR(0xD6C8U);
    { /* 00D6C8 00d6c8 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00D6CA: ;
    ITR(0xD6CAU);
    { /* 00D6CA 00d6ca or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_00D6CC: ;
    ITR(0xD6CCU);
    { /* 00D6CC 00d6cc and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00D6CE: ;
    ITR(0xD6CEU);
    { /* 00D6CE 00d6ce or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00D6D0: ;
    ITR(0xD6D0U);
    { /* 00D6D0 00d6d0 lea.l src=EA(d16 r=1 d=152 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x98U);
    }
L_00D6D4: ;
    ITR(0xD6D4U);
    { /* 00D6D4 00d6d4 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xD6B2U); goto L_00D6B2; }
        }
    }
L_00D6D8: ;
    ITR(0xD6D8U);
    { /* 00D6D8 00d6d8 rts src=None dst=None */
        RTS();
    }
}

void g_00DB92(void)
{
    FN_ENTER(0xDB92U);
L_00DB92: ;
    ITR(0xDB92U);
    { /* 00DB92 00db92 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DB98: ;
    ITR(0xDB98U);
    { /* 00DB98 00db98 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00DBE8;
    }
L_00DB9C: ;
    ITR(0xDB9CU);
    { /* 00DB9C 00db9c lea.l src=EA(absw r=0 d=0 v=117a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x117AU;
    }
L_00DBA0: ;
    ITR(0xDBA0U);
    { /* 00DBA0 00dba0 move.w src=EA(absw r=0 d=0 v=368) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x368U);
        SETW(d0, t1);
        }
    }
L_00DBA4: ;
    ITR(0xDBA4U);
    { /* 00DBA4 00dba4 movem_to_reg.w src=EA(idx r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = (a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0));
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00DBAA: ;
    ITR(0xDBAAU);
    { /* 00DBAA 00dbaa tst.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00DBAC: ;
    ITR(0xDBACU);
    { /* 00DBAC 00dbac bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00DBD2;
    }
L_00DBAE: ;
    ITR(0xDBAEU);
    { /* 00DBAE 00dbae move.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        SETW(d4, t1);
        }
    }
L_00DBB2: ;
    ITR(0xDBB2U);
    { /* 00DBB2 00dbb2 move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        SETW(d5, t1);
        }
    }
L_00DBB6: ;
    ITR(0xDBB6U);
    { /* 00DBB6 00dbb6 asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 5, 16);
        SETW(d4, t1);
        }
    }
L_00DBB8: ;
    ITR(0xDBB8U);
    { /* 00DBB8 00dbb8 asr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d5 & 0xFFFF), 4, 16);
        SETW(d5, t1);
        }
    }
L_00DBBA: ;
    ITR(0xDBBAU);
    { /* 00DBBA 00dbba cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DBBC: ;
    ITR(0xDBBCU);
    { /* 00DBBC 00dbbc bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00DBD2;
    }
L_00DBBE: ;
    ITR(0xDBBEU);
    { /* 00DBBE 00dbbe cmp.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DBC0: ;
    ITR(0xDBC0U);
    { /* 00DBC0 00dbc0 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00DBD2;
    }
L_00DBC2: ;
    ITR(0xDBC2U);
    { /* 00DBC2 00dbc2 addi.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00DBC6: ;
    ITR(0xDBC6U);
    { /* 00DBC6 00dbc6 addi.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00DBCA: ;
    ITR(0xDBCAU);
    { /* 00DBCA 00dbca cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DBCC: ;
    ITR(0xDBCCU);
    { /* 00DBCC 00dbcc bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00DBD2;
    }
L_00DBCE: ;
    ITR(0xDBCEU);
    { /* 00DBCE 00dbce cmp.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DBD0: ;
    ITR(0xDBD0U);
    { /* 00DBD0 00dbd0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00DBF6;
    }
L_00DBD2: ;
    ITR(0xDBD2U);
    { /* 00DBD2 00dbd2 move.w src=EA(absw r=0 d=0 v=368) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x368U);
        SETW(d0, t1);
        }
    }
L_00DBD6: ;
    ITR(0xDBD6U);
    { /* 00DBD6 00dbd6 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00DBD8: ;
    ITR(0xDBD8U);
    { /* 00DBD8 00dbd8 cmpi.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DBDC: ;
    ITR(0xDBDCU);
    { /* 00DBDC 00dbdc bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00DBE8;
    }
L_00DBDE: ;
    ITR(0xDBDEU);
    { /* 00DBDE 00dbde tst.l src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd32(a0);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00DBE0: ;
    ITR(0xDBE0U);
    { /* 00DBE0 00dbe0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00DBE8;
    }
L_00DBE2: ;
    ITR(0xDBE2U);
    { /* 00DBE2 00dbe2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=368) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x368U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00DBE6: ;
    ITR(0xDBE6U);
    { /* 00DBE6 00dbe6 rts src=None dst=None */
        RTS();
    }
L_00DBE8: ;
    ITR(0xDBE8U);
    { /* 00DBE8 00dbe8 clr.w src=None dst=EA(absw r=0 d=0 v=368) */
        wr16(0x368U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00DBEC: ;
    ITR(0xDBECU);
    { /* 00DBEC 00dbec rts src=None dst=None */
        RTS();
    }
L_00DBEE: ;
    ITR(0xDBEEU);
    { /* 00DBEE 00dbee move.w src=EA(absw r=0 d=0 v=902) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = rd16(0x902U);
        wr16(0xF40U, t1);
        }
    }
L_00DBF4: ;
    ITR(0xDBF4U);
    { /* 00DBF4 00dbf4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xDBD2U); goto L_00DBD2; }
    }
L_00DBF6: ;
    ITR(0xDBF6U);
    { /* 00DBF6 00dbf6 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d4 & 0xFFFF);
        a7 -= 2; wr16(a7, d3 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        }
    }
L_00DBFA: ;
    ITR(0xDBFAU);
    { /* 00DBFA 00dbfa move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_00DBFC: ;
    ITR(0xDBFCU);
    { /* 00DBFC 00dbfc move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_00DBFE: ;
    ITR(0xDBFEU);
    { /* 00DBFE 00dbfe asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_00DC00: ;
    ITR(0xDC00U);
    { /* 00DC00 00dc00 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_00DC02: ;
    ITR(0xDC02U);
    { /* 00DC02 00dc02 moveq.l src=EA(imm r=0 d=0 v=32) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x32U;
    }
L_00DC04: ;
    ITR(0xDC04U);
    { /* 00DC04 00dc04 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00DC06: ;
    ITR(0xDC06U);
    { /* 00DC06 00dc06 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00DC08: ;
    ITR(0xDC08U);
    { /* 00DC08 00dc08 move.l src=EA(imm r=0 d=0 v=300030) dst=EA(absw r=0 d=0 v=51a) */
        { uint32_t t1 = 0x300030U;
        wr32(0x51AU, t1);
        }
    }
L_00DC10: ;
    ITR(0xDC10U);
    { /* 00DC10 00dc10 move.w src=EA(absw r=0 d=0 v=3926) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x3926U);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00DC14: ;
    ITR(0xDC14U);
    { /* 00DC14 00dc14 move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absw r=0 d=0 v=3926) */
        { uint32_t t1 = 0x4E71U;
        wr16(0x3926U, t1);
        }
    }
L_00DC1A: ;
    ITR(0xDC1AU);
    { /* 00DC1A 00dc1a move.w src=EA(absw r=0 d=0 v=f40) dst=EA(absw r=0 d=0 v=902) */
        { uint32_t t1 = rd16(0xF40U);
        wr16(0x902U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00DC20: ;
    ITR(0xDC20U);
    { /* 00DC20 00dc20 bsr src=None dst=None cc=1 */
        CALL(g_00D97C, 0xDC24U);
    }
L_00DC24: ;
    ITR(0xDC24U);
    { /* 00DC24 00dc24 move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=3926) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x3926U, t1);
        }
    }
L_00DC28: ;
    ITR(0xDC28U);
    { /* 00DC28 00dc28 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_00DC2A: ;
    ITR(0xDC2AU);
    { /* 00DC2A 00dc2a movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d4 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00DC2E: ;
    ITR(0xDC2EU);
    { /* 00DC2E 00dc2e tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00DC30: ;
    ITR(0xDC30U);
    { /* 00DC30 00dc30 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0xDBEEU); goto L_00DBEE; }
    }
L_00DC32: ;
    ITR(0xDC32U);
    { /* 00DC32 00dc32 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xDC36U);
    }
L_00DC36: ;
    ITR(0xDC36U);
    { /* 00DC36 00dc36 cmpi.w src=EA(imm r=0 d=0 v=3e80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3E80U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DC3A: ;
    ITR(0xDC3AU);
    { /* 00DC3A 00dc3a bcc src=None dst=None cc=2 */
        if (COND_2) { BUDGET_CHECK(0xDBD2U); goto L_00DBD2; }
    }
L_00DC3C: ;
    ITR(0xDC3CU);
    { /* 00DC3C 00dc3c movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0xE30U);
    }
L_00DC40: ;
    ITR(0xDC40U);
    { /* 00DC40 00dc40 lea.l src=EA(absw r=0 d=0 v=13d2) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x13D2U;
    }
L_00DC44: ;
    ITR(0xDC44U);
    { /* 00DC44 00dc44 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x9U;
    }
L_00DC46: ;
    ITR(0xDC46U);
    { /* 00DC46 00dc46 tst.w src=None dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t = rd16((a1 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00DC4A: ;
    ITR(0xDC4AU);
    { /* 00DC4A 00dc4a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00DC58;
    }
L_00DC4C: ;
    ITR(0xDC4CU);
    { /* 00DC4C 00dc4c lea.l src=EA(d16 r=1 d=12 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xCU);
    }
L_00DC50: ;
    ITR(0xDC50U);
    { /* 00DC50 00dc50 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xDC46U); goto L_00DC46; }
        }
    }
L_00DC54: ;
    ITR(0xDC54U);
    { /* 00DC54 00dc54 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xDBD2U); goto L_00DBD2; }
    }
L_00DC58: ;
    ITR(0xDC58U);
    { /* 00DC58 00dc58 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00DC5A: ;
    ITR(0xDC5AU);
    { /* 00DC5A 00dc5a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_00DC5C: ;
    ITR(0xDC5CU);
    { /* 00DC5C 00dc5c asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 5, 16);
        SETW(d4, t1);
        }
    }
L_00DC5E: ;
    ITR(0xDC5EU);
    { /* 00DC5E 00dc5e asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 4, 16);
        SETW(d5, t1);
        }
    }
L_00DC60: ;
    ITR(0xDC60U);
    { /* 00DC60 00dc60 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00DC62: ;
    ITR(0xDC62U);
    { /* 00DC62 00dc62 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 7, 16);
        SETW(d3, t1);
        }
    }
L_00DC64: ;
    ITR(0xDC64U);
    { /* 00DC64 00dc64 adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d3 & 0xFFFF));
    }
L_00DC66: ;
    ITR(0xDC66U);
    { /* 00DC66 00dc66 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d1 & 0xFFFF));
    }
L_00DC68: ;
    ITR(0xDC68U);
    { /* 00DC68 00dc68 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d6, t1);
        }
    }
L_00DC6A: ;
    ITR(0xDC6AU);
    { /* 00DC6A 00dc6a move.b src=EA(imm r=0 d=0 v=d) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        wr8(a2, t1);
        }
    }
L_00DC6E: ;
    ITR(0xDC6EU);
    { /* 00DC6E 00dc6e move.b src=EA(imm r=0 d=0 v=d) dst=EA(d16 r=2 d=128 v=0) */
        { uint32_t t1 = 0xDU;
        wr8((a2 + 0x80U), t1);
        }
    }
L_00DC74: ;
    ITR(0xDC74U);
    { /* 00DC74 00dc74 move.w src=EA(absw r=0 d=0 v=368) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x368U);
        SETW(d0, t1);
        }
    }
L_00DC78: ;
    ITR(0xDC78U);
    { /* 00DC78 00dc78 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(idx r=0 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_00DC7E: ;
    ITR(0xDC7EU);
    { /* 00DC7E 00dc7e cmpi.b src=EA(imm r=0 d=0 v=23) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x23U;
        uint32_t t2 = (d6 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00DC82: ;
    ITR(0xDC82U);
    { /* 00DC82 00dc82 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00DC9E;
    }
L_00DC84: ;
    ITR(0xDC84U);
    { /* 00DC84 00dc84 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_00DC86: ;
    ITR(0xDC86U);
    { /* 00DC86 00dc86 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_00DC88: ;
    ITR(0xDC88U);
    { /* 00DC88 00dc88 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=-4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0xFFFFFFFCU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00DC8C: ;
    ITR(0xDC8CU);
    { /* 00DC8C 00dc8c move.w src=EA(imm r=0 d=0 v=20) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_00DC90: ;
    ITR(0xDC90U);
    { /* 00DC90 00dc90 move.w src=EA(imm r=0 d=0 v=2) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_00DC94: ;
    ITR(0xDC94U);
    { /* 00DC94 00dc94 move.l src=EA(imm r=0 d=0 v=40000) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x40000U;
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        }
    }
L_00DC9A: ;
    ITR(0xDC9AU);
    { /* 00DC9A 00dc9a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xDBD2U); goto L_00DBD2; }
    }
L_00DC9E: ;
    ITR(0xDC9EU);
    { /* 00DC9E 00dc9e move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_00DCA0: ;
    ITR(0xDCA0U);
    { /* 00DCA0 00dca0 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_00DCA2: ;
    ITR(0xDCA2U);
    { /* 00DCA2 00dca2 move.w src=EA(imm r=0 d=0 v=20) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_00DCA6: ;
    ITR(0xDCA6U);
    { /* 00DCA6 00dca6 clr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 2;
        wr16(t1, 0);
    }
L_00DCA8: ;
    ITR(0xDCA8U);
    { /* 00DCA8 00dca8 move.l src=EA(imm r=0 d=0 v=fffc0000) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFFC0000U;
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        }
    }
L_00DCAE: ;
    ITR(0xDCAEU);
    { /* 00DCAE 00dcae bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xDBD2U); goto L_00DBD2; }
    }
}

void g_00F464(void)
{
    FN_ENTER(0xF464U);
    goto L_00F464;
L_00F462: ;
    ITR(0xF462U);
    { /* 00F462 00f462 rts src=None dst=None */
        RTS();
    }
L_00F464: ;
    ITR(0xF464U);
    { /* 00F464 00f464 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=19bf1) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x19BF1U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00F46C: ;
    ITR(0xF46CU);
    { /* 00F46C 00f46c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xF462U); goto L_00F462; }
    }
L_00F46E: ;
    ITR(0xF46EU);
    { /* 00F46E 00f46e btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=19bf1) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x19BF1U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00F476: ;
    ITR(0xF476U);
    { /* 00F476 00f476 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F524;
    }
L_00F47A: ;
    ITR(0xF47AU);
    { /* 00F47A 00f47a movea.l src=EA(absw r=0 d=0 v=fb0) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xFB0U);
    }
L_00F47E: ;
    ITR(0xF47EU);
    { /* 00F47E 00f47e clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_00F480: ;
    ITR(0xF480U);
    { /* 00F480 00f480 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_00F482: ;
    ITR(0xF482U);
    { /* 00F482 00f482 clr.w src=None dst=EA(absl r=0 d=0 v=f74a) */
        wr16(0xF74AU, 0);
    }
L_00F488: ;
    ITR(0xF488U);
    { /* 00F488 00f488 lea.l src=EA(absl r=0 d=0 v=19bf0) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x19BF0U;
    }
L_00F48E: ;
    ITR(0xF48EU);
    { /* 00F48E 00f48e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_00F490: ;
    ITR(0xF490U);
    { /* 00F490 00f490 move.b src=EA(d16 r=1 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x1U));
        SETB(d0, t1);
        }
    }
L_00F494: ;
    ITR(0xF494U);
    { /* 00F494 00f494 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00F496: ;
    ITR(0xF496U);
    { /* 00F496 00f496 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_00F498: ;
    ITR(0xF498U);
    { /* 00F498 00f498 movea.l src=EA(absw r=0 d=0 v=f58) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xF58U);
    }
L_00F49C: ;
    ITR(0xF49CU);
    { /* 00F49C 00f49c move.l src=EA(idx r=6 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32((a6 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)));
        d1 = t1;
        }
    }
L_00F4A0: ;
    ITR(0xF4A0U);
    { /* 00F4A0 00f4a0 movea.l src=EA(idx r=6 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32((a6 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_00F4A4: ;
    ITR(0xF4A4U);
    { /* 00F4A4 00f4a4 add.l src=EA(an r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = a6;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_00F4A6: ;
    ITR(0xF4A6U);
    { /* 00F4A6 00f4a6 move.l src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=f2a) */
        { uint32_t t1 = d1;
        wr32(0xF2AU, t1);
        }
    }
L_00F4AA: ;
    ITR(0xF4AAU);
    { /* 00F4AA 00f4aa move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        }
    }
L_00F4AC: ;
    ITR(0xF4ACU);
    { /* 00F4AC 00f4ac cmpi.w src=EA(imm r=0 d=0 v=2345) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2345U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F4B0: ;
    ITR(0xF4B0U);
    { /* 00F4B0 00f4b0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F4C0;
    }
L_00F4B2: ;
    ITR(0xF4B2U);
    { /* 00F4B2 00f4b2 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x2U;
    }
L_00F4B4: ;
    ITR(0xF4B4U);
    { /* 00F4B4 00f4b4 move.w src=EA(post r=6 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(a5, t1);
        }
    }
L_00F4B6: ;
    ITR(0xF4B6U);
    { /* 00F4B6 00f4b6 move.w src=EA(post r=6 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00F4BA: ;
    ITR(0xF4BAU);
    { /* 00F4BA 00f4ba move.l src=EA(an r=6 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = a6;
        wr32((a5 + 0x8U), t1);
        }
    }
L_00F4BE: ;
    ITR(0xF4BEU);
    { /* 00F4BE 00f4be bra src=None dst=None cc=0 */
        goto L_00F4DA;
    }
L_00F4C0: ;
    ITR(0xF4C0U);
    { /* 00F4C0 00f4c0 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F4C4: ;
    ITR(0xF4C4U);
    { /* 00F4C4 00f4c4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_00F4C6: ;
    ITR(0xF4C6U);
    { /* 00F4C6 00f4c6 move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d0, t1);
        }
    }
L_00F4CA: ;
    ITR(0xF4CAU);
    { /* 00F4CA 00f4ca add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F4CE: ;
    ITR(0xF4CEU);
    { /* 00F4CE 00f4ce move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00F4D2: ;
    ITR(0xF4D2U);
    { /* 00F4D2 00f4d2 move.l src=EA(an r=6 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = a6;
        wr32((a5 + 0x8U), t1);
        }
    }
L_00F4D6: ;
    ITR(0xF4D6U);
    { /* 00F4D6 00f4d6 addq.l src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a5 + 0x8U);
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_00F4DA: ;
    ITR(0xF4DAU);
    { /* 00F4DA 00f4da clr.w src=None dst=EA(d16 r=5 d=4 v=0) */
        wr16((a5 + 0x4U), 0);
    }
L_00F4DE: ;
    ITR(0xF4DEU);
    { /* 00F4DE 00f4de move.w src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16((a5 + 0x6U), t1);
        }
    }
L_00F4E2: ;
    ITR(0xF4E2U);
    { /* 00F4E2 00f4e2 clr.w src=None dst=EA(d16 r=5 d=14 v=0) */
        wr16((a5 + 0xEU), 0);
    }
L_00F4E6: ;
    ITR(0xF4E6U);
    { /* 00F4E6 00f4e6 move.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        SETB(d0, t1);
        }
    }
L_00F4EA: ;
    ITR(0xF4EAU);
    { /* 00F4EA 00f4ea sub.b src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x6U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00F4EE: ;
    ITR(0xF4EEU);
    { /* 00F4EE 00f4ee ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00F4F0: ;
    ITR(0xF4F0U);
    { /* 00F4F0 00f4f0 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_00F4F2: ;
    ITR(0xF4F2U);
    { /* 00F4F2 00f4f2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=18 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x12U), t1);
        }
    }
L_00F4F6: ;
    ITR(0xF4F6U);
    { /* 00F4F6 00f4f6 move.b src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x4U));
        SETB(d0, t1);
        }
    }
L_00F4FA: ;
    ITR(0xF4FAU);
    { /* 00F4FA 00f4fa andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F4FE: ;
    ITR(0xF4FEU);
    { /* 00F4FE 00f4fe move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xCU), t1);
        }
    }
L_00F502: ;
    ITR(0xF502U);
    { /* 00F502 00f502 add.w src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_00F506: ;
    ITR(0xF506U);
    { /* 00F506 00f506 lea.l src=EA(d16 r=5 d=20 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x14U);
    }
L_00F50A: ;
    ITR(0xF50AU);
    { /* 00F50A 00f50a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F50C: ;
    ITR(0xF50CU);
    { /* 00F50C 00f50c cmp.b src=EA(ind r=1 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a1);
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00F50E: ;
    ITR(0xF50EU);
    { /* 00F50E 00f50e bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0xF482U); goto L_00F482; }
    }
L_00F512: ;
    ITR(0xF512U);
    { /* 00F512 00f512 move.b src=EA(ind r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a1);
        SETB(d0, t1);
        }
    }
L_00F514: ;
    ITR(0xF514U);
    { /* 00F514 00f514 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00F516: ;
    ITR(0xF516U);
    { /* 00F516 00f516 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f3c) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xF3CU, t1);
        }
    }
L_00F51A: ;
    ITR(0xF51AU);
    { /* 00F51A 00f51a move.w src=EA(imm r=0 d=0 v=3) dst=EA(absl r=0 d=0 v=19bf0) */
        { uint32_t t1 = 0x3U;
        wr16(0x19BF0U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00F522: ;
    ITR(0xF522U);
    { /* 00F522 00f522 rts src=None dst=None */
        RTS();
    }
L_00F524: ;
    ITR(0xF524U);
    { /* 00F524 00f524 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_00F526: ;
    ITR(0xF526U);
    { /* 00F526 00f526 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_00F528: ;
    ITR(0xF528U);
    { /* 00F528 00f528 clr.w src=None dst=EA(absl r=0 d=0 v=f74c) */
        wr16(0xF74CU, 0);
    }
L_00F52E: ;
    ITR(0xF52EU);
    { /* 00F52E 00f52e clr.w src=None dst=EA(absl r=0 d=0 v=f74e) */
        wr16(0xF74EU, 0);
    }
L_00F534: ;
    ITR(0xF534U);
    { /* 00F534 00f534 move.b src=EA(absl r=0 d=0 v=19bf8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BF8U);
        SETB(d0, t1);
        }
    }
L_00F53A: ;
    ITR(0xF53AU);
    { /* 00F53A 00f53a ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00F53C: ;
    ITR(0xF53CU);
    { /* 00F53C 00f53c move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=833c) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x833CU, t1);
        }
    }
L_00F542: ;
    ITR(0xF542U);
    { /* 00F542 00f542 move.b src=EA(absl r=0 d=0 v=19bf7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BF7U);
        SETB(d0, t1);
        }
    }
L_00F548: ;
    ITR(0xF548U);
    { /* 00F548 00f548 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00F54A: ;
    ITR(0xF54AU);
    { /* 00F54A 00f54a move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=833e) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x833EU, t1);
        }
    }
L_00F550: ;
    ITR(0xF550U);
    { /* 00F550 00f550 movea.l src=EA(absw r=0 d=0 v=fb0) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xFB0U);
    }
L_00F554: ;
    ITR(0xF554U);
    { /* 00F554 00f554 tst.w src=None dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t = rd16((a5 + 0xCU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F558: ;
    ITR(0xF558U);
    { /* 00F558 00f558 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00F6B4;
    }
L_00F55C: ;
    ITR(0xF55CU);
    { /* 00F55C 00f55c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00F6E6;
    }
L_00F560: ;
    ITR(0xF560U);
    { /* 00F560 00f560 tst.w src=None dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t = rd16((a5 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F564: ;
    ITR(0xF564U);
    { /* 00F564 00f564 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00F56E;
    }
L_00F566: ;
    ITR(0xF566U);
    { /* 00F566 00f566 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00F56A: ;
    ITR(0xF56AU);
    { /* 00F56A 00f56a bra src=None dst=None cc=0 */
        goto L_00F648;
    }
L_00F56E: ;
    ITR(0xF56EU);
    { /* 00F56E 00f56e move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00F570: ;
    ITR(0xF570U);
    { /* 00F570 00f570 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00F574: ;
    ITR(0xF574U);
    { /* 00F574 00f574 tst.w src=None dst=EA(absw r=0 d=0 v=484) */
        { uint32_t t = rd16(0x484U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F578: ;
    ITR(0xF578U);
    { /* 00F578 00f578 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F5E0;
    }
L_00F57A: ;
    ITR(0xF57AU);
    { /* 00F57A 00f57a movea.l src=EA(d16 r=5 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a5 + 0x8U));
    }
L_00F57E: ;
    ITR(0xF57EU);
    { /* 00F57E 00f57e move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_00F580: ;
    ITR(0xF580U);
    { /* 00F580 00f580 cmpa.l src=EA(absw r=0 d=0 v=f2a) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xF2AU); uint32_t t2 = a0; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00F584: ;
    ITR(0xF584U);
    { /* 00F584 00f584 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00F5C0;
    }
L_00F586: ;
    ITR(0xF586U);
    { /* 00F586 00f586 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d3, t1);
        }
    }
L_00F588: ;
    ITR(0xF588U);
    { /* 00F588 00f588 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00F58C: ;
    ITR(0xF58CU);
    { /* 00F58C 00f58c cmpi.w src=EA(imm r=0 d=0 v=ffdc) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFDCU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F590: ;
    ITR(0xF590U);
    { /* 00F590 00f590 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00F5B0;
    }
L_00F592: ;
    ITR(0xF592U);
    { /* 00F592 00f592 cmpi.w src=EA(imm r=0 d=0 v=144) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x144U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F596: ;
    ITR(0xF596U);
    { /* 00F596 00f596 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00F5B0;
    }
L_00F598: ;
    ITR(0xF598U);
    { /* 00F598 00f598 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d3, t1);
        }
    }
L_00F59C: ;
    ITR(0xF59CU);
    { /* 00F59C 00f59c sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00F5A0: ;
    ITR(0xF5A0U);
    { /* 00F5A0 00f5a0 cmpi.w src=EA(imm r=0 d=0 v=ffd8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFD8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F5A4: ;
    ITR(0xF5A4U);
    { /* 00F5A4 00f5a4 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00F5B0;
    }
L_00F5A6: ;
    ITR(0xF5A6U);
    { /* 00F5A6 00f5a6 cmpi.w src=EA(imm r=0 d=0 v=c4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xC4U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F5AA: ;
    ITR(0xF5AAU);
    { /* 00F5AA 00f5aa bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00F5B0;
    }
L_00F5AC: ;
    ITR(0xF5ACU);
    { /* 00F5AC 00f5ac subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x1U;
    }
L_00F5AE: ;
    ITR(0xF5AEU);
    { /* 00F5AE 00f5ae bra src=None dst=None cc=0 */
        goto L_00F5C0;
    }
L_00F5B0: ;
    ITR(0xF5B0U);
    { /* 00F5B0 00f5b0 clr.w src=None dst=EA(d16 r=5 d=12 v=0) */
        wr16((a5 + 0xCU), 0);
    }
L_00F5B4: ;
    ITR(0xF5B4U);
    { /* 00F5B4 00f5b4 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(absl r=0 d=0 v=19c06) */
        { uint32_t t1 = 0xFFU;
        wr8(0x19C06U, t1);
        }
    }
L_00F5BC: ;
    ITR(0xF5BCU);
    { /* 00F5BC 00f5bc bra src=None dst=None cc=0 */
        goto L_00F6B4;
    }
L_00F5C0: ;
    ITR(0xF5C0U);
    { /* 00F5C0 00f5c0 move.w src=EA(ind r=5 d=0 v=0) dst=EA(absw r=0 d=0 v=358) */
        { uint32_t t1 = rd16(a5);
        wr16(0x358U, t1);
        }
    }
L_00F5C4: ;
    ITR(0xF5C4U);
    { /* 00F5C4 00f5c4 move.l src=EA(an r=0 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = a0;
        wr32((a5 + 0x8U), t1);
        }
    }
L_00F5C8: ;
    ITR(0xF5C8U);
    { /* 00F5C8 00f5c8 move.b src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        SETB(d3, t1);
        }
    }
L_00F5CA: ;
    ITR(0xF5CAU);
    { /* 00F5CA 00f5ca andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00F5CE: ;
    ITR(0xF5CEU);
    { /* 00F5CE 00f5ce lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00F5D0: ;
    ITR(0xF5D0U);
    { /* 00F5D0 00f5d0 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_00F5D2: ;
    ITR(0xF5D2U);
    { /* 00F5D2 00f5d2 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00F5D4: ;
    ITR(0xF5D4U);
    { /* 00F5D4 00f5d4 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00F5D6: ;
    ITR(0xF5D6U);
    { /* 00F5D6 00f5d6 andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00F5DA: ;
    ITR(0xF5DAU);
    { /* 00F5DA 00f5da ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00F5DC: ;
    ITR(0xF5DCU);
    { /* 00F5DC 00f5dc asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00F5DE: ;
    ITR(0xF5DEU);
    { /* 00F5DE 00f5de add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F5E0: ;
    ITR(0xF5E0U);
    { /* 00F5E0 00f5e0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_00F5E2: ;
    ITR(0xF5E2U);
    { /* 00F5E2 00f5e2 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00F5E6: ;
    ITR(0xF5E6U);
    { /* 00F5E6 00f5e6 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F5EA: ;
    ITR(0xF5EAU);
    { /* 00F5EA 00f5ea sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F5EE: ;
    ITR(0xF5EEU);
    { /* 00F5EE 00f5ee tst.w src=None dst=EA(absw r=0 d=0 v=392) */
        { uint32_t t = rd16(0x392U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F5F2: ;
    ITR(0xF5F2U);
    { /* 00F5F2 00f5f2 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00F608;
    }
L_00F5F4: ;
    ITR(0xF5F4U);
    { /* 00F5F4 00f5f4 movea.l src=EA(absw r=0 d=0 v=f16) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0xF16U);
    }
L_00F5F8: ;
    ITR(0xF5F8U);
    { /* 00F5F8 00f5f8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00F5FA: ;
    ITR(0xF5FAU);
    { /* 00F5FA 00f5fa move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00F5FC: ;
    ITR(0xF5FCU);
    { /* 00F5FC 00f5fc move.w src=EA(d16 r=5 d=12 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xCU));
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00F600: ;
    ITR(0xF600U);
    { /* 00F600 00f600 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=38c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x38CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00F604: ;
    ITR(0xF604U);
    { /* 00F604 00f604 addq.l src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=f16) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0xF16U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00F608: ;
    ITR(0xF608U);
    { /* 00F608 00f608 movea.l src=EA(absl r=0 d=0 v=19bfa) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x19BFAU);
    }
L_00F60E: ;
    ITR(0xF60EU);
    { /* 00F60E 00f60e jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0xF610U);
    }
L_00F610: ;
    ITR(0xF610U);
    { /* 00F610 00f610 movea.l src=EA(absl r=0 d=0 v=19c02) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x19C02U);
    }
L_00F616: ;
    ITR(0xF616U);
    { /* 00F616 00f616 jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0xF618U);
    }
L_00F618: ;
    ITR(0xF618U);
    { /* 00F618 00f618 move.l src=EA(absl r=0 d=0 v=19bfe) dst=EA(absw r=0 d=0 v=51a) */
        { uint32_t t1 = rd32(0x19BFEU);
        wr32(0x51AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00F620: ;
    ITR(0xF620U);
    { /* 00F620 00f620 bsr src=None dst=None cc=1 */
        CALL(g_008522, 0xF624U);
    }
L_00F624: ;
    ITR(0xF624U);
    { /* 00F624 00f624 tst.w src=None dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t = rd16((a5 + 0xCU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F628: ;
    ITR(0xF628U);
    { /* 00F628 00f628 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00F6B8;
    }
L_00F62C: ;
    ITR(0xF62CU);
    { /* 00F62C 00f62c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_00F630: ;
    ITR(0xF630U);
    { /* 00F630 00f630 move.b src=EA(absl r=0 d=0 v=19bf9) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BF9U);
        SETB(d3, t1);
        }
    }
L_00F636: ;
    ITR(0xF636U);
    { /* 00F636 00f636 ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00F638: ;
    ITR(0xF638U);
    { /* 00F638 00f638 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_00F63A: ;
    ITR(0xF63AU);
    { /* 00F63A 00f63a lea.l src=EA(absw r=0 d=0 v=7310) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x7310U;
    }
L_00F63E: ;
    ITR(0xF63EU);
    { /* 00F63E 00f63e movea.l src=EA(idx r=4 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_00F642: ;
    ITR(0xF642U);
    { /* 00F642 00f642 jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0xF644U);
    }
L_00F644: ;
    ITR(0xF644U);
    { /* 00F644 00f644 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00F648: ;
    ITR(0xF648U);
    { /* 00F648 00f648 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00F64A: ;
    ITR(0xF64AU);
    { /* 00F64A 00f64a lea.l src=EA(d16 r=5 d=20 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x14U);
    }
L_00F64E: ;
    ITR(0xF64EU);
    { /* 00F64E 00f64e cmp.w src=EA(absw r=0 d=0 v=f3c) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF3CU);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F652: ;
    ITR(0xF652U);
    { /* 00F652 00f652 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xF554U); goto L_00F554; }
    }
L_00F656: ;
    ITR(0xF656U);
    { /* 00F656 00f656 move.w src=EA(absw r=0 d=0 v=f3c) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF3CU);
        SETW(d7, t1);
        }
    }
L_00F65A: ;
    ITR(0xF65AU);
    { /* 00F65A 00f65a sub.w src=EA(absl r=0 d=0 v=f74c) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF74CU);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00F660: ;
    ITR(0xF660U);
    { /* 00F660 00f660 sub.w src=EA(absl r=0 d=0 v=f74e) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF74EU);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F666: ;
    ITR(0xF666U);
    { /* 00F666 00f666 cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F668: ;
    ITR(0xF668U);
    { /* 00F668 00f668 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F6A6;
    }
L_00F66A: ;
    ITR(0xF66AU);
    { /* 00F66A 00f66a tst.w src=None dst=EA(absl r=0 d=0 v=f74a) */
        { uint32_t t = rd16(0xF74AU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F670: ;
    ITR(0xF670U);
    { /* 00F670 00f670 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F6A6;
    }
L_00F672: ;
    ITR(0xF672U);
    { /* 00F672 00f672 move.w src=EA(pcd r=0 d=0 v=83d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x83D8U);
        SETW(d0, t1);
        }
    }
L_00F676: ;
    ITR(0xF676U);
    { /* 00F676 00f676 move.w src=EA(pcd r=0 d=0 v=83da) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x83DAU);
        SETW(d1, t1);
        }
    }
L_00F67A: ;
    ITR(0xF67AU);
    { /* 00F67A 00f67a add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F67E: ;
    ITR(0xF67EU);
    { /* 00F67E 00f67e add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00F682: ;
    ITR(0xF682U);
    { /* 00F682 00f682 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F684: ;
    ITR(0xF684U);
    { /* 00F684 00f684 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F686: ;
    ITR(0xF686U);
    { /* 00F686 00f686 move.b src=EA(absl r=0 d=0 v=19c06) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0x19C06U);
        SETB(d2, t1);
        }
    }
L_00F68C: ;
    ITR(0xF68CU);
    { /* 00F68C 00f68c andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00F690: ;
    ITR(0xF690U);
    { /* 00F690 00f690 cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00F694: ;
    ITR(0xF694U);
    { /* 00F694 00f694 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00F69E;
    }
L_00F696: ;
    ITR(0xF696U);
    { /* 00F696 00f696 move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00F698: ;
    ITR(0xF698U);
    { /* 00F698 00f698 bsr src=None dst=None cc=1 */
        CALL(g_0083EC, 0xF69CU);
    }
L_00F69C: ;
    ITR(0xF69CU);
    { /* 00F69C 00f69c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        }
    }
L_00F69E: ;
    ITR(0xF69EU);
    { /* 00F69E 00f69e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=f74a) */
        { uint32_t t1 = 0x1U;
        wr16(0xF74AU, t1);
        }
    }
L_00F6A6: ;
    ITR(0xF6A6U);
    { /* 00F6A6 00f6a6 cmp.w src=EA(absw r=0 d=0 v=f3c) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0xF3CU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F6AA: ;
    ITR(0xF6AAU);
    { /* 00F6AA 00f6aa bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00F6B2;
    }
L_00F6AC: ;
    ITR(0xF6ACU);
    { /* 00F6AC 00f6ac clr.w src=None dst=EA(absl r=0 d=0 v=19bf0) */
        wr16(0x19BF0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00F6B2: ;
    ITR(0xF6B2U);
    { /* 00F6B2 00f6b2 rts src=None dst=None */
        RTS();
    }
L_00F6B4: ;
    ITR(0xF6B4U);
    { /* 00F6B4 00f6b4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_00F6B6: ;
    ITR(0xF6B6U);
    { /* 00F6B6 00f6b6 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xF648U); goto L_00F648; }
    }
L_00F6B8: ;
    ITR(0xF6B8U);
    { /* 00F6B8 00f6b8 move.l src=EA(imm r=0 d=0 v=f62c) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0xF62CU;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00F6BE: ;
    ITR(0xF6BEU);
    { /* 00F6BE 00f6be movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d6 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00F6C2: ;
    ITR(0xF6C2U);
    { /* 00F6C2 00f6c2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=f74c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xF74CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F6C8: ;
    ITR(0xF6C8U);
    { /* 00F6C8 00f6c8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=83d8) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x83D8U, t1);
        }
    }
L_00F6CE: ;
    ITR(0xF6CEU);
    { /* 00F6CE 00f6ce move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=83da) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x83DAU, t1);
        }
    }
L_00F6D4: ;
    ITR(0xF6D4U);
    { /* 00F6D4 00f6d4 lea.l src=EA(absw r=0 d=0 v=450) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x450U;
    }
L_00F6D8: ;
    ITR(0xF6D8U);
    { /* 00F6D8 00f6d8 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_00F6DC: ;
    ITR(0xF6DCU);
    { /* 00F6DC 00f6dc move.b src=EA(absl r=0 d=0 v=19bf6) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BF6U);
        SETB(d5, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00F6E2: ;
    ITR(0xF6E2U);
    { /* 00F6E2 00f6e2 jmp src=EA(pcd r=0 d=0 v=a272) dst=None */
        { g_00A272(); if (ret_addr == 0xF62CU) goto L_00F62C; return; }
    }
L_00F6E6: ;
    ITR(0xF6E6U);
    { /* 00F6E6 00f6e6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=f74e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xF74EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00F6EC: ;
    ITR(0xF6ECU);
    { /* 00F6EC 00f6ec addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0xEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00F6F0: ;
    ITR(0xF6F0U);
    { /* 00F6F0 00f6f0 cmpi.w src=EA(imm r=0 d=0 v=11) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t4 = (a5 + 0xEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F6F6: ;
    ITR(0xF6F6U);
    { /* 00F6F6 00f6f6 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00F700;
    }
L_00F6F8: ;
    ITR(0xF6F8U);
    { /* 00F6F8 00f6f8 clr.w src=None dst=EA(d16 r=5 d=12 v=0) */
        wr16((a5 + 0xCU), 0);
    }
L_00F6FC: ;
    ITR(0xF6FCU);
    { /* 00F6FC 00f6fc bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xF648U); goto L_00F648; }
    }
L_00F700: ;
    ITR(0xF700U);
    { /* 00F700 00f700 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00F702: ;
    ITR(0xF702U);
    { /* 00F702 00f702 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00F706: ;
    ITR(0xF706U);
    { /* 00F706 00f706 move.w src=EA(d16 r=5 d=16 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x10U));
        SETW(d2, t1);
        }
    }
L_00F70A: ;
    ITR(0xF70AU);
    { /* 00F70A 00f70a move.b src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        SETB(d3, t1);
        }
    }
L_00F70C: ;
    ITR(0xF70CU);
    { /* 00F70C 00f70c andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00F710: ;
    ITR(0xF710U);
    { /* 00F710 00f710 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00F712: ;
    ITR(0xF712U);
    { /* 00F712 00f712 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_00F714: ;
    ITR(0xF714U);
    { /* 00F714 00f714 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00F716: ;
    ITR(0xF716U);
    { /* 00F716 00f716 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00F718: ;
    ITR(0xF718U);
    { /* 00F718 00f718 andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00F71C: ;
    ITR(0xF71CU);
    { /* 00F71C 00f71c ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00F71E: ;
    ITR(0xF71EU);
    { /* 00F71E 00f71e asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00F720: ;
    ITR(0xF720U);
    { /* 00F720 00f720 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F722: ;
    ITR(0xF722U);
    { /* 00F722 00f722 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_00F724: ;
    ITR(0xF724U);
    { /* 00F724 00f724 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00F728: ;
    ITR(0xF728U);
    { /* 00F728 00f728 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F72C: ;
    ITR(0xF72CU);
    { /* 00F72C 00f72c sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00F730: ;
    ITR(0xF730U);
    { /* 00F730 00f730 move.w src=EA(d16 r=5 d=14 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xEU));
        SETW(d2, t1);
        }
    }
L_00F734: ;
    ITR(0xF734U);
    { /* 00F734 00f734 addi.w src=EA(imm r=0 d=0 v=5b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x5BU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F738: ;
    ITR(0xF738U);
    { /* 00F738 00f738 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_00F73C: ;
    ITR(0xF73CU);
    { /* 00F73C 00f73c jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xF742U);
    }
L_00F742: ;
    ITR(0xF742U);
    { /* 00F742 00f742 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00F746: ;
    ITR(0xF746U);
    { /* 00F746 00f746 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xF648U); goto L_00F648; }
    }
}

void g_00FC76(void)
{
    FN_ENTER(0xFC76U);
L_00FC76: ;
    ITR(0xFC76U);
    { /* 00FC76 00fc76 move.w src=EA(imm r=0 d=0 v=2000) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2000U;
        SETW(d1, t1);
        }
    }
L_00FC7A: ;
    ITR(0xFC7AU);
    { /* 00FC7A 00fc7a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00FC7C: ;
    ITR(0xFC7CU);
    { /* 00FC7C 00fc7c movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE30U);
    }
L_00FC80: ;
    ITR(0xFC80U);
    { /* 00FC80 00fc80 lea.l src=EA(d16 r=1 d=8192 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x2000U);
    }
L_00FC84: ;
    ITR(0xFC84U);
    { /* 00FC84 00fc84 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00FC86: ;
    ITR(0xFC86U);
    { /* 00FC86 00fc86 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00FC88: ;
    ITR(0xFC88U);
    { /* 00FC88 00fc88 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xFC84U); goto L_00FC84; }
        }
    }
L_00FC8C: ;
    ITR(0xFC8CU);
    { /* 00FC8C 00fc8c rts src=None dst=None */
        RTS();
    }
}

void g_00FCF8(void)
{
    FN_ENTER(0xFCF8U);
L_00FCF8: ;
    ITR(0xFCF8U);
    { /* 00FCF8 00fcf8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00FD0C;
    }
L_00FCFA: ;
    ITR(0xFCFAU);
    { /* 00FCFA 00fcfa move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
    { g_00FCFC(); return; }
L_00FD0C: ;
    ITR(0xFD0CU);
    { /* 00FD0C 00fd0c rts src=None dst=None */
        RTS();
    }
}

void g_00FD32(void)
{
    FN_ENTER(0xFD32U);
L_00FD32: ;
    ITR(0xFD32U);
    { /* 00FD32 00fd32 bclr.b src=EA(imm r=0 d=0 v=a) dst=EA(absw r=0 d=0 v=52f) */
        { uint32_t t1 = (0xAU) & 7;
        uint32_t t3 = 0x52FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00FD38: ;
    ITR(0xFD38U);
    { /* 00FD38 00fd38 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00FD3A: ;
    ITR(0xFD3AU);
    { /* 00FD3A 00fd3a move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00FD3C: ;
    ITR(0xFD3CU);
    { /* 00FD3C 00fd3c move.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        SETW(d1, t1);
        }
    }
L_00FD40: ;
    ITR(0xFD40U);
    { /* 00FD40 00fd40 move.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00FD44: ;
    ITR(0xFD44U);
    { /* 00FD44 00fd44 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0xFD4AU);
    }
L_00FD4A: ;
    ITR(0xFD4AU);
    { /* 00FD4A 00fd4a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00FD4C: ;
    ITR(0xFD4CU);
    { /* 00FD4C 00fd4c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00FD4E: ;
    ITR(0xFD4EU);
    { /* 00FD4E 00fd4e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=474) */
        { uint32_t t1 = 0x1U;
        wr16(0x474U, t1);
        }
    }
L_00FD54: ;
    ITR(0xFD54U);
    { /* 00FD54 00fd54 clr.w src=None dst=EA(absw r=0 d=0 v=42e) */
        wr16(0x42EU, 0);
    }
L_00FD58: ;
    ITR(0xFD58U);
    { /* 00FD58 00fd58 clr.w src=None dst=EA(absw r=0 d=0 v=d10) */
        wr16(0xD10U, 0);
    }
L_00FD5C: ;
    ITR(0xFD5CU);
    { /* 00FD5C 00fd5c move.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x4U;
        wr16(0x31AU, t1);
        }
    }
L_00FD62: ;
    ITR(0xFD62U);
    { /* 00FD62 00fd62 clr.w src=None dst=EA(absw r=0 d=0 v=4ee) */
        wr16(0x4EEU, 0);
    }
L_00FD66: ;
    ITR(0xFD66U);
    { /* 00FD66 00fd66 move.w src=EA(absw r=0 d=0 v=398) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = rd16(0x398U);
        wr16(0x35EU, t1);
        }
    }
L_00FD6C: ;
    ITR(0xFD6CU);
    { /* 00FD6C 00fd6c move.w src=EA(absw r=0 d=0 v=39a) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = rd16(0x39AU);
        wr16(0x360U, t1);
        }
    }
L_00FD72: ;
    ITR(0xFD72U);
    { /* 00FD72 00fd72 tst.w src=None dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t = rd16(0x8D14U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00FD78: ;
    ITR(0xFD78U);
    { /* 00FD78 00fd78 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00FD92;
    }
L_00FD7A: ;
    ITR(0xFD7AU);
    { /* 00FD7A 00fd7a move.w src=EA(absw r=0 d=0 v=35e) dst=EA(absl r=0 d=0 v=8d06) */
        { uint32_t t1 = rd16(0x35EU);
        wr16(0x8D06U, t1);
        }
    }
L_00FD82: ;
    ITR(0xFD82U);
    { /* 00FD82 00fd82 move.w src=EA(absw r=0 d=0 v=360) dst=EA(absl r=0 d=0 v=8d08) */
        { uint32_t t1 = rd16(0x360U);
        wr16(0x8D08U, t1);
        }
    }
L_00FD8A: ;
    ITR(0xFD8AU);
    { /* 00FD8A 00fd8a subi.w src=EA(imm r=0 d=0 v=28) dst=EA(absl r=0 d=0 v=8d08) */
        { uint32_t t1 = 0x28U;
        uint32_t t4 = 0x8D08U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00FD92: ;
    ITR(0xFD92U);
    { /* 00FD92 00fd92 move.l src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x35EU);
        d0 = t1;
        }
    }
L_00FD96: ;
    ITR(0xFD96U);
    { /* 00FD96 00fd96 andi.l src=EA(imm r=0 d=0 v=ff80ff80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFF80FF80U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_00FD9C: ;
    ITR(0xFD9CU);
    { /* 00FD9C 00fd9c move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=de4) */
        { uint32_t t1 = d0;
        wr32(0xDE4U, t1);
        }
    }
L_00FDA0: ;
    ITR(0xFDA0U);
    { /* 00FDA0 00fda0 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=df8) */
        { uint32_t t1 = d0;
        wr32(0xDF8U, t1);
        }
    }
L_00FDA4: ;
    ITR(0xFDA4U);
    { /* 00FDA4 00fda4 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=df4) */
        { uint32_t t1 = d0;
        wr32(0xDF4U, t1);
        }
    }
L_00FDA8: ;
    ITR(0xFDA8U);
    { /* 00FDA8 00fda8 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=df0) */
        { uint32_t t1 = d0;
        wr32(0xDF0U, t1);
        }
    }
L_00FDAC: ;
    ITR(0xFDACU);
    { /* 00FDAC 00fdac move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=dec) */
        { uint32_t t1 = d0;
        wr32(0xDECU, t1);
        }
    }
L_00FDB0: ;
    ITR(0xFDB0U);
    { /* 00FDB0 00fdb0 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=de8) */
        { uint32_t t1 = d0;
        wr32(0xDE8U, t1);
        }
    }
L_00FDB4: ;
    ITR(0xFDB4U);
    { /* 00FDB4 00fdb4 move.w src=EA(absw r=0 d=0 v=398) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x398U);
        SETW(d0, t1);
        }
    }
L_00FDB8: ;
    ITR(0xFDB8U);
    { /* 00FDB8 00fdb8 move.w src=EA(absw r=0 d=0 v=39a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x39AU);
        SETW(d1, t1);
        }
    }
L_00FDBC: ;
    ITR(0xFDBCU);
    { /* 00FDBC 00fdbc move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=420) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x420U, t1);
        }
    }
L_00FDC0: ;
    ITR(0xFDC0U);
    { /* 00FDC0 00fdc0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=422) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x422U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00FDC4: ;
    ITR(0xFDC4U);
    { /* 00FDC4 00fdc4 jsr src=EA(absw r=0 d=0 v=3c92) dst=None */
        CALL(g_003C92, 0xFDC8U);
    }
L_00FDC8: ;
    ITR(0xFDC8U);
    { /* 00FDC8 00fdc8 clr.w src=None dst=EA(absw r=0 d=0 v=318) */
        wr16(0x318U, 0);
    }
L_00FDCC: ;
    ITR(0xFDCCU);
    { /* 00FDCC 00fdcc clr.w src=None dst=EA(absw r=0 d=0 v=314) */
        wr16(0x314U, 0);
    }
L_00FDD0: ;
    ITR(0xFDD0U);
    { /* 00FDD0 00fdd0 clr.w src=None dst=EA(absw r=0 d=0 v=362) */
        wr16(0x362U, 0);
    }
L_00FDD4: ;
    ITR(0xFDD4U);
    { /* 00FDD4 00fdd4 clr.w src=None dst=EA(absw r=0 d=0 v=376) */
        wr16(0x376U, 0);
    }
L_00FDD8: ;
    ITR(0xFDD8U);
    { /* 00FDD8 00fdd8 clr.w src=None dst=EA(absw r=0 d=0 v=338) */
        wr16(0x338U, 0);
    }
L_00FDDC: ;
    ITR(0xFDDCU);
    { /* 00FDDC 00fddc clr.w src=None dst=EA(absw r=0 d=0 v=36e) */
        wr16(0x36EU, 0);
    }
L_00FDE0: ;
    ITR(0xFDE0U);
    { /* 00FDE0 00fde0 clr.w src=None dst=EA(absw r=0 d=0 v=dce) */
        wr16(0xDCEU, 0);
    }
L_00FDE4: ;
    ITR(0xFDE4U);
    { /* 00FDE4 00fde4 clr.w src=None dst=EA(absw r=0 d=0 v=dd4) */
        wr16(0xDD4U, 0);
    }
L_00FDE8: ;
    ITR(0xFDE8U);
    { /* 00FDE8 00fde8 clr.w src=None dst=EA(absw r=0 d=0 v=414) */
        wr16(0x414U, 0);
    }
L_00FDEC: ;
    ITR(0xFDECU);
    { /* 00FDEC 00fdec clr.w src=None dst=EA(absw r=0 d=0 v=d50) */
        wr16(0xD50U, 0);
    }
L_00FDF0: ;
    ITR(0xFDF0U);
    { /* 00FDF0 00fdf0 clr.w src=None dst=EA(absw r=0 d=0 v=38e) */
        wr16(0x38EU, 0);
    }
L_00FDF4: ;
    ITR(0xFDF4U);
    { /* 00FDF4 00fdf4 clr.w src=None dst=EA(absw r=0 d=0 v=cfc) */
        wr16(0xCFCU, 0);
    }
L_00FDF8: ;
    ITR(0xFDF8U);
    { /* 00FDF8 00fdf8 clr.w src=None dst=EA(absw r=0 d=0 v=39e) */
        wr16(0x39EU, 0);
    }
L_00FDFC: ;
    ITR(0xFDFCU);
    { /* 00FDFC 00fdfc clr.w src=None dst=EA(absw r=0 d=0 v=3aa) */
        wr16(0x3AAU, 0);
    }
L_00FE00: ;
    ITR(0xFE00U);
    { /* 00FE00 00fe00 clr.w src=None dst=EA(absw r=0 d=0 v=3ac) */
        wr16(0x3ACU, 0);
    }
L_00FE04: ;
    ITR(0xFE04U);
    { /* 00FE04 00fe04 clr.w src=None dst=EA(absw r=0 d=0 v=3ae) */
        wr16(0x3AEU, 0);
    }
L_00FE08: ;
    ITR(0xFE08U);
    { /* 00FE08 00fe08 clr.w src=None dst=EA(absw r=0 d=0 v=366) */
        wr16(0x366U, 0);
    }
L_00FE0C: ;
    ITR(0xFE0CU);
    { /* 00FE0C 00fe0c clr.w src=None dst=EA(absw r=0 d=0 v=236) */
        wr16(0x236U, 0);
    }
L_00FE10: ;
    ITR(0xFE10U);
    { /* 00FE10 00fe10 clr.w src=None dst=EA(absw r=0 d=0 v=3b4) */
        wr16(0x3B4U, 0);
    }
L_00FE14: ;
    ITR(0xFE14U);
    { /* 00FE14 00fe14 clr.w src=None dst=EA(absw r=0 d=0 v=3b6) */
        wr16(0x3B6U, 0);
    }
L_00FE18: ;
    ITR(0xFE18U);
    { /* 00FE18 00fe18 clr.w src=None dst=EA(absw r=0 d=0 v=3d6) */
        wr16(0x3D6U, 0);
    }
L_00FE1C: ;
    ITR(0xFE1CU);
    { /* 00FE1C 00fe1c clr.w src=None dst=EA(absw r=0 d=0 v=412) */
        wr16(0x412U, 0);
    }
L_00FE20: ;
    ITR(0xFE20U);
    { /* 00FE20 00fe20 clr.w src=None dst=EA(absw r=0 d=0 v=3fe) */
        wr16(0x3FEU, 0);
    }
L_00FE24: ;
    ITR(0xFE24U);
    { /* 00FE24 00fe24 clr.w src=None dst=EA(absw r=0 d=0 v=524) */
        wr16(0x524U, 0);
    }
L_00FE28: ;
    ITR(0xFE28U);
    { /* 00FE28 00fe28 clr.w src=None dst=EA(absw r=0 d=0 v=484) */
        wr16(0x484U, 0);
    }
L_00FE2C: ;
    ITR(0xFE2CU);
    { /* 00FE2C 00fe2c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3da) */
        { uint32_t t1 = 0x1U;
        wr16(0x3DAU, t1);
        }
    }
L_00FE32: ;
    ITR(0xFE32U);
    { /* 00FE32 00fe32 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00FE38: ;
    ITR(0xFE38U);
    { /* 00FE38 00fe38 bclr.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00FE3E: ;
    ITR(0xFE3EU);
    { /* 00FE3E 00fe3e bclr.b src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=52f) */
        { uint32_t t1 = (0x8U) & 7;
        uint32_t t3 = 0x52FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00FE44: ;
    ITR(0xFE44U);
    { /* 00FE44 00fe44 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absw r=0 d=0 v=3926) */
        { uint32_t t1 = 0x4E75U;
        wr16(0x3926U, t1);
        }
    }
L_00FE4A: ;
    ITR(0xFE4AU);
    { /* 00FE4A 00fe4a move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=40e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x40EU, t1);
        }
    }
L_00FE50: ;
    ITR(0xFE50U);
    { /* 00FE50 00fe50 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=1922e) */
        { uint32_t t1 = 0x4E75U;
        wr16(0x1922EU, t1);
        }
    }
L_00FE58: ;
    ITR(0xFE58U);
    { /* 00FE58 00fe58 clr.w src=None dst=EA(absw r=0 d=0 v=74a) */
        wr16(0x74AU, 0);
    }
L_00FE5C: ;
    ITR(0xFE5CU);
    { /* 00FE5C 00fe5c move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=c786) */
        { uint32_t t1 = 0x4E75U;
        wr16(0xC786U, t1);
        }
    }
L_00FE64: ;
    ITR(0xFE64U);
    { /* 00FE64 00fe64 lea.l src=EA(absl r=0 d=0 v=14944) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14944U;
    }
L_00FE6A: ;
    ITR(0xFE6AU);
    { /* 00FE6A 00fe6a move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_00FE6E: ;
    ITR(0xFE6EU);
    { /* 00FE6E 00fe6e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00FE70: ;
    ITR(0xFE70U);
    { /* 00FE70 00fe70 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_00FE72: ;
    ITR(0xFE72U);
    { /* 00FE72 00fe72 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_00FE74: ;
    ITR(0xFE74U);
    { /* 00FE74 00fe74 move.l src=EA(ind r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e70) */
        { uint32_t t1 = rd32(a0);
        wr32(0xE70U, t1);
        }
    }
L_00FE78: ;
    ITR(0xFE78U);
    { /* 00FE78 00fe78 move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(absw r=0 d=0 v=428) */
        { uint32_t t1 = rd16(0x4D8U);
        wr16(0x428U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00FE7E: ;
    ITR(0xFE7EU);
    { /* 00FE7E 00fe7e jsr src=EA(absl r=0 d=0 v=1a5ea) dst=None */
        CALL(g_01A5EA, 0xFE84U);
    }
L_00FE84: ;
    ITR(0xFE84U);
    { /* 00FE84 00fe84 jsr src=EA(absl r=0 d=0 v=1a9c2) dst=None */
        CALL(g_01A9C2, 0xFE8AU);
    }
L_00FE8A: ;
    ITR(0xFE8AU);
    { /* 00FE8A 00fe8a jsr src=EA(absl r=0 d=0 v=103a2) dst=None */
        CALL(g_0103A2, 0xFE90U);
    }
L_00FE90: ;
    ITR(0xFE90U);
    { /* 00FE90 00fe90 move.l src=EA(absw r=0 d=0 v=300) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x300U);
        d0 = t1;
        }
    }
L_00FE94: ;
    ITR(0xFE94U);
    { /* 00FE94 00fe94 subi.l src=EA(imm r=0 d=0 v=580) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x580U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00FE9A: ;
    ITR(0xFE9AU);
    { /* 00FE9A 00fe9a move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f1a) */
        { uint32_t t1 = d0;
        wr32(0xF1AU, t1);
        }
    }
L_00FE9E: ;
    ITR(0xFE9EU);
    { /* 00FE9E 00fe9e tst.w src=None dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t = rd16(0x4FAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00FEA2: ;
    ITR(0xFEA2U);
    { /* 00FEA2 00fea2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00FEBE;
    }
L_00FEA4: ;
    ITR(0xFEA4U);
    { /* 00FEA4 00fea4 jsr src=EA(absw r=0 d=0 v=5256) dst=None */
        CALL(g_005256, 0xFEA8U);
    }
L_00FEA8: ;
    ITR(0xFEA8U);
    { /* 00FEA8 00fea8 lea.l src=EA(absw r=0 d=0 v=2d46) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x2D46U;
    }
L_00FEAC: ;
    ITR(0xFEACU);
    { /* 00FEAC 00feac lea.l src=EA(d16 r=6 d=74 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x4AU);
    }
L_00FEB0: ;
    ITR(0xFEB0U);
    { /* 00FEB0 00feb0 jsr src=EA(absl r=0 d=0 v=18cf6) dst=None */
        CALL(g_018CF6, 0xFEB6U);
    }
L_00FEB6: ;
    ITR(0xFEB6U);
    { /* 00FEB6 00feb6 clr.w src=None dst=EA(absw r=0 d=0 v=4fa) */
        wr16(0x4FAU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00FEBA: ;
    ITR(0xFEBAU);
    { /* 00FEBA 00feba jsr src=EA(absw r=0 d=0 v=51fc) dst=None */
        CALL(g_0051FC, 0xFEBEU);
    }
L_00FEBE: ;
    ITR(0xFEBEU);
    { /* 00FEBE 00febe tst.w src=None dst=EA(absw r=0 d=0 v=3c6) */
        { uint32_t t = rd16(0x3C6U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00FEC2: ;
    ITR(0xFEC2U);
    { /* 00FEC2 00fec2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00FF64;
    }
L_00FEC6: ;
    ITR(0xFEC6U);
    { /* 00FEC6 00fec6 move.l src=EA(imm r=0 d=0 v=873b4953) dst=EA(absw r=0 d=0 v=400) */
        { uint32_t t1 = 0x873B4953U;
        wr32(0x400U, t1);
        }
    }
L_00FECE: ;
    ITR(0xFECEU);
    { /* 00FECE 00fece cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00FED4: ;
    ITR(0xFED4U);
    { /* 00FED4 00fed4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00FEDC;
    }
L_00FED6: ;
    ITR(0xFED6U);
    { /* 00FED6 00fed6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=402) */
        { uint32_t t1 = 0x1U;
        wr16(0x402U, t1);
        }
    }
L_00FEDC: ;
    ITR(0xFEDCU);
    { /* 00FEDC 00fedc move.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=44a) */
        { uint32_t t1 = 0x3U;
        wr16(0x44AU, t1);
        }
    }
L_00FEE2: ;
    ITR(0xFEE2U);
    { /* 00FEE2 00fee2 move.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=44c) */
        { uint32_t t1 = 0x3U;
        wr16(0x44CU, t1);
        }
    }
L_00FEE8: ;
    ITR(0xFEE8U);
    { /* 00FEE8 00fee8 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=48a) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x48AU, t1);
        }
    }
L_00FEEE: ;
    ITR(0xFEEEU);
    { /* 00FEEE 00feee move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=48c) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x48CU, t1);
        }
    }
L_00FEF4: ;
    ITR(0xFEF4U);
    { /* 00FEF4 00fef4 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=48e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x48EU, t1);
        }
    }
L_00FEFA: ;
    ITR(0xFEFAU);
    { /* 00FEFA 00fefa move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=490) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x490U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_00FF00(); return; }
L_00FF64: ;
    ITR(0xFF64U);
    { /* 00FF64 00ff64 lea.l src=EA(absl r=0 d=0 v=1580a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1580AU;
    }
L_00FF6A: ;
    ITR(0xFF6AU);
    { /* 00FF6A 00ff6a move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_00FF6E: ;
    ITR(0xFF6EU);
    { /* 00FF6E 00ff6e asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_00FF70: ;
    ITR(0xFF70U);
    { /* 00FF70 00ff70 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00FF72: ;
    ITR(0xFF72U);
    { /* 00FF72 00ff72 move.w src=EA(idx r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3f0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16(0x3F0U, t1);
        }
    }
L_00FF78: ;
    ITR(0xFF78U);
    { /* 00FF78 00ff78 clr.w src=None dst=EA(absw r=0 d=0 v=3e6) */
        wr16(0x3E6U, 0);
    }
L_00FF7C: ;
    ITR(0xFF7CU);
    { /* 00FF7C 00ff7c clr.w src=None dst=EA(absw r=0 d=0 v=394) */
        wr16(0x394U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { g_00FF80(); return; }
}

void g_010CEA(void)
{
    FN_ENTER(0x10CEAU);
L_010CEA: ;
    ITR(0x10CEAU);
    { /* 010CEA 010cea moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
    }
L_010CEC: ;
    ITR(0x10CECU);
    { /* 010CEC 010cec move.w src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x0U;
        wr16(0x31AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010CF2: ;
    ITR(0x10CF2U);
    { /* 010CF2 010cf2 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_010D74(void)
{
    FN_ENTER(0x10D74U);
L_010D74: ;
    ITR(0x10D74U);
    { /* 010D74 010d74 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_010D7A: ;
    ITR(0x10D7AU);
    { /* 010D7A 010d7a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_010DA6;
    }
L_010D7C: ;
    ITR(0x10D7CU);
    { /* 010D7C 010d7c lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x48AU;
    }
L_010D80: ;
    ITR(0x10D80U);
    { /* 010D80 010d80 move.w src=EA(absw r=0 d=0 v=44a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x44AU);
        SETW(d5, t1);
        }
    }
L_010D84: ;
    ITR(0x10D84U);
    { /* 010D84 010d84 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_010D86: ;
    ITR(0x10D86U);
    { /* 010D86 010d86 tst.w src=None dst=EA(idx r=3 d=0 v=0) */
        { uint32_t t = rd16((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010D8A: ;
    ITR(0x10D8AU);
    { /* 010D8A 010d8a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_010D94;
    }
L_010D8C: ;
    ITR(0x10D8CU);
    { /* 010D8C 010d8c move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010D8E: ;
    ITR(0x10D8EU);
    { /* 010D8E 010d8e bsr src=None dst=None cc=1 */
        CALL(g_01138A, 0x10D92U);
    }
L_010D92: ;
    ITR(0x10D92U);
    { /* 010D92 010d92 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_010D94: ;
    ITR(0x10D94U);
    { /* 010D94 010d94 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_010D96: ;
    ITR(0x10D96U);
    { /* 010D96 010d96 bcc src=None dst=None cc=10 */
        if (COND_10) { g_012D58(); return; }
    }
L_010D9A: ;
    ITR(0x10D9AU);
    { /* 010D9A 010d9a moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
    }
L_010D9C: ;
    ITR(0x10D9CU);
    { /* 010D9C 010d9c move.w src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x0U;
        wr16(0x31AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010DA2: ;
    ITR(0x10DA2U);
    { /* 010DA2 010da2 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_010DA6: ;
    ITR(0x10DA6U);
    { /* 010DA6 010da6 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x1U;
    }
L_010DA8: ;
    ITR(0x10DA8U);
    { /* 010DA8 010da8 tst.w src=None dst=EA(absw r=0 d=0 v=4da) */
        { uint32_t t = rd16(0x4DAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010DAC: ;
    ITR(0x10DACU);
    { /* 010DAC 010dac bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010DE6;
    }
L_010DB0: ;
    ITR(0x10DB0U);
    { /* 010DB0 010db0 tst.w src=None dst=EA(absw r=0 d=0 v=378) */
        { uint32_t t = rd16(0x378U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010DB4: ;
    ITR(0x10DB4U);
    { /* 010DB4 010db4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0112C2;
    }
L_010DB8: ;
    ITR(0x10DB8U);
    { /* 010DB8 010db8 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_010DBE: ;
    ITR(0x10DBEU);
    { /* 010DBE 010dbe bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0112BC;
    }
L_010DC2: ;
    ITR(0x10DC2U);
    { /* 010DC2 010dc2 lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x48AU;
    }
L_010DC6: ;
    ITR(0x10DC6U);
    { /* 010DC6 010dc6 move.w src=EA(absw r=0 d=0 v=44a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x44AU);
        SETW(d5, t1);
        }
    }
L_010DCA: ;
    ITR(0x10DCAU);
    { /* 010DCA 010dca asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_010DCC: ;
    ITR(0x10DCCU);
    { /* 010DCC 010dcc tst.w src=None dst=EA(idx r=3 d=0 v=0) */
        { uint32_t t = rd16((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010DD0: ;
    ITR(0x10DD0U);
    { /* 010DD0 010dd0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_010DDA;
    }
L_010DD2: ;
    ITR(0x10DD2U);
    { /* 010DD2 010dd2 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010DD4: ;
    ITR(0x10DD4U);
    { /* 010DD4 010dd4 bsr src=None dst=None cc=1 */
        CALL(g_01138A, 0x10DD8U);
    }
L_010DD8: ;
    ITR(0x10DD8U);
    { /* 010DD8 010dd8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_010DDA: ;
    ITR(0x10DDAU);
    { /* 010DDA 010dda tst.w src=None dst=EA(absw r=0 d=0 v=4da) */
        { uint32_t t = rd16(0x4DAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010DDE: ;
    ITR(0x10DDEU);
    { /* 010DDE 010dde bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010DE6;
    }
L_010DE2: ;
    ITR(0x10DE2U);
    { /* 010DE2 010de2 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_010DE6: ;
    ITR(0x10DE6U);
    { /* 010DE6 010de6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4da) */
        { uint32_t t1 = 0x1U;
        wr16(0x4DAU, t1);
        }
    }
L_010DEC: ;
    ITR(0x10DECU);
    { /* 010DEC 010dec lea.l src=EA(absl r=0 d=0 v=1af62) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AF62U;
    }
L_010DF2: ;
    ITR(0x10DF2U);
    { /* 010DF2 010df2 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_010DF6: ;
    ITR(0x10DF6U);
    { /* 010DF6 010df6 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_010DFA: ;
    ITR(0x10DFAU);
    { /* 010DFA 010dfa addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_010DFE: ;
    ITR(0x10DFEU);
    { /* 010DFE 010dfe addi.w src=EA(imm r=0 d=0 v=28) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_010E02: ;
    ITR(0x10E02U);
    { /* 010E02 010e02 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d6, t1);
        }
    }
L_010E06: ;
    ITR(0x10E06U);
    { /* 010E06 010e06 tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010E0A: ;
    ITR(0x10E0AU);
    { /* 010E0A 010e0a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_010E38;
    }
L_010E0C: ;
    ITR(0x10E0CU);
    { /* 010E0C 010e0c tst.w src=None dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t = rd16((a0 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010E10: ;
    ITR(0x10E10U);
    { /* 010E10 010e10 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010E38;
    }
L_010E12: ;
    ITR(0x10E12U);
    { /* 010E12 010e12 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        }
    }
L_010E16: ;
    ITR(0x10E16U);
    { /* 010E16 010e16 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_010E18: ;
    ITR(0x10E18U);
    { /* 010E18 010e18 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_010E1A: ;
    ITR(0x10E1AU);
    { /* 010E1A 010e1a addi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_010E1E: ;
    ITR(0x10E1EU);
    { /* 010E1E 010e1e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_010E22: ;
    ITR(0x10E22U);
    { /* 010E22 010e22 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_010E24: ;
    ITR(0x10E24U);
    { /* 010E24 010e24 subi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_010E28: ;
    ITR(0x10E28U);
    { /* 010E28 010e28 cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010E2A: ;
    ITR(0x10E2AU);
    { /* 010E2A 010e2a bcc src=None dst=None cc=13 */
        if (COND_13) goto L_010E38;
    }
L_010E2C: ;
    ITR(0x10E2CU);
    { /* 010E2C 010e2c cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010E2E: ;
    ITR(0x10E2EU);
    { /* 010E2E 010e2e bcc src=None dst=None cc=14 */
        if (COND_14) goto L_010E38;
    }
L_010E30: ;
    ITR(0x10E30U);
    { /* 010E30 010e30 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010E32: ;
    ITR(0x10E32U);
    { /* 010E32 010e32 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_010E38;
    }
L_010E34: ;
    ITR(0x10E34U);
    { /* 010E34 010e34 cmp.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010E36: ;
    ITR(0x10E36U);
    { /* 010E36 010e36 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_010E48;
    }
L_010E38: ;
    ITR(0x10E38U);
    { /* 010E38 010e38 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_010E3A: ;
    ITR(0x10E3AU);
    { /* 010E3A 010e3a dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x10E06U); goto L_010E06; }
        }
    }
L_010E3E: ;
    ITR(0x10E3EU);
    { /* 010E3E 010e3e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=378) */
        { uint32_t t1 = 0x1U;
        wr16(0x378U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010E44: ;
    ITR(0x10E44U);
    { /* 010E44 010e44 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_010E48: ;
    ITR(0x10E48U);
    { /* 010E48 010e48 lea.l src=EA(absw r=0 d=0 v=5178) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x5178U;
    }
L_010E4C: ;
    ITR(0x10E4CU);
    { /* 010E4C 010e4c movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        }
    }
L_010E50: ;
    ITR(0x10E50U);
    { /* 010E50 010e50 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010E54: ;
    ITR(0x10E54U);
    { /* 010E54 010e54 bcc src=None dst=None cc=12 */
        if (COND_12) { g_012D58(); return; }
    }
L_010E58: ;
    ITR(0x10E58U);
    { /* 010E58 010e58 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(idx r=2 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_010E5E: ;
    ITR(0x10E5EU);
    { /* 010E5E 010e5e bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x10E38U); goto L_010E38; }
    }
L_010E60: ;
    ITR(0x10E60U);
    { /* 010E60 010e60 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a0;
    }
L_010E62: ;
    ITR(0x10E62U);
    { /* 010E62 010e62 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x4U), t1);
        }
    }
L_010E68: ;
    ITR(0x10E68U);
    { /* 010E68 010e68 clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
    }
L_010E6C: ;
    ITR(0x10E6CU);
    { /* 010E6C 010e6c bra src=None dst=None cc=0 */
        goto L_011252;
    }
L_011252: ;
    ITR(0x11252U);
    { /* 011252 011252 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_011258: ;
    ITR(0x11258U);
    { /* 011258 011258 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01126C;
    }
L_01125A: ;
    ITR(0x1125AU);
    { /* 01125A 01125a clr.w src=None dst=EA(absw r=0 d=0 v=4da) */
        wr16(0x4DAU, 0);
    }
L_01125E: ;
    ITR(0x1125EU);
    { /* 01125E 01125e move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=2 d=4 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a2 + 0x4U), t1);
        }
    }
L_011262: ;
    ITR(0x11262U);
    { /* 011262 011262 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a2 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_011268: ;
    ITR(0x11268U);
    { /* 011268 011268 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_01126C: ;
    ITR(0x1126CU);
    { /* 01126C 01126c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4e6) */
        { uint32_t t1 = 0x1U;
        wr16(0x4E6U, t1);
        }
    }
L_011272: ;
    ITR(0x11272U);
    { /* 011272 011272 lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x48AU;
    }
L_011276: ;
    ITR(0x11276U);
    { /* 011276 011276 move.w src=EA(absw r=0 d=0 v=44a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x44AU);
        SETW(d5, t1);
        }
    }
L_01127A: ;
    ITR(0x1127AU);
    { /* 01127A 01127a asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_01127C: ;
    ITR(0x1127CU);
    { /* 01127C 01127c adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d5 & 0xFFFF));
    }
L_01127E: ;
    ITR(0x1127EU);
    { /* 01127E 01127e move.w src=EA(dn r=2 d=0 v=0) dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(a3, t1);
        }
    }
L_011280: ;
    ITR(0x11280U);
    { /* 011280 011280 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_011284: ;
    ITR(0x11284U);
    { /* 011284 011284 movea.l src=EA(d16 r=0 d=924 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x39CU));
    }
L_011288: ;
    ITR(0x11288U);
    { /* 011288 011288 move.w src=EA(absw r=0 d=0 v=44a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x44AU);
        SETW(d1, t1);
        }
    }
L_01128C: ;
    ITR(0x1128CU);
    { /* 01128C 01128c asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_01128E: ;
    ITR(0x1128EU);
    { /* 01128E 01128e adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d1 & 0xFFFF));
    }
L_011290: ;
    ITR(0x11290U);
    { /* 011290 011290 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_011292: ;
    ITR(0x11292U);
    { /* 011292 011292 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_011294: ;
    ITR(0x11294U);
    { /* 011294 011294 jsr src=EA(absw r=0 d=0 v=575c) dst=None */
        CALL(g_00575C, 0x11298U);
    }
L_011298: ;
    ITR(0x11298U);
    { /* 011298 011298 jsr src=EA(absw r=0 d=0 v=551c) dst=None */
        CALL(g_00551C, 0x1129CU);
    }
L_01129C: ;
    ITR(0x1129CU);
    { /* 01129C 01129c move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01129E: ;
    ITR(0x1129EU);
    { /* 01129E 01129e move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0112A0: ;
    ITR(0x112A0U);
    { /* 0112A0 0112a0 lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x48AU;
    }
L_0112A4: ;
    ITR(0x112A4U);
    { /* 0112A4 0112a4 move.w src=EA(absw r=0 d=0 v=44c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x44CU);
        SETW(d2, t1);
        }
    }
L_0112A8: ;
    ITR(0x112A8U);
    { /* 0112A8 0112a8 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0112AA: ;
    ITR(0x112AAU);
    { /* 0112AA 0112aa move.w src=EA(idx r=2 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0112AE: ;
    ITR(0x112AEU);
    { /* 0112AE 0112ae bsr src=None dst=None cc=1 */
        CALL(g_013042, 0x112B2U);
    }
L_0112B2: ;
    ITR(0x112B2U);
    { /* 0112B2 0112b2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_0112B4: ;
    ITR(0x112B4U);
    { /* 0112B4 0112b4 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_0112B6: ;
    ITR(0x112B6U);
    { /* 0112B6 0112b6 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0112B8: ;
    ITR(0x112B8U);
    { /* 0112B8 0112b8 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_0112BC: ;
    ITR(0x112BCU);
    { /* 0112BC 0112bc move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4e6) */
        { uint32_t t1 = 0x1U;
        wr16(0x4E6U, t1);
        }
    }
L_0112C2: ;
    ITR(0x112C2U);
    { /* 0112C2 0112c2 clr.w src=None dst=EA(absw r=0 d=0 v=378) */
        wr16(0x378U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0112C6: ;
    ITR(0x112C6U);
    { /* 0112C6 0112c6 jsr src=EA(absw r=0 d=0 v=551c) dst=None */
        CALL(g_00551C, 0x112CAU);
    }
L_0112CA: ;
    ITR(0x112CAU);
    { /* 0112CA 0112ca tst.w src=None dst=EA(absw r=0 d=0 v=4e6) */
        { uint32_t t = rd16(0x4E6U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0112CE: ;
    ITR(0x112CEU);
    { /* 0112CE 0112ce bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0112E2;
    }
L_0112D0: ;
    ITR(0x112D0U);
    { /* 0112D0 0112d0 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0112D6: ;
    ITR(0x112D6U);
    { /* 0112D6 0112d6 bcc src=None dst=None cc=6 */
        if (COND_6) { g_012D58(); return; }
    }
L_0112DA: ;
    ITR(0x112DAU);
    { /* 0112DA 0112da clr.w src=None dst=EA(absw r=0 d=0 v=4e6) */
        wr16(0x4E6U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0112DE: ;
    ITR(0x112DEU);
    { /* 0112DE 0112de bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_0112E2: ;
    ITR(0x112E2U);
    { /* 0112E2 0112e2 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0112E8: ;
    ITR(0x112E8U);
    { /* 0112E8 0112e8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011336;
    }
L_0112EC: ;
    ITR(0x112ECU);
    { /* 0112EC 0112ec bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_011336: ;
    ITR(0x11336U);
    { /* 011336 011336 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_011338: ;
    ITR(0x11338U);
    { /* 011338 011338 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01133A: ;
    ITR(0x1133AU);
    { /* 01133A 01133a move.w src=EA(imm r=0 d=0 v=28) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        SETW(d1, t1);
        }
    }
L_01133E: ;
    ITR(0x1133EU);
    { /* 01133E 01133e move.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_011342: ;
    ITR(0x11342U);
    { /* 011342 011342 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x11348U);
    }
L_011348: ;
    ITR(0x11348U);
    { /* 011348 011348 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01134A: ;
    ITR(0x1134AU);
    { /* 01134A 01134a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01134C: ;
    ITR(0x1134CU);
    { /* 01134C 01134c jsr src=EA(absw r=0 d=0 v=551c) dst=None */
        CALL(g_00551C, 0x11350U);
    }
L_011350: ;
    ITR(0x11350U);
    { /* 011350 011350 move.w src=EA(absw r=0 d=0 v=44a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x44AU);
        SETW(d0, t1);
        }
    }
L_011354: ;
    ITR(0x11354U);
    { /* 011354 011354 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_011356: ;
    ITR(0x11356U);
    { /* 011356 011356 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01135A: ;
    ITR(0x1135AU);
    { /* 01135A 01135a move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=44c) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x44CU, t1);
        }
    }
L_01135E: ;
    ITR(0x1135EU);
    { /* 01135E 01135e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4e6) */
        { uint32_t t1 = 0x1U;
        wr16(0x4E6U, t1);
        }
    }
L_011364: ;
    ITR(0x11364U);
    { /* 011364 011364 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4da) */
        { uint32_t t1 = 0x1U;
        wr16(0x4DAU, t1);
        }
    }
L_01136A: ;
    ITR(0x1136AU);
    { /* 01136A 01136a move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01136C: ;
    ITR(0x1136CU);
    { /* 01136C 01136c move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01136E: ;
    ITR(0x1136EU);
    { /* 01136E 01136e lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x48AU;
    }
L_011372: ;
    ITR(0x11372U);
    { /* 011372 011372 move.w src=EA(absw r=0 d=0 v=44c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x44CU);
        SETW(d2, t1);
        }
    }
L_011376: ;
    ITR(0x11376U);
    { /* 011376 011376 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_011378: ;
    ITR(0x11378U);
    { /* 011378 011378 move.w src=EA(idx r=2 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_01137C(); return; }
}

void g_012488(void)
{
    FN_ENTER(0x12488U);
L_012488: ;
    ITR(0x12488U);
    { /* 012488 012488 tst.w src=None dst=EA(absw r=0 d=0 v=314) */
        { uint32_t t = rd16(0x314U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01248C: ;
    ITR(0x1248CU);
    { /* 01248C 01248c bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_012490: ;
    ITR(0x12490U);
    { /* 012490 012490 cmpi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012494: ;
    ITR(0x12494U);
    { /* 012494 012494 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01249C;
    }
L_012496: ;
    ITR(0x12496U);
    { /* 012496 012496 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_012498: ;
    ITR(0x12498U);
    { /* 012498 012498 bra src=None dst=None cc=0 */
        goto L_01264C;
    }
L_01249C: ;
    ITR(0x1249CU);
    { /* 01249C 01249c move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=4f6) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x4F6U, t1);
        }
    }
L_0124A0: ;
    ITR(0x124A0U);
    { /* 0124A0 0124a0 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3A4U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0124A6: ;
    ITR(0x124A6U);
    { /* 0124A6 0124a6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01264C;
    }
L_0124AA: ;
    ITR(0x124AAU);
    { /* 0124AA 0124aa btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0124B0: ;
    ITR(0x124B0U);
    { /* 0124B0 0124b0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0124C2;
    }
L_0124B2: ;
    ITR(0x124B2U);
    { /* 0124B2 0124b2 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0124B8: ;
    ITR(0x124B8U);
    { /* 0124B8 0124b8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0124C2;
    }
L_0124BA: ;
    ITR(0x124BAU);
    { /* 0124BA 0124ba clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_0124BE: ;
    ITR(0x124BEU);
    { /* 0124BE 0124be clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0124C2: ;
    ITR(0x124C2U);
    { /* 0124C2 0124c2 btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0124C8: ;
    ITR(0x124C8U);
    { /* 0124C8 0124c8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012548;
    }
L_0124CC: ;
    ITR(0x124CCU);
    { /* 0124CC 0124cc btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0124D2: ;
    ITR(0x124D2U);
    { /* 0124D2 0124d2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0124E0;
    }
L_0124D6: ;
    ITR(0x124D6U);
    { /* 0124D6 0124d6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4ee) */
        { uint32_t t1 = 0x1U;
        wr16(0x4EEU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0124DC: ;
    ITR(0x124DCU);
    { /* 0124DC 0124dc bra src=None dst=None cc=0 */
        goto L_0125C8;
    }
L_0124E0: ;
    ITR(0x124E0U);
    { /* 0124E0 0124e0 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0124E6: ;
    ITR(0x124E6U);
    { /* 0124E6 0124e6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0126B2;
    }
L_0124EA: ;
    ITR(0x124EAU);
    { /* 0124EA 0124ea btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0124F0: ;
    ITR(0x124F0U);
    { /* 0124F0 0124f0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012548;
    }
L_0124F2: ;
    ITR(0x124F2U);
    { /* 0124F2 0124f2 clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_0124F6: ;
    ITR(0x124F6U);
    { /* 0124F6 0124f6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4e0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4E0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0124FA: ;
    ITR(0x124FAU);
    { /* 0124FA 0124fa cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=4e0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x4E0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
    { g_012500(); return; }
L_012548: ;
    ITR(0x12548U);
    { /* 012548 012548 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01254E: ;
    ITR(0x1254EU);
    { /* 01254E 01254e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0125C8;
    }
L_012552: ;
    ITR(0x12552U);
    { /* 012552 012552 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012558: ;
    ITR(0x12558U);
    { /* 012558 012558 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012566;
    }
L_01255C: ;
    ITR(0x1255CU);
    { /* 01255C 01255c move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=4ee) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x4EEU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_012562: ;
    ITR(0x12562U);
    { /* 012562 012562 bra src=None dst=None cc=0 */
        goto L_0125C8;
    }
L_012566: ;
    ITR(0x12566U);
    { /* 012566 012566 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01256C: ;
    ITR(0x1256CU);
    { /* 01256C 01256c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0126C8;
    }
L_012570: ;
    ITR(0x12570U);
    { /* 012570 012570 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012576: ;
    ITR(0x12576U);
    { /* 012576 012576 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0125C8;
    }
L_012578: ;
    ITR(0x12578U);
    { /* 012578 012578 clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
    }
L_01257C: ;
    ITR(0x1257CU);
    { /* 01257C 01257c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4de) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4DEU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012580: ;
    ITR(0x12580U);
    { /* 012580 012580 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=4de) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x4DEU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012586: ;
    ITR(0x12586U);
    { /* 012586 012586 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0125C8;
    }
L_012588: ;
    ITR(0x12588U);
    { /* 012588 012588 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x1258CU);
    }
L_01258C: ;
    ITR(0x1258CU);
    { /* 01258C 01258c cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=-1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFFFFFFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012592: ;
    ITR(0x12592U);
    { /* 012592 012592 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0125C8;
    }
L_012594: ;
    ITR(0x12594U);
    { /* 012594 012594 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=127 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x7FU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01259A: ;
    ITR(0x1259AU);
    { /* 01259A 01259a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0125C8;
    }
L_01259C: ;
    ITR(0x1259CU);
    { /* 01259C 01259c cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=255 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0125A2: ;
    ITR(0x125A2U);
    { /* 0125A2 0125a2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0125C8;
    }
L_0125A4: ;
    ITR(0x125A4U);
    { /* 0125A4 0125a4 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d0, t1);
        }
    }
L_0125A8: ;
    ITR(0x125A8U);
    { /* 0125A8 0125a8 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0125AC: ;
    ITR(0x125ACU);
    { /* 0125AC 0125ac bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0125B6;
    }
L_0125AE: ;
    ITR(0x125AEU);
    { /* 0125AE 0125ae cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=383 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x17FU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0125B4: ;
    ITR(0x125B4U);
    { /* 0125B4 0125b4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0125C8;
    }
L_0125B6: ;
    ITR(0x125B6U);
    { /* 0125B6 0125b6 clr.w src=None dst=EA(absw r=0 d=0 v=31a) */
        wr16(0x31AU, 0);
    }
L_0125BA: ;
    ITR(0x125BAU);
    { /* 0125BA 0125ba moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x6U;
    }
L_0125BC: ;
    ITR(0x125BCU);
    { /* 0125BC 0125bc subq.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0125C0: ;
    ITR(0x125C0U);
    { /* 0125C0 0125c0 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0125C4: ;
    ITR(0x125C4U);
    { /* 0125C4 0125c4 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_0125C8: ;
    ITR(0x125C8U);
    { /* 0125C8 0125c8 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0125CE: ;
    ITR(0x125CEU);
    { /* 0125CE 0125ce bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01262C;
    }
L_0125D0: ;
    ITR(0x125D0U);
    { /* 0125D0 0125d0 tst.w src=None dst=EA(absw r=0 d=0 v=4ee) */
        { uint32_t t = rd16(0x4EEU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0125D4: ;
    ITR(0x125D4U);
    { /* 0125D4 0125d4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01262C;
    }
L_0125D6: ;
    ITR(0x125D6U);
    { /* 0125D6 0125d6 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_012602;
    }
L_0125D8: ;
    ITR(0x125D8U);
    { /* 0125D8 0125d8 bsr src=None dst=None cc=1 */
        CALL(g_0105C4, 0x125DCU);
    }
L_0125DC: ;
    ITR(0x125DCU);
    { /* 0125DC 0125dc tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0125DE: ;
    ITR(0x125DEU);
    { /* 0125DE 0125de bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01262C;
    }
L_0125E2: ;
    ITR(0x125E2U);
    { /* 0125E2 0125e2 move.w src=EA(absw r=0 d=0 v=360) dst=EA(absw r=0 d=0 v=4f0) */
        { uint32_t t1 = rd16(0x360U);
        wr16(0x4F0U, t1);
        }
    }
L_0125E8: ;
    ITR(0x125E8U);
    { /* 0125E8 0125e8 move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=4f2) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x4F2U, t1);
        }
    }
L_0125EC: ;
    ITR(0x125ECU);
    { /* 0125EC 0125ec btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d7;
        fz = !((t2 >> t1) & 1);
        }
    }
L_0125F0: ;
    ITR(0x125F0U);
    { /* 0125F0 0125f0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0125F6;
    }
L_0125F2: ;
    ITR(0x125F2U);
    { /* 0125F2 0125f2 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0125F6: ;
    ITR(0x125F6U);
    { /* 0125F6 0125f6 move.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x18U;
        wr16(0x31AU, t1);
        }
    }
L_0125FC: ;
    ITR(0x125FCU);
    { /* 0125FC 0125fc clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0125FE: ;
    ITR(0x125FEU);
    { /* 0125FE 0125fe bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012602: ;
    ITR(0x12602U);
    { /* 012602 012602 bsr src=None dst=None cc=1 */
        CALL(g_0105C4, 0x12606U);
    }
L_012606: ;
    ITR(0x12606U);
    { /* 012606 012606 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_012608: ;
    ITR(0x12608U);
    { /* 012608 012608 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01262C;
    }
L_01260C: ;
    ITR(0x1260CU);
    { /* 01260C 01260c move.w src=EA(absw r=0 d=0 v=360) dst=EA(absw r=0 d=0 v=4f0) */
        { uint32_t t1 = rd16(0x360U);
        wr16(0x4F0U, t1);
        }
    }
L_012612: ;
    ITR(0x12612U);
    { /* 012612 012612 move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=4f2) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x4F2U, t1);
        }
    }
L_012616: ;
    ITR(0x12616U);
    { /* 012616 012616 btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d7;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01261A: ;
    ITR(0x1261AU);
    { /* 01261A 01261a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012620;
    }
L_01261C: ;
    ITR(0x1261CU);
    { /* 01261C 01261c subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012620: ;
    ITR(0x12620U);
    { /* 012620 012620 move.w src=EA(imm r=0 d=0 v=19) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x19U;
        wr16(0x31AU, t1);
        }
    }
L_012626: ;
    ITR(0x12626U);
    { /* 012626 012626 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_012628: ;
    ITR(0x12628U);
    { /* 012628 012628 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_01262C: ;
    ITR(0x1262CU);
    { /* 01262C 01262c btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012632: ;
    ITR(0x12632U);
    { /* 012632 012632 bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_012636: ;
    ITR(0x12636U);
    { /* 012636 012636 not.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        { uint32_t t3 = 0x4F4U;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (~t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_01263A: ;
    ITR(0x1263AU);
    { /* 01263A 01263a move.w src=EA(imm r=0 d=0 v=d) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xDU;
        wr16(0x31AU, t1);
        }
    }
L_012640: ;
    ITR(0x12640U);
    { /* 012640 012640 clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_012644: ;
    ITR(0x12644U);
    { /* 012644 012644 clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_012648: ;
    ITR(0x12648U);
    { /* 012648 012648 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_01264C: ;
    ITR(0x1264CU);
    { /* 01264C 01264c clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_012650: ;
    ITR(0x12650U);
    { /* 012650 012650 clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
    }
L_012654: ;
    ITR(0x12654U);
    { /* 012654 012654 tst.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        { uint32_t t = rd16(0x4F4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_012658: ;
    ITR(0x12658U);
    { /* 012658 012658 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01267E;
    }
L_01265A: ;
    ITR(0x1265AU);
    { /* 01265A 01265a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01265C: ;
    ITR(0x1265CU);
    { /* 01265C 01265c cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012660: ;
    ITR(0x12660U);
    { /* 012660 012660 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_012674;
    }
L_012662: ;
    ITR(0x12662U);
    { /* 012662 012662 move.w src=EA(absw r=0 d=0 v=360) dst=EA(absw r=0 d=0 v=4f8) */
        { uint32_t t1 = rd16(0x360U);
        wr16(0x4F8U, t1);
        }
    }
L_012668: ;
    ITR(0x12668U);
    { /* 012668 012668 subq.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01266C: ;
    ITR(0x1266CU);
    { /* 01266C 01266c bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x12670U);
    }
L_012670: ;
    ITR(0x12670U);
    { /* 012670 012670 bra src=None dst=None cc=0 */
        goto L_012690;
    }
L_012674: ;
    ITR(0x12674U);
    { /* 012674 012674 bsr src=None dst=None cc=1 */
        CALL(g_0126DE, 0x12678U);
    }
L_012678: ;
    ITR(0x12678U);
    { /* 012678 012678 not.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        { uint32_t t3 = 0x4F4U;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (~t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_01267C: ;
    ITR(0x1267CU);
    { /* 01267C 01267c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01267E: ;
    ITR(0x1267EU);
    { /* 01267E 01267e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012680: ;
    ITR(0x12680U);
    { /* 012680 012680 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012684;
    }
L_012682: ;
    ITR(0x12682U);
    { /* 012682 012682 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x12662U); goto L_012662; }
    }
L_012684: ;
    ITR(0x12684U);
    { /* 012684 012684 bsr src=None dst=None cc=1 */
        CALL(g_0126DE, 0x12688U);
    }
L_012688: ;
    ITR(0x12688U);
    { /* 012688 012688 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01268A: ;
    ITR(0x1268AU);
    { /* 01268A 01268a not.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        { uint32_t t3 = 0x4F4U;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (~t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_01268E: ;
    ITR(0x1268EU);
    { /* 01268E 01268e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1264CU); goto L_01264C; }
    }
L_012690: ;
    ITR(0x12690U);
    { /* 012690 012690 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=128 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012696: ;
    ITR(0x12696U);
    { /* 012696 012696 bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_01269A: ;
    ITR(0x1269AU);
    { /* 01269A 01269a cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=-128 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0xFFFFFF80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0126A0: ;
    ITR(0x126A0U);
    { /* 0126A0 0126a0 bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_0126A4: ;
    ITR(0x126A4U);
    { /* 0126A4 0126a4 move.w src=EA(absw r=0 d=0 v=4f6) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x4F6U);
        SETW(d7, t1);
        }
    }
L_0126A8: ;
    ITR(0x126A8U);
    { /* 0126A8 0126a8 move.w src=EA(absw r=0 d=0 v=4f8) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = rd16(0x4F8U);
        wr16(0x360U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0126AE: ;
    ITR(0x126AEU);
    { /* 0126AE 0126ae bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_0126B2: ;
    ITR(0x126B2U);
    { /* 0126B2 0126b2 move.w src=EA(imm r=0 d=0 v=9) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x9U;
        wr16(0x31AU, t1);
        }
    }
L_0126B8: ;
    ITR(0x126B8U);
    { /* 0126B8 0126b8 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(absw r=0 d=0 v=396) */
        { uint32_t t1 = rd16(0x35EU);
        wr16(0x396U, t1);
        }
    }
L_0126BE: ;
    ITR(0x126BEU);
    { /* 0126BE 0126be moveq.l src=EA(imm r=0 d=0 v=c) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xCU;
    }
L_0126C0: ;
    ITR(0x126C0U);
    { /* 0126C0 0126c0 clr.w src=None dst=EA(absw r=0 d=0 v=4ea) */
        wr16(0x4EAU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0126C4: ;
    ITR(0x126C4U);
    { /* 0126C4 0126c4 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_0126C8: ;
    ITR(0x126C8U);
    { /* 0126C8 0126c8 move.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x8U;
        wr16(0x31AU, t1);
        }
    }
L_0126CE: ;
    ITR(0x126CEU);
    { /* 0126CE 0126ce move.w src=EA(absw r=0 d=0 v=35e) dst=EA(absw r=0 d=0 v=396) */
        { uint32_t t1 = rd16(0x35EU);
        wr16(0x396U, t1);
        }
    }
L_0126D4: ;
    ITR(0x126D4U);
    { /* 0126D4 0126d4 moveq.l src=EA(imm r=0 d=0 v=d) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xDU;
    }
L_0126D6: ;
    ITR(0x126D6U);
    { /* 0126D6 0126d6 clr.w src=None dst=EA(absw r=0 d=0 v=4ea) */
        wr16(0x4EAU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0126DA: ;
    ITR(0x126DAU);
    { /* 0126DA 0126da bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_012EB4(void)
{
    FN_ENTER(0x12EB4U);
L_012EB4: ;
    ITR(0x12EB4U);
    { /* 012EB4 012eb4 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_012EB6: ;
    ITR(0x12EB6U);
    { /* 012EB6 012eb6 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_012EB8: ;
    ITR(0x12EB8U);
    { /* 012EB8 012eb8 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_012EBA: ;
    ITR(0x12EBAU);
    { /* 012EBA 012eba move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d0, t1);
        }
    }
L_012EBC: ;
    ITR(0x12EBCU);
    { /* 012EBC 012ebc subq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_012EBE: ;
    ITR(0x12EBEU);
    { /* 012EBE 012ebe movea.l src=EA(absw r=0 d=0 v=f68) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF68U);
    }
L_012EC2: ;
    ITR(0x12EC2U);
    { /* 012EC2 012ec2 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_012EC4: ;
    ITR(0x12EC4U);
    { /* 012EC4 012ec4 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_012EC6: ;
    ITR(0x12EC6U);
    { /* 012EC6 012ec6 tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_012EC8: ;
    ITR(0x12EC8U);
    { /* 012EC8 012ec8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_012F82;
    }
L_012ECC: ;
    ITR(0x12ECCU);
    { /* 012ECC 012ecc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012FE6;
    }
L_012ED0: ;
    ITR(0x12ED0U);
    { /* 012ED0 012ed0 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1ae07) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1AE07U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012ED8: ;
    ITR(0x12ED8U);
    { /* 012ED8 012ed8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012EE0;
    }
L_012EDA: ;
    ITR(0x12EDAU);
    { /* 012EDA 012eda clr.w src=None dst=EA(absl r=0 d=0 v=1ae00) */
        wr16(0x1AE00U, 0);
    }
L_012EE0: ;
    ITR(0x12EE0U);
    { /* 012EE0 012ee0 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1ae2b) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1AE2BU;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012EE8: ;
    ITR(0x12EE8U);
    { /* 012EE8 012ee8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012EF0;
    }
L_012EEA: ;
    ITR(0x12EEAU);
    { /* 012EEA 012eea clr.w src=None dst=EA(absl r=0 d=0 v=1ae24) */
        wr16(0x1AE24U, 0);
    }
L_012EF0: ;
    ITR(0x12EF0U);
    { /* 012EF0 012ef0 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1ae4f) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1AE4FU;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012EF8: ;
    ITR(0x12EF8U);
    { /* 012EF8 012ef8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012F00;
    }
L_012EFA: ;
    ITR(0x12EFAU);
    { /* 012EFA 012efa clr.w src=None dst=EA(absl r=0 d=0 v=1ae48) */
        wr16(0x1AE48U, 0);
    }
L_012F00: ;
    ITR(0x12F00U);
    { /* 012F00 012f00 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1ae73) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1AE73U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012F08: ;
    ITR(0x12F08U);
    { /* 012F08 012f08 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012F10;
    }
L_012F0A: ;
    ITR(0x12F0AU);
    { /* 012F0A 012f0a clr.w src=None dst=EA(absl r=0 d=0 v=1ae6c) */
        wr16(0x1AE6CU, 0);
    }
L_012F10: ;
    ITR(0x12F10U);
    { /* 012F10 012f10 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1ae97) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1AE97U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012F18: ;
    ITR(0x12F18U);
    { /* 012F18 012f18 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012F20;
    }
L_012F1A: ;
    ITR(0x12F1AU);
    { /* 012F1A 012f1a clr.w src=None dst=EA(absl r=0 d=0 v=1ae90) */
        wr16(0x1AE90U, 0);
    }
L_012F20: ;
    ITR(0x12F20U);
    { /* 012F20 012f20 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1aebb) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1AEBBU;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012F28: ;
    ITR(0x12F28U);
    { /* 012F28 012f28 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012F30;
    }
L_012F2A: ;
    ITR(0x12F2AU);
    { /* 012F2A 012f2a clr.w src=None dst=EA(absl r=0 d=0 v=1aeb4) */
        wr16(0x1AEB4U, 0);
    }
L_012F30: ;
    ITR(0x12F30U);
    { /* 012F30 012f30 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1aedf) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1AEDFU;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012F38: ;
    ITR(0x12F38U);
    { /* 012F38 012f38 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012F40;
    }
L_012F3A: ;
    ITR(0x12F3AU);
    { /* 012F3A 012f3a clr.w src=None dst=EA(absl r=0 d=0 v=1aed8) */
        wr16(0x1AED8U, 0);
    }
L_012F40: ;
    ITR(0x12F40U);
    { /* 012F40 012f40 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1af03) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1AF03U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012F48: ;
    ITR(0x12F48U);
    { /* 012F48 012f48 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012F50;
    }
L_012F4A: ;
    ITR(0x12F4AU);
    { /* 012F4A 012f4a clr.w src=None dst=EA(absl r=0 d=0 v=1aefc) */
        wr16(0x1AEFCU, 0);
    }
L_012F50: ;
    ITR(0x12F50U);
    { /* 012F50 012f50 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1af27) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1AF27U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012F58: ;
    ITR(0x12F58U);
    { /* 012F58 012f58 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012F60;
    }
L_012F5A: ;
    ITR(0x12F5AU);
    { /* 012F5A 012f5a clr.w src=None dst=EA(absl r=0 d=0 v=1af20) */
        wr16(0x1AF20U, 0);
    }
L_012F60: ;
    ITR(0x12F60U);
    { /* 012F60 012f60 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1af4b) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1AF4BU;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012F68: ;
    ITR(0x12F68U);
    { /* 012F68 012f68 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012F70;
    }
L_012F6A: ;
    ITR(0x12F6AU);
    { /* 012F6A 012f6a clr.w src=None dst=EA(absl r=0 d=0 v=1af44) */
        wr16(0x1AF44U, 0);
    }
L_012F70: ;
    ITR(0x12F70U);
    { /* 012F70 012f70 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        }
    }
L_012F72: ;
    ITR(0x12F72U);
    { /* 012F72 012f72 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_012F74: ;
    ITR(0x12F74U);
    { /* 012F74 012f74 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_012F76: ;
    ITR(0x12F76U);
    { /* 012F76 012f76 lea.l src=EA(absl r=0 d=0 v=19b7c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x19B7CU;
    }
L_012F7C: ;
    ITR(0x12F7CU);
    { /* 012F7C 012f7c adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_012F7E: ;
    ITR(0x12F7EU);
    { /* 012F7E 012f7e movea.l src=EA(ind r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(a1);
    }
L_012F80: ;
    ITR(0x12F80U);
    { /* 012F80 012f80 jsr src=EA(ind r=1 d=0 v=0) dst=None */
        CALL_DYN(a1, 0x12F82U);
    }
L_012F82: ;
    ITR(0x12F82U);
    { /* 012F82 012f82 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_012F84: ;
    ITR(0x12F84U);
    { /* 012F84 012f84 rts src=None dst=None */
        RTS();
    }
L_012FE6: ;
    ITR(0x12FE6U);
    { /* 012FE6 012fe6 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_012FE8: ;
    ITR(0x12FE8U);
    { /* 012FE8 012fe8 rts src=None dst=None */
        RTS();
    }
}

void g_01347A(void)
{
    FN_ENTER(0x1347AU);
L_01347A: ;
    ITR(0x1347AU);
    { /* 01347A 01347a move.l src=EA(absw r=0 d=0 v=110a) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x110AU);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01347E: ;
    ITR(0x1347EU);
    { /* 01347E 01347e move.l src=EA(absw r=0 d=0 v=110e) dst=EA(absw r=0 d=0 v=110a) */
        { uint32_t t1 = rd32(0x110EU);
        wr32(0x110AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_013484: ;
    ITR(0x13484U);
    { /* 013484 013484 bsr src=None dst=None cc=1 */
        CALL(g_0134AE, 0x13486U);
    }
L_013486: ;
    ITR(0x13486U);
    { /* 013486 013486 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=110a) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x110AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01348A: ;
    ITR(0x1348AU);
    { /* 01348A 01348a rts src=None dst=None */
        RTS();
    }
}

void g_0134D4(void)
{
    FN_ENTER(0x134D4U);
L_0134D4: ;
    ITR(0x134D4U);
    { /* 0134D4 0134d4 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_0134D6: ;
    ITR(0x134D6U);
    { /* 0134D6 0134d6 moveq.l src=EA(imm r=0 d=0 v=12) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x12U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0134D8: ;
    ITR(0x134D8U);
    { /* 0134D8 0134d8 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a0);
        }
    }
L_0134DC: ;
    ITR(0x134DCU);
    { /* 0134DC 0134dc jsr src=EA(absw r=0 d=0 v=4120) dst=None */
        CALL(g_004120, 0x134E0U);
    }
L_0134E0: ;
    ITR(0x134E0U);
    { /* 0134E0 0134e0 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a0 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0134E4: ;
    ITR(0x134E4U);
    { /* 0134E4 0134e4 moveq.l src=EA(imm r=0 d=0 v=58) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x58U;
    }
L_0134E6: ;
    ITR(0x134E6U);
    { /* 0134E6 0134e6 moveq.l src=EA(imm r=0 d=0 v=26) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x26U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0134E8: ;
    ITR(0x134E8U);
    { /* 0134E8 0134e8 lea.l src=EA(pcd r=0 d=0 v=1086d) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1086DU;
    }
L_0134EC: ;
    ITR(0x134ECU);
    { /* 0134EC 0134ec movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a0);
        }
    }
L_0134F0: ;
    ITR(0x134F0U);
    { /* 0134F0 0134f0 jsr src=EA(absw r=0 d=0 v=4120) dst=None */
        CALL(g_004120, 0x134F4U);
    }
L_0134F4: ;
    ITR(0x134F4U);
    { /* 0134F4 0134f4 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a0 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0134F8: ;
    ITR(0x134F8U);
    { /* 0134F8 0134f8 moveq.l src=EA(imm r=0 d=0 v=30) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x30U;
    }
L_0134FA: ;
    ITR(0x134FAU);
    { /* 0134FA 0134fa move.w src=EA(imm r=0 d=0 v=88) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x88U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0134FE: ;
    ITR(0x134FEU);
    { /* 0134FE 0134fe lea.l src=EA(pcd r=0 d=0 v=10877) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x10877U;
    }
L_013502: ;
    ITR(0x13502U);
    { /* 013502 013502 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a0);
        }
    }
L_013506: ;
    ITR(0x13506U);
    { /* 013506 013506 jsr src=EA(absw r=0 d=0 v=4120) dst=None */
        CALL(g_004120, 0x1350AU);
    }
L_01350A: ;
    ITR(0x1350AU);
    { /* 01350A 01350a movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a0 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01350E: ;
    ITR(0x1350EU);
    { /* 01350E 01350e rts src=None dst=None */
        RTS();
    }
}

void g_0138AC(void)
{
    FN_ENTER(0x138ACU);
L_0138AC: ;
    ITR(0x138ACU);
    { /* 0138AC 0138ac cmpi.l src=EA(imm r=0 d=0 v=3e8) dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t1 = 0x3E8U;
        uint32_t t4 = (a6 + 0x2U);
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0138B4: ;
    ITR(0x138B4U);
    { /* 0138B4 0138b4 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0138CE;
    }
L_0138B6: ;
    ITR(0x138B6U);
    { /* 0138B6 0138b6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0138B8: ;
    ITR(0x138B8U);
    { /* 0138B8 0138b8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0138BA: ;
    ITR(0x138BAU);
    { /* 0138BA 0138ba move.w src=EA(imm r=0 d=0 v=79) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x79U;
        SETW(d1, t1);
        }
    }
L_0138BE: ;
    ITR(0x138BEU);
    { /* 0138BE 0138be move.w src=EA(imm r=0 d=0 v=21) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x21U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0138C2: ;
    ITR(0x138C2U);
    { /* 0138C2 0138c2 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x138C8U);
    }
L_0138C8: ;
    ITR(0x138C8U);
    { /* 0138C8 0138c8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0138CA: ;
    ITR(0x138CAU);
    { /* 0138CA 0138ca move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0138CC: ;
    ITR(0x138CCU);
    { /* 0138CC 0138cc rts src=None dst=None */
        RTS();
    }
L_0138CE: ;
    ITR(0x138CEU);
    { /* 0138CE 0138ce move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0138D0: ;
    ITR(0x138D0U);
    { /* 0138D0 0138d0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0138D2: ;
    ITR(0x138D2U);
    { /* 0138D2 0138d2 move.w src=EA(imm r=0 d=0 v=79) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x79U;
        SETW(d1, t1);
        }
    }
L_0138D6: ;
    ITR(0x138D6U);
    { /* 0138D6 0138d6 move.w src=EA(imm r=0 d=0 v=22) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x22U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0138DA: ;
    ITR(0x138DAU);
    { /* 0138DA 0138da jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x138E0U);
    }
L_0138E0: ;
    ITR(0x138E0U);
    { /* 0138E0 0138e0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0138E2: ;
    ITR(0x138E2U);
    { /* 0138E2 0138e2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0138E4: ;
    ITR(0x138E4U);
    { /* 0138E4 0138e4 rts src=None dst=None */
        RTS();
    }
}

void g_01391A(void)
{
    FN_ENTER(0x1391AU);
L_01391A: ;
    ITR(0x1391AU);
    { /* 01391A 01391a clr.w src=None dst=EA(absw r=0 d=0 v=3ae) */
        wr16(0x3AEU, 0);
    }
L_01391E: ;
    ITR(0x1391EU);
    { /* 01391E 01391e moveq.l src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1FU;
    }
L_013920: ;
    ITR(0x13920U);
    { /* 013920 013920 lea.l src=EA(absl r=0 d=0 v=1396c) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1396CU;
    }
L_013926: ;
    ITR(0x13926U);
    { /* 013926 013926 moveq.l src=EA(imm r=0 d=0 v=15) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x15U;
    }
L_013928: ;
    ITR(0x13928U);
    { /* 013928 013928 lsl.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d7, d1 & 63, 32);
        d7 = t1;
        }
    }
L_01392A: ;
    ITR(0x1392AU);
    { /* 01392A 01392a movea.l src=EA(pre r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a0 -= 4;
        a1 = rd32(a0);
    }
L_01392C: ;
    ITR(0x1392CU);
    { /* 01392C 01392c lsl.l src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d7, 1, 32);
        d7 = t1;
        }
    }
L_01392E: ;
    ITR(0x1392EU);
    { /* 01392E 01392e bcc src=None dst=None cc=4 */
        if (COND_4) goto L_01393A;
    }
L_013930: ;
    ITR(0x13930U);
    { /* 013930 013930 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_013934: ;
    ITR(0x13934U);
    { /* 013934 013934 jsr src=EA(ind r=1 d=0 v=0) dst=None */
        CALL_DYN(a1, 0x13936U);
    }
L_013936: ;
    ITR(0x13936U);
    { /* 013936 013936 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01393A: ;
    ITR(0x1393AU);
    { /* 01393A 01393a dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1392AU); goto L_01392A; }
        }
    }
L_01393E: ;
    ITR(0x1393EU);
    { /* 01393E 01393e rts src=None dst=None */
        RTS();
    }
}

void g_013B04(void)
{
    FN_ENTER(0x13B04U);
L_013B04: ;
    ITR(0x13B04U);
    { /* 013B04 013b04 moveq.l src=EA(imm r=0 d=0 v=64) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x64U;
    }
L_013B06: ;
    ITR(0x13B06U);
    { /* 013B06 013b06 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_013B08: ;
    ITR(0x13B08U);
    { /* 013B08 013b08 move.w src=EA(imm r=0 d=0 v=9d9) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9D9U;
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013B0C: ;
    ITR(0x13B0CU);
    { /* 013B0C 013b0c jsr src=EA(absw r=0 d=0 v=631e) dst=None */
        CALL(g_00631E, 0x13B10U);
    }
L_013B10: ;
    ITR(0x13B10U);
    { /* 013B10 013b10 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e986) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x1E986U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013B16: ;
    ITR(0x13B16U);
    { /* 013B16 013b16 jsr src=EA(absl r=0 d=0 v=1e948) dst=None */
        CALL(g_01E948, 0x13B1CU);
    }
L_013B1C: ;
    ITR(0x13B1CU);
    { /* 013B1C 013b1c andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_013B22: ;
    ITR(0x13B22U);
    { /* 013B22 013b22 divu.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = (d2 & 0xFFFF); if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_013B24: ;
    ITR(0x13B24U);
    { /* 013B24 013b24 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_013B26: ;
    ITR(0x13B26U);
    { /* 013B26 013b26 move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d1, t1);
        }
    }
L_013B28: ;
    ITR(0x13B28U);
    { /* 013B28 013b28 lsl.l src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d1, 8, 32);
        d1 = t1;
        }
    }
L_013B2A: ;
    ITR(0x13B2AU);
    { /* 013B2A 013b2a jsr src=EA(absl r=0 d=0 v=1e948) dst=None */
        CALL(g_01E948, 0x13B30U);
    }
L_013B30: ;
    ITR(0x13B30U);
    { /* 013B30 013b30 andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_013B36: ;
    ITR(0x13B36U);
    { /* 013B36 013b36 divu.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = (d2 & 0xFFFF); if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_013B38: ;
    ITR(0x13B38U);
    { /* 013B38 013b38 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_013B3A: ;
    ITR(0x13B3AU);
    { /* 013B3A 013b3a move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d1, t1);
        }
    }
L_013B3C: ;
    ITR(0x13B3CU);
    { /* 013B3C 013b3c lsl.l src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d1, 8, 32);
        d1 = t1;
        }
    }
L_013B3E: ;
    ITR(0x13B3EU);
    { /* 013B3E 013b3e jsr src=EA(absl r=0 d=0 v=1e948) dst=None */
        CALL(g_01E948, 0x13B44U);
    }
L_013B44: ;
    ITR(0x13B44U);
    { /* 013B44 013b44 andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_013B4A: ;
    ITR(0x13B4AU);
    { /* 013B4A 013b4a divu.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = (d2 & 0xFFFF); if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_013B4C: ;
    ITR(0x13B4CU);
    { /* 013B4C 013b4c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_013B4E: ;
    ITR(0x13B4EU);
    { /* 013B4E 013b4e move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d1, t1);
        }
    }
L_013B50: ;
    ITR(0x13B50U);
    { /* 013B50 013b50 lsl.l src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d1, 8, 32);
        d1 = t1;
        }
    }
L_013B52: ;
    ITR(0x13B52U);
    { /* 013B52 013b52 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013B54: ;
    ITR(0x13B54U);
    { /* 013B54 013b54 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_013B6A;
    }
L_013B56: ;
    ITR(0x13B56U);
    { /* 013B56 013b56 cmp.l src=EA(absw r=0 d=0 v=fbc) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0xFBCU);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_013B5A: ;
    ITR(0x13B5AU);
    { /* 013B5A 013b5a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x13B06U); goto L_013B06; }
    }
L_013B5C: ;
    ITR(0x13B5CU);
    { /* 013B5C 013b5c cmp.l src=EA(absw r=0 d=0 v=fc0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0xFC0U);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_013B60: ;
    ITR(0x13B60U);
    { /* 013B60 013b60 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x13B06U); goto L_013B06; }
    }
L_013B62: ;
    ITR(0x13B62U);
    { /* 013B62 013b62 cmp.l src=EA(absw r=0 d=0 v=fc4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0xFC4U);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_013B66: ;
    ITR(0x13B66U);
    { /* 013B66 013b66 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x13B06U); goto L_013B06; }
    }
L_013B68: ;
    ITR(0x13B68U);
    { /* 013B68 013b68 rts src=None dst=None */
        RTS();
    }
L_013B6A: ;
    ITR(0x13B6AU);
    { /* 013B6A 013b6a move.l src=EA(imm r=0 d=0 v=1020300) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1020300U;
        d1 = t1;
        }
    }
L_013B70: ;
    ITR(0x13B70U);
    { /* 013B70 013b70 move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d2, t1);
        }
    }
L_013B74: ;
    ITR(0x13B74U);
    { /* 013B74 013b74 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 8, 16);
        SETW(d2, t1);
        }
    }
L_013B76: ;
    ITR(0x13B76U);
    { /* 013B76 013b76 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013B78: ;
    ITR(0x13B78U);
    { /* 013B78 013b78 rts src=None dst=None */
        RTS();
    }
}

void g_0140CA(void)
{
    FN_ENTER(0x140CAU);
    goto L_0140CA;
L_013DFC: ;
    ITR(0x13DFCU);
    { /* 013DFC 013dfc not.w src=None dst=EA(absw r=0 d=0 v=314) */
        { uint32_t t3 = 0x314U;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (~t1) & 0xFFFFU;
        wr16(t3, t2);
        FLAGS_LOGIC(t2, 0xFFFFU, 0x8000U);
        }
    }
L_013E00: ;
    ITR(0x13E00U);
    { /* 013E00 013e00 bsr src=None dst=None cc=1 */
        CALL(g_0174F6, 0x13E04U);
    }
L_013E04: ;
    ITR(0x13E04U);
    { /* 013E04 013e04 move.w src=EA(absw r=0 d=0 v=50c) dst=EA(absw r=0 d=0 v=50e) */
        { uint32_t t1 = rd16(0x50CU);
        wr16(0x50EU, t1);
        }
    }
L_013E0A: ;
    ITR(0x13E0AU);
    { /* 013E0A 013e0a tst.b src=None dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t = rd8(0x1E5CFU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_013E10: ;
    ITR(0x13E10U);
    { /* 013E10 013e10 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013E52;
    }
L_013E12: ;
    ITR(0x13E12U);
    { /* 013E12 013e12 move.b src=EA(absw r=0 d=0 v=507) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0x507U);
        SETB(d2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_013E16: ;
    ITR(0x13E16U);
    { /* 013E16 013e16 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_013E2A;
    }
L_013E18: ;
    ITR(0x13E18U);
    { /* 013E18 013e18 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=504) */
        { uint32_t t1 = 0x1U;
        wr16(0x504U, t1);
        }
    }
L_013E1E: ;
    ITR(0x13E1EU);
    { /* 013E1E 013e1e move.b src=EA(absl r=0 d=0 v=1e5cf) dst=EA(absw r=0 d=0 v=507) */
        { uint32_t t1 = rd8(0x1E5CFU);
        wr8(0x507U, t1);
        }
    }
L_013E26: ;
    ITR(0x13E26U);
    { /* 013E26 013e26 bra src=None dst=None cc=0 */
        goto L_013E5A;
    }
L_013E2A: ;
    ITR(0x13E2AU);
    { /* 013E2A 013e2a cmp.b src=EA(absl r=0 d=0 v=1e5cf) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0x1E5CFU);
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_013E30: ;
    ITR(0x13E30U);
    { /* 013E30 013e30 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_013E4A;
    }
L_013E32: ;
    ITR(0x13E32U);
    { /* 013E32 013e32 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=504) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x504U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013E36: ;
    ITR(0x13E36U);
    { /* 013E36 013e36 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=504) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = 0x504U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013E3C: ;
    ITR(0x13E3CU);
    { /* 013E3C 013e3c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_013EB4;
    }
L_013E40: ;
    ITR(0x13E40U);
    { /* 013E40 013e40 move.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=504) */
        { uint32_t t1 = 0x6U;
        wr16(0x504U, t1);
        }
    }
L_013E46: ;
    ITR(0x13E46U);
    { /* 013E46 013e46 bra src=None dst=None cc=0 */
        goto L_013E5A;
    }
L_013E4A: ;
    ITR(0x13E4AU);
    { /* 013E4A 013e4a clr.w src=None dst=EA(absw r=0 d=0 v=504) */
        wr16(0x504U, 0);
    }
L_013E4E: ;
    ITR(0x13E4EU);
    { /* 013E4E 013e4e bra src=None dst=None cc=0 */
        goto L_013EB4;
    }
L_013E52: ;
    ITR(0x13E52U);
    { /* 013E52 013e52 clr.w src=None dst=EA(absw r=0 d=0 v=506) */
        wr16(0x506U, 0);
    }
L_013E56: ;
    ITR(0x13E56U);
    { /* 013E56 013e56 clr.w src=None dst=EA(absw r=0 d=0 v=504) */
        wr16(0x504U, 0);
    }
L_013E5A: ;
    ITR(0x13E5AU);
    { /* 013E5A 013e5a moveq.l src=EA(imm r=0 d=0 v=11) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x11U;
    }
L_013E5C: ;
    ITR(0x13E5CU);
    { /* 013E5C 013e5c btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x1E5CFU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_013E64: ;
    ITR(0x13E64U);
    { /* 013E64 013e64 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013E74;
    }
L_013E66: ;
    ITR(0x13E66U);
    { /* 013E66 013e66 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013E6A: ;
    ITR(0x13E6AU);
    { /* 013E6A 013e6a cmp.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013E6E: ;
    ITR(0x13E6EU);
    { /* 013E6E 013e6e bcc src=None dst=None cc=12 */
        if (COND_12) goto L_013E74;
    }
L_013E70: ;
    ITR(0x13E70U);
    { /* 013E70 013e70 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013E74: ;
    ITR(0x13E74U);
    { /* 013E74 013e74 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x1E5CFU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_013E7C: ;
    ITR(0x13E7CU);
    { /* 013E7C 013e7c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013E88;
    }
L_013E7E: ;
    ITR(0x13E7EU);
    { /* 013E7E 013e7e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013E82: ;
    ITR(0x13E82U);
    { /* 013E82 013e82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_013E88;
    }
L_013E84: ;
    ITR(0x13E84U);
    { /* 013E84 013e84 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013E88: ;
    ITR(0x13E88U);
    { /* 013E88 013e88 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5CFU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_013E90: ;
    ITR(0x13E90U);
    { /* 013E90 013e90 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013E9C;
    }
L_013E92: ;
    ITR(0x13E92U);
    { /* 013E92 013e92 subq.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013E96: ;
    ITR(0x13E96U);
    { /* 013E96 013e96 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_013E9C;
    }
L_013E98: ;
    ITR(0x13E98U);
    { /* 013E98 013e98 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013E9C: ;
    ITR(0x13E9CU);
    { /* 013E9C 013e9c btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x1E5CFU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_013EA4: ;
    ITR(0x13EA4U);
    { /* 013EA4 013ea4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013EB4;
    }
L_013EA6: ;
    ITR(0x13EA6U);
    { /* 013EA6 013ea6 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013EAA: ;
    ITR(0x13EAAU);
    { /* 013EAA 013eaa cmp.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013EAE: ;
    ITR(0x13EAEU);
    { /* 013EAE 013eae bcc src=None dst=None cc=12 */
        if (COND_12) goto L_013EB4;
    }
L_013EB0: ;
    ITR(0x13EB0U);
    { /* 013EB0 013eb0 subq.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013EB4: ;
    ITR(0x13EB4U);
    { /* 013EB4 013eb4 move.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        SETW(d0, t1);
        }
    }
L_013EB8: ;
    ITR(0x13EB8U);
    { /* 013EB8 013eb8 cmp.w src=EA(absw r=0 d=0 v=50e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x50EU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013EBC: ;
    ITR(0x13EBCU);
    { /* 013EBC 013ebc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013ED4;
    }
L_013EBE: ;
    ITR(0x13EBEU);
    { /* 013EBE 013ebe move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_013EC0: ;
    ITR(0x13EC0U);
    { /* 013EC0 013ec0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_013EC2: ;
    ITR(0x13EC2U);
    { /* 013EC2 013ec2 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d1, t1);
        }
    }
L_013EC6: ;
    ITR(0x13EC6U);
    { /* 013EC6 013ec6 move.w src=EA(imm r=0 d=0 v=13) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013ECA: ;
    ITR(0x13ECAU);
    { /* 013ECA 013eca jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x13ED0U);
    }
L_013ED0: ;
    ITR(0x13ED0U);
    { /* 013ED0 013ed0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_013ED2: ;
    ITR(0x13ED2U);
    { /* 013ED2 013ed2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013ED4: ;
    ITR(0x13ED4U);
    { /* 013ED4 013ed4 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5A7U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_013EDC: ;
    ITR(0x13EDCU);
    { /* 013EDC 013edc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_013FE2;
    }
L_013EE0: ;
    ITR(0x13EE0U);
    { /* 013EE0 013ee0 bsr src=None dst=None cc=1 */
        CALL(g_014220, 0x13EE4U);
    }
L_013EE4: ;
    ITR(0x13EE4U);
    { /* 013EE4 013ee4 bsr src=None dst=None cc=1 */
        CALL(g_0144B4, 0x13EE8U);
    }
L_013EE8: ;
    ITR(0x13EE8U);
    { /* 013EE8 013ee8 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x2U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_013EEA: ;
    ITR(0x13EEAU);
    { /* 013EEA 013eea jsr src=EA(absl r=0 d=0 v=1ecaa) dst=None */
        CALL(g_01ECAA, 0x13EF0U);
    }
L_013EF0: ;
    ITR(0x13EF0U);
    { /* 013EF0 013ef0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x13DFCU); goto L_013DFC; }
    }
L_013EF4: ;
    ITR(0x13EF4U);
    { /* 013EF4 013ef4 move.l src=EA(imm r=0 d=0 v=1ed07) dst=EA(absw r=0 d=0 v=ddc) */
        { uint32_t t1 = 0x1ED07U;
        wr32(0xDDCU, t1);
        }
    }
L_013EFC: ;
    ITR(0x13EFCU);
    { /* 013EFC 013efc clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_013F00: ;
    ITR(0x13F00U);
    { /* 013F00 013f00 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x5U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_013F02: ;
    ITR(0x13F02U);
    { /* 013F02 013f02 jsr src=EA(absl r=0 d=0 v=17406) dst=None */
        CALL(g_017406, 0x13F08U);
    }
L_013F08: ;
    ITR(0x13F08U);
    { /* 013F08 013f08 clr.l src=None dst=EA(absw r=0 d=0 v=f8c) */
        wr32(0xF8CU, 0);
    }
L_013F0C: ;
    ITR(0x13F0CU);
    { /* 013F0C 013f0c cmpi.w src=EA(imm r=0 d=0 v=3c) dst=EA(absw r=0 d=0 v=f8e) */
        { uint32_t t1 = 0x3CU;
        uint32_t t4 = 0xF8EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013F12: ;
    ITR(0x13F12U);
    { /* 013F12 013f12 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x13F0CU); goto L_013F0C; }
    }
L_013F14: ;
    ITR(0x13F14U);
    { /* 013F14 013f14 clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013F18: ;
    ITR(0x13F18U);
    { /* 013F18 013f18 jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x13F1EU);
    }
L_013F1E: ;
    ITR(0x13F1EU);
    { /* 013F1E 013f1e jsr src=EA(absw r=0 d=0 v=36b4) dst=None */
        CALL(g_0036B4, 0x13F22U);
    }
L_013F22: ;
    ITR(0x13F22U);
    { /* 013F22 013f22 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_013F24: ;
    ITR(0x13F24U);
    { /* 013F24 013f24 jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x13F2AU);
    }
L_013F2A: ;
    ITR(0x13F2AU);
    { /* 013F2A 013f2a jsr src=EA(absw r=0 d=0 v=5256) dst=None */
        CALL(g_005256, 0x13F2EU);
    }
L_013F2E: ;
    ITR(0x13F2EU);
    { /* 013F2E 013f2e move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=5378) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x5378U, t1);
        }
    }
L_013F32: ;
    ITR(0x13F32U);
    { /* 013F32 013f32 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=5374) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x5374U, t1);
        }
    }
L_013F36: ;
    ITR(0x13F36U);
    { /* 013F36 013f36 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=5370) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x5370U, t1);
        }
    }
L_013F3A: ;
    ITR(0x13F3AU);
    { /* 013F3A 013f3a move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=536c) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x536CU, t1);
        }
    }
L_013F3E: ;
    ITR(0x13F3EU);
    { /* 013F3E 013f3e move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=4d8) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x4D8U, t1);
        }
    }
L_013F42: ;
    ITR(0x13F42U);
    { /* 013F42 013f42 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=f84) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0xF84U, t1);
        }
    }
L_013F46: ;
    ITR(0x13F46U);
    { /* 013F46 013f46 move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=36c) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x36CU, t1);
        }
    }
L_013F4A: ;
    ITR(0x13F4AU);
    { /* 013F4A 013f4a move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=36a) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x36AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013F4E: ;
    ITR(0x13F4EU);
    { /* 013F4E 013f4e jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x13F54U);
    }
L_013F54: ;
    ITR(0x13F54U);
    { /* 013F54 013f54 clr.w src=None dst=EA(absw r=0 d=0 v=508) */
        wr16(0x508U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013F58: ;
    ITR(0x13F58U);
    { /* 013F58 013f58 bsr src=None dst=None cc=1 */
        CALL(g_01043A, 0x13F5CU);
    }
L_013F5C: ;
    ITR(0x13F5CU);
    { /* 013F5C 013f5c jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x13F62U);
    }
L_013F62: ;
    ITR(0x13F62U);
    { /* 013F62 013f62 bsr src=None dst=None cc=1 */
        CALL(g_0174CE, 0x13F66U);
    }
L_013F66: ;
    ITR(0x13F66U);
    { /* 013F66 013f66 jsr src=EA(absw r=0 d=0 v=51fc) dst=None */
        CALL(g_0051FC, 0x13F6AU);
    }
L_013F6A: ;
    ITR(0x13F6AU);
    { /* 013F6A 013f6a move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=3da) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x3DAU, t1);
        }
    }
L_013F6E: ;
    ITR(0x13F6EU);
    { /* 013F6E 013f6e lea.l src=EA(absw r=0 d=0 v=2b2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2B2U;
    }
L_013F72: ;
    ITR(0x13F72U);
    { /* 013F72 013f72 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_013F74: ;
    ITR(0x13F74U);
    { /* 013F74 013f74 jsr src=EA(absl r=0 d=0 v=1e9a8) dst=None */
        CALL(g_01E9A8, 0x13F7AU);
    }
L_013F7A: ;
    ITR(0x13F7AU);
    { /* 013F7A 013f7a move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=f8c) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0xF8CU, t1);
        }
    }
L_013F7E: ;
    ITR(0x13F7EU);
    { /* 013F7E 013f7e clr.w src=None dst=EA(absw r=0 d=0 v=3c6) */
        wr16(0x3C6U, 0);
    }
L_013F82: ;
    ITR(0x13F82U);
    { /* 013F82 013f82 clr.w src=None dst=EA(absw r=0 d=0 v=3ea) */
        wr16(0x3EAU, 0);
    }
L_013F86: ;
    ITR(0x13F86U);
    { /* 013F86 013f86 clr.w src=None dst=EA(absw r=0 d=0 v=3ea) */
        wr16(0x3EAU, 0);
    }
L_013F8A: ;
    ITR(0x13F8AU);
    { /* 013F8A 013f8a clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
    }
L_013F8E: ;
    ITR(0x13F8EU);
    { /* 013F8E 013f8e clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013F92: ;
    ITR(0x13F92U);
    { /* 013F92 013f92 jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x13F98U);
    }
L_013F98: ;
    ITR(0x13F98U);
    { /* 013F98 013f98 jmp src=EA(absl r=0 d=0 v=30f0) dst=None */
        { g_0030F0(); return; }
    }
L_013F9E: ;
    ITR(0x13F9EU);
    { /* 013F9E 013f9e movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
        }
    }
L_013FA2: ;
    ITR(0x13FA2U);
    { /* 013FA2 013fa2 lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x14F18U;
    }
L_013FA8: ;
    ITR(0x13FA8U);
    { /* 013FA8 013fa8 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_013FAA: ;
    ITR(0x13FAAU);
    { /* 013FAA 013faa adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_013FAC: ;
    ITR(0x13FACU);
    { /* 013FAC 013fac asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_013FAE: ;
    ITR(0x13FAEU);
    { /* 013FAE 013fae adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_013FB0: ;
    ITR(0x13FB0U);
    { /* 013FB0 013fb0 bsr src=None dst=None cc=1 */
        CALL(g_0131BA, 0x13FB4U);
    }
L_013FB4: ;
    ITR(0x13FB4U);
    { /* 013FB4 013fb4 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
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
L_013FB8: ;
    ITR(0x13FB8U);
    { /* 013FB8 013fb8 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x13DFCU); goto L_013DFC; }
    }
L_013FBC: ;
    ITR(0x13FBCU);
    { /* 013FBC 013fbc movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
        }
    }
L_013FC0: ;
    ITR(0x13FC0U);
    { /* 013FC0 013fc0 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_013FC2: ;
    ITR(0x13FC2U);
    { /* 013FC2 013fc2 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
    { g_013FC4(); return; }
L_013FE2: ;
    ITR(0x13FE2U);
    { /* 013FE2 013fe2 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5A7U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_013FEA: ;
    ITR(0x13FEAU);
    { /* 013FEA 013fea bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x13FE2U); goto L_013FE2; }
    }
L_013FEC: ;
    ITR(0x13FECU);
    { /* 013FEC 013fec move.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        SETW(d0, t1);
        }
    }
L_013FF0: ;
    ITR(0x13FF0U);
    { /* 013FF0 013ff0 cmpi.w src=EA(imm r=0 d=0 v=11) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013FF4: ;
    ITR(0x13FF4U);
    { /* 013FF4 013ff4 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x13EF4U); goto L_013EF4; }
    }
L_013FF8: ;
    ITR(0x13FF8U);
    { /* 013FF8 013ff8 add.w src=EA(absw r=0 d=0 v=486) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x486U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_013FFC: ;
    ITR(0x13FFCU);
    { /* 013FFC 013ffc asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_013FFE: ;
    ITR(0x13FFEU);
    { /* 013FFE 013ffe lea.l src=EA(absw r=0 d=0 v=d56) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xD56U;
    }
L_014002: ;
    ITR(0x14002U);
    { /* 014002 014002 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014006: ;
    ITR(0x14006U);
    { /* 014006 014006 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x13DFCU); goto L_013DFC; }
    }
L_01400A: ;
    ITR(0x1400AU);
    { /* 01400A 01400a move.w src=EA(absw r=0 d=0 v=50a) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x50AU);
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01400E: ;
    ITR(0x1400EU);
    { /* 01400E 01400e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_014012;
    }
L_014010: ;
    ITR(0x14010U);
    { /* 014010 014010 neg.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d3, t2);
        }
    }
L_014012: ;
    ITR(0x14012U);
    { /* 014012 014012 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_014014: ;
    ITR(0x14014U);
    { /* 014014 014014 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01402E;
    }
L_014018: ;
    ITR(0x14018U);
    { /* 014018 014018 move.w src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=50a) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x50AU, t1);
        }
    }
L_01401C: ;
    ITR(0x1401CU);
    { /* 01401C 01401c clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_014020: ;
    ITR(0x14020U);
    { /* 014020 014020 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_014024: ;
    ITR(0x14024U);
    { /* 014024 014024 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x13FBCU); goto L_013FBC; }
    }
L_014026: ;
    ITR(0x14026U);
    { /* 014026 014026 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01402A: ;
    ITR(0x1402AU);
    { /* 01402A 01402a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x13F9EU); goto L_013F9E; }
    }
L_01402E: ;
    ITR(0x1402EU);
    { /* 01402E 01402e move.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        SETW(d0, t1);
        }
    }
L_014032: ;
    ITR(0x14032U);
    { /* 014032 014032 add.w src=EA(absw r=0 d=0 v=486) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x486U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014036: ;
    ITR(0x14036U);
    { /* 014036 014036 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_014038: ;
    ITR(0x14038U);
    { /* 014038 014038 lea.l src=EA(absw r=0 d=0 v=d56) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xD56U;
    }
L_01403C: ;
    ITR(0x1403CU);
    { /* 01403C 01403c move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014040: ;
    ITR(0x14040U);
    { /* 014040 014040 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x13EF4U); goto L_013EF4; }
    }
L_014044: ;
    ITR(0x14044U);
    { /* 014044 014044 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_014048: ;
    ITR(0x14048U);
    { /* 014048 014048 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_01410A;
    }
L_01404C: ;
    ITR(0x1404CU);
    { /* 01404C 01404c move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01404E: ;
    ITR(0x1404EU);
    { /* 01404E 01404e move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_014050: ;
    ITR(0x14050U);
    { /* 014050 014050 move.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        SETW(d1, t1);
        }
    }
L_014054: ;
    ITR(0x14054U);
    { /* 014054 014054 move.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014058: ;
    ITR(0x14058U);
    { /* 014058 014058 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x1405EU);
    }
L_01405E: ;
    ITR(0x1405EU);
    { /* 01405E 01405e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_014060: ;
    ITR(0x14060U);
    { /* 014060 014060 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_014062: ;
    ITR(0x14062U);
    { /* 014062 014062 lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x15288U;
    }
L_014068: ;
    ITR(0x14068U);
    { /* 014068 014068 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01406A: ;
    ITR(0x1406AU);
    { /* 01406A 01406a mulu.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF) * 0xAU;
        d0 = t1;
        }
    }
L_01406E: ;
    ITR(0x1406EU);
    { /* 01406E 01406e adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_014070: ;
    ITR(0x14070U);
    { /* 014070 014070 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x0U;
    }
L_014072: ;
    ITR(0x14072U);
    { /* 014072 014072 move.w src=EA(d16 r=0 d=6 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        SETW(d4, t1);
        }
    }
L_014076: ;
    ITR(0x14076U);
    { /* 014076 014076 sub.l src=EA(dn r=4 d=0 v=0) dst=EA(absw r=0 d=0 v=37a) */
        { uint32_t t1 = d4;
        uint32_t t4 = 0x37AU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_01407A: ;
    ITR(0x1407AU);
    { /* 01407A 01407a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01407C: ;
    ITR(0x1407CU);
    { /* 01407C 01407c lea.l src=EA(absw r=0 d=0 v=5178) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5178U;
    }
L_014080: ;
    ITR(0x14080U);
    { /* 014080 014080 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_014082: ;
    ITR(0x14082U);
    { /* 014082 014082 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_014084: ;
    ITR(0x14084U);
    { /* 014084 014084 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014086: ;
    ITR(0x14086U);
    { /* 014086 014086 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_014092;
    }
L_014088: ;
    ITR(0x14088U);
    { /* 014088 014088 cmp.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a0; a0 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01408A: ;
    ITR(0x1408AU);
    { /* 01408A 01408a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01408E;
    }
L_01408C: ;
    ITR(0x1408CU);
    { /* 01408C 01408c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01408E: ;
    ITR(0x1408EU);
    { /* 01408E 01408e dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14088U); goto L_014088; }
        }
    }
L_014092: ;
    ITR(0x14092U);
    { /* 014092 014092 move.l src=EA(absw r=0 d=0 v=e18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xE18U);
        d0 = t1;
        }
    }
L_014096: ;
    ITR(0x14096U);
    { /* 014096 014096 bset.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        d0 = t2 | (1u << t1);
        }
    }
L_014098: ;
    ITR(0x14098U);
    { /* 014098 014098 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e18) */
        { uint32_t t1 = d0;
        wr32(0xE18U, t1);
        }
    }
L_01409C: ;
    ITR(0x1409CU);
    { /* 01409C 01409c lea.l src=EA(absl r=0 d=0 v=140f2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x140F2U;
    }
L_0140A2: ;
    ITR(0x140A2U);
    { /* 0140A2 0140a2 tst.b src=None dst=EA(idx r=0 d=0 v=0) */
        { uint32_t t = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0140A6: ;
    ITR(0x140A6U);
    { /* 0140A6 0140a6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0140BC;
    }
L_0140A8: ;
    ITR(0x140A8U);
    { /* 0140A8 0140a8 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
    { g_0140AA(); return; }
L_0140B4: ;
    ITR(0x140B4U);
    { /* 0140B4 0140b4 bsr src=None dst=None cc=1 */
        CALL(g_0145EA, 0x140B8U);
    }
L_0140B8: ;
    ITR(0x140B8U);
    { /* 0140B8 0140b8 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x13DFCU); goto L_013DFC; }
    }
L_0140BC: ;
    ITR(0x140BCU);
    { /* 0140BC 0140bc lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x48AU;
    }
L_0140C0: ;
    ITR(0x140C0U);
    { /* 0140C0 0140c0 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_0140C2: ;
    ITR(0x140C2U);
    { /* 0140C2 0140c2 tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0140C4: ;
    ITR(0x140C4U);
    { /* 0140C4 0140c4 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0140D0;
    }
L_0140C6: ;
    ITR(0x140C6U);
    { /* 0140C6 0140c6 cmp.w src=EA(absw r=0 d=0 v=44a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x44AU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0140CA: ;
    ITR(0x140CAU);
    { /* 0140CA 0140ca bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0140D0;
    }
L_0140CC: ;
    ITR(0x140CCU);
    { /* 0140CC 0140cc move.w src=EA(dn r=2 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(a0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0140CE: ;
    ITR(0x140CEU);
    { /* 0140CE 0140ce bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x140B4U); goto L_0140B4; }
    }
L_0140D0: ;
    ITR(0x140D0U);
    { /* 0140D0 0140d0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0140D2: ;
    ITR(0x140D2U);
    { /* 0140D2 0140d2 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2U;
    }
L_0140D4: ;
    ITR(0x140D4U);
    { /* 0140D4 0140d4 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0140D8: ;
    ITR(0x140D8U);
    { /* 0140D8 0140d8 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x140C2U); goto L_0140C2; }
    }
L_0140DA: ;
    ITR(0x140DAU);
    { /* 0140DA 0140da add.l src=EA(dn r=4 d=0 v=0) dst=EA(absw r=0 d=0 v=37a) */
        { uint32_t t1 = d4;
        uint32_t t4 = 0x37AU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0140DE: ;
    ITR(0x140DEU);
    { /* 0140DE 0140de move.l src=EA(imm r=0 d=0 v=1073e) dst=EA(absw r=0 d=0 v=ddc) */
        { uint32_t t1 = 0x1073EU;
        wr32(0xDDCU, t1);
        }
    }
L_0140E6: ;
    ITR(0x140E6U);
    { /* 0140E6 0140e6 moveq.l src=EA(imm r=0 d=0 v=19) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x19U;
    }
L_0140E8: ;
    ITR(0x140E8U);
    { /* 0140E8 0140e8 clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0140EC: ;
    ITR(0x140ECU);
    { /* 0140EC 0140ec bsr src=None dst=None cc=1 */
        CALL(g_017406, 0x140F0U);
    }
L_0140F0: ;
    ITR(0x140F0U);
    { /* 0140F0 0140f0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x140B4U); goto L_0140B4; }
    }
L_01410A: ;
    ITR(0x1410AU);
    { /* 01410A 01410a tst.w src=None dst=EA(absw r=0 d=0 v=50a) */
        { uint32_t t = rd16(0x50AU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01410E: ;
    ITR(0x1410EU);
    { /* 01410E 01410e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01413A;
    }
L_014110: ;
    ITR(0x14110U);
    { /* 014110 014110 move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_014112: ;
    ITR(0x14112U);
    { /* 014112 014112 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014116: ;
    ITR(0x14116U);
    { /* 014116 014116 bsr src=None dst=None cc=1 */
        CALL(g_0158B8, 0x1411AU);
    }
L_01411A: ;
    ITR(0x1411AU);
    { /* 01411A 01411a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_01411C: ;
    ITR(0x1411CU);
    { /* 01411C 01411c tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01411E: ;
    ITR(0x1411EU);
    { /* 01411E 01411e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01413A;
    }
L_014122: ;
    ITR(0x14122U);
    { /* 014122 014122 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_014124: ;
    ITR(0x14124U);
    { /* 014124 014124 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014128: ;
    ITR(0x14128U);
    { /* 014128 014128 cmp.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01412A: ;
    ITR(0x1412AU);
    { /* 01412A 01412a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01413A;
    }
L_01412E: ;
    ITR(0x1412EU);
    { /* 01412E 01412e bsr src=None dst=None cc=1 */
        CALL(g_0141D6, 0x14132U);
    }
L_014132: ;
    ITR(0x14132U);
    { /* 014132 014132 neg.w src=None dst=EA(absw r=0 d=0 v=50a) */
        { uint32_t t3 = 0x50AU;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        wr16(t3, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014136: ;
    ITR(0x14136U);
    { /* 014136 014136 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x13DFCU); goto L_013DFC; }
    }
L_01413A: ;
    ITR(0x1413AU);
    { /* 01413A 01413a move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01413C: ;
    ITR(0x1413CU);
    { /* 01413C 01413c move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01413E: ;
    ITR(0x1413EU);
    { /* 01413E 01413e move.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        SETW(d1, t1);
        }
    }
L_014142: ;
    ITR(0x14142U);
    { /* 014142 014142 move.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014146: ;
    ITR(0x14146U);
    { /* 014146 014146 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x1414CU);
    }
L_01414C: ;
    ITR(0x1414CU);
    { /* 01414C 01414c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01414E: ;
    ITR(0x1414EU);
    { /* 01414E 01414e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_014150: ;
    ITR(0x14150U);
    { /* 014150 014150 move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_014152: ;
    ITR(0x14152U);
    { /* 014152 014152 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014156: ;
    ITR(0x14156U);
    { /* 014156 014156 bsr src=None dst=None cc=1 */
        CALL(g_0158B8, 0x1415AU);
    }
L_01415A: ;
    ITR(0x1415AU);
    { /* 01415A 01415a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_01415C: ;
    ITR(0x1415CU);
    { /* 01415C 01415c tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01415E: ;
    ITR(0x1415EU);
    { /* 01415E 01415e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01419A;
    }
L_014160: ;
    ITR(0x14160U);
    { /* 014160 014160 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        }
    }
L_014162: ;
    ITR(0x14162U);
    { /* 014162 014162 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_014164: ;
    ITR(0x14164U);
    { /* 014164 014164 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_014168: ;
    ITR(0x14168U);
    { /* 014168 014168 cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01416A: ;
    ITR(0x1416AU);
    { /* 01416A 01416a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01419A;
    }
L_01416E: ;
    ITR(0x1416EU);
    { /* 01416E 01416e lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14F18U;
    }
L_014174: ;
    ITR(0x14174U);
    { /* 014174 014174 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_014176: ;
    ITR(0x14176U);
    { /* 014176 014176 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_014178: ;
    ITR(0x14178U);
    { /* 014178 014178 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_01417A: ;
    ITR(0x1417AU);
    { /* 01417A 01417a adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_01417C: ;
    ITR(0x1417CU);
    { /* 01417C 01417c move.w src=EA(d16 r=0 d=8 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x8U));
        SETW(d1, t1);
        }
    }
L_014180: ;
    ITR(0x14180U);
    { /* 014180 014180 sub.w src=EA(d16 r=0 d=6 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_014184: ;
    ITR(0x14184U);
    { /* 014184 014184 mulu.w src=EA(d16 r=0 d=74 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF) * rd16((a0 + 0x4AU));
        d1 = t1;
        }
    }
L_014188: ;
    ITR(0x14188U);
    { /* 014188 014188 movea.l src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = d1;
    }
L_01418A: ;
    ITR(0x1418AU);
    { /* 01418A 01418a adda.w src=EA(d16 r=0 d=74 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16(rd16((a0 + 0x4AU)));
    }
L_01418E: ;
    ITR(0x1418EU);
    { /* 01418E 01418e move.l src=EA(an r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = a1;
        d1 = t1;
        }
    }
L_014190: ;
    ITR(0x14190U);
    { /* 014190 014190 asr.l src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, d1, 1, 32);
        d1 = t1;
        }
    }
L_014192: ;
    ITR(0x14192U);
    { /* 014192 014192 add.l src=EA(absw r=0 d=0 v=37a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x37AU);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_014196: ;
    ITR(0x14196U);
    { /* 014196 014196 move.l src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=37a) */
        { uint32_t t1 = d1;
        wr32(0x37AU, t1);
        }
    }
L_01419A: ;
    ITR(0x1419AU);
    { /* 01419A 01419a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01419C: ;
    ITR(0x1419CU);
    { /* 01419C 01419c subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0141A0: ;
    ITR(0x141A0U);
    { /* 0141A0 0141a0 lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14F18U;
    }
L_0141A6: ;
    ITR(0x141A6U);
    { /* 0141A6 0141a6 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_0141A8: ;
    ITR(0x141A8U);
    { /* 0141A8 0141a8 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_0141AA: ;
    ITR(0x141AAU);
    { /* 0141AA 0141aa asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_0141AC: ;
    ITR(0x141ACU);
    { /* 0141AC 0141ac adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_0141AE: ;
    ITR(0x141AEU);
    { /* 0141AE 0141ae moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0141B0: ;
    ITR(0x141B0U);
    { /* 0141B0 0141b0 move.w src=EA(d16 r=0 d=74 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x4AU));
        SETW(d0, t1);
        }
    }
L_0141B4: ;
    ITR(0x141B4U);
    { /* 0141B4 0141b4 sub.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=37a) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x37AU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0141B8: ;
    ITR(0x141B8U);
    { /* 0141B8 0141b8 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0141BC: ;
    ITR(0x141BCU);
    { /* 0141BC 0141bc move.w src=EA(absw r=0 d=0 v=476) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x476U);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0141C0: ;
    ITR(0x141C0U);
    { /* 0141C0 0141c0 move.w src=EA(imm r=0 d=0 v=32) dst=EA(absw r=0 d=0 v=476) */
        { uint32_t t1 = 0x32U;
        wr16(0x476U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0141C6: ;
    ITR(0x141C6U);
    { /* 0141C6 0141c6 bsr src=None dst=None cc=1 */
        CALL(g_015812, 0x141CAU);
    }
L_0141CA: ;
    ITR(0x141CAU);
    { /* 0141CA 0141ca move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=476) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x476U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0141CE: ;
    ITR(0x141CEU);
    { /* 0141CE 0141ce bsr src=None dst=None cc=1 */
        CALL(g_0145EA, 0x141D2U);
    }
L_0141D2: ;
    ITR(0x141D2U);
    { /* 0141D2 0141d2 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x13DFCU); goto L_013DFC; }
    }
}

void g_014D20(void)
{
    FN_ENTER(0x14D20U);
L_014D20: ;
    ITR(0x14D20U);
    { /* 014D20 014d20 move.l src=EA(absw r=0 d=0 v=1106) dst=EA(absw r=0 d=0 v=e10) */
        { uint32_t t1 = rd32(0x1106U);
        wr32(0xE10U, t1);
        }
    }
L_014D26: ;
    ITR(0x14D26U);
    { /* 014D26 014d26 addi.l src=EA(imm r=0 d=0 v=7d0) dst=EA(absw r=0 d=0 v=e10) */
        { uint32_t t1 = 0x7D0U;
        uint32_t t4 = 0xE10U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_014D2E: ;
    ITR(0x14D2EU);
    { /* 014D2E 014d2e move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_014D30: ;
    ITR(0x14D30U);
    { /* 014D30 014d30 lea.l src=EA(d16 r=6 d=22 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x16U);
    }
L_014D34: ;
    ITR(0x14D34U);
    { /* 014D34 014d34 move.l src=EA(absw r=0 d=0 v=300) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x300U);
        d0 = t1;
        }
    }
L_014D38: ;
    ITR(0x14D38U);
    { /* 014D38 014d38 move.l src=EA(imm r=0 d=0 v=18c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x18C0U;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_014D3E: ;
    ITR(0x14D3EU);
    { /* 014D3E 014d3e jsr src=EA(absw r=0 d=0 v=2c32) dst=None */
        CALL_DYN(0x2C32U, 0x14D42U);
    }
L_014D42: ;
    ITR(0x14D42U);
    { /* 014D42 014d42 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_014D4A;
    }
L_014D44: ;
    ITR(0x14D44U);
    { /* 014D44 014d44 jsr src=EA(absl r=0 d=0 v=1ecea) dst=None */
        CALL(g_01ECEA, 0x14D4AU);
    }
L_014D4A: ;
    ITR(0x14D4AU);
    { /* 014D4A 014d4a movea.l src=EA(absw r=0 d=0 v=e10) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE10U);
    }
L_014D4E: ;
    ITR(0x14D4EU);
    { /* 014D4E 014d4e movea.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x300U);
    }
L_014D52: ;
    ITR(0x14D52U);
    { /* 014D52 014d52 lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x15288U;
    }
L_014D58: ;
    ITR(0x14D58U);
    { /* 014D58 014d58 move.w src=EA(imm r=0 d=0 v=83) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x83U;
        SETW(d7, t1);
        }
    }
L_014D5C: ;
    ITR(0x14D5CU);
    { /* 014D5C 014d5c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x0U;
    }
L_014D5E: ;
    ITR(0x14D5EU);
    { /* 014D5E 014d5e move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_014D60: ;
    ITR(0x14D60U);
    { /* 014D60 014d60 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_014D62: ;
    ITR(0x14D62U);
    { /* 014D62 014d62 move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_014D64: ;
    ITR(0x14D64U);
    { /* 014D64 014d64 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_014D66: ;
    ITR(0x14D66U);
    { /* 014D66 014d66 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = a0;
    }
L_014D68: ;
    ITR(0x14D68U);
    { /* 014D68 014d68 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x0U;
    }
L_014D6A: ;
    ITR(0x14D6AU);
    { /* 014D6A 014d6a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_014D6C: ;
    ITR(0x14D6CU);
    { /* 014D6C 014d6c move.b src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_014D6E: ;
    ITR(0x14D6EU);
    { /* 014D6E 014d6e bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x14D6AU); goto L_014D6A; }
    }
L_014D70: ;
    ITR(0x14D70U);
    { /* 014D70 014d70 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a3 + 0x10U);
    }
L_014D74: ;
    ITR(0x14D74U);
    { /* 014D74 014d74 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_014D76: ;
    ITR(0x14D76U);
    { /* 014D76 014d76 move.b src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_014D78: ;
    ITR(0x14D78U);
    { /* 014D78 014d78 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x14D74U); goto L_014D74; }
    }
L_014D7A: ;
    ITR(0x14D7AU);
    { /* 014D7A 014d7a cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_014D7E: ;
    ITR(0x14D7EU);
    { /* 014D7E 014d7e bcc src=None dst=None cc=14 */
        if (COND_14) goto L_014D88;
    }
L_014D80: ;
    ITR(0x14D80U);
    { /* 014D80 014d80 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x2U;
    }
L_014D82: ;
    ITR(0x14D82U);
    { /* 014D82 014d82 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=2 d=-2 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a2 + 0xFFFFFFFEU), t1);
        }
    }
L_014D88: ;
    ITR(0x14D88U);
    { /* 014D88 014d88 lea.l src=EA(d16 r=3 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a3 + 0x28U);
    }
L_014D8C: ;
    ITR(0x14D8CU);
    { /* 014D8C 014d8c move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = a0;
        d5 = t1;
        }
    }
L_014D8E: ;
    ITR(0x14D8EU);
    { /* 014D8E 014d8e sub.l src=EA(an r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = a4;
        uint32_t t2 = d5;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d5 = t3;
        }
    }
L_014D90: ;
    ITR(0x14D90U);
    { /* 014D90 014d90 add.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014D92: ;
    ITR(0x14D92U);
    { /* 014D92 014d92 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14D5EU); goto L_014D5E; }
        }
    }
L_014D96: ;
    ITR(0x14D96U);
    { /* 014D96 014d96 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_014D98: ;
    ITR(0x14D98U);
    { /* 014D98 014d98 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1U;
    }
L_014D9A: ;
    ITR(0x14D9AU);
    { /* 014D9A 014d9a move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e0c) */
        { uint32_t t1 = a0;
        wr32(0xE0CU, t1);
        }
    }
L_014D9E: ;
    ITR(0x14D9EU);
    { /* 014D9E 014d9e move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=fa0) */
        { uint32_t t1 = a0;
        wr32(0xFA0U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_014DA2: ;
    ITR(0x14DA2U);
    { /* 014DA2 014da2 rts src=None dst=None */
        RTS();
    }
}

void g_015B7C(void)
{
    FN_ENTER(0x15B7CU);
L_015B7C: ;
    ITR(0x15B7CU);
    { /* 015B7C 015b7c move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015B7E: ;
    ITR(0x15B7EU);
    { /* 015B7E 015b7e move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015B80: ;
    ITR(0x15B80U);
    { /* 015B80 015b80 move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015B84: ;
    ITR(0x15B84U);
    { /* 015B84 015b84 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015B88: ;
    ITR(0x15B88U);
    { /* 015B88 015b88 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15B8EU);
    }
L_015B8E: ;
    ITR(0x15B8EU);
    { /* 015B8E 015b8e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015B90: ;
    ITR(0x15B90U);
    { /* 015B90 015b90 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015B92: ;
    ITR(0x15B92U);
    { /* 015B92 015b92 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_015B96: ;
    ITR(0x15B96U);
    { /* 015B96 015b96 subq.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_015B98: ;
    ITR(0x15B98U);
    { /* 015B98 015b98 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_015B9A: ;
    ITR(0x15B9AU);
    { /* 015B9A 015b9a sub.w src=EA(pcd r=0 d=0 v=10334) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x10334U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015B9E: ;
    ITR(0x15B9EU);
    { /* 015B9E 015b9e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015BA0: ;
    ITR(0x15BA0U);
    { /* 015BA0 015ba0 asl.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d6 & 0xFFFF), 1, 16);
        SETW(d6, t1);
        }
    }
L_015BA2: ;
    ITR(0x15BA2U);
    { /* 015BA2 015ba2 lea.l src=EA(absw r=0 d=0 v=94c) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x94CU;
    }
L_015BA6: ;
    ITR(0x15BA6U);
    { /* 015BA6 015ba6 adda.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 += SX16((d6 & 0xFFFF));
    }
L_015BA8: ;
    ITR(0x15BA8U);
    { /* 015BA8 015ba8 move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d6, t1);
        }
    }
L_015BAC: ;
    ITR(0x15BACU);
    { /* 015BAC 015bac sub.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015BB0: ;
    ITR(0x15BB0U);
    { /* 015BB0 015bb0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015BB2: ;
    ITR(0x15BB2U);
    { /* 015BB2 015bb2 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015BB4: ;
    ITR(0x15BB4U);
    { /* 015BB4 015bb4 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015BB6: ;
    ITR(0x15BB6U);
    { /* 015BB6 015bb6 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015BB8: ;
    ITR(0x15BB8U);
    { /* 015BB8 015bb8 move.w src=EA(imm r=0 d=0 v=4) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015BBC: ;
    ITR(0x15BBCU);
    { /* 015BBC 015bbc move.w src=EA(imm r=0 d=0 v=fffa) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFFAU;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015BC0: ;
    ITR(0x15BC0U);
    { /* 015BC0 015bc0 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a1 + 0xEU), t1);
        }
    }
L_015BC6: ;
    ITR(0x15BC6U);
    { /* 015BC6 015bc6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015BC8: ;
    ITR(0x15BC8U);
    { /* 015BC8 015bc8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015BEE;
    }
L_015BCA: ;
    ITR(0x15BCAU);
    { /* 015BCA 015bca addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_015BCC: ;
    ITR(0x15BCCU);
    { /* 015BCC 015bcc move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015BCE: ;
    ITR(0x15BCEU);
    { /* 015BCE 015bce move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015BD0: ;
    ITR(0x15BD0U);
    { /* 015BD0 015bd0 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015BD2: ;
    ITR(0x15BD2U);
    { /* 015BD2 015bd2 move.w src=EA(imm r=0 d=0 v=3) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015BD6: ;
    ITR(0x15BD6U);
    { /* 015BD6 015bd6 move.w src=EA(imm r=0 d=0 v=fffa) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFFAU;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015BDA: ;
    ITR(0x15BDAU);
    { /* 015BDA 015bda subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015BDC: ;
    ITR(0x15BDCU);
    { /* 015BDC 015bdc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015BEE;
    }
L_015BDE: ;
    ITR(0x15BDEU);
    { /* 015BDE 015bde addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015BE0: ;
    ITR(0x15BE0U);
    { /* 015BE0 015be0 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015BE2: ;
    ITR(0x15BE2U);
    { /* 015BE2 015be2 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015BE4: ;
    ITR(0x15BE4U);
    { /* 015BE4 015be4 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015BE6: ;
    ITR(0x15BE6U);
    { /* 015BE6 015be6 move.w src=EA(imm r=0 d=0 v=5) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015BEA: ;
    ITR(0x15BEAU);
    { /* 015BEA 015bea move.w src=EA(imm r=0 d=0 v=fffa) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFFAU;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015BEE: ;
    ITR(0x15BEEU);
    { /* 015BEE 015bee rts src=None dst=None */
        RTS();
    }
}

void g_015E28(void)
{
    FN_ENTER(0x15E28U);
L_015E28: ;
    ITR(0x15E28U);
    { /* 015E28 015e28 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015E2A: ;
    ITR(0x15E2AU);
    { /* 015E2A 015e2a move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015E2C: ;
    ITR(0x15E2CU);
    { /* 015E2C 015e2c move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015E30: ;
    ITR(0x15E30U);
    { /* 015E30 015e30 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015E34: ;
    ITR(0x15E34U);
    { /* 015E34 015e34 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15E3AU);
    }
L_015E3A: ;
    ITR(0x15E3AU);
    { /* 015E3A 015e3a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015E3C: ;
    ITR(0x15E3CU);
    { /* 015E3C 015e3c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015E3E: ;
    ITR(0x15E3EU);
    { /* 015E3E 015e3e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_015E42: ;
    ITR(0x15E42U);
    { /* 015E42 015e42 clr.w src=None dst=EA(absw r=0 d=0 v=386) */
        wr16(0x386U, 0);
    }
L_015E46: ;
    ITR(0x15E46U);
    { /* 015E46 015e46 move.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=384) */
        { uint32_t t1 = 0x4U;
        wr16(0x384U, t1);
        }
    }
L_015E4C: ;
    ITR(0x15E4CU);
    { /* 015E4C 015e4c move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=388) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x388U, t1);
        }
    }
L_015E52: ;
    ITR(0x15E52U);
    { /* 015E52 015e52 subi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015E56: ;
    ITR(0x15E56U);
    { /* 015E56 015e56 andi.w src=EA(imm r=0 d=0 v=fffc) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFFCU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_015E5A: ;
    ITR(0x15E5AU);
    { /* 015E5A 015e5a move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015E5C: ;
    ITR(0x15E5CU);
    { /* 015E5C 015e5c move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015E5E: ;
    ITR(0x15E5EU);
    { /* 015E5E 015e5e move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015E60: ;
    ITR(0x15E60U);
    { /* 015E60 015e60 move.w src=EA(imm r=0 d=0 v=2f) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x2FU;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015E64: ;
    ITR(0x15E64U);
    { /* 015E64 015e64 rts src=None dst=None */
        RTS();
    }
}

void g_015EF8(void)
{
    FN_ENTER(0x15EF8U);
L_015EF8: ;
    ITR(0x15EF8U);
    { /* 015EF8 015ef8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015EFA: ;
    ITR(0x15EFAU);
    { /* 015EFA 015efa move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015EFC: ;
    ITR(0x15EFCU);
    { /* 015EFC 015efc move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015F00: ;
    ITR(0x15F00U);
    { /* 015F00 015f00 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015F04: ;
    ITR(0x15F04U);
    { /* 015F04 015f04 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15F0AU);
    }
L_015F0A: ;
    ITR(0x15F0AU);
    { /* 015F0A 015f0a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015F0C: ;
    ITR(0x15F0CU);
    { /* 015F0C 015f0c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015F0E: ;
    ITR(0x15F0EU);
    { /* 015F0E 015f0e subi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_015F12: ;
    ITR(0x15F12U);
    { /* 015F12 015f12 move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d6, t1);
        }
    }
L_015F16: ;
    ITR(0x15F16U);
    { /* 015F16 015f16 sub.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015F1A: ;
    ITR(0x15F1AU);
    { /* 015F1A 015f1a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015F1C: ;
    ITR(0x15F1CU);
    { /* 015F1C 015f1c move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F1E: ;
    ITR(0x15F1EU);
    { /* 015F1E 015f1e move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F20: ;
    ITR(0x15F20U);
    { /* 015F20 015f20 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F22: ;
    ITR(0x15F22U);
    { /* 015F22 015f22 move.w src=EA(imm r=0 d=0 v=4) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F26: ;
    ITR(0x15F26U);
    { /* 015F26 015f26 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a1 + 0xEU), t1);
        }
    }
L_015F2C: ;
    ITR(0x15F2CU);
    { /* 015F2C 015f2c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015F2E: ;
    ITR(0x15F2EU);
    { /* 015F2E 015f2e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015F4C;
    }
L_015F30: ;
    ITR(0x15F30U);
    { /* 015F30 015f30 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_015F32: ;
    ITR(0x15F32U);
    { /* 015F32 015f32 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F34: ;
    ITR(0x15F34U);
    { /* 015F34 015f34 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F36: ;
    ITR(0x15F36U);
    { /* 015F36 015f36 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F38: ;
    ITR(0x15F38U);
    { /* 015F38 015f38 move.w src=EA(imm r=0 d=0 v=3) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F3C: ;
    ITR(0x15F3CU);
    { /* 015F3C 015f3c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015F3E: ;
    ITR(0x15F3EU);
    { /* 015F3E 015f3e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015F4C;
    }
L_015F40: ;
    ITR(0x15F40U);
    { /* 015F40 015f40 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015F42: ;
    ITR(0x15F42U);
    { /* 015F42 015f42 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F44: ;
    ITR(0x15F44U);
    { /* 015F44 015f44 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F46: ;
    ITR(0x15F46U);
    { /* 015F46 015f46 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F48: ;
    ITR(0x15F48U);
    { /* 015F48 015f48 move.w src=EA(imm r=0 d=0 v=5) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015F4C: ;
    ITR(0x15F4CU);
    { /* 015F4C 015f4c rts src=None dst=None */
        RTS();
    }
}

void g_016342(void)
{
    FN_ENTER(0x16342U);
    goto L_016342;
L_016340: ;
    ITR(0x16340U);
    { /* 016340 016340 rts src=None dst=None */
        RTS();
    }
L_016342: ;
    ITR(0x16342U);
    { /* 016342 016342 tst.w src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t = rd16(a6);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016344: ;
    ITR(0x16344U);
    { /* 016344 016344 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x16340U); goto L_016340; }
    }
L_016346: ;
    ITR(0x16346U);
    { /* 016346 016346 move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d0, t1);
        }
    }
L_01634A: ;
    ITR(0x1634AU);
    { /* 01634A 01634a move.w src=EA(d16 r=6 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x4U));
        SETW(d1, t1);
        }
    }
L_01634E: ;
    ITR(0x1634EU);
    { /* 01634E 01634e move.w src=EA(d16 r=6 d=6 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x6U));
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016352: ;
    ITR(0x16352U);
    { /* 016352 016352 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0166AE;
    }
L_016356: ;
    ITR(0x16356U);
    { /* 016356 016356 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE30U);
    }
L_01635A: ;
    ITR(0x1635AU);
    { /* 01635A 01635a lea.l src=EA(d16 r=0 d=8192 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x2000U);
    }
L_01635E: ;
    ITR(0x1635EU);
    { /* 01635E 01635e move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_016360: ;
    ITR(0x16360U);
    { /* 016360 016360 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_016364: ;
    ITR(0x16364U);
    { /* 016364 016364 asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 5, 16);
        SETW(d4, t1);
        }
    }
L_016366: ;
    ITR(0x16366U);
    { /* 016366 016366 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_016368: ;
    ITR(0x16368U);
    { /* 016368 016368 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_01636A: ;
    ITR(0x1636AU);
    { /* 01636A 01636a andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01636E: ;
    ITR(0x1636EU);
    { /* 01636E 01636e asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_016370: ;
    ITR(0x16370U);
    { /* 016370 016370 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_016372: ;
    ITR(0x16372U);
    { /* 016372 016372 tst.w src=None dst=EA(absw r=0 d=0 v=384) */
        { uint32_t t = rd16(0x384U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016376: ;
    ITR(0x16376U);
    { /* 016376 016376 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0164CC;
    }
L_01637A: ;
    ITR(0x1637AU);
    { /* 01637A 01637a move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_01637C: ;
    ITR(0x1637CU);
    { /* 01637C 01637c addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01637E: ;
    ITR(0x1637EU);
    { /* 01637E 01637e andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_016382: ;
    ITR(0x16382U);
    { /* 016382 016382 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016396;
    }
L_016384: ;
    ITR(0x16384U);
    { /* 016384 016384 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=386) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x386U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_016388: ;
    ITR(0x16388U);
    { /* 016388 016388 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=386) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x386U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01638E: ;
    ITR(0x1638EU);
    { /* 01638E 01638e bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016396;
    }
L_016390: ;
    ITR(0x16390U);
    { /* 016390 016390 move.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=386) */
        { uint32_t t1 = 0x4U;
        wr16(0x386U, t1);
        }
    }
L_016396: ;
    ITR(0x16396U);
    { /* 016396 016396 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_016398: ;
    ITR(0x16398U);
    { /* 016398 016398 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_01639A: ;
    ITR(0x1639AU);
    { /* 01639A 01639a add.w src=EA(absw r=0 d=0 v=386) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x386U);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01639E: ;
    ITR(0x1639EU);
    { /* 01639E 01639e andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_0163A2: ;
    ITR(0x163A2U);
    { /* 0163A2 0163a2 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_0163A6: ;
    ITR(0x163A6U);
    { /* 0163A6 0163a6 cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0163A8: ;
    ITR(0x163A8U);
    { /* 0163A8 0163a8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016408;
    }
L_0163AA: ;
    ITR(0x163AAU);
    { /* 0163AA 0163aa cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=256 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x100U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0163B0: ;
    ITR(0x163B0U);
    { /* 0163B0 0163b0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0163BA;
    }
L_0163B2: ;
    ITR(0x163B2U);
    { /* 0163B2 0163b2 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=128 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0163B8: ;
    ITR(0x163B8U);
    { /* 0163B8 0163b8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0163D6;
    }
L_0163BA: ;
    ITR(0x163BAU);
    { /* 0163BA 0163ba move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_0163BC: ;
    ITR(0x163BCU);
    { /* 0163BC 0163bc andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_0163C0: ;
    ITR(0x163C0U);
    { /* 0163C0 0163c0 cmpi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0163C4: ;
    ITR(0x163C4U);
    { /* 0163C4 0163c4 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016408;
    }
L_0163C6: ;
    ITR(0x163C6U);
    { /* 0163C6 0163c6 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=257 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x101U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0163CC: ;
    ITR(0x163CCU);
    { /* 0163CC 0163cc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016408;
    }
L_0163CE: ;
    ITR(0x163CEU);
    { /* 0163CE 0163ce cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=129 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x81U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0163D4: ;
    ITR(0x163D4U);
    { /* 0163D4 0163d4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016408;
    }
L_0163D6: ;
    ITR(0x163D6U);
    { /* 0163D6 0163d6 add.w src=EA(absw r=0 d=0 v=386) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x386U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0163DA: ;
    ITR(0x163DAU);
    { /* 0163DA 0163da andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0163DE: ;
    ITR(0x163DEU);
    { /* 0163DE 0163de move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x4U), t1);
        }
    }
L_0163E2: ;
    ITR(0x163E2U);
    { /* 0163E2 0163e2 clr.w src=None dst=EA(absw r=0 d=0 v=384) */
        wr16(0x384U, 0);
    }
L_0163E6: ;
    ITR(0x163E6U);
    { /* 0163E6 0163e6 clr.w src=None dst=EA(absw r=0 d=0 v=386) */
        wr16(0x386U, 0);
    }
L_0163EA: ;
    ITR(0x163EAU);
    { /* 0163EA 0163ea clr.w src=None dst=EA(absw r=0 d=0 v=388) */
        wr16(0x388U, 0);
    }
L_0163EE: ;
    ITR(0x163EEU);
    { /* 0163EE 0163ee move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0163F0: ;
    ITR(0x163F0U);
    { /* 0163F0 0163f0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0163F2: ;
    ITR(0x163F2U);
    { /* 0163F2 0163f2 move.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        SETW(d1, t1);
        }
    }
L_0163F6: ;
    ITR(0x163F6U);
    { /* 0163F6 0163f6 move.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0163FA: ;
    ITR(0x163FAU);
    { /* 0163FA 0163fa jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x16400U);
    }
L_016400: ;
    ITR(0x16400U);
    { /* 016400 016400 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_016402: ;
    ITR(0x16402U);
    { /* 016402 016402 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_016404: ;
    ITR(0x16404U);
    { /* 016404 016404 bra src=None dst=None cc=0 */
        goto L_01668C;
    }
L_016408: ;
    ITR(0x16408U);
    { /* 016408 016408 add.w src=EA(absw r=0 d=0 v=386) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x386U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01640C: ;
    ITR(0x1640CU);
    { /* 01640C 01640c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_01640E: ;
    ITR(0x1640EU);
    { /* 01640E 01640e add.w src=EA(absw r=0 d=0 v=384) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x384U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016412: ;
    ITR(0x16412U);
    { /* 016412 016412 tst.w src=None dst=EA(absw r=0 d=0 v=384) */
        { uint32_t t = rd16(0x384U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016416: ;
    ITR(0x16416U);
    { /* 016416 016416 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016474;
    }
L_016418: ;
    ITR(0x16418U);
    { /* 016418 016418 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_01641A: ;
    ITR(0x1641AU);
    { /* 01641A 01641a andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_01641E: ;
    ITR(0x1641EU);
    { /* 01641E 01641e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016424;
    }
L_016420: ;
    ITR(0x16420U);
    { /* 016420 016420 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=384) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x384U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_016424: ;
    ITR(0x16424U);
    { /* 016424 016424 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE30U);
    }
L_016428: ;
    ITR(0x16428U);
    { /* 016428 016428 lea.l src=EA(d16 r=1 d=8192 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x2000U);
    }
L_01642C: ;
    ITR(0x1642CU);
    { /* 01642C 01642c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_01642E: ;
    ITR(0x1642EU);
    { /* 01642E 01642e addi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_016432: ;
    ITR(0x16432U);
    { /* 016432 016432 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_016436: ;
    ITR(0x16436U);
    { /* 016436 016436 asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 5, 16);
        SETW(d4, t1);
        }
    }
L_016438: ;
    ITR(0x16438U);
    { /* 016438 016438 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_01643A: ;
    ITR(0x1643AU);
    { /* 01643A 01643a move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_01643C: ;
    ITR(0x1643CU);
    { /* 01643C 01643c andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_016440: ;
    ITR(0x16440U);
    { /* 016440 016440 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_016442: ;
    ITR(0x16442U);
    { /* 016442 016442 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_016444: ;
    ITR(0x16444U);
    { /* 016444 016444 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a1;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_016448: ;
    ITR(0x16448U);
    { /* 016448 016448 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016452;
    }
L_01644A: ;
    ITR(0x1644AU);
    { /* 01644A 01644a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=128 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_016450: ;
    ITR(0x16450U);
    { /* 016450 016450 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01646C;
    }
L_016452: ;
    ITR(0x16452U);
    { /* 016452 016452 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_016454: ;
    ITR(0x16454U);
    { /* 016454 016454 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_016456: ;
    ITR(0x16456U);
    { /* 016456 016456 move.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        SETW(d1, t1);
        }
    }
L_01645A: ;
    ITR(0x1645AU);
    { /* 01645A 01645a move.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01645E: ;
    ITR(0x1645EU);
    { /* 01645E 01645e jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x16464U);
    }
L_016464: ;
    ITR(0x16464U);
    { /* 016464 016464 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_016466: ;
    ITR(0x16466U);
    { /* 016466 016466 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_016468: ;
    ITR(0x16468U);
    { /* 016468 016468 neg.w src=None dst=EA(absw r=0 d=0 v=384) */
        { uint32_t t3 = 0x384U;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_01646C: ;
    ITR(0x1646CU);
    { /* 01646C 01646c move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x4U), t1);
        }
    }
L_016470: ;
    ITR(0x16470U);
    { /* 016470 016470 bra src=None dst=None cc=0 */
        goto L_01668C;
    }
L_016474: ;
    ITR(0x16474U);
    { /* 016474 016474 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_016476: ;
    ITR(0x16476U);
    { /* 016476 016476 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_01647A: ;
    ITR(0x1647AU);
    { /* 01647A 01647a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016480;
    }
L_01647C: ;
    ITR(0x1647CU);
    { /* 01647C 01647c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=384) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x384U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_016480: ;
    ITR(0x16480U);
    { /* 016480 016480 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE30U);
    }
L_016484: ;
    ITR(0x16484U);
    { /* 016484 016484 lea.l src=EA(d16 r=1 d=8192 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x2000U);
    }
L_016488: ;
    ITR(0x16488U);
    { /* 016488 016488 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_01648A: ;
    ITR(0x1648AU);
    { /* 01648A 01648a andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01648E: ;
    ITR(0x1648EU);
    { /* 01648E 01648e asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 5, 16);
        SETW(d4, t1);
        }
    }
L_016490: ;
    ITR(0x16490U);
    { /* 016490 016490 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_016492: ;
    ITR(0x16492U);
    { /* 016492 016492 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_016494: ;
    ITR(0x16494U);
    { /* 016494 016494 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_016498: ;
    ITR(0x16498U);
    { /* 016498 016498 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_01649A: ;
    ITR(0x1649AU);
    { /* 01649A 01649a adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_01649C: ;
    ITR(0x1649CU);
    { /* 01649C 01649c cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a1;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0164A0: ;
    ITR(0x164A0U);
    { /* 0164A0 0164a0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0164AA;
    }
L_0164A2: ;
    ITR(0x164A2U);
    { /* 0164A2 0164a2 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=128 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0164A8: ;
    ITR(0x164A8U);
    { /* 0164A8 0164a8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0164C4;
    }
L_0164AA: ;
    ITR(0x164AAU);
    { /* 0164AA 0164aa move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0164AC: ;
    ITR(0x164ACU);
    { /* 0164AC 0164ac move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0164AE: ;
    ITR(0x164AEU);
    { /* 0164AE 0164ae move.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        SETW(d1, t1);
        }
    }
L_0164B2: ;
    ITR(0x164B2U);
    { /* 0164B2 0164b2 move.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0164B6: ;
    ITR(0x164B6U);
    { /* 0164B6 0164b6 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x164BCU);
    }
L_0164BC: ;
    ITR(0x164BCU);
    { /* 0164BC 0164bc move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0164BE: ;
    ITR(0x164BEU);
    { /* 0164BE 0164be move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_0164C0: ;
    ITR(0x164C0U);
    { /* 0164C0 0164c0 neg.w src=None dst=EA(absw r=0 d=0 v=384) */
        { uint32_t t3 = 0x384U;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_0164C4: ;
    ITR(0x164C4U);
    { /* 0164C4 0164c4 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x4U), t1);
        }
    }
L_0164C8: ;
    ITR(0x164C8U);
    { /* 0164C8 0164c8 bra src=None dst=None cc=0 */
        goto L_01668C;
    }
L_0164CC: ;
    ITR(0x164CCU);
    { /* 0164CC 0164cc tst.w src=None dst=EA(absw r=0 d=0 v=388) */
        { uint32_t t = rd16(0x388U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0164D0: ;
    ITR(0x164D0U);
    { /* 0164D0 0164d0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016546;
    }
L_0164D4: ;
    ITR(0x164D4U);
    { /* 0164D4 0164d4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01668C;
    }
L_0164D8: ;
    ITR(0x164D8U);
    { /* 0164D8 0164d8 lea.l src=EA(absw r=0 d=0 v=1a2) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x1A2U;
    }
L_0164DC: ;
    ITR(0x164DCU);
    { /* 0164DC 0164dc move.w src=EA(absw r=0 d=0 v=388) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x388U);
        SETW(d4, t1);
        }
    }
L_0164E0: ;
    ITR(0x164E0U);
    { /* 0164E0 0164e0 cmpi.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0164E4: ;
    ITR(0x164E4U);
    { /* 0164E4 0164e4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016526;
    }
L_0164E6: ;
    ITR(0x164E6U);
    { /* 0164E6 0164e6 move.b src=EA(idx r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d4)));
        SETB(d5, t1);
        }
    }
L_0164EA: ;
    ITR(0x164EAU);
    { /* 0164EA 0164ea ext.w src=None dst=EA(dn r=5 d=0 v=0) */
        SETW(d5, SX8(d5));
    }
L_0164EC: ;
    ITR(0x164ECU);
    { /* 0164EC 0164ec lea.l src=EA(absw r=0 d=0 v=1ba) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x1BAU;
    }
L_0164F0: ;
    ITR(0x164F0U);
    { /* 0164F0 0164f0 tst.b src=None dst=EA(idx r=2 d=0 v=0) */
        { uint32_t t = rd8((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d4)));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0164F4: ;
    ITR(0x164F4U);
    { /* 0164F4 0164f4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01650C;
    }
L_0164F6: ;
    ITR(0x164F6U);
    { /* 0164F6 0164f6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0164F8: ;
    ITR(0x164F8U);
    { /* 0164F8 0164f8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0164FA: ;
    ITR(0x164FAU);
    { /* 0164FA 0164fa move.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        SETW(d1, t1);
        }
    }
L_0164FE: ;
    ITR(0x164FEU);
    { /* 0164FE 0164fe move.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016502: ;
    ITR(0x16502U);
    { /* 016502 016502 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x16508U);
    }
L_016508: ;
    ITR(0x16508U);
    { /* 016508 016508 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01650A: ;
    ITR(0x1650AU);
    { /* 01650A 01650a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01650C: ;
    ITR(0x1650CU);
    { /* 01650C 01650c add.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01650E: ;
    ITR(0x1650EU);
    { /* 01650E 01650e move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x4U), t1);
        }
    }
L_016512: ;
    ITR(0x16512U);
    { /* 016512 016512 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=388) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x388U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_016516: ;
    ITR(0x16516U);
    { /* 016516 016516 cmpi.w src=EA(imm r=0 d=0 v=17) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x17U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01651A: ;
    ITR(0x1651AU);
    { /* 01651A 01651a bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01668C;
    }
L_01651E: ;
    ITR(0x1651EU);
    { /* 01651E 01651e clr.w src=None dst=EA(absw r=0 d=0 v=388) */
        wr16(0x388U, 0);
    }
L_016522: ;
    ITR(0x16522U);
    { /* 016522 016522 bra src=None dst=None cc=0 */
        goto L_01668C;
    }
L_016526: ;
    ITR(0x16526U);
    { /* 016526 016526 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_016528: ;
    ITR(0x16528U);
    { /* 016528 016528 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01652A: ;
    ITR(0x1652AU);
    { /* 01652A 01652a move.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        SETW(d1, t1);
        }
    }
L_01652E: ;
    ITR(0x1652EU);
    { /* 01652E 01652e move.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016532: ;
    ITR(0x16532U);
    { /* 016532 016532 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x16538U);
    }
L_016538: ;
    ITR(0x16538U);
    { /* 016538 016538 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01653A: ;
    ITR(0x1653AU);
    { /* 01653A 01653a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01653C: ;
    ITR(0x1653CU);
    { /* 01653C 01653c clr.w src=None dst=EA(absw r=0 d=0 v=388) */
        wr16(0x388U, 0);
    }
L_016540: ;
    ITR(0x16540U);
    { /* 016540 016540 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016542: ;
    ITR(0x16542U);
    { /* 016542 016542 clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_016544: ;
    ITR(0x16544U);
    { /* 016544 016544 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1650EU); goto L_01650E; }
    }
L_016546: ;
    ITR(0x16546U);
    { /* 016546 016546 add.w src=EA(absw r=0 d=0 v=386) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x386U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01654A: ;
    ITR(0x1654AU);
    { /* 01654A 01654a movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE30U);
    }
L_01654E: ;
    ITR(0x1654EU);
    { /* 01654E 01654e lea.l src=EA(d16 r=0 d=8192 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x2000U);
    }
L_016552: ;
    ITR(0x16552U);
    { /* 016552 016552 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_016554: ;
    ITR(0x16554U);
    { /* 016554 016554 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_016558: ;
    ITR(0x16558U);
    { /* 016558 016558 asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 5, 16);
        SETW(d4, t1);
        }
    }
L_01655A: ;
    ITR(0x1655AU);
    { /* 01655A 01655a adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_01655C: ;
    ITR(0x1655CU);
    { /* 01655C 01655c move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_01655E: ;
    ITR(0x1655EU);
    { /* 01655E 01655e andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_016562: ;
    ITR(0x16562U);
    { /* 016562 016562 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_016564: ;
    ITR(0x16564U);
    { /* 016564 016564 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_016566: ;
    ITR(0x16566U);
    { /* 016566 016566 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=128 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01656C: ;
    ITR(0x1656CU);
    { /* 01656C 01656c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016574;
    }
L_01656E: ;
    ITR(0x1656EU);
    { /* 01656E 01656e cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_016572: ;
    ITR(0x16572U);
    { /* 016572 016572 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016590;
    }
L_016574: ;
    ITR(0x16574U);
    { /* 016574 016574 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_016576: ;
    ITR(0x16576U);
    { /* 016576 016576 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01657A: ;
    ITR(0x1657AU);
    { /* 01657A 01657a cmpi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01657E: ;
    ITR(0x1657EU);
    { /* 01657E 01657e bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0165A6;
    }
L_016580: ;
    ITR(0x16580U);
    { /* 016580 016580 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=129 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x81U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_016586: ;
    ITR(0x16586U);
    { /* 016586 016586 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0165A6;
    }
L_016588: ;
    ITR(0x16588U);
    { /* 016588 016588 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01658E: ;
    ITR(0x1658EU);
    { /* 01658E 01658e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0165A6;
    }
L_016590: ;
    ITR(0x16590U);
    { /* 016590 016590 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016594: ;
    ITR(0x16594U);
    { /* 016594 016594 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x4U), t1);
        }
    }
L_016598: ;
    ITR(0x16598U);
    { /* 016598 016598 clr.w src=None dst=EA(absw r=0 d=0 v=386) */
        wr16(0x386U, 0);
    }
L_01659C: ;
    ITR(0x1659CU);
    { /* 01659C 01659c move.w src=EA(imm r=0 d=0 v=64) dst=EA(absw r=0 d=0 v=388) */
        { uint32_t t1 = 0x64U;
        wr16(0x388U, t1);
        }
    }
L_0165A2: ;
    ITR(0x165A2U);
    { /* 0165A2 0165a2 bra src=None dst=None cc=0 */
        goto L_01668C;
    }
L_0165A6: ;
    ITR(0x165A6U);
    { /* 0165A6 0165a6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x4U), t1);
        }
    }
L_0165AA: ;
    ITR(0x165AAU);
    { /* 0165AA 0165aa bra src=None dst=None cc=0 */
        goto L_01668C;
    }
L_01668C: ;
    ITR(0x1668CU);
    { /* 01668C 01668c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0x2U), t1);
        }
    }
L_016690: ;
    ITR(0x16690U);
    { /* 016690 016690 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016694: ;
    ITR(0x16694U);
    { /* 016694 016694 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016698: ;
    ITR(0x16698U);
    { /* 016698 016698 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01669A: ;
    ITR(0x1669AU);
    { /* 01669A 01669a andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01669E: ;
    ITR(0x1669EU);
    { /* 01669E 01669e addi.w src=EA(imm r=0 d=0 v=153) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x153U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0166A2: ;
    ITR(0x166A2U);
    { /* 0166A2 0166a2 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0166A6: ;
    ITR(0x166A6U);
    { /* 0166A6 0166a6 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x166ACU);
    }
L_0166AC: ;
    ITR(0x166ACU);
    { /* 0166AC 0166ac rts src=None dst=None */
        RTS();
    }
L_0166AE: ;
    ITR(0x166AEU);
    { /* 0166AE 0166ae cmpi.w src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0166B2: ;
    ITR(0x166B2U);
    { /* 0166B2 0166b2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016804;
    }
L_0166B6: ;
    ITR(0x166B6U);
    { /* 0166B6 0166b6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0166B8: ;
    ITR(0x166B8U);
    { /* 0166B8 0166b8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0166BA: ;
    ITR(0x166BAU);
    { /* 0166BA 0166ba move.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        SETW(d1, t1);
        }
    }
L_0166BE: ;
    ITR(0x166BEU);
    { /* 0166BE 0166be move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0166C2: ;
    ITR(0x166C2U);
    { /* 0166C2 0166c2 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x166C8U);
    }
L_0166C8: ;
    ITR(0x166C8U);
    { /* 0166C8 0166c8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0166CA: ;
    ITR(0x166CAU);
    { /* 0166CA 0166ca move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_0166CC: ;
    ITR(0x166CCU);
    { /* 0166CC 0166cc lea.l src=EA(absw r=0 d=0 v=1116) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x1116U;
    }
L_0166D0: ;
    ITR(0x166D0U);
    { /* 0166D0 0166d0 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x9U;
    }
L_0166D2: ;
    ITR(0x166D2U);
    { /* 0166D2 0166d2 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=2 d=8 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a2 + 0x8U), t1);
        }
    }
L_0166D8: ;
    ITR(0x166D8U);
    { /* 0166D8 0166d8 lea.l src=EA(d16 r=2 d=10 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0xAU);
    }
L_0166DC: ;
    ITR(0x166DCU);
    { /* 0166DC 0166dc dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x166D2U); goto L_0166D2; }
        }
    }
L_0166E0: ;
    ITR(0x166E0U);
    { /* 0166E0 0166e0 lea.l src=EA(d16 r=2 d=-100 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0xFFFFFF9CU);
    }
L_0166E4: ;
    ITR(0x166E4U);
    { /* 0166E4 0166e4 move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d3, t1);
        }
    }
L_0166E8: ;
    ITR(0x166E8U);
    { /* 0166E8 0166e8 sub.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0166EC: ;
    ITR(0x166ECU);
    { /* 0166EC 0166ec bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016790;
    }
L_0166F0: ;
    ITR(0x166F0U);
    { /* 0166F0 0166f0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_0166F2: ;
    ITR(0x166F2U);
    { /* 0166F2 0166f2 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_0166F4: ;
    ITR(0x166F4U);
    { /* 0166F4 0166f4 move.w src=EA(imm r=0 d=0 v=5) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_0166F8: ;
    ITR(0x166F8U);
    { /* 0166F8 0166f8 move.w src=EA(imm r=0 d=0 v=fff8) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_0166FC: ;
    ITR(0x166FCU);
    { /* 0166FC 0166fc clr.w src=None dst=EA(post r=2 d=0 v=0) */
        uint32_t t1 = a2; a2 += 2;
        wr16(t1, 0);
    }
L_0166FE: ;
    ITR(0x166FEU);
    { /* 0166FE 0166fe move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016700: ;
    ITR(0x16700U);
    { /* 016700 016700 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016702: ;
    ITR(0x16702U);
    { /* 016702 016702 move.w src=EA(imm r=0 d=0 v=fffb) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFBU;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016706: ;
    ITR(0x16706U);
    { /* 016706 016706 move.w src=EA(imm r=0 d=0 v=fff8) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01670A: ;
    ITR(0x1670AU);
    { /* 01670A 01670a clr.w src=None dst=EA(post r=2 d=0 v=0) */
        uint32_t t1 = a2; a2 += 2;
        wr16(t1, 0);
    }
L_01670C: ;
    ITR(0x1670CU);
    { /* 01670C 01670c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01670E: ;
    ITR(0x1670EU);
    { /* 01670E 01670e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016790;
    }
L_016712: ;
    ITR(0x16712U);
    { /* 016712 016712 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016714: ;
    ITR(0x16714U);
    { /* 016714 016714 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016716: ;
    ITR(0x16716U);
    { /* 016716 016716 move.w src=EA(imm r=0 d=0 v=5) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01671A: ;
    ITR(0x1671AU);
    { /* 01671A 01671a move.w src=EA(imm r=0 d=0 v=fffa) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFAU;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01671E: ;
    ITR(0x1671EU);
    { /* 01671E 01671e clr.w src=None dst=EA(post r=2 d=0 v=0) */
        uint32_t t1 = a2; a2 += 2;
        wr16(t1, 0);
    }
L_016720: ;
    ITR(0x16720U);
    { /* 016720 016720 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016722: ;
    ITR(0x16722U);
    { /* 016722 016722 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016724: ;
    ITR(0x16724U);
    { /* 016724 016724 move.w src=EA(imm r=0 d=0 v=fffb) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFBU;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016728: ;
    ITR(0x16728U);
    { /* 016728 016728 move.w src=EA(imm r=0 d=0 v=fffa) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFAU;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01672C: ;
    ITR(0x1672CU);
    { /* 01672C 01672c clr.w src=None dst=EA(post r=2 d=0 v=0) */
        uint32_t t1 = a2; a2 += 2;
        wr16(t1, 0);
    }
L_01672E: ;
    ITR(0x1672EU);
    { /* 01672E 01672e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016730: ;
    ITR(0x16730U);
    { /* 016730 016730 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016790;
    }
L_016734: ;
    ITR(0x16734U);
    { /* 016734 016734 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016736: ;
    ITR(0x16736U);
    { /* 016736 016736 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016738: ;
    ITR(0x16738U);
    { /* 016738 016738 move.w src=EA(imm r=0 d=0 v=5) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01673C: ;
    ITR(0x1673CU);
    { /* 01673C 01673c move.w src=EA(imm r=0 d=0 v=fffc) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFCU;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016740: ;
    ITR(0x16740U);
    { /* 016740 016740 clr.w src=None dst=EA(post r=2 d=0 v=0) */
        uint32_t t1 = a2; a2 += 2;
        wr16(t1, 0);
    }
L_016742: ;
    ITR(0x16742U);
    { /* 016742 016742 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016744: ;
    ITR(0x16744U);
    { /* 016744 016744 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016746: ;
    ITR(0x16746U);
    { /* 016746 016746 move.w src=EA(imm r=0 d=0 v=fffb) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFBU;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01674A: ;
    ITR(0x1674AU);
    { /* 01674A 01674a move.w src=EA(imm r=0 d=0 v=fffc) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFCU;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01674E: ;
    ITR(0x1674EU);
    { /* 01674E 01674e clr.w src=None dst=EA(post r=2 d=0 v=0) */
        uint32_t t1 = a2; a2 += 2;
        wr16(t1, 0);
    }
L_016750: ;
    ITR(0x16750U);
    { /* 016750 016750 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016752: ;
    ITR(0x16752U);
    { /* 016752 016752 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016790;
    }
L_016754: ;
    ITR(0x16754U);
    { /* 016754 016754 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016756: ;
    ITR(0x16756U);
    { /* 016756 016756 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016758: ;
    ITR(0x16758U);
    { /* 016758 016758 move.w src=EA(imm r=0 d=0 v=5) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01675C: ;
    ITR(0x1675CU);
    { /* 01675C 01675c move.w src=EA(imm r=0 d=0 v=fffe) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFEU;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016760: ;
    ITR(0x16760U);
    { /* 016760 016760 clr.w src=None dst=EA(post r=2 d=0 v=0) */
        uint32_t t1 = a2; a2 += 2;
        wr16(t1, 0);
    }
L_016762: ;
    ITR(0x16762U);
    { /* 016762 016762 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016764: ;
    ITR(0x16764U);
    { /* 016764 016764 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016766: ;
    ITR(0x16766U);
    { /* 016766 016766 move.w src=EA(imm r=0 d=0 v=fffb) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFBU;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01676A: ;
    ITR(0x1676AU);
    { /* 01676A 01676a move.w src=EA(imm r=0 d=0 v=fffe) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFEU;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01676E: ;
    ITR(0x1676EU);
    { /* 01676E 01676e clr.w src=None dst=EA(post r=2 d=0 v=0) */
        uint32_t t1 = a2; a2 += 2;
        wr16(t1, 0);
    }
L_016770: ;
    ITR(0x16770U);
    { /* 016770 016770 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016772: ;
    ITR(0x16772U);
    { /* 016772 016772 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016790;
    }
L_016774: ;
    ITR(0x16774U);
    { /* 016774 016774 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016776: ;
    ITR(0x16776U);
    { /* 016776 016776 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016778: ;
    ITR(0x16778U);
    { /* 016778 016778 move.w src=EA(imm r=0 d=0 v=5) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01677C: ;
    ITR(0x1677CU);
    { /* 01677C 01677c move.w src=EA(imm r=0 d=0 v=fff6) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF6U;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016780: ;
    ITR(0x16780U);
    { /* 016780 016780 clr.w src=None dst=EA(post r=2 d=0 v=0) */
        uint32_t t1 = a2; a2 += 2;
        wr16(t1, 0);
    }
L_016782: ;
    ITR(0x16782U);
    { /* 016782 016782 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016784: ;
    ITR(0x16784U);
    { /* 016784 016784 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_016786: ;
    ITR(0x16786U);
    { /* 016786 016786 move.w src=EA(imm r=0 d=0 v=fffb) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFBU;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01678A: ;
    ITR(0x1678AU);
    { /* 01678A 01678a move.w src=EA(imm r=0 d=0 v=fff6) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF6U;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01678E: ;
    ITR(0x1678EU);
    { /* 01678E 01678e clr.w src=None dst=EA(post r=2 d=0 v=0) */
        uint32_t t1 = a2; a2 += 2;
        wr16(t1, 0);
    }
L_016790: ;
    ITR(0x16790U);
    { /* 016790 016790 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_016794: ;
    ITR(0x16794U);
    { /* 016794 016794 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016796: ;
    ITR(0x16796U);
    { /* 016796 016796 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01679A: ;
    ITR(0x1679AU);
    { /* 01679A 01679a lea.l src=EA(absw r=0 d=0 v=d16) dst=EA(an r=2 d=0 v=0) */
        a2 = 0xD16U;
    }
L_01679E: ;
    ITR(0x1679EU);
    { /* 01679E 01679e moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x6U;
    }
L_0167A0: ;
    ITR(0x167A0U);
    { /* 0167A0 0167a0 moveq.l src=EA(imm r=0 d=0 v=fffffff4) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0xFFFFFFF4U;
    }
L_0167A2: ;
    ITR(0x167A2U);
    { /* 0167A2 0167a2 subi.w src=EA(imm r=0 d=0 v=7e) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7EU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0167A6: ;
    ITR(0x167A6U);
    { /* 0167A6 0167a6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_0167A8: ;
    ITR(0x167A8U);
    { /* 0167A8 0167a8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_0167AA: ;
    ITR(0x167AAU);
    { /* 0167AA 0167aa move.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_0167AC: ;
    ITR(0x167ACU);
    { /* 0167AC 0167ac addi.w src=EA(imm r=0 d=0 v=15) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x15U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0167B0: ;
    ITR(0x167B0U);
    { /* 0167B0 0167b0 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0167B2: ;
    ITR(0x167B2U);
    { /* 0167B2 0167b2 dbcc.w src=None dst=EA(dn r=4 d=0 v=0) cc=1 */
        {
        SETW(d4, d4 - 1); if ((d4 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x167A6U); goto L_0167A6; }
        }
    }
L_0167B6: ;
    ITR(0x167B6U);
    { /* 0167B6 0167b6 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_0167BA: ;
    ITR(0x167BAU);
    { /* 0167BA 0167ba subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0167BE: ;
    ITR(0x167BEU);
    { /* 0167BE 0167be move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d3, t1);
        }
    }
L_0167C2: ;
    ITR(0x167C2U);
    { /* 0167C2 0167c2 sub.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0167C6: ;
    ITR(0x167C6U);
    { /* 0167C6 0167c6 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0167C8: ;
    ITR(0x167C8U);
    { /* 0167C8 0167c8 moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x6U;
    }
L_0167CA: ;
    ITR(0x167CAU);
    { /* 0167CA 0167ca move.w src=EA(imm r=0 d=0 v=d8f0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xD8F0U;
        SETW(d5, t1);
        }
    }
L_0167CE: ;
    ITR(0x167CEU);
    { /* 0167CE 0167ce subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0167D0: ;
    ITR(0x167D0U);
    { /* 0167D0 0167d0 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0167D6;
    }
L_0167D2: ;
    ITR(0x167D2U);
    { /* 0167D2 0167d2 move.w src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=2 d=-2 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16((a2 + 0xFFFFFFFEU), t1);
        }
    }
L_0167D6: ;
    ITR(0x167D6U);
    { /* 0167D6 0167d6 subq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=2 d=0 v=0) */
        a2 -= 0x6U;
    }
L_0167D8: ;
    ITR(0x167D8U);
    { /* 0167D8 0167d8 dbcc.w src=None dst=EA(dn r=4 d=0 v=0) cc=1 */
        {
        SETW(d4, d4 - 1); if ((d4 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x167CEU); goto L_0167CE; }
        }
    }
L_0167DC: ;
    ITR(0x167DCU);
    { /* 0167DC 0167dc movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_0167E0: ;
    ITR(0x167E0U);
    { /* 0167E0 0167e0 move.l src=EA(imm r=0 d=0 v=16800) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x16800U;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0167E6: ;
    ITR(0x167E6U);
    { /* 0167E6 0167e6 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0167E8: ;
    ITR(0x167E8U);
    { /* 0167E8 0167e8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0167EA: ;
    ITR(0x167EAU);
    { /* 0167EA 0167ea move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0167EC: ;
    ITR(0x167ECU);
    { /* 0167EC 0167ec subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0167F0: ;
    ITR(0x167F0U);
    { /* 0167F0 0167f0 subi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0167F4: ;
    ITR(0x167F4U);
    { /* 0167F4 0167f4 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0167F8: ;
    ITR(0x167F8U);
    { /* 0167F8 0167f8 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0167FA: ;
    ITR(0x167FAU);
    { /* 0167FA 0167fa jmp src=EA(absl r=0 d=0 v=1a0ca) dst=None */
        goto L_01A0CA;
    }
L_016804: ;
    ITR(0x16804U);
    { /* 016804 016804 lea.l src=EA(absw r=0 d=0 v=1116) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1116U;
    }
L_016808: ;
    ITR(0x16808U);
    { /* 016808 016808 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x9U;
    }
L_01680A: ;
    ITR(0x1680AU);
    { /* 01680A 01680a clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_01680C: ;
    ITR(0x1680CU);
    { /* 01680C 01680c movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d4 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_016810: ;
    ITR(0x16810U);
    { /* 016810 016810 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016812: ;
    ITR(0x16812U);
    { /* 016812 016812 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016884;
    }
L_016814: ;
    ITR(0x16814U);
    { /* 016814 016814 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_016816: ;
    ITR(0x16816U);
    { /* 016816 016816 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_016818: ;
    ITR(0x16818U);
    { /* 016818 016818 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01681C: ;
    ITR(0x1681CU);
    { /* 01681C 01681c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016822;
    }
L_01681E: ;
    ITR(0x1681EU);
    { /* 01681E 01681e clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_016820: ;
    ITR(0x16820U);
    { /* 016820 016820 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_016822: ;
    ITR(0x16822U);
    { /* 016822 016822 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016824: ;
    ITR(0x16824U);
    { /* 016824 016824 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016826: ;
    ITR(0x16826U);
    { /* 016826 016826 movem_to_mem.w src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 2; wr16(a0, d4 & 0xFFFF);
        a0 -= 2; wr16(a0, d3 & 0xFFFF);
        a0 -= 2; wr16(a0, d2 & 0xFFFF);
        a0 -= 2; wr16(a0, d1 & 0xFFFF);
        a0 -= 2; wr16(a0, d0 & 0xFFFF);
        }
    }
L_01682A: ;
    ITR(0x1682AU);
    { /* 01682A 01682a sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01682E: ;
    ITR(0x1682EU);
    { /* 01682E 01682e sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016832: ;
    ITR(0x16832U);
    { /* 016832 016832 cmpi.w src=EA(imm r=0 d=0 v=13f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016836: ;
    ITR(0x16836U);
    { /* 016836 016836 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01684A;
    }
L_016838: ;
    ITR(0x16838U);
    { /* 016838 016838 cmpi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01683C: ;
    ITR(0x1683CU);
    { /* 01683C 01683c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01684A;
    }
L_01683E: ;
    ITR(0x1683EU);
    { /* 01683E 01683e cmpi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016842: ;
    ITR(0x16842U);
    { /* 016842 016842 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01684A;
    }
L_016844: ;
    ITR(0x16844U);
    { /* 016844 016844 cmpi.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016848: ;
    ITR(0x16848U);
    { /* 016848 016848 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016856;
    }
L_01684A: ;
    ITR(0x1684AU);
    { /* 01684A 01684a move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x8U), t1);
        }
    }
L_016850: ;
    ITR(0x16850U);
    { /* 016850 016850 lea.l src=EA(d16 r=0 d=10 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xAU);
    }
L_016854: ;
    ITR(0x16854U);
    { /* 016854 016854 bra src=None dst=None cc=0 */
        goto L_016884;
    }
L_016856: ;
    ITR(0x16856U);
    { /* 016856 016856 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_016858: ;
    ITR(0x16858U);
    { /* 016858 016858 addi.w src=EA(imm r=0 d=0 v=4d) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4DU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01685C: ;
    ITR(0x1685CU);
    { /* 01685C 01685c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_016860: ;
    ITR(0x16860U);
    { /* 016860 016860 bsr src=None dst=None cc=1 */
        CALL(g_016EEC, 0x16864U);
    }
L_016864: ;
    ITR(0x16864U);
    { /* 016864 016864 tst.w src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t = rd16(a6);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016866: ;
    ITR(0x16866U);
    { /* 016866 016866 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016878;
    }
L_016868: ;
    ITR(0x16868U);
    { /* 016868 016868 move.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        wr16(a6, t1);
        }
    }
L_01686C: ;
    ITR(0x1686CU);
    { /* 01686C 01686c movea.l src=EA(d16 r=7 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a7 + 0x8U));
    }
L_016870: ;
    ITR(0x16870U);
    { /* 016870 016870 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x8U), t1);
        }
    }
L_016876: ;
    ITR(0x16876U);
    { /* 016876 016876 bra src=None dst=None cc=0 */
        goto L_01687C;
    }
L_016878: ;
    ITR(0x16878U);
    { /* 016878 016878 bsr src=None dst=None cc=1 */
        CALL(g_017B7A, 0x1687CU);
    }
L_01687C: ;
    ITR(0x1687CU);
    { /* 01687C 01687c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_016880: ;
    ITR(0x16880U);
    { /* 016880 016880 lea.l src=EA(d16 r=0 d=10 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xAU);
    }
L_016884: ;
    ITR(0x16884U);
    { /* 016884 016884 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1680CU); goto L_01680C; }
        }
    }
L_016888: ;
    ITR(0x16888U);
    { /* 016888 016888 lea.l src=EA(absw r=0 d=0 v=d16) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xD16U;
    }
L_01688C: ;
    ITR(0x1688CU);
    { /* 01688C 01688c moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x6U;
    }
L_01688E: ;
    ITR(0x1688EU);
    { /* 01688E 01688e movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_016892: ;
    ITR(0x16892U);
    { /* 016892 016892 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016894: ;
    ITR(0x16894U);
    { /* 016894 016894 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0168BE;
    }
L_016896: ;
    ITR(0x16896U);
    { /* 016896 016896 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_016898: ;
    ITR(0x16898U);
    { /* 016898 016898 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01689C: ;
    ITR(0x1689CU);
    { /* 01689C 01689c sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0168A0: ;
    ITR(0x168A0U);
    { /* 0168A0 0168a0 addi.w src=EA(imm r=0 d=0 v=6c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x6CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0168A4: ;
    ITR(0x168A4U);
    { /* 0168A4 0168a4 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_0168A8: ;
    ITR(0x168A8U);
    { /* 0168A8 0168a8 bsr src=None dst=None cc=1 */
        CALL(g_016FF2, 0x168ACU);
    }
L_0168AC: ;
    ITR(0x168ACU);
    { /* 0168AC 0168ac tst.w src=None dst=EA(absw r=0 d=0 v=d50) */
        { uint32_t t = rd16(0xD50U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0168B0: ;
    ITR(0x168B0U);
    { /* 0168B0 0168b0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0168B6;
    }
L_0168B2: ;
    ITR(0x168B2U);
    { /* 0168B2 0168b2 bsr src=None dst=None cc=1 */
        CALL(g_0168DE, 0x168B6U);
    }
L_0168B6: ;
    ITR(0x168B6U);
    { /* 0168B6 0168b6 bsr src=None dst=None cc=1 */
        CALL(g_0176D0, 0x168BAU);
    }
L_0168BA: ;
    ITR(0x168BAU);
    { /* 0168BA 0168ba movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0168BE: ;
    ITR(0x168BEU);
    { /* 0168BE 0168be addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=-2 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFFFFFFEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0168C2: ;
    ITR(0x168C2U);
    { /* 0168C2 0168c2 cmpi.w src=EA(imm r=0 d=0 v=7) dst=EA(d16 r=0 d=-2 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t4 = (a0 + 0xFFFFFFFEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0168C8: ;
    ITR(0x168C8U);
    { /* 0168C8 0168c8 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0168D0;
    }
L_0168CA: ;
    ITR(0x168CAU);
    { /* 0168CA 0168ca move.w src=EA(imm r=0 d=0 v=ff9c) dst=EA(d16 r=0 d=-2 v=0) */
        { uint32_t t1 = 0xFF9CU;
        wr16((a0 + 0xFFFFFFFEU), t1);
        }
    }
L_0168D0: ;
    ITR(0x168D0U);
    { /* 0168D0 0168d0 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1688EU); goto L_01688E; }
        }
    }
L_0168D4: ;
    ITR(0x168D4U);
    { /* 0168D4 0168d4 tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0168D6: ;
    ITR(0x168D6U);
    { /* 0168D6 0168d6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0168DA;
    }
L_0168D8: ;
    ITR(0x168D8U);
    { /* 0168D8 0168d8 rts src=None dst=None */
        RTS();
    }
L_0168DA: ;
    ITR(0x168DAU);
    { /* 0168DA 0168da clr.w src=None dst=EA(ind r=6 d=0 v=0) */
        wr16(a6, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0168DC: ;
    ITR(0x168DCU);
    { /* 0168DC 0168dc rts src=None dst=None */
        RTS();
    }
L_01A0CA: ;
    ITR(0x1A0CAU);
    { /* 01A0CA 01a0ca clr.w src=None dst=EA(absw r=0 d=0 v=492) */
        wr16(0x492U, 0);
    }
L_01A0CE: ;
    ITR(0x1A0CEU);
    { /* 01A0CE 01a0ce lea.l src=EA(absl r=0 d=0 v=1af62) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AF62U;
    }
L_01A0D4: ;
    ITR(0x1A0D4U);
    { /* 01A0D4 01a0d4 lea.l src=EA(pcd r=0 d=0 v=15288) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x15288U;
    }
L_01A0D8: ;
    ITR(0x1A0D8U);
    { /* 01A0D8 01a0d8 move.l src=EA(an r=3 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a3;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01A0DA: ;
    ITR(0x1A0DAU);
    { /* 01A0DA 01a0da moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x3U;
    }
L_01A0DC: ;
    ITR(0x1A0DCU);
    { /* 01A0DC 01a0dc lea.l src=EA(absw r=0 d=0 v=494) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x494U;
    }
L_01A0E0: ;
    ITR(0x1A0E0U);
    { /* 01A0E0 01a0e0 tst.w src=None dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t = rd16(a3);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A0E2: ;
    ITR(0x1A0E2U);
    { /* 01A0E2 01a0e2 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A0EC;
    }
L_01A0E4: ;
    ITR(0x1A0E4U);
    { /* 01A0E4 01a0e4 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x6U;
    }
L_01A0E6: ;
    ITR(0x1A0E6U);
    { /* 01A0E6 01a0e6 dbcc.w src=None dst=EA(dn r=4 d=0 v=0) cc=1 */
        {
        SETW(d4, d4 - 1); if ((d4 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1A0E0U); goto L_01A0E0; }
        }
    }
L_01A0EA: ;
    ITR(0x1A0EAU);
    { /* 01A0EA 01a0ea subq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=3 d=0 v=0) */
        a3 -= 0x6U;
    }
L_01A0EC: ;
    ITR(0x1A0ECU);
    { /* 01A0EC 01a0ec move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d4, t1);
        }
    }
L_01A0F0: ;
    ITR(0x1A0F0U);
    { /* 01A0F0 01a0f0 tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A0F4: ;
    ITR(0x1A0F4U);
    { /* 01A0F4 01a0f4 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A10C;
    }
L_01A0F6: ;
    ITR(0x1A0F6U);
    { /* 01A0F6 01a0f6 move.w src=EA(d16 r=0 d=4 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x4U));
        SETW(d5, t1);
        }
    }
L_01A0FA: ;
    ITR(0x1A0FAU);
    { /* 01A0FA 01a0fa movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a1;
    }
L_01A0FC: ;
    ITR(0x1A0FCU);
    { /* 01A0FC 01a0fc asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_01A0FE: ;
    ITR(0x1A0FEU);
    { /* 01A0FE 01a0fe adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d5 & 0xFFFF));
    }
L_01A100: ;
    ITR(0x1A100U);
    { /* 01A100 01a100 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 2, 16);
        SETW(d5, t1);
        }
    }
L_01A102: ;
    ITR(0x1A102U);
    { /* 01A102 01a102 adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d5 & 0xFFFF));
    }
L_01A104: ;
    ITR(0x1A104U);
    { /* 01A104 01a104 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=2 d=4 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a2 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A10A: ;
    ITR(0x1A10AU);
    { /* 01A10A 01a10a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A11E;
    }
L_01A10C: ;
    ITR(0x1A10CU);
    { /* 01A10C 01a10c addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_01A10E: ;
    ITR(0x1A10EU);
    { /* 01A10E 01a10e dbcc.w src=None dst=EA(dn r=4 d=0 v=0) cc=1 */
        {
        SETW(d4, d4 - 1); if ((d4 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1A0F0U); goto L_01A0F0; }
        }
    }
L_01A112: ;
    ITR(0x1A112U);
    { /* 01A112 01a112 tst.w src=None dst=EA(absw r=0 d=0 v=492) */
        { uint32_t t = rd16(0x492U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A116: ;
    ITR(0x1A116U);
    { /* 01A116 01a116 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01A188;
    }
L_01A118: ;
    ITR(0x1A118U);
    { /* 01A118 01a118 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a3 = rd32(t1);
    }
L_01A11A: ;
    ITR(0x1A11AU);
    { /* 01A11A 01a11a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A11C: ;
    ITR(0x1A11CU);
    { /* 01A11C 01a11c rts src=None dst=None */
        RTS();
    }
L_01A11E: ;
    ITR(0x1A11EU);
    { /* 01A11E 01a11e move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d6, t1);
        }
    }
L_01A120: ;
    ITR(0x1A120U);
    { /* 01A120 01a120 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d7, t1);
        }
    }
L_01A124: ;
    ITR(0x1A124U);
    { /* 01A124 01a124 cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A126: ;
    ITR(0x1A126U);
    { /* 01A126 01a126 bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x1A10CU); goto L_01A10C; }
    }
L_01A128: ;
    ITR(0x1A128U);
    { /* 01A128 01a128 cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A12A: ;
    ITR(0x1A12AU);
    { /* 01A12A 01a12a bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1A10CU); goto L_01A10C; }
    }
L_01A12C: ;
    ITR(0x1A12CU);
    { /* 01A12C 01a12c cmp.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A12E: ;
    ITR(0x1A12EU);
    { /* 01A12E 01a12e bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x1A10CU); goto L_01A10C; }
    }
L_01A130: ;
    ITR(0x1A130U);
    { /* 01A130 01a130 cmp.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A132: ;
    ITR(0x1A132U);
    { /* 01A132 01a132 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1A10CU); goto L_01A10C; }
    }
L_01A134: ;
    ITR(0x1A134U);
    { /* 01A134 01a134 cmpi.w src=EA(imm r=0 d=0 v=60) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x60U;
        uint32_t t4 = (a0 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A13A: ;
    ITR(0x1A13AU);
    { /* 01A13A 01a13a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01A154;
    }
L_01A13C: ;
    ITR(0x1A13CU);
    { /* 01A13C 01a13c move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x4U), t1);
        }
    }
L_01A142: ;
    ITR(0x1A142U);
    { /* 01A142 01a142 clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
    }
L_01A146: ;
    ITR(0x1A146U);
    { /* 01A146 01a146 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01A148: ;
    ITR(0x1A148U);
    { /* 01A148 01a148 clr.w src=None dst=EA(post r=3 d=0 v=0) */
        uint32_t t1 = a3; a3 += 2;
        wr16(t1, 0);
    }
L_01A14A: ;
    ITR(0x1A14AU);
    { /* 01A14A 01a14a move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_01A14C: ;
    ITR(0x1A14CU);
    { /* 01A14C 01a14c move.w src=EA(dn r=7 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_01A14E: ;
    ITR(0x1A14EU);
    { /* 01A14E 01a14e subq.w src=EA(imm r=0 d=0 v=8) dst=EA(d16 r=3 d=-2 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = (a3 + 0xFFFFFFFEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A152: ;
    ITR(0x1A152U);
    { /* 01A152 01a152 bra src=None dst=None cc=0 */
        goto L_01A166;
    }
L_01A154: ;
    ITR(0x1A154U);
    { /* 01A154 01a154 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x4U), t1);
        }
    }
L_01A15A: ;
    ITR(0x1A15AU);
    { /* 01A15A 01a15a clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
    }
L_01A15E: ;
    ITR(0x1A15EU);
    { /* 01A15E 01a15e subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A160: ;
    ITR(0x1A160U);
    { /* 01A160 01a160 clr.w src=None dst=EA(post r=3 d=0 v=0) */
        uint32_t t1 = a3; a3 += 2;
        wr16(t1, 0);
    }
L_01A162: ;
    ITR(0x1A162U);
    { /* 01A162 01a162 move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_01A164: ;
    ITR(0x1A164U);
    { /* 01A164 01a164 move.w src=EA(dn r=7 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = a3; a3 += 2;
        wr16(t2, t1);
        }
    }
L_01A166: ;
    ITR(0x1A166U);
    { /* 01A166 01a166 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01A168: ;
    ITR(0x1A168U);
    { /* 01A168 01a168 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01A16A: ;
    ITR(0x1A16AU);
    { /* 01A16A 01a16a move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d1, t1);
        }
    }
L_01A16E: ;
    ITR(0x1A16EU);
    { /* 01A16E 01a16e move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A172: ;
    ITR(0x1A172U);
    { /* 01A172 01a172 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x1A178U);
    }
L_01A178: ;
    ITR(0x1A178U);
    { /* 01A178 01a178 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01A17A: ;
    ITR(0x1A17AU);
    { /* 01A17A 01a17a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01A17C: ;
    ITR(0x1A17CU);
    { /* 01A17C 01a17c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=492) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x492U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A180: ;
    ITR(0x1A180U);
    { /* 01A180 01a180 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=492) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x492U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A186: ;
    ITR(0x1A186U);
    { /* 01A186 01a186 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1A10CU); goto L_01A10C; }
    }
L_01A188: ;
    ITR(0x1A188U);
    { /* 01A188 01a188 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a3 = rd32(t1);
    }
L_01A18A: ;
    ITR(0x1A18AU);
    { /* 01A18A 01a18a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A18C: ;
    ITR(0x1A18CU);
    { /* 01A18C 01a18c rts src=None dst=None */
        RTS();
    }
}

void g_0187E0(void)
{
    FN_ENTER(0x187E0U);
    goto L_0187E0;
L_01811E: ;
    ITR(0x1811EU);
    { /* 01811E 01811e moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x9U;
    }
L_018120: ;
    ITR(0x18120U);
    { /* 018120 018120 tst.w src=None dst=EA(absw r=0 d=0 v=312) */
        { uint32_t t = rd16(0x312U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018124: ;
    ITR(0x18124U);
    { /* 018124 018124 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01873C;
    }
L_018128: ;
    ITR(0x18128U);
    { /* 018128 018128 tst.w src=None dst=EA(absw r=0 d=0 v=30e) */
        { uint32_t t = rd16(0x30EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01812C: ;
    ITR(0x1812CU);
    { /* 01812C 01812c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_018132;
    }
L_01812E: ;
    ITR(0x1812EU);
    { /* 01812E 01812e bra src=None dst=None cc=0 */
        { g_018776(); return; }
    }
L_018132: ;
    ITR(0x18132U);
    { /* 018132 018132 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_018134: ;
    ITR(0x18134U);
    { /* 018134 018134 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_018136: ;
    ITR(0x18136U);
    { /* 018136 018136 cmp.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_018138: ;
    ITR(0x18138U);
    { /* 018138 018138 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_018478;
    }
L_01813C: ;
    ITR(0x1813CU);
    { /* 01813C 01813c cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018140: ;
    ITR(0x18140U);
    { /* 018140 018140 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0181E6;
    }
L_018144: ;
    ITR(0x18144U);
    { /* 018144 018144 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_018146: ;
    ITR(0x18146U);
    { /* 018146 018146 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_018148: ;
    ITR(0x18148U);
    { /* 018148 018148 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_01814A: ;
    ITR(0x1814AU);
    { /* 01814A 01814a adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_01814C: ;
    ITR(0x1814CU);
    { /* 01814C 01814c asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_01814E: ;
    ITR(0x1814EU);
    { /* 01814E 01814e adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018150: ;
    ITR(0x18150U);
    { /* 018150 018150 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018152: ;
    ITR(0x18152U);
    { /* 018152 018152 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018154: ;
    ITR(0x18154U);
    { /* 018154 018154 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018156: ;
    ITR(0x18156U);
    { /* 018156 018156 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFU;
    }
L_018158: ;
    ITR(0x18158U);
    { /* 018158 018158 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01815A: ;
    ITR(0x1815AU);
    { /* 01815A 01815a move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_01815C: ;
    ITR(0x1815CU);
    { /* 01815C 01815c or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_01815E: ;
    ITR(0x1815EU);
    { /* 01815E 01815e or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018160: ;
    ITR(0x18160U);
    { /* 018160 018160 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018162: ;
    ITR(0x18162U);
    { /* 018162 018162 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018164: ;
    ITR(0x18164U);
    { /* 018164 018164 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018166: ;
    ITR(0x18166U);
    { /* 018166 018166 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018168: ;
    ITR(0x18168U);
    { /* 018168 018168 lea.l src=EA(d16 r=2 d=136 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x88U);
    }
L_01816C: ;
    ITR(0x1816CU);
    { /* 01816C 01816c dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18158U); goto L_018158; }
        }
    }
L_018170: ;
    ITR(0x18170U);
    { /* 018170 018170 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_018172: ;
    ITR(0x18172U);
    { /* 018172 018172 lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_018176: ;
    ITR(0x18176U);
    { /* 018176 018176 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01817A: ;
    ITR(0x1817AU);
    { /* 01817A 01817a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01819A;
    }
L_01817C: ;
    ITR(0x1817CU);
    { /* 01817C 01817c tst.w src=None dst=EA(absw r=0 d=0 v=30e) */
        { uint32_t t = rd16(0x30EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018180: ;
    ITR(0x18180U);
    { /* 018180 018180 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01819A;
    }
L_018182: ;
    ITR(0x18182U);
    { /* 018182 018182 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=310) */
        { uint32_t t1 = 0x1U;
        wr16(0x310U, t1);
        }
    }
L_018188: ;
    ITR(0x18188U);
    { /* 018188 018188 tst.w src=None dst=EA(absw r=0 d=0 v=312) */
        { uint32_t t = rd16(0x312U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01818C: ;
    ITR(0x1818CU);
    { /* 01818C 01818c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01819A;
    }
L_01818E: ;
    ITR(0x1818EU);
    { /* 01818E 01818e bsr src=None dst=None cc=1 */
        CALL(g_01887E, 0x18192U);
    }
L_018192: ;
    ITR(0x18192U);
    { /* 018192 018192 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1U;
    }
L_018194: ;
    ITR(0x18194U);
    { /* 018194 018194 lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_018198: ;
    ITR(0x18198U);
    { /* 018198 018198 bra src=None dst=None cc=0 */
        goto L_0181A8;
    }
L_01819A: ;
    ITR(0x1819AU);
    { /* 01819A 01819a dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18132U); goto L_018132; }
        }
    }
L_01819E: ;
    ITR(0x1819EU);
    { /* 01819E 01819e tst.w src=None dst=EA(absw r=0 d=0 v=30e) */
        { uint32_t t = rd16(0x30EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0181A2: ;
    ITR(0x181A2U);
    { /* 0181A2 0181a2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0181A8;
    }
L_0181A4: ;
    ITR(0x181A4U);
    { /* 0181A4 0181a4 bsr src=None dst=None cc=1 */
        CALL(g_01887E, 0x181A8U);
    }
L_0181A8: ;
    ITR(0x181A8U);
    { /* 0181A8 0181a8 lea.l src=EA(d16 r=2 d=2400 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x960U);
    }
L_0181AC: ;
    ITR(0x181ACU);
    { /* 0181AC 0181ac lea.l src=EA(d16 r=0 d=118 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x76U);
    }
L_0181B0: ;
    ITR(0x181B0U);
    { /* 0181B0 0181b0 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0181B4: ;
    ITR(0x181B4U);
    { /* 0181B4 0181b4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0181BC;
    }
L_0181B6: ;
    ITR(0x181B6U);
    { /* 0181B6 0181b6 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1811EU); goto L_01811E; }
        }
    }
L_0181BA: ;
    ITR(0x181BAU);
    { /* 0181BA 0181ba rts src=None dst=None */
        RTS();
    }
L_0181BC: ;
    ITR(0x181BCU);
    { /* 0181BC 0181bc tst.w src=None dst=EA(absw r=0 d=0 v=32a) */
        { uint32_t t = rd16(0x32AU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0181C0: ;
    ITR(0x181C0U);
    { /* 0181C0 0181c0 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x181B6U); goto L_0181B6; }
    }
L_0181C2: ;
    ITR(0x181C2U);
    { /* 0181C2 0181c2 bra src=None dst=None cc=0 */
        { g_0189BC(); return; }
    }
L_0181E6: ;
    ITR(0x181E6U);
    { /* 0181E6 0181e6 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_0181E8: ;
    ITR(0x181E8U);
    { /* 0181E8 0181e8 move.b src=EA(d16 r=0 d=1 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U));
        SETB(d2, t1);
        }
    }
L_0181EC: ;
    ITR(0x181ECU);
    { /* 0181EC 0181ec cmp.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0181EE: ;
    ITR(0x181EEU);
    { /* 0181EE 0181ee bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x18144U); goto L_018144; }
    }
L_0181F2: ;
    ITR(0x181F2U);
    { /* 0181F2 0181f2 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_0181F4: ;
    ITR(0x181F4U);
    { /* 0181F4 0181f4 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_0181F6: ;
    ITR(0x181F6U);
    { /* 0181F6 0181f6 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_0181F8: ;
    ITR(0x181F8U);
    { /* 0181F8 0181f8 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = a1;
    }
L_0181FA: ;
    ITR(0x181FAU);
    { /* 0181FA 0181fa adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_0181FC: ;
    ITR(0x181FCU);
    { /* 0181FC 0181fc asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_0181FE: ;
    ITR(0x181FEU);
    { /* 0181FE 0181fe adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018200: ;
    ITR(0x18200U);
    { /* 018200 018200 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018202: ;
    ITR(0x18202U);
    { /* 018202 018202 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018204: ;
    ITR(0x18204U);
    { /* 018204 018204 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_018206: ;
    ITR(0x18206U);
    { /* 018206 018206 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_018208: ;
    ITR(0x18208U);
    { /* 018208 018208 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01820A: ;
    ITR(0x1820AU);
    { /* 01820A 01820a ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_01820C: ;
    ITR(0x1820CU);
    { /* 01820C 01820c asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_01820E: ;
    ITR(0x1820EU);
    { /* 01820E 01820e adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += d0;
    }
L_018210: ;
    ITR(0x18210U);
    { /* 018210 018210 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_018212: ;
    ITR(0x18212U);
    { /* 018212 018212 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += d0;
    }
L_018214: ;
    ITR(0x18214U);
    { /* 018214 018214 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018216: ;
    ITR(0x18216U);
    { /* 018216 018216 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += d0;
    }
L_018218: ;
    ITR(0x18218U);
    { /* 018218 018218 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01821C: ;
    ITR(0x1821CU);
    { /* 01821C 01821c bcc src=None dst=None cc=15 */
        if (COND_15) goto L_018228;
    }
L_01821E: ;
    ITR(0x1821EU);
    { /* 01821E 01821e move.b src=EA(d16 r=0 d=1 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U));
        SETB(d2, t1);
        }
    }
L_018222: ;
    ITR(0x18222U);
    { /* 018222 018222 cmp.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_018224: ;
    ITR(0x18224U);
    { /* 018224 018224 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018260;
    }
L_018228: ;
    ITR(0x18228U);
    { /* 018228 018228 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01822A: ;
    ITR(0x1822AU);
    { /* 01822A 01822a move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d3, t1);
        }
    }
L_01822E: ;
    ITR(0x1822EU);
    { /* 01822E 01822e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018230: ;
    ITR(0x18230U);
    { /* 018230 018230 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018232: ;
    ITR(0x18232U);
    { /* 018232 018232 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018234: ;
    ITR(0x18234U);
    { /* 018234 018234 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018236: ;
    ITR(0x18236U);
    { /* 018236 018236 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018238: ;
    ITR(0x18238U);
    { /* 018238 018238 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01823A: ;
    ITR(0x1823AU);
    { /* 01823A 01823a move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01823C: ;
    ITR(0x1823CU);
    { /* 01823C 01823c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_01823E: ;
    ITR(0x1823EU);
    { /* 01823E 01823e or.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a4; a4 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_018240: ;
    ITR(0x18240U);
    { /* 018240 018240 or.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a4; a4 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_018242: ;
    ITR(0x18242U);
    { /* 018242 018242 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018244: ;
    ITR(0x18244U);
    { /* 018244 018244 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018246: ;
    ITR(0x18246U);
    { /* 018246 018246 move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018248: ;
    ITR(0x18248U);
    { /* 018248 018248 move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01824A: ;
    ITR(0x1824AU);
    { /* 01824A 01824a move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01824C: ;
    ITR(0x1824CU);
    { /* 01824C 01824c move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01824E: ;
    ITR(0x1824EU);
    { /* 01824E 01824e lea.l src=EA(d16 r=2 d=120 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x78U);
    }
L_018252: ;
    ITR(0x18252U);
    { /* 018252 018252 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1822EU); goto L_01822E; }
        }
    }
L_018256: ;
    ITR(0x18256U);
    { /* 018256 018256 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_018258: ;
    ITR(0x18258U);
    { /* 018258 018258 lea.l src=EA(d16 r=2 d=32 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x20U);
    }
L_01825C: ;
    ITR(0x1825CU);
    { /* 01825C 01825c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18176U); goto L_018176; }
    }
L_018260: ;
    ITR(0x18260U);
    { /* 018260 018260 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_018262: ;
    ITR(0x18262U);
    { /* 018262 018262 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_018264: ;
    ITR(0x18264U);
    { /* 018264 018264 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_018266: ;
    ITR(0x18266U);
    { /* 018266 018266 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = a1;
    }
L_018268: ;
    ITR(0x18268U);
    { /* 018268 018268 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_01826A: ;
    ITR(0x1826AU);
    { /* 01826A 01826a asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_01826C: ;
    ITR(0x1826CU);
    { /* 01826C 01826c adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 += d0;
    }
L_01826E: ;
    ITR(0x1826EU);
    { /* 01826E 01826e asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_018270: ;
    ITR(0x18270U);
    { /* 018270 018270 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 += d0;
    }
L_018272: ;
    ITR(0x18272U);
    { /* 018272 018272 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018274: ;
    ITR(0x18274U);
    { /* 018274 018274 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 += d0;
    }
L_018276: ;
    ITR(0x18276U);
    { /* 018276 018276 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01827A: ;
    ITR(0x1827AU);
    { /* 01827A 01827a bcc src=None dst=None cc=15 */
        if (COND_15) goto L_018286;
    }
L_01827C: ;
    ITR(0x1827CU);
    { /* 01827C 01827c move.b src=EA(d16 r=0 d=1 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U));
        SETB(d2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
    { g_018280(); return; }
L_018286: ;
    ITR(0x18286U);
    { /* 018286 018286 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018288: ;
    ITR(0x18288U);
    { /* 018288 018288 move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d3, t1);
        }
    }
L_01828C: ;
    ITR(0x1828CU);
    { /* 01828C 01828c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01828E: ;
    ITR(0x1828EU);
    { /* 01828E 01828e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018290: ;
    ITR(0x18290U);
    { /* 018290 018290 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018292: ;
    ITR(0x18292U);
    { /* 018292 018292 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018294: ;
    ITR(0x18294U);
    { /* 018294 018294 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018296: ;
    ITR(0x18296U);
    { /* 018296 018296 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018298: ;
    ITR(0x18298U);
    { /* 018298 018298 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01829A: ;
    ITR(0x1829AU);
    { /* 01829A 01829a move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_01829C: ;
    ITR(0x1829CU);
    { /* 01829C 01829c or.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a4; a4 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01829E: ;
    ITR(0x1829EU);
    { /* 01829E 01829e or.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a4; a4 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_0182A0: ;
    ITR(0x182A0U);
    { /* 0182A0 0182a0 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0182A2: ;
    ITR(0x182A2U);
    { /* 0182A2 0182a2 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0182A4: ;
    ITR(0x182A4U);
    { /* 0182A4 0182a4 move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0182A6: ;
    ITR(0x182A6U);
    { /* 0182A6 0182a6 move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0182A8: ;
    ITR(0x182A8U);
    { /* 0182A8 0182a8 move.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_0182AA: ;
    ITR(0x182AAU);
    { /* 0182AA 0182aa move.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_0182AC: ;
    ITR(0x182ACU);
    { /* 0182AC 0182ac or.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a5; a5 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0182AE: ;
    ITR(0x182AEU);
    { /* 0182AE 0182ae or.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a5; a5 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_0182B0: ;
    ITR(0x182B0U);
    { /* 0182B0 0182b0 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0182B2: ;
    ITR(0x182B2U);
    { /* 0182B2 0182b2 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0182B4: ;
    ITR(0x182B4U);
    { /* 0182B4 0182b4 move.l src=EA(post r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0182B6: ;
    ITR(0x182B6U);
    { /* 0182B6 0182b6 move.l src=EA(post r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0182B8: ;
    ITR(0x182B8U);
    { /* 0182B8 0182b8 move.l src=EA(post r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0182BA: ;
    ITR(0x182BAU);
    { /* 0182BA 0182ba move.l src=EA(post r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0182BC: ;
    ITR(0x182BCU);
    { /* 0182BC 0182bc lea.l src=EA(d16 r=2 d=104 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x68U);
    }
L_0182C0: ;
    ITR(0x182C0U);
    { /* 0182C0 0182c0 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1828CU); goto L_01828C; }
        }
    }
L_0182C4: ;
    ITR(0x182C4U);
    { /* 0182C4 0182c4 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_0182C6: ;
    ITR(0x182C6U);
    { /* 0182C6 0182c6 lea.l src=EA(d16 r=2 d=48 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x30U);
    }
L_0182CA: ;
    ITR(0x182CAU);
    { /* 0182CA 0182ca bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18176U); goto L_018176; }
    }
L_018478: ;
    ITR(0x18478U);
    { /* 018478 018478 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01847C: ;
    ITR(0x1847CU);
    { /* 01847C 01847c bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x1813CU); goto L_01813C; }
    }
L_018480: ;
    ITR(0x18480U);
    { /* 018480 018480 clr.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, 0);
    }
L_018482: ;
    ITR(0x18482U);
    { /* 018482 018482 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a0;
    }
L_018484: ;
    ITR(0x18484U);
    { /* 018484 018484 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x1U;
    }
L_018486: ;
    ITR(0x18486U);
    { /* 018486 018486 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_018488: ;
    ITR(0x18488U);
    { /* 018488 018488 cmp.b src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a3; a3 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01848A: ;
    ITR(0x1848AU);
    { /* 01848A 01848a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018498;
    }
L_01848C: ;
    ITR(0x1848CU);
    { /* 01848C 01848c cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018490: ;
    ITR(0x18490U);
    { /* 018490 018490 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_018498;
    }
L_018492: ;
    ITR(0x18492U);
    { /* 018492 018492 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_018494: ;
    ITR(0x18494U);
    { /* 018494 018494 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_018496: ;
    ITR(0x18496U);
    { /* 018496 018496 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18488U); goto L_018488; }
    }
L_018498: ;
    ITR(0x18498U);
    { /* 018498 018498 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01849A: ;
    ITR(0x1849AU);
    { /* 01849A 01849a asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_01849C: ;
    ITR(0x1849CU);
    { /* 01849C 01849c lea.l src=EA(absl r=0 d=0 v=184ce) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x184CEU;
    }
L_0184A2: ;
    ITR(0x184A2U);
    { /* 0184A2 0184a2 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += SX16((d1 & 0xFFFF));
    }
L_0184A4: ;
    ITR(0x184A4U);
    { /* 0184A4 0184a4 movea.l src=EA(ind r=4 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(a4);
    }
L_0184A6: ;
    ITR(0x184A6U);
    { /* 0184A6 0184a6 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_0184A8: ;
    ITR(0x184A8U);
    { /* 0184A8 0184a8 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_0184AA: ;
    ITR(0x184AAU);
    { /* 0184AA 0184aa movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_0184AC: ;
    ITR(0x184ACU);
    { /* 0184AC 0184ac adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_0184AE: ;
    ITR(0x184AEU);
    { /* 0184AE 0184ae asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_0184B0: ;
    ITR(0x184B0U);
    { /* 0184B0 0184b0 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_0184B2: ;
    ITR(0x184B2U);
    { /* 0184B2 0184b2 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_0184B4: ;
    ITR(0x184B4U);
    { /* 0184B4 0184b4 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_0184B6: ;
    ITR(0x184B6U);
    { /* 0184B6 0184b6 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0184B8: ;
    ITR(0x184B8U);
    { /* 0184B8 0184b8 jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0x184BAU);
    }
L_0184BA: ;
    ITR(0x184BAU);
    { /* 0184BA 0184ba movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_0184BC: ;
    ITR(0x184BCU);
    { /* 0184BC 0184bc move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0184BE: ;
    ITR(0x184BEU);
    { /* 0184BE 0184be adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d1 & 0xFFFF));
    }
L_0184C0: ;
    ITR(0x184C0U);
    { /* 0184C0 0184c0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1U;
    }
L_0184C2: ;
    ITR(0x184C2U);
    { /* 0184C2 0184c2 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_0184C4: ;
    ITR(0x184C4U);
    { /* 0184C4 0184c4 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d1 & 0xFFFF));
    }
L_0184C6: ;
    ITR(0x184C6U);
    { /* 0184C6 0184c6 lea.l src=EA(d16 r=2 d=32 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x20U);
    }
L_0184CA: ;
    ITR(0x184CAU);
    { /* 0184CA 0184ca bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18176U); goto L_018176; }
    }
L_01873C: ;
    ITR(0x1873CU);
    { /* 01873C 01873c clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_01873E: ;
    ITR(0x1873EU);
    { /* 01873E 01873e move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_018740: ;
    ITR(0x18740U);
    { /* 018740 018740 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_018742: ;
    ITR(0x18742U);
    { /* 018742 018742 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_018744: ;
    ITR(0x18744U);
    { /* 018744 018744 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_018746: ;
    ITR(0x18746U);
    { /* 018746 018746 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018748: ;
    ITR(0x18748U);
    { /* 018748 018748 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_01874A: ;
    ITR(0x1874AU);
    { /* 01874A 01874a adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_01874C: ;
    ITR(0x1874CU);
    { /* 01874C 01874c asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_01874E: ;
    ITR(0x1874EU);
    { /* 01874E 01874e adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018750: ;
    ITR(0x18750U);
    { /* 018750 018750 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018752: ;
    ITR(0x18752U);
    { /* 018752 018752 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
    }
L_018754: ;
    ITR(0x18754U);
    { /* 018754 018754 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0xFU;
    }
L_018756: ;
    ITR(0x18756U);
    { /* 018756 018756 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018758: ;
    ITR(0x18758U);
    { /* 018758 018758 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_01875A: ;
    ITR(0x1875AU);
    { /* 01875A 01875a move.l src=EA(dn r=3 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        wr32(a2, t1);
        }
    }
L_01875C: ;
    ITR(0x1875CU);
    { /* 01875C 01875c or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_01875E: ;
    ITR(0x1875EU);
    { /* 01875E 01875e move.l src=EA(dn r=3 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        wr32(a2, t1);
        }
    }
L_018760: ;
    ITR(0x18760U);
    { /* 018760 018760 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018762: ;
    ITR(0x18762U);
    { /* 018762 018762 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018764: ;
    ITR(0x18764U);
    { /* 018764 018764 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018766: ;
    ITR(0x18766U);
    { /* 018766 018766 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018768: ;
    ITR(0x18768U);
    { /* 018768 018768 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01876A: ;
    ITR(0x1876AU);
    { /* 01876A 01876a lea.l src=EA(d16 r=2 d=136 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x88U);
    }
L_01876E: ;
    ITR(0x1876EU);
    { /* 01876E 01876e dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18756U); goto L_018756; }
        }
    }
L_018772: ;
    ITR(0x18772U);
    { /* 018772 018772 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18170U); goto L_018170; }
    }
L_0187E0: ;
    ITR(0x187E0U);
    { /* 0187E0 0187e0 ori.l src=EA(imm r=0 d=0 v=47eb0010) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x47EB0010U;
        uint32_t t4 = a0; a0 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0187E6: ;
    ITR(0x187E6U);
    { /* 0187E6 0187e6 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0187E8: ;
    ITR(0x187E8U);
    { /* 0187E8 0187e8 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0187EA: ;
    ITR(0x187EAU);
    { /* 0187EA 0187ea lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_0187EE: ;
    ITR(0x187EEU);
    { /* 0187EE 0187ee lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_0187F2: ;
    ITR(0x187F2U);
    { /* 0187F2 0187f2 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0187F4: ;
    ITR(0x187F4U);
    { /* 0187F4 0187f4 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0187F6: ;
    ITR(0x187F6U);
    { /* 0187F6 0187f6 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_0187FA: ;
    ITR(0x187FAU);
    { /* 0187FA 0187fa lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_0187FE: ;
    ITR(0x187FEU);
    { /* 0187FE 0187fe move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018800: ;
    ITR(0x18800U);
    { /* 018800 018800 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018802: ;
    ITR(0x18802U);
    { /* 018802 018802 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_018806: ;
    ITR(0x18806U);
    { /* 018806 018806 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_01880A: ;
    ITR(0x1880AU);
    { /* 01880A 01880a move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01880C: ;
    ITR(0x1880CU);
    { /* 01880C 01880c move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01880E: ;
    ITR(0x1880EU);
    { /* 01880E 01880e lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_018812: ;
    ITR(0x18812U);
    { /* 018812 018812 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018816: ;
    ITR(0x18816U);
    { /* 018816 018816 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018818: ;
    ITR(0x18818U);
    { /* 018818 018818 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01881A: ;
    ITR(0x1881AU);
    { /* 01881A 01881a lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_01881E: ;
    ITR(0x1881EU);
    { /* 01881E 01881e lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018822: ;
    ITR(0x18822U);
    { /* 018822 018822 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018824: ;
    ITR(0x18824U);
    { /* 018824 018824 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018826: ;
    ITR(0x18826U);
    { /* 018826 018826 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_01882A: ;
    ITR(0x1882AU);
    { /* 01882A 01882a lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_01882E: ;
    ITR(0x1882EU);
    { /* 01882E 01882e move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018830: ;
    ITR(0x18830U);
    { /* 018830 018830 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018832: ;
    ITR(0x18832U);
    { /* 018832 018832 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_018836: ;
    ITR(0x18836U);
    { /* 018836 018836 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_01883A: ;
    ITR(0x1883AU);
    { /* 01883A 01883a move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01883C: ;
    ITR(0x1883CU);
    { /* 01883C 01883c move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01883E: ;
    ITR(0x1883EU);
    { /* 01883E 01883e lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_018842: ;
    ITR(0x18842U);
    { /* 018842 018842 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018846: ;
    ITR(0x18846U);
    { /* 018846 018846 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018848: ;
    ITR(0x18848U);
    { /* 018848 018848 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01884A: ;
    ITR(0x1884AU);
    { /* 01884A 01884a lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_01884E: ;
    ITR(0x1884EU);
    { /* 01884E 01884e lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018852: ;
    ITR(0x18852U);
    { /* 018852 018852 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018854: ;
    ITR(0x18854U);
    { /* 018854 018854 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018856: ;
    ITR(0x18856U);
    { /* 018856 018856 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_01885A: ;
    ITR(0x1885AU);
    { /* 01885A 01885a lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_01885E: ;
    ITR(0x1885EU);
    { /* 01885E 01885e move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018860: ;
    ITR(0x18860U);
    { /* 018860 018860 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018862: ;
    ITR(0x18862U);
    { /* 018862 018862 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_018866: ;
    ITR(0x18866U);
    { /* 018866 018866 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_01886A: ;
    ITR(0x1886AU);
    { /* 01886A 01886a move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01886C: ;
    ITR(0x1886CU);
    { /* 01886C 01886c move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01886E: ;
    ITR(0x1886EU);
    { /* 01886E 01886e lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_018872: ;
    ITR(0x18872U);
    { /* 018872 018872 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_018874: ;
    ITR(0x18874U);
    { /* 018874 018874 lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_018878: ;
    ITR(0x18878U);
    { /* 018878 018878 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01887A: ;
    ITR(0x1887AU);
    { /* 01887A 01887a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18132U); goto L_018132; }
    }
}

void g_01922E(void)
{
    FN_ENTER(0x1922EU);
L_01922E: ;
    ITR(0x1922EU);
    { /* 01922E 01922e nop src=None dst=None */
        ;
    }
L_019230: ;
    ITR(0x19230U);
    { /* 019230 019230 tst.w src=None dst=EA(absw r=0 d=0 v=74a) */
        { uint32_t t = rd16(0x74AU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_019234: ;
    ITR(0x19234U);
    { /* 019234 019234 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019240;
    }
L_019236: ;
    ITR(0x19236U);
    { /* 019236 019236 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=1922e) */
        { uint32_t t1 = 0x4E75U;
        wr16(0x1922EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01923E: ;
    ITR(0x1923EU);
    { /* 01923E 01923e rts src=None dst=None */
        RTS();
    }
L_019240: ;
    ITR(0x19240U);
    { /* 019240 019240 bclr.b src=EA(imm r=0 d=0 v=7) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x7U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_019246: ;
    ITR(0x19246U);
    { /* 019246 019246 moveq.l src=EA(imm r=0 d=0 v=31) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x31U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_019248: ;
    ITR(0x19248U);
    { /* 019248 019248 lea.l src=EA(absw r=0 d=0 v=61e) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x61EU;
    }
L_01924C: ;
    ITR(0x1924CU);
    { /* 01924C 01924c bsr src=None dst=None cc=1 */
        CALL(g_019170, 0x19250U);
    }
L_019250: ;
    ITR(0x19250U);
    { /* 019250 019250 lea.l src=EA(absw r=0 d=0 v=61e) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x61EU;
    }
L_019254: ;
    ITR(0x19254U);
    { /* 019254 019254 movea.l src=EA(absw r=0 d=0 v=f48) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF48U);
    }
L_019258: ;
    ITR(0x19258U);
    { /* 019258 019258 movea.l src=EA(absw r=0 d=0 v=f44) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0xF44U);
    }
L_01925C: ;
    ITR(0x1925CU);
    { /* 01925C 01925c move.w src=EA(imm r=0 d=0 v=18) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_019260: ;
    ITR(0x19260U);
    { /* 019260 019260 move.b src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x4U));
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_019264: ;
    ITR(0x19264U);
    { /* 019264 019264 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_019290;
    }
L_019266: ;
    ITR(0x19266U);
    { /* 019266 019266 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, a1);
        }
    }
L_01926A: ;
    ITR(0x1926AU);
    { /* 01926A 01926a move.l src=EA(ind r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(a1);
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01926C: ;
    ITR(0x1926CU);
    { /* 01926C 01926c bsr src=None dst=None cc=1 */
        CALL(g_0193F2, 0x19270U);
    }
L_019270: ;
    ITR(0x19270U);
    { /* 019270 019270 movem_to_reg.l src=EA(d16 r=7 d=4 v=0) dst=None */
        {
        uint32_t ad = (a7 + 0x4U);
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        }
    }
L_019276: ;
    ITR(0x19276U);
    { /* 019276 019276 cmpm.l src=EA(post r=7 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t4 = a7; a7 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t5 = a1; a1 += 4;
        uint32_t t2 = rd32(t5); uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_019278: ;
    ITR(0x19278U);
    { /* 019278 019278 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01927E;
    }
L_01927A: ;
    ITR(0x1927AU);
    { /* 01927A 01927a bsr src=None dst=None cc=1 */
        CALL(g_0192C0, 0x1927EU);
    }
L_01927E: ;
    ITR(0x1927EU);
    { /* 01927E 01927e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_019282: ;
    ITR(0x19282U);
    { /* 019282 019282 move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d0, t1);
        }
    }
L_019284: ;
    ITR(0x19284U);
    { /* 019284 019284 move.w src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019288: ;
    ITR(0x19288U);
    { /* 019288 019288 bsr src=None dst=None cc=1 */
        CALL(g_019394, 0x1928CU);
    }
L_01928C: ;
    ITR(0x1928CU);
    { /* 01928C 01928c bsr src=None dst=None cc=1 */
        CALL(g_01931A, 0x19290U);
    }
L_019290: ;
    ITR(0x19290U);
    { /* 019290 019290 lea.l src=EA(d16 r=1 d=24 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x18U);
    }
L_019294: ;
    ITR(0x19294U);
    { /* 019294 019294 lea.l src=EA(d16 r=2 d=28 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x1CU);
    }
L_019298: ;
    ITR(0x19298U);
    { /* 019298 019298 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01929A: ;
    ITR(0x1929AU);
    { /* 01929A 01929a bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x19260U); goto L_019260; }
    }
L_01929C: ;
    ITR(0x1929CU);
    { /* 01929C 01929c addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_01929E: ;
    ITR(0x1929EU);
    { /* 01929E 01929e btst.b src=EA(imm r=0 d=0 v=7) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x7U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0192A4: ;
    ITR(0x192A4U);
    { /* 0192A4 0192a4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0192BE;
    }
L_0192A6: ;
    ITR(0x192A6U);
    { /* 0192A6 0192a6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0192A8: ;
    ITR(0x192A8U);
    { /* 0192A8 0192a8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0192AA: ;
    ITR(0x192AAU);
    { /* 0192AA 0192aa move.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        SETW(d1, t1);
        }
    }
L_0192AE: ;
    ITR(0x192AEU);
    { /* 0192AE 0192ae move.w src=EA(imm r=0 d=0 v=2c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2CU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0192B2: ;
    ITR(0x192B2U);
    { /* 0192B2 0192b2 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x192B8U);
    }
L_0192B8: ;
    ITR(0x192B8U);
    { /* 0192B8 0192b8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0192BA: ;
    ITR(0x192BAU);
    { /* 0192BA 0192ba move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0192BC: ;
    ITR(0x192BCU);
    { /* 0192BC 0192bc rts src=None dst=None */
        RTS();
    }
L_0192BE: ;
    ITR(0x192BEU);
    { /* 0192BE 0192be rts src=None dst=None */
        RTS();
    }
}

void g_0195B8(void)
{
    FN_ENTER(0x195B8U);
L_0195B8: ;
    ITR(0x195B8U);
    { /* 0195B8 0195b8 lea.l src=EA(d16 r=0 d=10 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0xAU);
    }
L_0195BC: ;
    ITR(0x195BCU);
    { /* 0195BC 0195bc move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0195BE: ;
    ITR(0x195BEU);
    { /* 0195BE 0195be bcc src=None dst=None cc=7 */
        if (COND_7) { g_0195A0(); return; }
    }
L_0195C0: ;
    ITR(0x195C0U);
    { /* 0195C0 0195c0 move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d3, t1);
        }
    }
L_0195C2: ;
    ITR(0x195C2U);
    { /* 0195C2 0195c2 move.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=6 d=5 v=0) */
        { uint32_t t1 = 0x2U;
        wr8((a6 + 0x5U), t1);
        }
    }
L_0195C8: ;
    ITR(0x195C8U);
    { /* 0195C8 0195c8 move.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = 0x2U;
        wr8((a6 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0195CE: ;
    ITR(0x195CEU);
    { /* 0195CE 0195ce rts src=None dst=None */
        RTS();
    }
}

void g_019826(void)
{
    FN_ENTER(0x19826U);
L_019826: ;
    ITR(0x19826U);
    { /* 019826 019826 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d2, t1);
        }
    }
L_01982A: ;
    ITR(0x1982AU);
    { /* 01982A 01982a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01982C: ;
    ITR(0x1982CU);
    { /* 01982C 01982c move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d3, t1);
        }
    }
L_019830: ;
    ITR(0x19830U);
    { /* 019830 019830 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
    { g_019832(); return; }
}

void g_019958(void)
{
    FN_ENTER(0x19958U);
L_019958: ;
    ITR(0x19958U);
    { /* 019958 019958 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_01995A: ;
    ITR(0x1995AU);
    { /* 01995A 01995a addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01995C: ;
    ITR(0x1995CU);
    { /* 01995C 01995c move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_01995E: ;
    ITR(0x1995EU);
    { /* 01995E 01995e addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_019960: ;
    ITR(0x19960U);
    { /* 019960 019960 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_019964: ;
    ITR(0x19964U);
    { /* 019964 019964 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_019966: ;
    ITR(0x19966U);
    { /* 019966 019966 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01996A: ;
    ITR(0x1996AU);
    { /* 01996A 01996a move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d6, t1);
        }
    }
L_01996E: ;
    ITR(0x1996EU);
    { /* 01996E 01996e cmpi.w src=EA(imm r=0 d=0 v=12) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x12U;
        uint32_t t4 = 0x31AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019974: ;
    ITR(0x19974U);
    { /* 019974 019974 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_019982;
    }
L_019976: ;
    ITR(0x19976U);
    { /* 019976 019976 cmpi.w src=EA(imm r=0 d=0 v=13) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x13U;
        uint32_t t4 = 0x31AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01997C: ;
    ITR(0x1997CU);
    { /* 01997C 01997c bcc src=None dst=None cc=14 */
        if (COND_14) goto L_019982;
    }
L_01997E: ;
    ITR(0x1997EU);
    { /* 01997E 01997e addi.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019982: ;
    ITR(0x19982U);
    { /* 019982 019982 cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019984: ;
    ITR(0x19984U);
    { /* 019984 019984 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0199C8;
    }
L_019986: ;
    ITR(0x19986U);
    { /* 019986 019986 cmp.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01998A: ;
    ITR(0x1998AU);
    { /* 01998A 01998a bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0199C8;
    }
L_01998C: ;
    ITR(0x1998CU);
    { /* 01998C 01998c move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d6, t1);
        }
    }
L_019990: ;
    ITR(0x19990U);
    { /* 019990 019990 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d3, t1);
        }
    }
L_019994: ;
    ITR(0x19994U);
    { /* 019994 019994 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_019998: ;
    ITR(0x19998U);
    { /* 019998 019998 addi.w src=EA(imm r=0 d=0 v=30) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01999C: ;
    ITR(0x1999CU);
    { /* 01999C 01999c cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01999E: ;
    ITR(0x1999EU);
    { /* 01999E 01999e bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0199C8;
    }
L_0199A0: ;
    ITR(0x199A0U);
    { /* 0199A0 0199a0 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0199A2: ;
    ITR(0x199A2U);
    { /* 0199A2 0199a2 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0199C8;
    }
L_0199A4: ;
    ITR(0x199A4U);
    { /* 0199A4 0199a4 tst.w src=None dst=EA(absw r=0 d=0 v=d50) */
        { uint32_t t = rd16(0xD50U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0199A8: ;
    ITR(0x199A8U);
    { /* 0199A8 0199a8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0199C8;
    }
L_0199AA: ;
    ITR(0x199AAU);
    { /* 0199AA 0199aa subq.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0199AE: ;
    ITR(0x199AEU);
    { /* 0199AE 0199ae move.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = 0xFFFFFFFFU;
        wr32(a6, t1);
        }
    }
L_0199B4: ;
    ITR(0x199B4U);
    { /* 0199B4 0199b4 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_0199B8: ;
    ITR(0x199B8U);
    { /* 0199B8 0199b8 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_0199BA: ;
    ITR(0x199BAU);
    { /* 0199BA 0199ba clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_0199BC: ;
    ITR(0x199BCU);
    { /* 0199BC 0199bc subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0199BE: ;
    ITR(0x199BEU);
    { /* 0199BE 0199be subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0199C0: ;
    ITR(0x199C0U);
    { /* 0199C0 0199c0 bsr src=None dst=None cc=1 */
        CALL(g_0199CA, 0x199C4U);
    }
L_0199C4: ;
    ITR(0x199C4U);
    { /* 0199C4 0199c4 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_0199C8: ;
    ITR(0x199C8U);
    { /* 0199C8 0199c8 rts src=None dst=None */
        RTS();
    }
}

void g_019DC2(void)
{
    FN_ENTER(0x19DC2U);
L_019DC2: ;
    ITR(0x19DC2U);
    { /* 019DC2 019dc2 tst.w src=None dst=EA(absw r=0 d=0 v=3ae) */
        { uint32_t t = rd16(0x3AEU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_019DC6: ;
    ITR(0x19DC6U);
    { /* 019DC6 019dc6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019DCA;
    }
L_019DC8: ;
    ITR(0x19DC8U);
    { /* 019DC8 019dc8 rts src=None dst=None */
        RTS();
    }
L_019DCA: ;
    ITR(0x19DCAU);
    { /* 019DCA 019dca movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a0;
    }
L_019DCC: ;
    ITR(0x19DCCU);
    { /* 019DCC 019dcc move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d0, t1);
        }
    }
L_019DD0: ;
    ITR(0x19DD0U);
    { /* 019DD0 019dd0 movea.l src=EA(absw r=0 d=0 v=f60) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF60U);
    }
L_019DD4: ;
    ITR(0x19DD4U);
    { /* 019DD4 019dd4 muls.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d0 * (int32_t)(int16_t)0x18U);
        d0 = t1;
        }
    }
L_019DD8: ;
    ITR(0x19DD8U);
    { /* 019DD8 019dd8 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += d0;
    }
L_019DDA: ;
    ITR(0x19DDAU);
    { /* 019DDA 019dda move.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(absw r=0 d=0 v=47e) */
        { uint32_t t1 = 0xFFFFFFFFU;
        wr32(0x47EU, t1);
        }
    }
L_019DE2: ;
    ITR(0x19DE2U);
    { /* 019DE2 019de2 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=482) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x482U, t1);
        }
    }
L_019DE8: ;
    ITR(0x19DE8U);
    { /* 019DE8 019de8 move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d5, t1);
        }
    }
L_019DEA: ;
    ITR(0x19DEAU);
    { /* 019DEA 019dea move.w src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U));
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019DEE: ;
    ITR(0x19DEEU);
    { /* 019DEE 019dee lea.l src=EA(absw r=0 d=0 v=47e) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x47EU;
    }
L_019DF2: ;
    ITR(0x19DF2U);
    { /* 019DF2 019df2 bsr src=None dst=None cc=1 */
        CALL(g_019E78, 0x19DF6U);
    }
L_019DF6: ;
    ITR(0x19DF6U);
    { /* 019DF6 019df6 move.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        SETW(d5, t1);
        }
    }
L_019DFA: ;
    ITR(0x19DFAU);
    { /* 019DFA 019dfa move.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019DFE: ;
    ITR(0x19DFEU);
    { /* 019DFE 019dfe addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x2U;
    }
L_019E00: ;
    ITR(0x19E00U);
    { /* 019E00 019e00 bsr src=None dst=None cc=1 */
        CALL(g_019E78, 0x19E04U);
    }
L_019E04: ;
    ITR(0x19E04U);
    { /* 019E04 019e04 move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d5, t1);
        }
    }
L_019E08: ;
    ITR(0x19E08U);
    { /* 019E08 019e08 move.w src=EA(d16 r=1 d=10 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xAU));
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019E0C: ;
    ITR(0x19E0CU);
    { /* 019E0C 019e0c addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x2U;
    }
L_019E0E: ;
    ITR(0x19E0EU);
    { /* 019E0E 019e0e bsr src=None dst=None cc=1 */
        CALL(g_019E78, 0x19E12U);
    }
L_019E12: ;
    ITR(0x19E12U);
    { /* 019E12 019e12 move.w src=EA(absw r=0 d=0 v=47e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x47EU);
        SETW(d0, t1);
        }
    }
L_019E16: ;
    ITR(0x19E16U);
    { /* 019E16 019e16 and.w src=EA(absw r=0 d=0 v=480) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x480U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_019E1A: ;
    ITR(0x19E1AU);
    { /* 019E1A 019e1a and.w src=EA(absw r=0 d=0 v=482) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x482U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_019E1E: ;
    ITR(0x19E1EU);
    { /* 019E1E 019e1e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_019E22;
    }
L_019E20: ;
    ITR(0x19E20U);
    { /* 019E20 019e20 rts src=None dst=None */
        RTS();
    }
L_019E22: ;
    ITR(0x19E22U);
    { /* 019E22 019e22 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a0, t1);
        }
    }
L_019E26: ;
    ITR(0x19E26U);
    { /* 019E26 019e26 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_019E2A: ;
    ITR(0x19E2AU);
    { /* 019E2A 019e2a move.w src=EA(d16 r=1 d=20 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x14U));
        SETW(d0, t1);
        }
    }
L_019E2E: ;
    ITR(0x19E2EU);
    { /* 019E2E 019e2e movea.l src=EA(absw r=0 d=0 v=f64) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xF64U);
    }
L_019E32: ;
    ITR(0x19E32U);
    { /* 019E32 019e32 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_019E34: ;
    ITR(0x19E34U);
    { /* 019E34 019e34 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 += SX16((d0 & 0xFFFF));
    }
L_019E36: ;
    ITR(0x19E36U);
    { /* 019E36 019e36 tst.w src=None dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t = rd16(a5);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_019E38: ;
    ITR(0x19E38U);
    { /* 019E38 019e38 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_019E56;
    }
L_019E3A: ;
    ITR(0x19E3AU);
    { /* 019E3A 019e3a movea.w src=EA(ind r=5 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = SX16(rd16(a5));
    }
L_019E3C: ;
    ITR(0x19E3CU);
    { /* 019E3C 019e3c adda.l src=EA(absw r=0 d=0 v=e10) dst=EA(an r=5 d=0 v=0) */
        a5 += rd32(0xE10U);
    }
L_019E40: ;
    ITR(0x19E40U);
    { /* 019E40 019e40 move.l src=EA(an r=5 d=0 v=0) dst=EA(absw r=0 d=0 v=ddc) */
        { uint32_t t1 = a5;
        wr32(0xDDCU, t1);
        }
    }
L_019E44: ;
    ITR(0x19E44U);
    { /* 019E44 019e44 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_019E46: ;
    ITR(0x19E46U);
    { /* 019E46 019e46 movea.l src=EA(absw r=0 d=0 v=ddc) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xDDCU);
    }
L_019E4A: ;
    ITR(0x19E4AU);
    { /* 019E4A 019e4a tst.b src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd8(a0);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_019E4C: ;
    ITR(0x19E4CU);
    { /* 019E4C 019e4c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019E54;
    }
L_019E4E: ;
    ITR(0x19E4EU);
    { /* 019E4E 019e4e moveq.l src=EA(imm r=0 d=0 v=32) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x32U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_019E50: ;
    ITR(0x19E50U);
    { /* 019E50 019e50 jsr src=EA(pcd r=0 d=0 v=17406) dst=None */
        CALL(g_017406, 0x19E54U);
    }
L_019E54: ;
    ITR(0x19E54U);
    { /* 019E54 019e54 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019E56: ;
    ITR(0x19E56U);
    { /* 019E56 019e56 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_019E5A: ;
    ITR(0x19E5AU);
    { /* 019E5A 019e5a bsr src=None dst=None cc=1 */
        CALL(g_019F16, 0x19E5EU);
    }
L_019E5E: ;
    ITR(0x19E5EU);
    { /* 019E5E 019e5e bsr src=None dst=None cc=1 */
        CALL(g_019E8A, 0x19E62U);
    }
L_019E62: ;
    ITR(0x19E62U);
    { /* 019E62 019e62 move.w src=EA(d16 r=1 d=16 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x10U));
        SETW(d0, t1);
        }
    }
L_019E66: ;
    ITR(0x19E66U);
    { /* 019E66 019e66 andi.w src=EA(imm r=0 d=0 v=7fff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_019E6A: ;
    ITR(0x19E6AU);
    { /* 019E6A 019e6a asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_019E6C: ;
    ITR(0x19E6CU);
    { /* 019E6C 019e6c lea.l src=EA(absl r=0 d=0 v=1a00c) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x1A00CU;
    }
L_019E72: ;
    ITR(0x19E72U);
    { /* 019E72 019e72 movea.l src=EA(idx r=5 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32((a5 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_019E76: ;
    ITR(0x19E76U);
    { /* 019E76 019e76 jmp src=EA(ind r=5 d=0 v=0) dst=None */
        { call_dynamic(a5); return; }
    }
}

void g_01A1DE(void)
{
    FN_ENTER(0x1A1DEU);
L_01A1DE: ;
    ITR(0x1A1DEU);
    { /* 01A1DE 01a1de lea.l src=EA(absl r=0 d=0 v=1a7ae) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x1A7AEU;
    }
L_01A1E4: ;
    ITR(0x1A1E4U);
    { /* 01A1E4 01a1e4 tst.w src=None dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t = rd16((a5 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A1E8: ;
    ITR(0x1A1E8U);
    { /* 01A1E8 01a1e8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A236;
    }
L_01A1EA: ;
    ITR(0x1A1EAU);
    { /* 01A1EA 01a1ea addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=5 d=0 v=0) */
        a5 += 0x8U;
    }
L_01A1EC: ;
    ITR(0x1A1ECU);
    { /* 01A1EC 01a1ec tst.w src=None dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t = rd16((a5 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A1F0: ;
    ITR(0x1A1F0U);
    { /* 01A1F0 01a1f0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A236;
    }
L_01A1F2: ;
    ITR(0x1A1F2U);
    { /* 01A1F2 01a1f2 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=5 d=0 v=0) */
        a5 += 0x8U;
    }
L_01A1F4: ;
    ITR(0x1A1F4U);
    { /* 01A1F4 01a1f4 tst.w src=None dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t = rd16((a5 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A1F8: ;
    ITR(0x1A1F8U);
    { /* 01A1F8 01a1f8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A236;
    }
L_01A1FA: ;
    ITR(0x1A1FAU);
    { /* 01A1FA 01a1fa addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=5 d=0 v=0) */
        a5 += 0x8U;
    }
L_01A1FC: ;
    ITR(0x1A1FCU);
    { /* 01A1FC 01a1fc tst.w src=None dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t = rd16((a5 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A200: ;
    ITR(0x1A200U);
    { /* 01A200 01a200 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A236;
    }
L_01A202: ;
    ITR(0x1A202U);
    { /* 01A202 01a202 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=5 d=0 v=0) */
        a5 += 0x8U;
    }
L_01A204: ;
    ITR(0x1A204U);
    { /* 01A204 01a204 tst.w src=None dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t = rd16((a5 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A208: ;
    ITR(0x1A208U);
    { /* 01A208 01a208 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A236;
    }
L_01A20A: ;
    ITR(0x1A20AU);
    { /* 01A20A 01a20a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=5 d=0 v=0) */
        a5 += 0x8U;
    }
L_01A20C: ;
    ITR(0x1A20CU);
    { /* 01A20C 01a20c tst.w src=None dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t = rd16((a5 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A210: ;
    ITR(0x1A210U);
    { /* 01A210 01a210 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A236;
    }
L_01A212: ;
    ITR(0x1A212U);
    { /* 01A212 01a212 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=5 d=0 v=0) */
        a5 += 0x8U;
    }
L_01A214: ;
    ITR(0x1A214U);
    { /* 01A214 01a214 tst.w src=None dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t = rd16((a5 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A218: ;
    ITR(0x1A218U);
    { /* 01A218 01a218 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A236;
    }
L_01A21A: ;
    ITR(0x1A21AU);
    { /* 01A21A 01a21a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=5 d=0 v=0) */
        a5 += 0x8U;
    }
L_01A21C: ;
    ITR(0x1A21CU);
    { /* 01A21C 01a21c tst.w src=None dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t = rd16((a5 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A220: ;
    ITR(0x1A220U);
    { /* 01A220 01a220 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A236;
    }
L_01A222: ;
    ITR(0x1A222U);
    { /* 01A222 01a222 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=5 d=0 v=0) */
        a5 += 0x8U;
    }
L_01A224: ;
    ITR(0x1A224U);
    { /* 01A224 01a224 tst.w src=None dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t = rd16((a5 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A228: ;
    ITR(0x1A228U);
    { /* 01A228 01a228 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A236;
    }
L_01A22A: ;
    ITR(0x1A22AU);
    { /* 01A22A 01a22a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=5 d=0 v=0) */
        a5 += 0x8U;
    }
L_01A22C: ;
    ITR(0x1A22CU);
    { /* 01A22C 01a22c tst.w src=None dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t = rd16((a5 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A230: ;
    ITR(0x1A230U);
    { /* 01A230 01a230 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A236;
    }
L_01A232: ;
    ITR(0x1A232U);
    { /* 01A232 01a232 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=5 d=0 v=0) */
        a5 += 0x8U;
    }
L_01A234: ;
    ITR(0x1A234U);
    { /* 01A234 01a234 rts src=None dst=None */
        RTS();
    }
L_01A236: ;
    ITR(0x1A236U);
    { /* 01A236 01a236 move.w src=EA(d16 r=1 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xCU));
        SETW(d0, t1);
        }
    }
L_01A23A: ;
    ITR(0x1A23AU);
    { /* 01A23A 01a23a move.w src=EA(d16 r=1 d=14 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xEU));
        SETW(d1, t1);
        }
    }
L_01A23E: ;
    ITR(0x1A23EU);
    { /* 01A23E 01a23e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01A240: ;
    ITR(0x1A240U);
    { /* 01A240 01a240 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01A244: ;
    ITR(0x1A244U);
    { /* 01A244 01a244 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01A248: ;
    ITR(0x1A248U);
    { /* 01A248 01a248 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A24C: ;
    ITR(0x1A24CU);
    { /* 01A24C 01a24c bsr src=None dst=None cc=1 */
        CALL(g_01A6FA, 0x1A250U);
    }
L_01A250: ;
    ITR(0x1A250U);
    { /* 01A250 01a250 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_01A252: ;
    ITR(0x1A252U);
    { /* 01A252 01a252 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_01A254: ;
    ITR(0x1A254U);
    { /* 01A254 01a254 move.w src=EA(imm r=0 d=0 v=3) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_01A258: ;
    ITR(0x1A258U);
    { /* 01A258 01a258 move.w src=EA(d16 r=1 d=18 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x12U));
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A25C: ;
    ITR(0x1A25CU);
    { /* 01A25C 01a25c rts src=None dst=None */
        RTS();
    }
}

void g_01A452(void)
{
    FN_ENTER(0x1A452U);
L_01A452: ;
    ITR(0x1A452U);
    { /* 01A452 01a452 cmp.w src=EA(absw r=0 d=0 v=f40) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0xF40U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A456: ;
    ITR(0x1A456U);
    { /* 01A456 01a456 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_01A45A;
    }
L_01A458: ;
    ITR(0x1A458U);
    { /* 01A458 01a458 rts src=None dst=None */
        RTS();
    }
L_01A45A: ;
    ITR(0x1A45AU);
    { /* 01A45A 01a45a clr.w src=None dst=EA(ind r=3 d=0 v=0) */
        wr16(a3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A45C: ;
    ITR(0x1A45CU);
    { /* 01A45C 01a45c rts src=None dst=None */
        RTS();
    }
}

void g_01A482(void)
{
    FN_ENTER(0x1A482U);
L_01A482: ;
    ITR(0x1A482U);
    { /* 01A482 01a482 move.l src=EA(absw r=0 d=0 v=f8c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xF8CU);
        d0 = t1;
        }
    }
L_01A486: ;
    ITR(0x1A486U);
    { /* 01A486 01a486 divs.w src=EA(imm r=0 d=0 v=32) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0x32U; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d0, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d0 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_01A48A: ;
    ITR(0x1A48AU);
    { /* 01A48A 01a48a move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_01A48C: ;
    ITR(0x1A48CU);
    { /* 01A48C 01a48c asl.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d6 & 0xFFFF), 2, 16);
        SETW(d6, t1);
        }
    }
L_01A48E: ;
    ITR(0x1A48EU);
    { /* 01A48E 01a48e add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A490: ;
    ITR(0x1A490U);
    { /* 01A490 01a490 cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A492: ;
    ITR(0x1A492U);
    { /* 01A492 01a492 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_01A496;
    }
L_01A494: ;
    ITR(0x1A494U);
    { /* 01A494 01a494 rts src=None dst=None */
        RTS();
    }
L_01A496: ;
    ITR(0x1A496U);
    { /* 01A496 01a496 clr.w src=None dst=EA(ind r=3 d=0 v=0) */
        wr16(a3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A498: ;
    ITR(0x1A498U);
    { /* 01A498 01a498 rts src=None dst=None */
        RTS();
    }
}

void g_01A71E(void)
{
    FN_ENTER(0x1A71EU);
L_01A71E: ;
    ITR(0x1A71EU);
    { /* 01A71E 01a71e move.w src=EA(d16 r=1 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xCU));
        SETW(d0, t1);
        }
    }
L_01A722: ;
    ITR(0x1A722U);
    { /* 01A722 01a722 move.w src=EA(d16 r=1 d=14 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xEU));
        SETW(d1, t1);
        }
    }
L_01A726: ;
    ITR(0x1A726U);
    { /* 01A726 01a726 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01A728: ;
    ITR(0x1A728U);
    { /* 01A728 01a728 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01A72C: ;
    ITR(0x1A72CU);
    { /* 01A72C 01a72c andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01A730: ;
    ITR(0x1A730U);
    { /* 01A730 01a730 addi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A734: ;
    ITR(0x1A734U);
    { /* 01A734 01a734 bsr src=None dst=None cc=1 */
        CALL(g_01A750, 0x1A738U);
    }
L_01A738: ;
    ITR(0x1A738U);
    { /* 01A738 01a738 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01A73A: ;
    ITR(0x1A73AU);
    { /* 01A73A 01a73a move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01A73C: ;
    ITR(0x1A73CU);
    { /* 01A73C 01a73c move.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        SETW(d1, t1);
        }
    }
L_01A740: ;
    ITR(0x1A740U);
    { /* 01A740 01a740 move.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A744: ;
    ITR(0x1A744U);
    { /* 01A744 01a744 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x1A74AU);
    }
L_01A74A: ;
    ITR(0x1A74AU);
    { /* 01A74A 01a74a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01A74C: ;
    ITR(0x1A74CU);
    { /* 01A74C 01a74c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A74E: ;
    ITR(0x1A74EU);
    { /* 01A74E 01a74e rts src=None dst=None */
        RTS();
    }
}

void g_01AA3E(void)
{
    FN_ENTER(0x1AA3EU);
L_01AA3E: ;
    ITR(0x1AA3EU);
    { /* 01AA3E 01aa3e lea.l src=EA(pcd r=0 d=0 v=1a8ba) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1A8BAU;
    }
L_01AA42: ;
    ITR(0x1AA42U);
    { /* 01AA42 01aa42 moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x13U;
    }
L_01AA44: ;
    ITR(0x1AA44U);
    { /* 01AA44 01aa44 cmp.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01AA46: ;
    ITR(0x1AA46U);
    { /* 01AA46 01aa46 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01AA52;
    }
L_01AA48: ;
    ITR(0x1AA48U);
    { /* 01AA48 01aa48 cmp.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01AA4C: ;
    ITR(0x1AA4CU);
    { /* 01AA4C 01aa4c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01AA52;
    }
L_01AA4E: ;
    ITR(0x1AA4EU);
    { /* 01AA4E 01aa4e clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01AA50: ;
    ITR(0x1AA50U);
    { /* 01AA50 01aa50 rts src=None dst=None */
        RTS();
    }
L_01AA52: ;
    ITR(0x1AA52U);
    { /* 01AA52 01aa52 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x6U;
    }
L_01AA54: ;
    ITR(0x1AA54U);
    { /* 01AA54 01aa54 dbcc.w src=None dst=EA(dn r=2 d=0 v=0) cc=1 */
        {
        SETW(d2, d2 - 1); if ((d2 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1AA44U); goto L_01AA44; }
        }
    }
L_01AA58: ;
    ITR(0x1AA58U);
    { /* 01AA58 01aa58 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_01AA5A: ;
    ITR(0x1AA5AU);
    { /* 01AA5A 01aa5a rts src=None dst=None */
        RTS();
    }
}

void g_01DAAC(void)
{
    FN_ENTER(0x1DAACU);
L_01DAAC: ;
    ITR(0x1DAACU);
    { /* 01DAAC 01daac lea.l src=EA(absl r=0 d=0 v=1dac6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1DAC6U;
    }
L_01DAB2: ;
    ITR(0x1DAB2U);
    { /* 01DAB2 01dab2 move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_01DAB6: ;
    ITR(0x1DAB6U);
    { /* 01DAB6 01dab6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01DAB8: ;
    ITR(0x1DAB8U);
    { /* 01DAB8 01dab8 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_01DABA: ;
    ITR(0x1DABAU);
    { /* 01DABA 01daba adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_01DABC: ;
    ITR(0x1DABCU);
    { /* 01DABC 01dabc move.l src=EA(post r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e28) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0xE28U, t1);
        }
    }
L_01DAC0: ;
    ITR(0x1DAC0U);
    { /* 01DAC0 01dac0 move.l src=EA(ind r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e2c) */
        { uint32_t t1 = rd32(a0);
        wr32(0xE2CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01DAC4: ;
    ITR(0x1DAC4U);
    { /* 01DAC4 01dac4 rts src=None dst=None */
        RTS();
    }
}

void g_01E4EC(void)
{
    FN_ENTER(0x1E4ECU);
L_01E4EC: ;
    ITR(0x1E4ECU);
    { /* 01E4EC 01e4ec bsr src=None dst=None cc=1 */
        CALL(g_01E522, 0x1E4F0U);
    }
L_01E4F0: ;
    ITR(0x1E4F0U);
    { /* 01E4F0 01e4f0 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01E4F2: ;
    ITR(0x1E4F2U);
    { /* 01E4F2 01e4f2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E51C;
    }
L_01E4F4: ;
    ITR(0x1E4F4U);
    { /* 01E4F4 01e4f4 cmp.w src=EA(absw r=0 d=0 v=61a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x61AU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01E4F8: ;
    ITR(0x1E4F8U);
    { /* 01E4F8 01e4f8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E506;
    }
L_01E4FA: ;
    ITR(0x1E4FAU);
    { /* 01E4FA 01e4fa move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=61a) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x61AU, t1);
        }
    }
L_01E4FE: ;
    ITR(0x1E4FEU);
    { /* 01E4FE 01e4fe move.w src=EA(imm r=0 d=0 v=a) dst=EA(absw r=0 d=0 v=618) */
        { uint32_t t1 = 0xAU;
        wr16(0x618U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01E504: ;
    ITR(0x1E504U);
    { /* 01E504 01e504 rts src=None dst=None */
        RTS();
    }
L_01E506: ;
    ITR(0x1E506U);
    { /* 01E506 01e506 tst.w src=None dst=EA(absw r=0 d=0 v=618) */
        { uint32_t t = rd16(0x618U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01E50A: ;
    ITR(0x1E50AU);
    { /* 01E50A 01e50a bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01E518;
    }
L_01E50C: ;
    ITR(0x1E50CU);
    { /* 01E50C 01e50c move.w src=EA(absw r=0 d=0 v=61a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x61AU);
        SETW(d0, t1);
        }
    }
L_01E510: ;
    ITR(0x1E510U);
    { /* 01E510 01e510 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=618) */
        { uint32_t t1 = 0x1U;
        wr16(0x618U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01E516: ;
    ITR(0x1E516U);
    { /* 01E516 01e516 rts src=None dst=None */
        RTS();
    }
L_01E518: ;
    ITR(0x1E518U);
    { /* 01E518 01e518 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01E51A: ;
    ITR(0x1E51AU);
    { /* 01E51A 01e51a rts src=None dst=None */
        RTS();
    }
L_01E51C: ;
    ITR(0x1E51CU);
    { /* 01E51C 01e51c clr.w src=None dst=EA(absw r=0 d=0 v=61a) */
        wr16(0x61AU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01E520: ;
    ITR(0x1E520U);
    { /* 01E520 01e520 rts src=None dst=None */
        RTS();
    }
}

void g_01E882(void)
{
    FN_ENTER(0x1E882U);
L_01E882: ;
    ITR(0x1E882U);
    { /* 01E882 01e882 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E884: ;
    ITR(0x1E884U);
    { /* 01E884 01e884 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_01E888: ;
    ITR(0x1E888U);
    { /* 01E888 01e888 bsr src=None dst=None cc=1 */
        CALL(g_01E890, 0x1E88CU);
    }
L_01E88C: ;
    ITR(0x1E88CU);
    { /* 01E88C 01e88c movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_01E88E: ;
    ITR(0x1E88EU);
    { /* 01E88E 01e88e rts src=None dst=None */
        RTS();
    }
}

void g_01E8B8(void)
{
    FN_ENTER(0x1E8B8U);
L_01E8B8: ;
    ITR(0x1E8B8U);
    { /* 01E8B8 01e8b8 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        }
    }
L_01E8BC: ;
    ITR(0x1E8BCU);
    { /* 01E8BC 01e8bc movea.l src=EA(absw r=0 d=0 v=110e) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110EU);
    }
L_01E8C0: ;
    ITR(0x1E8C0U);
    { /* 01E8C0 01e8c0 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01E8C4: ;
    ITR(0x1E8C4U);
    { /* 01E8C4 01e8c4 bsr src=None dst=None cc=1 */
        CALL(g_01E8CE, 0x1E8C8U);
    }
L_01E8C8: ;
    ITR(0x1E8C8U);
    { /* 01E8C8 01e8c8 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01E8CC: ;
    ITR(0x1E8CCU);
    { /* 01E8CC 01e8cc rts src=None dst=None */
        RTS();
    }
}

void g_01E98A(void)
{
    FN_ENTER(0x1E98AU);
L_01E98A: ;
    ITR(0x1E98AU);
    { /* 01E98A 01e98a rts src=None dst=None */
        RTS();
    }
}

void g_01E98C(void)
{
    FN_ENTER(0x1E98CU);
L_01E98C: ;
    ITR(0x1E98CU);
    { /* 01E98C 01e98c movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_01E990: ;
    ITR(0x1E990U);
    { /* 01E990 01e990 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
    }
L_01E992: ;
    ITR(0x1E992U);
    { /* 01E992 01e992 clr.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01E994: ;
    ITR(0x1E994U);
    { /* 01E994 01e994 bsr src=None dst=None cc=1 */
        CALL(g_01EC86, 0x1E998U);
    }
L_01E998: ;
    ITR(0x1E998U);
    { /* 01E998 01e998 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1E994U); goto L_01E994; }
        }
    }
L_01E99C: ;
    ITR(0x1E99CU);
    { /* 01E99C 01e99c move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=10b8) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x10B8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01E9A2: ;
    ITR(0x1E9A2U);
    { /* 01E9A2 01e9a2 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_01E9A6: ;
    ITR(0x1E9A6U);
    { /* 01E9A6 01e9a6 rts src=None dst=None */
        RTS();
    }
}

void g_01EC86(void)
{
    FN_ENTER(0x1EC86U);
L_01EC86: ;
    ITR(0x1EC86U);
    { /* 01EC86 01ec86 move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01EC88: ;
    ITR(0x1EC88U);
    { /* 01EC88 01ec88 lea.l src=EA(absw r=0 d=0 v=10ba) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x10BAU;
    }
L_01EC8C: ;
    ITR(0x1EC8CU);
    { /* 01EC8C 01ec8c add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EC8E: ;
    ITR(0x1EC8EU);
    { /* 01EC8E 01ec8e move.w src=EA(dn r=1 d=0 v=0) dst=EA(idx r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_01EC92: ;
    ITR(0x1EC92U);
    { /* 01EC92 01ec92 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_01EC94: ;
    ITR(0x1EC94U);
    { /* 01EC94 01ec94 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_01EC96: ;
    ITR(0x1EC96U);
    { /* 01EC96 01ec96 rts src=None dst=None */
        RTS();
    }
}

void g_01EC98(void)
{
    FN_ENTER(0x1EC98U);
L_01EC98: ;
    ITR(0x1EC98U);
    { /* 01EC98 01ec98 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01EC9A: ;
    ITR(0x1EC9AU);
    { /* 01EC9A 01ec9a lea.l src=EA(absw r=0 d=0 v=10ba) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x10BAU;
    }
L_01EC9E: ;
    ITR(0x1EC9EU);
    { /* 01EC9E 01ec9e move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_01ECA0: ;
    ITR(0x1ECA0U);
    { /* 01ECA0 01eca0 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01ECA2: ;
    ITR(0x1ECA2U);
    { /* 01ECA2 01eca2 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01ECA6: ;
    ITR(0x1ECA6U);
    { /* 01ECA6 01eca6 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_01ECA8: ;
    ITR(0x1ECA8U);
    { /* 01ECA8 01eca8 rts src=None dst=None */
        RTS();
    }
}

void g_01ECEA(void)
{
    FN_ENTER(0x1ECEAU);
L_01ECEA: ;
    ITR(0x1ECEAU);
    { /* 01ECEA 01ecea movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01ECEE: ;
    ITR(0x1ECEEU);
    { /* 01ECEE 01ecee exg.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t = d0; d0 = a0; a0 = t; }
    }
L_01ECF0: ;
    ITR(0x1ECF0U);
    { /* 01ECF0 01ecf0 jsr src=EA(absl r=0 d=0 v=1ee34) dst=None */
        CALL(g_01EE34, 0x1ECF6U);
    }
L_01ECF6: ;
    ITR(0x1ECF6U);
    { /* 01ECF6 01ecf6 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01ECFA: ;
    ITR(0x1ECFAU);
    { /* 01ECFA 01ecfa bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01ECFE;
    }
L_01ECFC: ;
    ITR(0x1ECFCU);
    { /* 01ECFC 01ecfc rts src=None dst=None */
        RTS();
    }
L_01ECFE: ;
    ITR(0x1ECFEU);
    { /* 01ECFE 01ecfe move.w src=EA(absw r=0 d=0 v=f8e) dst=EA(absw r=0 d=0 v=ffff8240) */
        { uint32_t t1 = rd16(0xF8EU);
        wr16(0xFFFF8240U, t1);
        }
    }
L_01ED04: ;
    ITR(0x1ED04U);
    { /* 01ED04 01ed04 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1ECFEU); goto L_01ECFE; }
    }
}

void g_01EE34(void)
{
    FN_ENTER(0x1EE34U);
L_01EE34: ;
    ITR(0x1EE34U);
    { /* 01EE34 01ee34 btst.b src=EA(imm r=0 d=0 v=6) dst=EA(pcd r=0 d=0 v=1ed8a) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = 0x1ED8AU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01EE3A: ;
    ITR(0x1EE3AU);
    { /* 01EE3A 01ee3a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EE4A;
    }
L_01EE3C: ;
    ITR(0x1EE3CU);
    { /* 01EE3C 01ee3c bclr.b src=EA(imm r=0 d=0 v=7) dst=EA(absl r=0 d=0 v=1ed8a) */
        { uint32_t t1 = (0x7U) & 7;
        uint32_t t3 = 0x1ED8AU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_01EE44: ;
    ITR(0x1EE44U);
    { /* 01EE44 01ee44 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EE4A;
    }
L_01EE46: ;
    ITR(0x1EE46U);
    { /* 01EE46 01ee46 bsr src=None dst=None cc=1 */
        CALL(g_01F13E, 0x1EE4AU);
    }
L_01EE4A: ;
    ITR(0x1EE4AU);
    { /* 01EE4A 01ee4a move.l src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d7;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01EE4C: ;
    ITR(0x1EE4CU);
    { /* 01EE4C 01ee4c move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        d7 = t1;
        }
    }
L_01EE4E: ;
    ITR(0x1EE4EU);
    { /* 01EE4E 01ee4e clr.b src=None dst=EA(absl r=0 d=0 v=1ed72) */
        wr8(0x1ED72U, 0);
    }
L_01EE54: ;
    ITR(0x1EE54U);
    { /* 01EE54 01ee54 move.w src=EA(pcd r=0 d=0 v=1ed86) dst=EA(absl r=0 d=0 v=1ed88) */
        { uint32_t t1 = rd16(0x1ED86U);
        wr16(0x1ED88U, t1);
        }
    }
L_01EE5C: ;
    ITR(0x1EE5CU);
    { /* 01EE5C 01ee5c move.b src=EA(pcd r=0 d=0 v=1ed85) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x1ED85U);
        SETB(d0, t1);
        }
    }
L_01EE60: ;
    ITR(0x1EE60U);
    { /* 01EE60 01ee60 addi.b src=EA(imm r=0 d=0 v=2d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2DU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_01EE64: ;
    ITR(0x1EE64U);
    { /* 01EE64 01ee64 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed70) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x1ED70U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01EE6A: ;
    ITR(0x1EE6AU);
    { /* 01EE6A 01ee6a bsr src=None dst=None cc=1 */
        CALL(g_01EE84, 0x1EE6CU);
    }
L_01EE6C: ;
    ITR(0x1EE6CU);
    { /* 01EE6C 01ee6c bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01EE7E;
    }
L_01EE6E: ;
    ITR(0x1EE6EU);
    { /* 01EE6E 01ee6e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        SETW(d0, t1);
        }
    }
L_01EE72: ;
    ITR(0x1EE72U);
    { /* 01EE72 01ee72 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ff8240) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xFF8240U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EE78: ;
    ITR(0x1EE78U);
    { /* 01EE78 01ee78 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EE72U); goto L_01EE72; }
        }
    }
L_01EE7C: ;
    ITR(0x1EE7CU);
    { /* 01EE7C 01ee7c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1EE6AU); goto L_01EE6A; }
    }
L_01EE7E: ;
    ITR(0x1EE7EU);
    { /* 01EE7E 01ee7e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01EE82: ;
    ITR(0x1EE82U);
    { /* 01EE82 01ee82 rts src=None dst=None */
        RTS();
    }
}

void g_01F13E(void)
{
    FN_ENTER(0x1F13EU);
L_01F13E: ;
    ITR(0x1F13EU);
    { /* 01F13E 01f13e rts src=None dst=None */
        RTS();
    }
}

void g_01F140(void)
{
    FN_ENTER(0x1F140U);
L_01F140: ;
    ITR(0x1F140U);
    { /* 01F140 01f140 bra src=None dst=None cc=0 */
        { g_01F078(); return; }
    }
}

void g_01F7E4(void)
{
    FN_ENTER(0x1F7E4U);
L_01F7E4: ;
    ITR(0x1F7E4U);
    { /* 01F7E4 01f7e4 jmp src=EA(absl r=0 d=0 v=1f982) dst=None */
        { g_01F982(); return; }
    }
}

void g_01F7EA(void)
{
    FN_ENTER(0x1F7EAU);
L_01F7EA: ;
    ITR(0x1F7EAU);
    { /* 01F7EA 01f7ea movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_01F7EE: ;
    ITR(0x1F7EEU);
    { /* 01F7EE 01f7ee lea.l src=EA(absl r=0 d=0 v=1f82e) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1F82EU;
    }
L_01F7F4: ;
    ITR(0x1F7F4U);
    { /* 01F7F4 01f7f4 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01F7F6: ;
    ITR(0x1F7F6U);
    { /* 01F7F6 01f7f6 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01F7F8: ;
    ITR(0x1F7F8U);
    { /* 01F7F8 01f7f8 tst.b src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd8(a1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01F7FA: ;
    ITR(0x1F7FAU);
    { /* 01F7FA 01f7fa bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01F80E;
    }
L_01F7FC: ;
    ITR(0x1F7FCU);
    { /* 01F7FC 01f7fc bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01F80E;
    }
L_01F7FE: ;
    ITR(0x1F7FEU);
    { /* 01F7FE 01f7fe cmpm.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t4 = a0; a0 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t5 = a1; a1 += 1;
        uint32_t t2 = rd8(t5); uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01F800: ;
    ITR(0x1F800U);
    { /* 01F800 01f800 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1F7F8U); goto L_01F7F8; }
    }
L_01F802: ;
    ITR(0x1F802U);
    { /* 01F802 01f802 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_01F804: ;
    ITR(0x1F804U);
    { /* 01F804 01f804 tst.b src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01F806: ;
    ITR(0x1F806U);
    { /* 01F806 01f806 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01F824;
    }
L_01F808: ;
    ITR(0x1F808U);
    { /* 01F808 01f808 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1F804U); goto L_01F804; }
    }
L_01F80A: ;
    ITR(0x1F80AU);
    { /* 01F80A 01f80a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01F80C: ;
    ITR(0x1F80CU);
    { /* 01F80C 01f80c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1F7F6U); goto L_01F7F6; }
    }
L_01F80E: ;
    ITR(0x1F80EU);
    { /* 01F80E 01f80e movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_01F810: ;
    ITR(0x1F810U);
    { /* 01F810 01f810 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_01F812: ;
    ITR(0x1F812U);
    { /* 01F812 01f812 lea.l src=EA(absl r=0 d=0 v=1f884) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1F884U;
    }
L_01F818: ;
    ITR(0x1F818U);
    { /* 01F818 01f818 movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01F81C: ;
    ITR(0x1F81CU);
    { /* 01F81C 01f81c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01F820: ;
    ITR(0x1F820U);
    { /* 01F820 01f820 clr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01F822: ;
    ITR(0x1F822U);
    { /* 01F822 01f822 rtr src=None dst=None */
        RTR();
    }
L_01F824: ;
    ITR(0x1F824U);
    { /* 01F824 01f824 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01F828: ;
    ITR(0x1F828U);
    { /* 01F828 01f828 move.w src=EA(imm r=0 d=0 v=8) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01F82C: ;
    ITR(0x1F82CU);
    { /* 01F82C 01f82c rtr src=None dst=None */
        RTR();
    }
}

void g_01FD56(void)
{
    FN_ENTER(0x1FD56U);
L_01FD56: ;
    ITR(0x1FD56U);
    { /* 01FD56 01fd56 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a0;
    }
L_01FD58: ;
    ITR(0x1FD58U);
    { /* 01FD58 01fd58 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_01FD5C: ;
    ITR(0x1FD5CU);
    { /* 01FD5C 01fd5c lsr.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d5 & 63, 16);
        SETW(d0, t1);
        }
    }
L_01FD5E: ;
    ITR(0x1FD5EU);
    { /* 01FD5E 01fd5e lsr.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d1 & 0xFFFF), d5 & 63, 16);
        SETW(d1, t1);
        }
    }
L_01FD60: ;
    ITR(0x1FD60U);
    { /* 01FD60 01fd60 lsr.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), d5 & 63, 16);
        SETW(d2, t1);
        }
    }
L_01FD62: ;
    ITR(0x1FD62U);
    { /* 01FD62 01fd62 lsr.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), d5 & 63, 16);
        SETW(d3, t1);
        }
    }
L_01FD64: ;
    ITR(0x1FD64U);
    { /* 01FD64 01fd64 movem_to_mem.w src=None dst=EA(ind r=3 d=0 v=0) */
        { uint32_t ad = a3;
        wr16(ad, d0); ad += 2;
        wr16(ad, d1); ad += 2;
        wr16(ad, d2); ad += 2;
        wr16(ad, d3); ad += 2;
        }
    }
L_01FD68: ;
    ITR(0x1FD68U);
    { /* 01FD68 01fd68 addq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_01FD6A: ;
    ITR(0x1FD6AU);
    { /* 01FD6A 01fd6a move.w src=EA(an r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (a4 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_01FD6C: ;
    ITR(0x1FD6CU);
    { /* 01FD6C 01fd6c dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) goto L_01FD8E;
        }
    }
L_01FD70: ;
    ITR(0x1FD70U);
    { /* 01FD70 01fd70 movem_to_reg.w src=EA(post r=2 d=0 v=0) dst=None */
        {
        uint32_t ad = a2;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a2 = ad;
        }
    }
L_01FD74: ;
    ITR(0x1FD74U);
    { /* 01FD74 01fd74 lsl.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), d4 & 63, 16);
        SETW(d0, t1);
        }
    }
L_01FD76: ;
    ITR(0x1FD76U);
    { /* 01FD76 01fd76 lsl.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), d4 & 63, 16);
        SETW(d1, t1);
        }
    }
L_01FD78: ;
    ITR(0x1FD78U);
    { /* 01FD78 01fd78 lsl.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), d4 & 63, 16);
        SETW(d2, t1);
        }
    }
L_01FD7A: ;
    ITR(0x1FD7AU);
    { /* 01FD7A 01fd7a lsl.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d3 & 0xFFFF), d4 & 63, 16);
        SETW(d3, t1);
        }
    }
L_01FD7C: ;
    ITR(0x1FD7CU);
    { /* 01FD7C 01fd7c movem_to_mem.w src=None dst=EA(ind r=3 d=0 v=0) */
        { uint32_t ad = a3;
        wr16(ad, d0); ad += 2;
        wr16(ad, d1); ad += 2;
        wr16(ad, d2); ad += 2;
        wr16(ad, d3); ad += 2;
        }
    }
L_01FD80: ;
    ITR(0x1FD80U);
    { /* 01FD80 01fd80 addq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_01FD82: ;
    ITR(0x1FD82U);
    { /* 01FD82 01fd82 adda.w src=EA(an r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((a5 & 0xFFFF));
    }
L_01FD84: ;
    ITR(0x1FD84U);
    { /* 01FD84 01fd84 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FD56U); goto L_01FD56; }
        }
    }
L_01FD88: ;
    ITR(0x1FD88U);
    { /* 01FD88 01fd88 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=4 d=0 v=0) */
        a4 += 0x1U;
    }
L_01FD8A: ;
    ITR(0x1FD8AU);
    { /* 01FD8A 01fd8a subq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 -= 0x8U;
    }
L_01FD8C: ;
    ITR(0x1FD8CU);
    { /* 01FD8C 01fd8c rts src=None dst=None */
        RTS();
    }
L_01FD8E: ;
    ITR(0x1FD8EU);
    { /* 01FD8E 01fd8e movem_to_reg.w src=EA(post r=2 d=0 v=0) dst=None */
        {
        uint32_t ad = a2;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a2 = ad;
        }
    }
L_01FD92: ;
    ITR(0x1FD92U);
    { /* 01FD92 01fd92 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_01FD94: ;
    ITR(0x1FD94U);
    { /* 01FD94 01fd94 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_01FD96: ;
    ITR(0x1FD96U);
    { /* 01FD96 01fd96 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_01FD98: ;
    ITR(0x1FD98U);
    { /* 01FD98 01fd98 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_01FD9A: ;
    ITR(0x1FD9AU);
    { /* 01FD9A 01fd9a move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01FD9C: ;
    ITR(0x1FD9CU);
    { /* 01FD9C 01fd9c move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01FD9E: ;
    ITR(0x1FD9EU);
    { /* 01FD9E 01fd9e move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_01FDA0: ;
    ITR(0x1FDA0U);
    { /* 01FDA0 01fda0 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_01FDA2: ;
    ITR(0x1FDA2U);
    { /* 01FDA2 01fda2 lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_01FDA4: ;
    ITR(0x1FDA4U);
    { /* 01FDA4 01fda4 lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_01FDA6: ;
    ITR(0x1FDA6U);
    { /* 01FDA6 01fda6 lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_01FDA8: ;
    ITR(0x1FDA8U);
    { /* 01FDA8 01fda8 lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_01FDAA: ;
    ITR(0x1FDAAU);
    { /* 01FDAA 01fdaa movem_to_mem.w src=None dst=EA(ind r=3 d=0 v=0) */
        { uint32_t ad = a3;
        wr16(ad, d0); ad += 2;
        wr16(ad, d1); ad += 2;
        wr16(ad, d2); ad += 2;
        wr16(ad, d3); ad += 2;
        }
    }
L_01FDAE: ;
    ITR(0x1FDAEU);
    { /* 01FDAE 01fdae addq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_01FDB0: ;
    ITR(0x1FDB0U);
    { /* 01FDB0 01fdb0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FD6CU); goto L_01FD6C; }
    }
}

void g_01FE44(void)
{
    FN_ENTER(0x1FE44U);
L_01FE44: ;
    ITR(0x1FE44U);
    { /* 01FE44 01fe44 addq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_01FE46: ;
    ITR(0x1FE46U);
    { /* 01FE46 01fe46 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a0;
    }
L_01FE48: ;
    ITR(0x1FE48U);
    { /* 01FE48 01fe48 subq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=2 d=0 v=0) */
        a2 -= 0x8U;
    }
L_01FE4A: ;
    ITR(0x1FE4AU);
    { /* 01FE4A 01fe4a move.w src=EA(an r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (a4 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_01FE4C: ;
    ITR(0x1FE4CU);
    { /* 01FE4C 01fe4c movem_to_reg.w src=EA(post r=2 d=0 v=0) dst=None */
        {
        uint32_t ad = a2;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a2 = ad;
        }
    }
L_01FE50: ;
    ITR(0x1FE50U);
    { /* 01FE50 01fe50 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_01FE52: ;
    ITR(0x1FE52U);
    { /* 01FE52 01fe52 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_01FE54: ;
    ITR(0x1FE54U);
    { /* 01FE54 01fe54 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_01FE56: ;
    ITR(0x1FE56U);
    { /* 01FE56 01fe56 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_01FE58: ;
    ITR(0x1FE58U);
    { /* 01FE58 01fe58 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01FE5A: ;
    ITR(0x1FE5AU);
    { /* 01FE5A 01fe5a move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01FE5C: ;
    ITR(0x1FE5CU);
    { /* 01FE5C 01fe5c move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_01FE5E: ;
    ITR(0x1FE5EU);
    { /* 01FE5E 01fe5e move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_01FE60: ;
    ITR(0x1FE60U);
    { /* 01FE60 01fe60 lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_01FE62: ;
    ITR(0x1FE62U);
    { /* 01FE62 01fe62 lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_01FE64: ;
    ITR(0x1FE64U);
    { /* 01FE64 01fe64 lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_01FE66: ;
    ITR(0x1FE66U);
    { /* 01FE66 01fe66 lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_01FE68: ;
    ITR(0x1FE68U);
    { /* 01FE68 01fe68 movem_to_mem.w src=None dst=EA(ind r=3 d=0 v=0) */
        { uint32_t ad = a3;
        wr16(ad, d0); ad += 2;
        wr16(ad, d1); ad += 2;
        wr16(ad, d2); ad += 2;
        wr16(ad, d3); ad += 2;
        }
    }
L_01FE6C: ;
    ITR(0x1FE6CU);
    { /* 01FE6C 01fe6c addq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_01FE6E: ;
    ITR(0x1FE6EU);
    { /* 01FE6E 01fe6e dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FE4CU); goto L_01FE4C; }
        }
    }
L_01FE72: ;
    ITR(0x1FE72U);
    { /* 01FE72 01fe72 adda.w src=EA(an r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((a5 & 0xFFFF));
    }
L_01FE74: ;
    ITR(0x1FE74U);
    { /* 01FE74 01fe74 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FE46U); goto L_01FE46; }
        }
    }
L_01FE78: ;
    ITR(0x1FE78U);
    { /* 01FE78 01fe78 rts src=None dst=None */
        RTS();
    }
}

void g_0200FC(void)
{
    FN_ENTER(0x200FCU);
    goto L_0200FC;
L_0200EE: ;
    ITR(0x200EEU);
    { /* 0200EE 0200ee move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_0200F0: ;
    ITR(0x200F0U);
    { /* 0200F0 0200f0 move.b src=EA(post r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_0200F2: ;
    ITR(0x200F2U);
    { /* 0200F2 0200f2 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_0200F4: ;
    ITR(0x200F4U);
    { /* 0200F4 0200f4 ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_0200F6: ;
    ITR(0x200F6U);
    { /* 0200F6 0200f6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0200F8: ;
    ITR(0x200F8U);
    { /* 0200F8 0200f8 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0200FA: ;
    ITR(0x200FAU);
    { /* 0200FA 0200fa move.w src=EA(dn r=5 d=0 v=0) dst=EA(idx r=2 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    goto L_0200FE;
L_0200FC: ;
    ITR(0x200FCU);
    { /* 0200FC 0200fc move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d0;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0200FE: ;
    ITR(0x200FEU);
    { /* 0200FE 0200fe movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_020102: ;
    ITR(0x20102U);
    { /* 020102 020102 bsr src=None dst=None cc=1 */
        CALL(g_0202BC, 0x20106U);
    }
L_020106: ;
    ITR(0x20106U);
    { /* 020106 020106 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_02010A: ;
    ITR(0x2010AU);
    { /* 02010A 02010a dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x200EEU); goto L_0200EE; }
        }
    }
L_02010E: ;
    ITR(0x2010EU);
    { /* 02010E 02010e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
        a4 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_020112: ;
    ITR(0x20112U);
    { /* 020112 020112 rts src=None dst=None */
        RTS();
    }
}

void g_0202FE(void)
{
    FN_ENTER(0x202FEU);
L_0202FE: ;
    ITR(0x202FEU);
    { /* 0202FE 0202fe ori.l src=EA(imm r=0 d=0 v=ffff6606) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFF6606U;
        uint32_t t2 = d2;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_020304: ;
    ITR(0x20304U);
    { /* 020304 020304 bset.b src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (d4) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_02030A: ;
    ITR(0x2030AU);
    { /* 02030A 02030a movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_02030E: ;
    ITR(0x2030EU);
    { /* 02030E 02030e lea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a4 + 0x8U);
    }
L_020312: ;
    ITR(0x20312U);
    { /* 020312 020312 move.w src=EA(imm r=0 d=0 v=2d) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2DU;
        SETW(d1, t1);
        }
    }
L_020316: ;
    ITR(0x20316U);
    { /* 020316 020316 clr.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        wr8(t1, 0);
    }
L_020318: ;
    ITR(0x20318U);
    { /* 020318 020318 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x20316U); goto L_020316; }
        }
    }
L_02031C: ;
    ITR(0x2031CU);
    { /* 02031C 02031c tst.b src=None dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t = rd8(0x1FF8CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020322: ;
    ITR(0x20322U);
    { /* 020322 020322 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_02032A;
    }
L_020324: ;
    ITR(0x20324U);
    { /* 020324 020324 clr.b src=None dst=EA(absl r=0 d=0 v=1ff8e) */
        wr8(0x1FF8EU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_02032A: ;
    ITR(0x2032AU);
    { /* 02032A 02032a rts src=None dst=None */
        RTS();
    }
}

void g_020598(void)
{
    FN_ENTER(0x20598U);
L_020598: ;
    ITR(0x20598U);
    { /* 020598 020598 cmpi.b src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_02059C: ;
    ITR(0x2059CU);
    { /* 02059C 02059c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0205A2;
    }
L_02059E: ;
    ITR(0x2059EU);
    { /* 02059E 02059e bset.b src=EA(imm r=0 d=0 v=6) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = a0;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_0205A2: ;
    ITR(0x205A2U);
    { /* 0205A2 0205a2 move.b src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(a1, t1);
        }
    }
L_0205A4: ;
    ITR(0x205A4U);
    { /* 0205A4 0205a4 move.b src=EA(post r=0 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8(a2, t1);
        }
    }
L_0205A6: ;
    ITR(0x205A6U);
    { /* 0205A6 0205a6 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_0205A8: ;
    ITR(0x205A8U);
    { /* 0205A8 0205a8 rts src=None dst=None */
        RTS();
    }
}

void g_0205BC(void)
{
    FN_ENTER(0x205BCU);
    goto L_0205BC;
L_02037E: ;
    ITR(0x2037EU);
    { /* 02037E 02037e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_020380: ;
    ITR(0x20380U);
    { /* 020380 020380 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_020382: ;
    ITR(0x20382U);
    { /* 020382 020382 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0203D8;
    }
L_020384: ;
    ITR(0x20384U);
    { /* 020384 020384 subi.b src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_020388: ;
    ITR(0x20388U);
    { /* 020388 020388 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_02038A: ;
    ITR(0x2038AU);
    { /* 02038A 02038a add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02038C: ;
    ITR(0x2038CU);
    { /* 02038C 02038c movea.l src=EA(pcx r=0 d=0 v=20394) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x20394U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_020390: ;
    ITR(0x20390U);
    { /* 020390 020390 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_020392: ;
    ITR(0x20392U);
    { /* 020392 020392 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_0203D8: ;
    ITR(0x203D8U);
    { /* 0203D8 0203d8 add.b src=EA(d16 r=4 d=52 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x34U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0203DC: ;
    ITR(0x203DCU);
    { /* 0203DC 0203dc add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0203DE: ;
    ITR(0x203DEU);
    { /* 0203DE 0203de lea.l src=EA(pcd r=0 d=0 v=20908) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x20908U;
    }
L_0203E2: ;
    ITR(0x203E2U);
    { /* 0203E2 0203e2 move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=12 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0xCU), t1);
        }
    }
L_0203E8: ;
    ITR(0x203E8U);
    { /* 0203E8 0203e8 move.b src=EA(d16 r=4 d=24 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x18U));
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0203EC: ;
    ITR(0x203ECU);
    { /* 0203EC 0203ec bsr src=None dst=None cc=1 */
        CALL(g_020736, 0x203F0U);
    }
L_0203F0: ;
    ITR(0x203F0U);
    { /* 0203F0 0203f0 bsr src=None dst=None cc=1 */
        CALL(g_02076A, 0x203F4U);
    }
L_0203F4: ;
    ITR(0x203F4U);
    { /* 0203F4 0203f4 clr.b src=None dst=EA(d16 r=4 d=50 v=0) */
        wr8((a4 + 0x32U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0203F8: ;
    ITR(0x203F8U);
    { /* 0203F8 0203f8 bsr src=None dst=None cc=1 */
        CALL(g_020750, 0x203FCU);
    }
L_0203FC: ;
    ITR(0x203FCU);
    { /* 0203FC 0203fc clr.w src=None dst=EA(d16 r=4 d=14 v=0) */
        wr16((a4 + 0xEU), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { g_020400(); return; }
L_0205BC: ;
    ITR(0x205BCU);
    { /* 0205BC 0205bc tst.l src=None dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t = rd32((a4 + 0x14U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0205C0: ;
    ITR(0x205C0U);
    { /* 0205C0 0205c0 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
L_0205C4: ;
    ITR(0x205C4U);
    { /* 0205C4 0205c4 movea.l src=EA(d16 r=4 d=20 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a4 + 0x14U));
    }
L_0205C8: ;
    ITR(0x205C8U);
    { /* 0205C8 0205c8 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=53 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a4 + 0x35U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0205CC: ;
    ITR(0x205CCU);
    { /* 0205CC 0205cc bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
L_0205D0: ;
    ITR(0x205D0U);
    { /* 0205D0 0205d0 clr.l src=None dst=EA(d16 r=4 d=20 v=0) */
        wr32((a4 + 0x14U), 0);
    }
L_0205D4: ;
    ITR(0x205D4U);
    { /* 0205D4 0205d4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
}

void g_020644(void)
{
    FN_ENTER(0x20644U);
    goto L_020644;
L_02037E: ;
    ITR(0x2037EU);
    { /* 02037E 02037e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_020380: ;
    ITR(0x20380U);
    { /* 020380 020380 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_020382: ;
    ITR(0x20382U);
    { /* 020382 020382 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0203D8;
    }
L_020384: ;
    ITR(0x20384U);
    { /* 020384 020384 subi.b src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_020388: ;
    ITR(0x20388U);
    { /* 020388 020388 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_02038A: ;
    ITR(0x2038AU);
    { /* 02038A 02038a add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02038C: ;
    ITR(0x2038CU);
    { /* 02038C 02038c movea.l src=EA(pcx r=0 d=0 v=20394) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x20394U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_020390: ;
    ITR(0x20390U);
    { /* 020390 020390 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_020392: ;
    ITR(0x20392U);
    { /* 020392 020392 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_0203D8: ;
    ITR(0x203D8U);
    { /* 0203D8 0203d8 add.b src=EA(d16 r=4 d=52 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x34U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0203DC: ;
    ITR(0x203DCU);
    { /* 0203DC 0203dc add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0203DE: ;
    ITR(0x203DEU);
    { /* 0203DE 0203de lea.l src=EA(pcd r=0 d=0 v=20908) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x20908U;
    }
L_0203E2: ;
    ITR(0x203E2U);
    { /* 0203E2 0203e2 move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=12 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0xCU), t1);
        }
    }
L_0203E8: ;
    ITR(0x203E8U);
    { /* 0203E8 0203e8 move.b src=EA(d16 r=4 d=24 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x18U));
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0203EC: ;
    ITR(0x203ECU);
    { /* 0203EC 0203ec bsr src=None dst=None cc=1 */
        CALL(g_020736, 0x203F0U);
    }
L_0203F0: ;
    ITR(0x203F0U);
    { /* 0203F0 0203f0 bsr src=None dst=None cc=1 */
        CALL(g_02076A, 0x203F4U);
    }
L_0203F4: ;
    ITR(0x203F4U);
    { /* 0203F4 0203f4 clr.b src=None dst=EA(d16 r=4 d=50 v=0) */
        wr8((a4 + 0x32U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0203F8: ;
    ITR(0x203F8U);
    { /* 0203F8 0203f8 bsr src=None dst=None cc=1 */
        CALL(g_020750, 0x203FCU);
    }
L_0203FC: ;
    ITR(0x203FCU);
    { /* 0203FC 0203fc clr.w src=None dst=EA(d16 r=4 d=14 v=0) */
        wr16((a4 + 0xEU), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { g_020400(); return; }
L_020644: ;
    ITR(0x20644U);
    { /* 020644 020644 movea.l src=EA(ind r=4 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(a4);
    }
L_020646: ;
    ITR(0x20646U);
    { /* 020646 020646 move.l src=EA(an r=2 d=0 v=0) dst=EA(d16 r=4 d=4 v=0) */
        { uint32_t t1 = a2;
        wr32((a4 + 0x4U), t1);
        }
    }
L_02064A: ;
    ITR(0x2064AU);
    { /* 02064A 02064a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
}

void g_0206A4(void)
{
    FN_ENTER(0x206A4U);
    goto L_0206A4;
L_02037E: ;
    ITR(0x2037EU);
    { /* 02037E 02037e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_020380: ;
    ITR(0x20380U);
    { /* 020380 020380 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_020382: ;
    ITR(0x20382U);
    { /* 020382 020382 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0203D8;
    }
L_020384: ;
    ITR(0x20384U);
    { /* 020384 020384 subi.b src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_020388: ;
    ITR(0x20388U);
    { /* 020388 020388 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_02038A: ;
    ITR(0x2038AU);
    { /* 02038A 02038a add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02038C: ;
    ITR(0x2038CU);
    { /* 02038C 02038c movea.l src=EA(pcx r=0 d=0 v=20394) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x20394U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_020390: ;
    ITR(0x20390U);
    { /* 020390 020390 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_020392: ;
    ITR(0x20392U);
    { /* 020392 020392 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_0203D8: ;
    ITR(0x203D8U);
    { /* 0203D8 0203d8 add.b src=EA(d16 r=4 d=52 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x34U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0203DC: ;
    ITR(0x203DCU);
    { /* 0203DC 0203dc add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0203DE: ;
    ITR(0x203DEU);
    { /* 0203DE 0203de lea.l src=EA(pcd r=0 d=0 v=20908) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x20908U;
    }
L_0203E2: ;
    ITR(0x203E2U);
    { /* 0203E2 0203e2 move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=12 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0xCU), t1);
        }
    }
L_0203E8: ;
    ITR(0x203E8U);
    { /* 0203E8 0203e8 move.b src=EA(d16 r=4 d=24 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x18U));
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0203EC: ;
    ITR(0x203ECU);
    { /* 0203EC 0203ec bsr src=None dst=None cc=1 */
        CALL(g_020736, 0x203F0U);
    }
L_0203F0: ;
    ITR(0x203F0U);
    { /* 0203F0 0203f0 bsr src=None dst=None cc=1 */
        CALL(g_02076A, 0x203F4U);
    }
L_0203F4: ;
    ITR(0x203F4U);
    { /* 0203F4 0203f4 clr.b src=None dst=EA(d16 r=4 d=50 v=0) */
        wr8((a4 + 0x32U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0203F8: ;
    ITR(0x203F8U);
    { /* 0203F8 0203f8 bsr src=None dst=None cc=1 */
        CALL(g_020750, 0x203FCU);
    }
L_0203FC: ;
    ITR(0x203FCU);
    { /* 0203FC 0203fc clr.w src=None dst=EA(d16 r=4 d=14 v=0) */
        wr16((a4 + 0xEU), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { g_020400(); return; }
L_0206A4: ;
    ITR(0x206A4U);
    { /* 0206A4 0206a4 andi.b src=EA(imm r=0 d=0 v=fc) dst=EA(d16 r=4 d=51 v=0) */
        { uint32_t t1 = 0xFCU;
        uint32_t t4 = (a4 + 0x33U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_0206AA: ;
    ITR(0x206AAU);
    { /* 0206AA 0206aa move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_0206AC: ;
    ITR(0x206ACU);
    { /* 0206AC 0206ac lea.l src=EA(absl r=0 d=0 v=2139a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2139AU;
    }
L_0206B2: ;
    ITR(0x206B2U);
    { /* 0206B2 0206b2 lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_0206B4: ;
    ITR(0x206B4U);
    { /* 0206B4 0206b4 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += d0;
    }
L_0206B6: ;
    ITR(0x206B6U);
    { /* 0206B6 0206b6 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0206B8: ;
    ITR(0x206B8U);
    { /* 0206B8 0206b8 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += d0;
    }
L_0206BA: ;
    ITR(0x206BAU);
    { /* 0206BA 0206ba move.l src=EA(an r=4 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a4;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0206BC: ;
    ITR(0x206BCU);
    { /* 0206BC 0206bc lea.l src=EA(d16 r=4 d=34 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = (a4 + 0x22U);
    }
L_0206C0: ;
    ITR(0x206C0U);
    { /* 0206C0 0206c0 moveq.l src=EA(imm r=0 d=0 v=b) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xBU;
    }
L_0206C2: ;
    ITR(0x206C2U);
    { /* 0206C2 0206c2 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a4; a4 += 1;
        wr8(t3, t1);
        }
    }
L_0206C4: ;
    ITR(0x206C4U);
    { /* 0206C4 0206c4 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x206C2U); goto L_0206C2; }
        }
    }
L_0206C8: ;
    ITR(0x206C8U);
    { /* 0206C8 0206c8 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a4 = rd32(t1);
    }
L_0206CA: ;
    ITR(0x206CAU);
    { /* 0206CA 0206ca clr.b src=None dst=EA(d16 r=4 d=26 v=0) */
        wr8((a4 + 0x1AU), 0);
    }
L_0206CE: ;
    ITR(0x206CEU);
    { /* 0206CE 0206ce clr.b src=None dst=EA(d16 r=4 d=27 v=0) */
        wr8((a4 + 0x1BU), 0);
    }
L_0206D2: ;
    ITR(0x206D2U);
    { /* 0206D2 0206d2 clr.b src=None dst=EA(d16 r=4 d=30 v=0) */
        wr8((a4 + 0x1EU), 0);
    }
L_0206D6: ;
    ITR(0x206D6U);
    { /* 0206D6 0206d6 clr.b src=None dst=EA(d16 r=4 d=31 v=0) */
        wr8((a4 + 0x1FU), 0);
    }
L_0206DA: ;
    ITR(0x206DAU);
    { /* 0206DA 0206da clr.b src=None dst=EA(d16 r=4 d=32 v=0) */
        wr8((a4 + 0x20U), 0);
    }
L_0206DE: ;
    ITR(0x206DEU);
    { /* 0206DE 0206de clr.b src=None dst=EA(d16 r=4 d=50 v=0) */
        wr8((a4 + 0x32U), 0);
    }
L_0206E2: ;
    ITR(0x206E2U);
    { /* 0206E2 0206e2 clr.w src=None dst=EA(d16 r=4 d=14 v=0) */
        wr16((a4 + 0xEU), 0);
    }
L_0206E6: ;
    ITR(0x206E6U);
    { /* 0206E6 0206e6 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
}
