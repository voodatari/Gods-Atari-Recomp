/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "g.h"

void g_00378C(void)
{
    FN_ENTER(0x378CU);
    goto L_00378C;
L_0033CA: ;
    ITR(0x33CAU);
    { /* 0033CA 0033ca tst.w src=None dst=EA(absw r=0 d=0 v=3d6) */
        { uint32_t t = rd16(0x3D6U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0033CE: ;
    ITR(0x33CEU);
    { /* 0033CE 0033ce bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00353E;
    }
L_0033D2: ;
    ITR(0x33D2U);
    { /* 0033D2 0033d2 tst.w src=None dst=EA(absw r=0 d=0 v=36e) */
        { uint32_t t = rd16(0x36EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0033D6: ;
    ITR(0x33D6U);
    { /* 0033D6 0033d6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_003A9C;
    }
L_0033DA: ;
    ITR(0x33DAU);
    { /* 0033DA 0033da btst.b src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0033E0: ;
    ITR(0x33E0U);
    { /* 0033E0 0033e0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0033E8;
    }
L_0033E4: ;
    ITR(0x33E4U);
    { /* 0033E4 0033e4 bra src=None dst=None cc=0 */
        { g_0030F0(); return; }
    }
L_0033E8: ;
    ITR(0x33E8U);
    { /* 0033E8 0033e8 bclr.b src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0033EE: ;
    ITR(0x33EEU);
    { /* 0033EE 0033ee moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0033F0: ;
    ITR(0x33F0U);
    { /* 0033F0 0033f0 jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x33F6U);
    }
L_0033F6: ;
    ITR(0x33F6U);
    { /* 0033F6 0033f6 move.l src=EA(absw r=0 d=0 v=e00) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xE00U);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0033FA: ;
    ITR(0x33FAU);
    { /* 0033FA 0033fa lea.l src=EA(absl r=0 d=0 v=1ab41) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AB41U;
    }
L_003400: ;
    ITR(0x3400U);
    { /* 003400 003400 bsr src=None dst=None cc=1 */
        CALL_DYN(0x2C32U, 0x3404U);
    }
L_003404: ;
    ITR(0x3404U);
    { /* 003404 003404 movea.l src=EA(absw r=0 d=0 v=e00) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE00U);
    }
L_003408: ;
    ITR(0x3408U);
    { /* 003408 003408 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_00340C: ;
    ITR(0x340CU);
    { /* 00340C 00340c lea.l src=EA(d16 r=1 d=-34 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xFFFFFFDEU);
    }
L_003410: ;
    ITR(0x3410U);
    { /* 003410 003410 move.w src=EA(imm r=0 d=0 v=1f47) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1F47U;
        SETW(d0, t1);
        }
    }
L_003414: ;
    ITR(0x3414U);
    { /* 003414 003414 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_003416: ;
    ITR(0x3416U);
    { /* 003416 003416 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3414U); goto L_003414; }
        }
    }
L_00341A: ;
    ITR(0x341AU);
    { /* 00341A 00341a move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        }
    }
L_00341C: ;
    ITR(0x341CU);
    { /* 00341C 00341c movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_003420: ;
    ITR(0x3420U);
    { /* 003420 003420 suba.w src=EA(imm r=0 d=0 v=20) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x20U;
    }
L_003424: ;
    ITR(0x3424U);
    { /* 003424 003424 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=470) */
        { uint32_t t1 = 0x1U;
        wr16(0x470U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00342A: ;
    ITR(0x342AU);
    { /* 00342A 00342a jsr src=EA(absl r=0 d=0 v=1e98a) dst=None */
        CALL(g_01E98A, 0x3430U);
    }
L_003430: ;
    ITR(0x3430U);
    { /* 003430 003430 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x3436U);
    }
L_003436: ;
    ITR(0x3436U);
    { /* 003436 003436 move.l src=EA(imm r=0 d=0 v=1097d) dst=EA(absw r=0 d=0 v=ddc) */
        { uint32_t t1 = 0x1097DU;
        wr32(0xDDCU, t1);
        }
    }
L_00343E: ;
    ITR(0x343EU);
    { /* 00343E 00343e clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_003442: ;
    ITR(0x3442U);
    { /* 003442 003442 move.w src=EA(imm r=0 d=0 v=7d00) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x7D00U;
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003446: ;
    ITR(0x3446U);
    { /* 003446 003446 jsr src=EA(absl r=0 d=0 v=17406) dst=None */
        CALL(g_017406, 0x344CU);
    }
L_00344C: ;
    ITR(0x344CU);
    { /* 00344C 00344c jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x3452U);
    }
L_003452: ;
    ITR(0x3452U);
    { /* 003452 003452 jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x3458U);
    }
L_003458: ;
    ITR(0x3458U);
    { /* 003458 003458 jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x345EU);
    }
L_00345E: ;
    ITR(0x345EU);
    { /* 00345E 00345e jsr src=EA(absl r=0 d=0 v=174f6) dst=None */
        CALL(g_0174F6, 0x3464U);
    }
L_003464: ;
    ITR(0x3464U);
    { /* 003464 003464 tst.w src=None dst=EA(absw r=0 d=0 v=472) */
        { uint32_t t = rd16(0x472U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003468: ;
    ITR(0x3468U);
    { /* 003468 003468 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x344CU); goto L_00344C; }
    }
L_00346A: ;
    ITR(0x346AU);
    { /* 00346A 00346a move.l src=EA(imm r=0 d=0 v=109fd) dst=EA(absw r=0 d=0 v=ddc) */
        { uint32_t t1 = 0x109FDU;
        wr32(0xDDCU, t1);
        }
    }
L_003472: ;
    ITR(0x3472U);
    { /* 003472 003472 move.w src=EA(imm r=0 d=0 v=7cff) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x7CFFU;
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003476: ;
    ITR(0x3476U);
    { /* 003476 003476 jsr src=EA(absl r=0 d=0 v=17406) dst=None */
        CALL(g_017406, 0x347CU);
    }
L_00347C: ;
    ITR(0x347CU);
    { /* 00347C 00347c jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x3482U);
    }
L_003482: ;
    ITR(0x3482U);
    { /* 003482 003482 jsr src=EA(absl r=0 d=0 v=174f6) dst=None */
        CALL(g_0174F6, 0x3488U);
    }
L_003488: ;
    ITR(0x3488U);
    { /* 003488 003488 jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x348EU);
    }
L_00348E: ;
    ITR(0x348EU);
    { /* 00348E 00348e jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x3494U);
    }
L_003494: ;
    ITR(0x3494U);
    { /* 003494 003494 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5A7U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00349C: ;
    ITR(0x349CU);
    { /* 00349C 00349c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x347CU); goto L_00347C; }
    }
L_00349E: ;
    ITR(0x349EU);
    { /* 00349E 00349e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0034A0: ;
    ITR(0x34A0U);
    { /* 0034A0 0034a0 jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x34A6U);
    }
L_0034A6: ;
    ITR(0x34A6U);
    { /* 0034A6 0034a6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=402) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x402U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0034AA: ;
    ITR(0x34AAU);
    { /* 0034AA 0034aa cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=402) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x402U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0034B0: ;
    ITR(0x34B0U);
    { /* 0034B0 0034b0 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0034B8;
    }
L_0034B2: ;
    ITR(0x34B2U);
    { /* 0034B2 0034b2 move.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=402) */
        { uint32_t t1 = 0x2U;
        wr16(0x402U, t1);
        }
    }
L_0034B8: ;
    ITR(0x34B8U);
    { /* 0034B8 0034b8 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=402) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x402U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0034BE: ;
    ITR(0x34BEU);
    { /* 0034BE 0034be bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0034C6;
    }
L_0034C0: ;
    ITR(0x34C0U);
    { /* 0034C0 0034c0 move.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=402) */
        { uint32_t t1 = 0x4U;
        wr16(0x402U, t1);
        }
    }
L_0034C6: ;
    ITR(0x34C6U);
    { /* 0034C6 0034c6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x1U;
        wr16(0x352U, t1);
        }
    }
L_0034CC: ;
    ITR(0x34CCU);
    { /* 0034CC 0034cc clr.w src=None dst=EA(absw r=0 d=0 v=3e4) */
        wr16(0x3E4U, 0);
    }
L_0034D0: ;
    ITR(0x34D0U);
    { /* 0034D0 0034d0 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=44e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x44EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0034D6: ;
    ITR(0x34D6U);
    { /* 0034D6 0034d6 jsr src=EA(absl r=0 d=0 v=102a4) dst=None */
        CALL(g_0102A4, 0x34DCU);
    }
L_0034DC: ;
    ITR(0x34DCU);
    { /* 0034DC 0034dc jsr src=EA(absl r=0 d=0 v=17198) dst=None */
        CALL(g_017198, 0x34E2U);
    }
L_0034E2: ;
    ITR(0x34E2U);
    { /* 0034E2 0034e2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3c6) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3C6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0034E6: ;
    ITR(0x34E6U);
    { /* 0034E6 0034e6 jsr src=EA(absl r=0 d=0 v=8ca6) dst=None */
        CALL(g_008CA6, 0x34ECU);
    }
L_0034EC: ;
    ITR(0x34ECU);
    { /* 0034EC 0034ec clr.w src=None dst=EA(absw r=0 d=0 v=3c6) */
        wr16(0x3C6U, 0);
    }
L_0034F0: ;
    ITR(0x34F0U);
    { /* 0034F0 0034f0 clr.l src=None dst=EA(absw r=0 d=0 v=37a) */
        wr32(0x37AU, 0);
    }
L_0034F4: ;
    ITR(0x34F4U);
    { /* 0034F4 0034f4 move.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=44a) */
        { uint32_t t1 = 0x3U;
        wr16(0x44AU, t1);
        }
    }
L_0034FA: ;
    ITR(0x34FAU);
    { /* 0034FA 0034fa move.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=44c) */
        { uint32_t t1 = 0x3U;
        wr16(0x44CU, t1);
        }
    }
L_003500: ;
    ITR(0x3500U);
    { /* 003500 003500 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=48a) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x48AU, t1);
        }
    }
L_003506: ;
    ITR(0x3506U);
    { /* 003506 003506 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=48c) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x48CU, t1);
        }
    }
L_00350C: ;
    ITR(0x350CU);
    { /* 00350C 00350c move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=48e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x48EU, t1);
        }
    }
L_003512: ;
    ITR(0x3512U);
    { /* 003512 003512 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=490) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x490U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003518: ;
    ITR(0x3518U);
    { /* 003518 003518 jsr src=EA(absl r=0 d=0 v=56fc) dst=None */
        CALL(g_0056FC, 0x351EU);
    }
L_00351E: ;
    ITR(0x351EU);
    { /* 00351E 00351e move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=be94) */
        { uint32_t t1 = 0x4E75U;
        wr16(0xBE94U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003526: ;
    ITR(0x3526U);
    { /* 003526 003526 jmp src=EA(absw r=0 d=0 v=296e) dst=None */
        { call_dynamic(0x296EU); return; }
    }
L_00353E: ;
    ITR(0x353EU);
    { /* 00353E 00353e clr.w src=None dst=EA(absw r=0 d=0 v=3d6) */
        wr16(0x3D6U, 0);
    }
L_003542: ;
    ITR(0x3542U);
    { /* 003542 003542 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3d8) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x3D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003548: ;
    ITR(0x3548U);
    { /* 003548 003548 bcc src=None dst=None cc=7 */
        if (COND_7) { g_0030F0(); return; }
    }
L_00354C: ;
    ITR(0x354CU);
    { /* 00354C 00354c bsr src=None dst=None cc=1 */
        CALL(g_00373E, 0x3550U);
    }
L_003550: ;
    ITR(0x3550U);
    { /* 003550 003550 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003556: ;
    ITR(0x3556U);
    { /* 003556 003556 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00356C;
    }
L_003558: ;
    ITR(0x3558U);
    { /* 003558 003558 movea.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0x300U);
    }
L_00355C: ;
    ITR(0x355CU);
    { /* 00355C 00355c lea.l src=EA(d16 r=6 d=5632 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x1600U);
    }
L_003560: ;
    ITR(0x3560U);
    { /* 003560 003560 move.l src=EA(an r=6 d=0 v=0) dst=EA(absw r=0 d=0 v=526) */
        { uint32_t t1 = a6;
        wr32(0x526U, t1);
        }
    }
L_003564: ;
    ITR(0x3564U);
    { /* 003564 003564 lea.l src=EA(d16 r=6 d=1600 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x640U);
    }
L_003568: ;
    ITR(0x3568U);
    { /* 003568 003568 move.l src=EA(an r=6 d=0 v=0) dst=EA(absw r=0 d=0 v=52a) */
        { uint32_t t1 = a6;
        wr32(0x52AU, t1);
        }
    }
L_00356C: ;
    ITR(0x356CU);
    { /* 00356C 00356c move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00356E: ;
    ITR(0x356EU);
    { /* 00356E 00356e move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_003570: ;
    ITR(0x3570U);
    { /* 003570 003570 move.w src=EA(imm r=0 d=0 v=96) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x96U;
        SETW(d1, t1);
        }
    }
L_003574: ;
    ITR(0x3574U);
    { /* 003574 003574 move.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003578: ;
    ITR(0x3578U);
    { /* 003578 003578 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x357EU);
    }
L_00357E: ;
    ITR(0x357EU);
    { /* 00357E 00357e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_003580: ;
    ITR(0x3580U);
    { /* 003580 003580 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_003582: ;
    ITR(0x3582U);
    { /* 003582 003582 clr.w src=None dst=EA(absl r=0 d=0 v=20114) */
        wr16(0x20114U, 0);
    }
L_003588: ;
    ITR(0x3588U);
    { /* 003588 003588 clr.w src=None dst=EA(absl r=0 d=0 v=20116) */
        wr16(0x20116U, 0);
    }
L_00358E: ;
    ITR(0x358EU);
    { /* 00358E 00358e clr.w src=None dst=EA(absl r=0 d=0 v=20118) */
        wr16(0x20118U, 0);
    }
L_003594: ;
    ITR(0x3594U);
    { /* 003594 003594 clr.b src=None dst=EA(absl r=0 d=0 v=1ff8c) */
        wr8(0x1FF8CU, 0);
    }
L_00359A: ;
    ITR(0x359AU);
    { /* 00359A 00359a cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0035A0: ;
    ITR(0x35A0U);
    { /* 0035A0 0035a0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0035AC;
    }
L_0035A2: ;
    ITR(0x35A2U);
    { /* 0035A2 0035a2 move.l src=EA(absw r=0 d=0 v=f94) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0xF94U);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0035A6: ;
    ITR(0x35A6U);
    { /* 0035A6 0035a6 move.l src=EA(absw r=0 d=0 v=f58) dst=EA(absw r=0 d=0 v=f94) */
        { uint32_t t1 = rd32(0xF58U);
        wr32(0xF94U, t1);
        }
    }
L_0035AC: ;
    ITR(0x35ACU);
    { /* 0035AC 0035ac lea.l src=EA(absw r=0 d=0 v=2d46) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x2D46U;
    }
L_0035B0: ;
    ITR(0x35B0U);
    { /* 0035B0 0035b0 lea.l src=EA(d16 r=6 d=162 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a6 + 0xA2U);
    }
L_0035B4: ;
    ITR(0x35B4U);
    { /* 0035B4 0035b4 lea.l src=EA(absw r=0 d=0 v=2b2) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x2B2U;
    }
L_0035B8: ;
    ITR(0x35B8U);
    { /* 0035B8 0035b8 movea.l src=EA(absw r=0 d=0 v=d52) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0xD52U);
    }
L_0035BC: ;
    ITR(0x35BCU);
    { /* 0035BC 0035bc movea.l src=EA(absw r=0 d=0 v=f50) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0xF50U);
    }
L_0035C0: ;
    ITR(0x35C0U);
    { /* 0035C0 0035c0 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=3ba) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x3BAU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0035C6: ;
    ITR(0x35C6U);
    { /* 0035C6 0035c6 bset.b src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x4U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_0035CC: ;
    ITR(0x35CCU);
    { /* 0035CC 0035cc jsr src=EA(absl r=0 d=0 v=1f7e4) dst=None */
        CALL(g_01F7E4, 0x35D2U);
    }
L_0035D2: ;
    ITR(0x35D2U);
    { /* 0035D2 0035d2 clr.w src=None dst=EA(absw r=0 d=0 v=2b2) */
        wr16(0x2B2U, 0);
    }
L_0035D6: ;
    ITR(0x35D6U);
    { /* 0035D6 0035d6 tst.w src=None dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t = rd16(0x4FAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0035DA: ;
    ITR(0x35DAU);
    { /* 0035DA 0035da bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0035EA;
    }
L_0035DC: ;
    ITR(0x35DCU);
    { /* 0035DC 0035dc lea.l src=EA(absw r=0 d=0 v=2d46) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x2D46U;
    }
L_0035E0: ;
    ITR(0x35E0U);
    { /* 0035E0 0035e0 lea.l src=EA(d16 r=6 d=74 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x4AU);
    }
L_0035E4: ;
    ITR(0x35E4U);
    { /* 0035E4 0035e4 jsr src=EA(absl r=0 d=0 v=18cf6) dst=None */
        CALL(g_018CF6, 0x35EAU);
    }
L_0035EA: ;
    ITR(0x35EAU);
    { /* 0035EA 0035ea cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0035F0: ;
    ITR(0x35F0U);
    { /* 0035F0 0035f0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0035F6;
    }
L_0035F2: ;
    ITR(0x35F2U);
    { /* 0035F2 0035f2 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=f94) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0xF94U, t1);
        }
    }
L_0035F6: ;
    ITR(0x35F6U);
    { /* 0035F6 0035f6 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0035FC: ;
    ITR(0x35FCU);
    { /* 0035FC 0035fc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00361A;
    }
L_0035FE: ;
    ITR(0x35FEU);
    { /* 0035FE 0035fe lea.l src=EA(absl r=0 d=0 v=1de26) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1DE26U;
    }
L_003604: ;
    ITR(0x3604U);
    { /* 003604 003604 move.l src=EA(absw r=0 d=0 v=fe8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xFE8U);
        d0 = t1;
        }
    }
L_003608: ;
    ITR(0x3608U);
    { /* 003608 003608 move.l src=EA(imm r=0 d=0 v=640) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x640U;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00360E: ;
    ITR(0x360EU);
    { /* 00360E 00360e jsr src=EA(absl r=0 d=0 v=1ecea) dst=None */
        CALL(g_01ECEA, 0x3614U);
    }
L_003614: ;
    ITR(0x3614U);
    { /* 003614 003614 jsr src=EA(absl r=0 d=0 v=d3a0) dst=None */
        CALL(g_00D3A0, 0x361AU);
    }
L_00361A: ;
    ITR(0x361AU);
    { /* 00361A 00361a jsr src=EA(absl r=0 d=0 v=174ce) dst=None */
        CALL(g_0174CE, 0x3620U);
    }
L_003620: ;
    ITR(0x3620U);
    { /* 003620 003620 jsr src=EA(absl r=0 d=0 v=cc90) dst=None */
        CALL(g_00CC90, 0x3626U);
    }
L_003626: ;
    ITR(0x3626U);
    { /* 003626 003626 move.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3d8) */
        { uint32_t t1 = 0x2U;
        wr16(0x3D8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00362C: ;
    ITR(0x362CU);
    { /* 00362C 00362c bra src=None dst=None cc=0 */
        { g_0030F0(); return; }
    }
L_00378C: ;
    ITR(0x378CU);
    { /* 00378C 00378c move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00378E: ;
    ITR(0x378EU);
    { /* 00378E 00378e move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_003790: ;
    ITR(0x3790U);
    { /* 003790 003790 move.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        SETW(d1, t1);
        }
    }
L_003794: ;
    ITR(0x3794U);
    { /* 003794 003794 move.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003798: ;
    ITR(0x3798U);
    { /* 003798 003798 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x379EU);
    }
L_00379E: ;
    ITR(0x379EU);
    { /* 00379E 00379e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0037A0: ;
    ITR(0x37A0U);
    { /* 0037A0 0037a0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_0037A2: ;
    ITR(0x37A2U);
    { /* 0037A2 0037a2 clr.w src=None dst=EA(absl r=0 d=0 v=20114) */
        wr16(0x20114U, 0);
    }
L_0037A8: ;
    ITR(0x37A8U);
    { /* 0037A8 0037a8 clr.w src=None dst=EA(absl r=0 d=0 v=20116) */
        wr16(0x20116U, 0);
    }
L_0037AE: ;
    ITR(0x37AEU);
    { /* 0037AE 0037ae clr.w src=None dst=EA(absl r=0 d=0 v=20118) */
        wr16(0x20118U, 0);
    }
L_0037B4: ;
    ITR(0x37B4U);
    { /* 0037B4 0037b4 move.w src=EA(imm r=0 d=0 v=1c0) dst=EA(absw r=0 d=0 v=410) */
        { uint32_t t1 = 0x1C0U;
        wr16(0x410U, t1);
        }
    }
L_0037BA: ;
    ITR(0x37BAU);
    { /* 0037BA 0037ba lea.l src=EA(absw r=0 d=0 v=29a) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x29AU;
    }
L_0037BE: ;
    ITR(0x37BEU);
    { /* 0037BE 0037be movea.l src=EA(absw r=0 d=0 v=10ee) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0x10EEU);
    }
L_0037C2: ;
    ITR(0x37C2U);
    { /* 0037C2 0037c2 movea.l src=EA(absw r=0 d=0 v=f4c) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0xF4CU);
    }
L_0037C6: ;
    ITR(0x37C6U);
    { /* 0037C6 0037c6 movea.l src=EA(absw r=0 d=0 v=f50) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0xF50U);
    }
L_0037CA: ;
    ITR(0x37CAU);
    { /* 0037CA 0037ca move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=3ba) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x3BAU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0037D0: ;
    ITR(0x37D0U);
    { /* 0037D0 0037d0 bset.b src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x4U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_0037D6: ;
    ITR(0x37D6U);
    { /* 0037D6 0037d6 jsr src=EA(absl r=0 d=0 v=1f7e4) dst=None */
        CALL(g_01F7E4, 0x37DCU);
    }
L_0037DC: ;
    ITR(0x37DCU);
    { /* 0037DC 0037dc clr.w src=None dst=EA(absw r=0 d=0 v=2b2) */
        wr16(0x2B2U, 0);
    }
L_0037E0: ;
    ITR(0x37E0U);
    { /* 0037E0 0037e0 tst.w src=None dst=EA(absw r=0 d=0 v=3f6) */
        { uint32_t t = rd16(0x3F6U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0037E4: ;
    ITR(0x37E4U);
    { /* 0037E4 0037e4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0037FA;
    }
L_0037E6: ;
    ITR(0x37E6U);
    { /* 0037E6 0037e6 tst.w src=None dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t = rd16(0x4FAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0037EA: ;
    ITR(0x37EAU);
    { /* 0037EA 0037ea bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0037FA;
    }
L_0037EC: ;
    ITR(0x37ECU);
    { /* 0037EC 0037ec lea.l src=EA(absw r=0 d=0 v=2d46) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x2D46U;
    }
L_0037F0: ;
    ITR(0x37F0U);
    { /* 0037F0 0037f0 lea.l src=EA(d16 r=6 d=74 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x4AU);
    }
L_0037F4: ;
    ITR(0x37F4U);
    { /* 0037F4 0037f4 jsr src=EA(absl r=0 d=0 v=18cf6) dst=None */
        CALL(g_018CF6, 0x37FAU);
    }
L_0037FA: ;
    ITR(0x37FAU);
    { /* 0037FA 0037fa jsr src=EA(absl r=0 d=0 v=174ce) dst=None */
        CALL(g_0174CE, 0x3800U);
    }
L_003800: ;
    ITR(0x3800U);
    { /* 003800 003800 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3d8) */
        { uint32_t t1 = 0x1U;
        wr16(0x3D8U, t1);
        }
    }
L_003806: ;
    ITR(0x3806U);
    { /* 003806 003806 lea.l src=EA(absl r=0 d=0 v=3a0a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3A0AU;
    }
L_00380C: ;
    ITR(0x380CU);
    { /* 00380C 00380c move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_003810: ;
    ITR(0x3810U);
    { /* 003810 003810 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003812: ;
    ITR(0x3812U);
    { /* 003812 003812 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_003814: ;
    ITR(0x3814U);
    { /* 003814 003814 add.w src=EA(absw r=0 d=0 v=412) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x412U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003818: ;
    ITR(0x3818U);
    { /* 003818 003818 muls.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d0 * (int32_t)(int16_t)0x6U);
        d0 = t1;
        }
    }
L_00381C: ;
    ITR(0x381CU);
    { /* 00381C 00381c adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_00381E: ;
    ITR(0x381EU);
    { /* 00381E 00381e move.w src=EA(post r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=406) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x406U, t1);
        }
    }
L_003822: ;
    ITR(0x3822U);
    { /* 003822 003822 move.w src=EA(post r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=408) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x408U, t1);
        }
    }
L_003826: ;
    ITR(0x3826U);
    { /* 003826 003826 move.w src=EA(post r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=40a) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x40AU, t1);
        }
    }
L_00382A: ;
    ITR(0x382AU);
    { /* 00382A 00382a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=412) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x412U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00382E: ;
    ITR(0x382EU);
    { /* 00382E 00382e clr.w src=None dst=EA(absw r=0 d=0 v=40c) */
        wr16(0x40CU, 0);
    }
L_003832: ;
    ITR(0x3832U);
    { /* 003832 003832 move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=3926) */
        { uint32_t t1 = 0x4E71U;
        wr16(0x3926U, t1);
        }
    }
L_00383A: ;
    ITR(0x383AU);
    { /* 00383A 00383a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x33CAU); goto L_0033CA; }
    }
L_003A9C: ;
    ITR(0x3A9CU);
    { /* 003A9C 003a9c cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=37e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x37EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003AA2: ;
    ITR(0x3AA2U);
    { /* 003AA2 003aa2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003C0E;
    }
L_003AA6: ;
    ITR(0x3AA6U);
    { /* 003AA6 003aa6 clr.w src=None dst=EA(absw r=0 d=0 v=36e) */
        wr16(0x36EU, 0);
    }
L_003AAA: ;
    ITR(0x3AAAU);
    { /* 003AAA 003aaa move.w src=EA(absw r=0 d=0 v=380) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x380U);
        SETW(d0, t1);
        }
    }
L_003AAE: ;
    ITR(0x3AAEU);
    { /* 003AAE 003aae subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_003AB0: ;
    ITR(0x3AB0U);
    { /* 003AB0 003ab0 bcc src=None dst=None cc=11 */
        if (COND_11) { g_0030F0(); return; }
    }
L_003AB4: ;
    ITR(0x3AB4U);
    { /* 003AB4 003ab4 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003AB8: ;
    ITR(0x3AB8U);
    { /* 003AB8 003ab8 bcc src=None dst=None cc=12 */
        if (COND_12) { g_0030F0(); return; }
    }
L_003ABC: ;
    ITR(0x3ABCU);
    { /* 003ABC 003abc asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_003ABE: ;
    ITR(0x3ABEU);
    { /* 003ABE 003abe lea.l src=EA(absl r=0 d=0 v=14954) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14954U;
    }
L_003AC4: ;
    ITR(0x3AC4U);
    { /* 003AC4 003ac4 move.l src=EA(idx r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e70) */
        { uint32_t t1 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0xE70U, t1);
        }
    }
L_003ACA: ;
    ITR(0x3ACAU);
    { /* 003ACA 003aca move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3ae) */
        { uint32_t t1 = 0x1U;
        wr16(0x3AEU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003AD0: ;
    ITR(0x3AD0U);
    { /* 003AD0 003ad0 bra src=None dst=None cc=0 */
        { g_0030F0(); return; }
    }
L_003C0E: ;
    ITR(0x3C0EU);
    { /* 003C0E 003c0e move.w src=EA(absw r=0 d=0 v=380) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x380U);
        SETW(d0, t1);
        }
    }
L_003C12: ;
    ITR(0x3C12U);
    { /* 003C12 003c12 move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d1, t1);
        }
    }
L_003C14: ;
    ITR(0x3C14U);
    { /* 003C14 003c14 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_003C16: ;
    ITR(0x3C16U);
    { /* 003C16 003c16 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_003C18: ;
    ITR(0x3C18U);
    { /* 003C18 003c18 ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_003C1A: ;
    ITR(0x3C1AU);
    { /* 003C1A 003c1a asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_003C1C: ;
    ITR(0x3C1CU);
    { /* 003C1C 003c1c addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_003C20: ;
    ITR(0x3C20U);
    { /* 003C20 003c20 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x35EU, t1);
        }
    }
L_003C24: ;
    ITR(0x3C24U);
    { /* 003C24 003c24 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x360U, t1);
        }
    }
L_003C28: ;
    ITR(0x3C28U);
    { /* 003C28 003c28 tst.w src=None dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t = rd16(0x8D14U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003C2E: ;
    ITR(0x3C2EU);
    { /* 003C2E 003c2e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_003C44;
    }
L_003C30: ;
    ITR(0x3C30U);
    { /* 003C30 003c30 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=8d06) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x8D06U, t1);
        }
    }
L_003C36: ;
    ITR(0x3C36U);
    { /* 003C36 003c36 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=8d08) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x8D08U, t1);
        }
    }
L_003C3C: ;
    ITR(0x3C3CU);
    { /* 003C3C 003c3c subi.w src=EA(imm r=0 d=0 v=28) dst=EA(absl r=0 d=0 v=8d08) */
        { uint32_t t1 = 0x28U;
        uint32_t t4 = 0x8D08U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_003C44: ;
    ITR(0x3C44U);
    { /* 003C44 003c44 bsr src=None dst=None cc=1 */
        CALL(g_003C92, 0x3C48U);
    }
L_003C48: ;
    ITR(0x3C48U);
    { /* 003C48 003c48 jsr src=EA(absl r=0 d=0 v=8d90) dst=None */
        CALL(g_008D90, 0x3C4EU);
    }
L_003C4E: ;
    ITR(0x3C4EU);
    { /* 003C4E 003c4e jsr src=EA(absl r=0 d=0 v=43da) dst=None */
        CALL(g_0043DA, 0x3C54U);
    }
L_003C54: ;
    ITR(0x3C54U);
    { /* 003C54 003c54 clr.w src=None dst=EA(absw r=0 d=0 v=318) */
        wr16(0x318U, 0);
    }
L_003C58: ;
    ITR(0x3C58U);
    { /* 003C58 003c58 clr.w src=None dst=EA(absw r=0 d=0 v=36e) */
        wr16(0x36EU, 0);
    }
L_003C5C: ;
    ITR(0x3C5CU);
    { /* 003C5C 003c5c move.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x4U;
        wr16(0x31AU, t1);
        }
    }
L_003C62: ;
    ITR(0x3C62U);
    { /* 003C62 003c62 move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(absw r=0 d=0 v=428) */
        { uint32_t t1 = rd16(0x4D8U);
        wr16(0x428U, t1);
        }
    }
L_003C68: ;
    ITR(0x3C68U);
    { /* 003C68 003c68 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_003C6A: ;
    ITR(0x3C6AU);
    { /* 003C6A 003c6a jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x3C70U);
    }
L_003C70: ;
    ITR(0x3C70U);
    { /* 003C70 003c70 jsr src=EA(absl r=0 d=0 v=1043a) dst=None */
        CALL(g_01043A, 0x3C76U);
    }
L_003C76: ;
    ITR(0x3C76U);
    { /* 003C76 003c76 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x3C7CU);
    }
L_003C7C: ;
    ITR(0x3C7CU);
    { /* 003C7C 003c7c jsr src=EA(absl r=0 d=0 v=174ce) dst=None */
        CALL(g_0174CE, 0x3C82U);
    }
L_003C82: ;
    ITR(0x3C82U);
    { /* 003C82 003c82 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_003C84: ;
    ITR(0x3C84U);
    { /* 003C84 003c84 lea.l src=EA(absw r=0 d=0 v=2b2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2B2U;
    }
L_003C88: ;
    ITR(0x3C88U);
    { /* 003C88 003c88 jsr src=EA(absl r=0 d=0 v=1e9a8) dst=None */
        CALL(g_01E9A8, 0x3C8EU);
    }
L_003C8E: ;
    ITR(0x3C8EU);
    { /* 003C8E 003c8e bra src=None dst=None cc=0 */
        { g_0030F0(); return; }
    }
}

void g_004E32(void)
{
    FN_ENTER(0x4E32U);
L_004E32: ;
    ITR(0x4E32U);
    { /* 004E32 004e32 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004E34: ;
    ITR(0x4E34U);
    { /* 004E34 004e34 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004E38: ;
    ITR(0x4E38U);
    { /* 004E38 004e38 cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004E3C: ;
    ITR(0x4E3CU);
    { /* 004E3C 004e3c bcc src=None dst=None cc=14 */
        if (COND_14) goto L_004E54;
    }
L_004E3E: ;
    ITR(0x4E3EU);
    { /* 004E3E 004e3e cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004E42: ;
    ITR(0x4E42U);
    { /* 004E42 004e42 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_004E54;
    }
L_004E44: ;
    ITR(0x4E44U);
    { /* 004E44 004e44 cmpi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004E48: ;
    ITR(0x4E48U);
    { /* 004E48 004e48 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_004E54;
    }
L_004E4A: ;
    ITR(0x4E4AU);
    { /* 004E4A 004e4a cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004E4E: ;
    ITR(0x4E4EU);
    { /* 004E4E 004e4e bcc src=None dst=None cc=12 */
        if (COND_12) goto L_004E54;
    }
L_004E50: ;
    ITR(0x4E50U);
    { /* 004E50 004e50 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=436) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x436U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004E54: ;
    ITR(0x4E54U);
    { /* 004E54 004e54 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004E56: ;
    ITR(0x4E56U);
    { /* 004E56 004e56 rts src=None dst=None */
        RTS();
    }
}

void g_004E6A(void)
{
    FN_ENTER(0x4E6AU);
    goto L_004E6A;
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
        }
    }
L_004E6A: ;
    ITR(0x4E6AU);
    { /* 004E6A 004e6a movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_004E6E: ;
    ITR(0x4E6EU);
    { /* 004E6E 004e6e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004E72: ;
    ITR(0x4E72U);
    { /* 004E72 004e72 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_004E76: ;
    ITR(0x4E76U);
    { /* 004E76 004e76 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d4, t1);
        }
    }
L_004E7A: ;
    ITR(0x4E7AU);
    { /* 004E7A 004e7a move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d5, t1);
        }
    }
L_004E7E: ;
    ITR(0x4E7EU);
    { /* 004E7E 004e7e sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_004E82: ;
    ITR(0x4E82U);
    { /* 004E82 004e82 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_004E84: ;
    ITR(0x4E84U);
    { /* 004E84 004e84 addi.w src=EA(imm r=0 d=0 v=24) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x24U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_004E88: ;
    ITR(0x4E88U);
    { /* 004E88 004e88 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_004E8A: ;
    ITR(0x4E8AU);
    { /* 004E8A 004e8a cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004E8C: ;
    ITR(0x4E8CU);
    { /* 004E8C 004e8c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_004EAC;
    }
L_004E8E: ;
    ITR(0x4E8EU);
    { /* 004E8E 004e8e cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004E90: ;
    ITR(0x4E90U);
    { /* 004E90 004e90 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_004EAC;
    }
L_004E92: ;
    ITR(0x4E92U);
    { /* 004E92 004e92 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_004E94: ;
    ITR(0x4E94U);
    { /* 004E94 004e94 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_004E96: ;
    ITR(0x4E96U);
    { /* 004E96 004e96 addi.w src=EA(imm r=0 d=0 v=38) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x38U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_004E9A: ;
    ITR(0x4E9AU);
    { /* 004E9A 004e9a cmp.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004E9C: ;
    ITR(0x4E9CU);
    { /* 004E9C 004e9c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_004EAC;
    }
L_004E9E: ;
    ITR(0x4E9EU);
    { /* 004E9E 004e9e cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004EA0: ;
    ITR(0x4EA0U);
    { /* 004EA0 004ea0 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_004EAC;
    }
L_004EA2: ;
    ITR(0x4EA2U);
    { /* 004EA2 004ea2 tst.w src=None dst=EA(absw r=0 d=0 v=d50) */
        { uint32_t t = rd16(0xD50U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_004EA6: ;
    ITR(0x4EA6U);
    { /* 004EA6 004ea6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_004EAC;
    }
L_004EA8: ;
    ITR(0x4EA8U);
    { /* 004EA8 004ea8 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_004EAC: ;
    ITR(0x4EACU);
    { /* 004EAC 004eac movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_004EB0: ;
    ITR(0x4EB0U);
    { /* 004EB0 004eb0 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004EB4: ;
    ITR(0x4EB4U);
    { /* 004EB4 004eb4 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x4EBAU);
    }
L_004EBA: ;
    ITR(0x4EBAU);
    { /* 004EBA 004eba movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_004EBE: ;
    ITR(0x4EBEU);
    { /* 004EBE 004ebe bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4720U); goto L_004720; }
    }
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

void g_005480(void)
{
    FN_ENTER(0x5480U);
L_005480: ;
    ITR(0x5480U);
    { /* 005480 005480 move.w src=EA(absw r=0 d=0 v=5376) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x5376U);
        wr16(0xFFFF8248U, t1);
        }
    }
L_005488: ;
    ITR(0x5488U);
    { /* 005488 005488 move.w src=EA(absw r=0 d=0 v=536e) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd16(0x536EU);
        wr16(0xFFFF824CU, t1);
        }
    }
L_005490: ;
    ITR(0x5490U);
    { /* 005490 005490 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_005498: ;
    ITR(0x5498U);
    { /* 005498 005498 move.l src=EA(imm r=0 d=0 v=54aa) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x54AAU;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0054A0: ;
    ITR(0x54A0U);
    { /* 0054A0 0054a0 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0054A8: ;
    ITR(0x54A8U);
    { /* 0054A8 0054a8 rte src=None dst=None */
        RTE();
    }
}

void g_00551C(void)
{
    FN_ENTER(0x551CU);
L_00551C: ;
    ITR(0x551CU);
    { /* 00551C 00551c move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00551E: ;
    ITR(0x551EU);
    { /* 00551E 00551e jsr src=EA(absl r=0 d=0 v=56fc) dst=None */
        CALL(g_0056FC, 0x5524U);
    }
L_005524: ;
    ITR(0x5524U);
    { /* 005524 005524 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_005526: ;
    ITR(0x5526U);
    { /* 005526 005526 tst.w src=None dst=EA(absw r=0 d=0 v=43e) */
        { uint32_t t = rd16(0x43EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00552A: ;
    ITR(0x552AU);
    { /* 00552A 00552a bcc src=None dst=None cc=10 */
        if (COND_10) goto L_005554;
    }
L_00552C: ;
    ITR(0x552CU);
    { /* 00552C 00552c move.w src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=43e) */
        { uint32_t t1 = 0x0U;
        wr16(0x43EU, t1);
        }
    }
L_005532: ;
    ITR(0x5532U);
    { /* 005532 005532 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=43c) */
        { uint32_t t1 = 0x1U;
        wr16(0x43CU, t1);
        }
    }
L_005538: ;
    ITR(0x5538U);
    { /* 005538 005538 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00553A: ;
    ITR(0x553AU);
    { /* 00553A 00553a move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00553C: ;
    ITR(0x553CU);
    { /* 00553C 00553c move.w src=EA(imm r=0 d=0 v=28) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        SETW(d1, t1);
        }
    }
L_005540: ;
    ITR(0x5540U);
    { /* 005540 005540 move.w src=EA(imm r=0 d=0 v=e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xEU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005544: ;
    ITR(0x5544U);
    { /* 005544 005544 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x554AU);
    }
L_00554A: ;
    ITR(0x554AU);
    { /* 00554A 00554a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00554C: ;
    ITR(0x554CU);
    { /* 00554C 00554c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00554E: ;
    ITR(0x554EU);
    { /* 00554E 00554e clr.w src=None dst=EA(absw r=0 d=0 v=43a) */
        wr16(0x43AU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_005552: ;
    ITR(0x5552U);
    { /* 005552 005552 rts src=None dst=None */
        RTS();
    }
L_005554: ;
    ITR(0x5554U);
    { /* 005554 005554 cmpi.w src=EA(imm r=0 d=0 v=c) dst=EA(absw r=0 d=0 v=43e) */
        { uint32_t t1 = 0xCU;
        uint32_t t4 = 0x43EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00555A: ;
    ITR(0x555AU);
    { /* 00555A 00555a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x5552U); goto L_005552; }
    }
L_00555C: ;
    ITR(0x555CU);
    { /* 00555C 00555c tst.w src=None dst=EA(absw r=0 d=0 v=43c) */
        { uint32_t t = rd16(0x43CU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_005560: ;
    ITR(0x5560U);
    { /* 005560 005560 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x5552U); goto L_005552; }
    }
L_005562: ;
    ITR(0x5562U);
    { /* 005562 005562 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=43c) */
        { uint32_t t1 = 0x1U;
        wr16(0x43CU, t1);
        }
    }
L_005568: ;
    ITR(0x5568U);
    { /* 005568 005568 clr.w src=None dst=EA(absw r=0 d=0 v=43a) */
        wr16(0x43AU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00556C: ;
    ITR(0x556CU);
    { /* 00556C 00556c rts src=None dst=None */
        RTS();
    }
}

void g_00575C(void)
{
    FN_ENTER(0x575CU);
    goto L_00575C;
L_00575A: ;
    ITR(0x575AU);
    { /* 00575A 00575a rts src=None dst=None */
        RTS();
    }
L_00575C: ;
    ITR(0x575CU);
    { /* 00575C 00575c bsr src=None dst=None cc=1 */
        CALL(g_0057F6, 0x5760U);
    }
L_005760: ;
    ITR(0x5760U);
    { /* 005760 005760 lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x15288U;
    }
L_005766: ;
    ITR(0x5766U);
    { /* 005766 005766 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_005768: ;
    ITR(0x5768U);
    { /* 005768 005768 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x575AU); goto L_00575A; }
    }
L_00576A: ;
    ITR(0x576AU);
    { /* 00576A 00576a adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_00576C: ;
    ITR(0x576CU);
    { /* 00576C 00576c asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_00576E: ;
    ITR(0x576EU);
    { /* 00576E 00576e adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_005770: ;
    ITR(0x5770U);
    { /* 005770 005770 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_005772: ;
    ITR(0x5772U);
    { /* 005772 005772 bra src=None dst=None cc=0 */
        goto L_0057AA;
    }
L_0057AA: ;
    ITR(0x57AAU);
    { /* 0057AA 0057aa cmpi.w src=EA(imm r=0 d=0 v=117) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x117U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0057AE: ;
    ITR(0x57AEU);
    { /* 0057AE 0057ae bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0057C2;
    }
L_0057B0: ;
    ITR(0x57B0U);
    { /* 0057B0 0057b0 cmpi.w src=EA(imm r=0 d=0 v=118) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x118U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0057B4: ;
    ITR(0x57B4U);
    { /* 0057B4 0057b4 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0057C2;
    }
L_0057B6: ;
    ITR(0x57B6U);
    { /* 0057B6 0057b6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0057BE;
    }
L_0057B8: ;
    ITR(0x57B8U);
    { /* 0057B8 0057b8 move.w src=EA(imm r=0 d=0 v=b7) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xB7U;
        SETW(d2, t1);
        }
    }
L_0057BC: ;
    ITR(0x57BCU);
    { /* 0057BC 0057bc bra src=None dst=None cc=0 */
        goto L_0057C2;
    }
L_0057BE: ;
    ITR(0x57BEU);
    { /* 0057BE 0057be move.w src=EA(imm r=0 d=0 v=cc) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xCCU;
        SETW(d2, t1);
        }
    }
L_0057C2: ;
    ITR(0x57C2U);
    { /* 0057C2 0057c2 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_0057C4: ;
    ITR(0x57C4U);
    { /* 0057C4 0057c4 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_0057C8: ;
    ITR(0x57C8U);
    { /* 0057C8 0057c8 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_0057CA: ;
    ITR(0x57CAU);
    { /* 0057CA 0057ca adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_0057CC: ;
    ITR(0x57CCU);
    { /* 0057CC 0057cc addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2U;
    }
L_0057CE: ;
    ITR(0x57CEU);
    { /* 0057CE 0057ce move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_0057D0: ;
    ITR(0x57D0U);
    { /* 0057D0 0057d0 movea.l src=EA(post r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        a0 = rd32(t1);
    }
L_0057D2: ;
    ITR(0x57D2U);
    { /* 0057D2 0057d2 lea.l src=EA(d16 r=1 d=64 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x40U);
    }
L_0057D6: ;
    ITR(0x57D6U);
    { /* 0057D6 0057d6 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x10U;
    }
L_0057D8: ;
    ITR(0x57D8U);
    { /* 0057D8 0057d8 sub.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0057DA: ;
    ITR(0x57DAU);
    { /* 0057DA 0057da asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0057DC: ;
    ITR(0x57DCU);
    { /* 0057DC 0057dc asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_0057DE: ;
    ITR(0x57DEU);
    { /* 0057DE 0057de adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_0057E0: ;
    ITR(0x57E0U);
    { /* 0057E0 0057e0 moveq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x4U;
        FLAGS_LOGIC(d5, 0xFFFFFFFFU, 0x80000000U);
    }
L_0057E2: ;
    ITR(0x57E2U);
    { /* 0057E2 0057e2 movea.l src=EA(imm r=0 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x0U;
    }
L_0057E8: ;
    ITR(0x57E8U);
    { /* 0057E8 0057e8 movea.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x8U;
    }
L_0057EE: ;
    ITR(0x57EEU);
    { /* 0057EE 0057ee jsr src=EA(absl r=0 d=0 v=1fe7a) dst=None */
        CALL(g_01FE7A, 0x57F4U);
    }
L_0057F4: ;
    ITR(0x57F4U);
    { /* 0057F4 0057f4 rts src=None dst=None */
        RTS();
    }
}

void g_0058D4(void)
{
    FN_ENTER(0x58D4U);
L_0058D4: ;
    ITR(0x58D4U);
    { /* 0058D4 0058d4 lea.l src=EA(absl r=0 d=0 v=58fe) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x58FEU;
    }
L_0058DA: ;
    ITR(0x58DAU);
    { /* 0058DA 0058da asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 5, 16);
        SETW(d2, t1);
        }
    }
L_0058DC: ;
    ITR(0x58DCU);
    { /* 0058DC 0058dc adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_0058DE: ;
    ITR(0x58DEU);
    { /* 0058DE 0058de move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0058E0: ;
    ITR(0x58E0U);
    { /* 0058E0 0058e0 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x7U;
    }
L_0058E2: ;
    ITR(0x58E2U);
    { /* 0058E2 0058e2 move.b src=EA(post r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8(a1, t1);
        }
    }
L_0058E4: ;
    ITR(0x58E4U);
    { /* 0058E4 0058e4 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=2 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x2U), t1);
        }
    }
L_0058E8: ;
    ITR(0x58E8U);
    { /* 0058E8 0058e8 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=4 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x4U), t1);
        }
    }
L_0058EC: ;
    ITR(0x58ECU);
    { /* 0058EC 0058ec move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=6 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0058F0: ;
    ITR(0x58F0U);
    { /* 0058F0 0058f0 lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_0058F4: ;
    ITR(0x58F4U);
    { /* 0058F4 0058f4 dbcc.w src=None dst=EA(dn r=2 d=0 v=0) cc=1 */
        {
        SETW(d2, d2 - 1); if ((d2 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x58E2U); goto L_0058E2; }
        }
    }
L_0058F8: ;
    ITR(0x58F8U);
    { /* 0058F8 0058f8 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_0058FA: ;
    ITR(0x58FAU);
    { /* 0058FA 0058fa rts src=None dst=None */
        RTS();
    }
}

void g_005AB6(void)
{
    FN_ENTER(0x5AB6U);
L_005AB6: ;
    ITR(0x5AB6U);
    { /* 005AB6 005ab6 abcd.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t s_ = (d7 & 0xFF);
        uint32_t d_ = (d0 & 0xFF);
        uint32_t r_ = bcd_add(s_, d_);
        SETB(d0, r_);
        }
    }
L_005AB8: ;
    ITR(0x5AB8U);
    { /* 005AB8 005ab8 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { g_005ABA(); return; }
}

void g_005AD0(void)
{
    FN_ENTER(0x5AD0U);
L_005AD0: ;
    ITR(0x5AD0U);
    { /* 005AD0 005ad0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a2) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3A2U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005AD4: ;
    ITR(0x5AD4U);
    { /* 005AD4 005ad4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_005AD6: ;
    ITR(0x5AD6U);
    { /* 005AD6 005ad6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_005AD8: ;
    ITR(0x5AD8U);
    { /* 005AD8 005ad8 move.w src=EA(imm r=0 d=0 v=37) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x37U;
        SETW(d1, t1);
        }
    }
L_005ADC: ;
    ITR(0x5ADCU);
    { /* 005ADC 005adc move.w src=EA(imm r=0 d=0 v=1b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1BU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005AE0: ;
    ITR(0x5AE0U);
    { /* 005AE0 005ae0 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x5AE6U);
    }
L_005AE6: ;
    ITR(0x5AE6U);
    { /* 005AE6 005ae6 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_005AE8: ;
    ITR(0x5AE8U);
    { /* 005AE8 005ae8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_005AEA: ;
    ITR(0x5AEAU);
    { /* 005AEA 005aea movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_005AEE: ;
    ITR(0x5AEEU);
    { /* 005AEE 005aee move.l src=EA(imm r=0 d=0 v=5c60) dst=EA(absw r=0 d=0 v=ddc) */
        { uint32_t t1 = 0x5C60U;
        wr32(0xDDCU, t1);
        }
    }
L_005AF6: ;
    ITR(0x5AF6U);
    { /* 005AF6 005af6 moveq.l src=EA(imm r=0 d=0 v=32) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x32U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_005AF8: ;
    ITR(0x5AF8U);
    { /* 005AF8 005af8 jsr src=EA(absl r=0 d=0 v=17406) dst=None */
        CALL(g_017406, 0x5AFEU);
    }
L_005AFE: ;
    ITR(0x5AFEU);
    { /* 005AFE 005afe movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_005B02: ;
    ITR(0x5B02U);
    { /* 005B02 005b02 rts src=None dst=None */
        RTS();
    }
}

void g_005BD4(void)
{
    FN_ENTER(0x5BD4U);
L_005BD4: ;
    ITR(0x5BD4U);
    { /* 005BD4 005bd4 bsr src=None dst=None cc=1 */
        CALL(g_005C1E, 0x5BD8U);
    }
L_005BD8: ;
    ITR(0x5BD8U);
    { /* 005BD8 005bd8 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_005BDC: ;
    ITR(0x5BDCU);
    { /* 005BDC 005bdc move.l src=EA(imm r=0 d=0 v=5c87) dst=EA(absw r=0 d=0 v=ddc) */
        { uint32_t t1 = 0x5C87U;
        wr32(0xDDCU, t1);
        }
    }
L_005BE4: ;
    ITR(0x5BE4U);
    { /* 005BE4 005be4 moveq.l src=EA(imm r=0 d=0 v=31) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x31U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_005BE6: ;
    ITR(0x5BE6U);
    { /* 005BE6 005be6 jsr src=EA(absl r=0 d=0 v=17406) dst=None */
        CALL(g_017406, 0x5BECU);
    }
L_005BEC: ;
    ITR(0x5BECU);
    { /* 005BEC 005bec movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_005BF0: ;
    ITR(0x5BF0U);
    { /* 005BF0 005bf0 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_005BF4: ;
    ITR(0x5BF4U);
    { /* 005BF4 005bf4 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_005BF8: ;
    ITR(0x5BF8U);
    { /* 005BF8 005bf8 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_005BFA: ;
    ITR(0x5BFAU);
    { /* 005BFA 005bfa subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005BFC: ;
    ITR(0x5BFCU);
    { /* 005BFC 005bfc move.w src=EA(imm r=0 d=0 v=12) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x12U;
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005C00: ;
    ITR(0x5C00U);
    { /* 005C00 005c00 jsr src=EA(absl r=0 d=0 v=83ec) dst=None */
        CALL(g_0083EC, 0x5C06U);
    }
L_005C06: ;
    ITR(0x5C06U);
    { /* 005C06 005c06 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_005C08: ;
    ITR(0x5C08U);
    { /* 005C08 005c08 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_005C0A: ;
    ITR(0x5C0AU);
    { /* 005C0A 005c0a move.w src=EA(imm r=0 d=0 v=1e) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1EU;
        SETW(d1, t1);
        }
    }
L_005C0E: ;
    ITR(0x5C0EU);
    { /* 005C0E 005c0e move.w src=EA(imm r=0 d=0 v=29) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x29U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005C12: ;
    ITR(0x5C12U);
    { /* 005C12 005c12 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x5C18U);
    }
L_005C18: ;
    ITR(0x5C18U);
    { /* 005C18 005c18 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_005C1A: ;
    ITR(0x5C1AU);
    { /* 005C1A 005c1a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005C1C: ;
    ITR(0x5C1CU);
    { /* 005C1C 005c1c rts src=None dst=None */
        RTS();
    }
}

void g_005E6A(void)
{
    FN_ENTER(0x5E6AU);
    goto L_005E6A;
L_005E60: ;
    ITR(0x5E60U);
    { /* 005E60 005e60 move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E62: ;
    ITR(0x5E62U);
    { /* 005E62 005e62 move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E66: ;
    ITR(0x5E66U);
    { /* 005E66 005e66 move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E6A: ;
    ITR(0x5E6AU);
    { /* 005E6A 005e6a move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E6E: ;
    ITR(0x5E6EU);
    { /* 005E6E 005e6e lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005E72: ;
    ITR(0x5E72U);
    { /* 005E72 005e72 move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E74: ;
    ITR(0x5E74U);
    { /* 005E74 005e74 move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E78: ;
    ITR(0x5E78U);
    { /* 005E78 005e78 move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E7C: ;
    ITR(0x5E7CU);
    { /* 005E7C 005e7c move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E80: ;
    ITR(0x5E80U);
    { /* 005E80 005e80 lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005E84: ;
    ITR(0x5E84U);
    { /* 005E84 005e84 move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E86: ;
    ITR(0x5E86U);
    { /* 005E86 005e86 move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E8A: ;
    ITR(0x5E8AU);
    { /* 005E8A 005e8a move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E8E: ;
    ITR(0x5E8EU);
    { /* 005E8E 005e8e move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E92: ;
    ITR(0x5E92U);
    { /* 005E92 005e92 lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005E96: ;
    ITR(0x5E96U);
    { /* 005E96 005e96 move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E98: ;
    ITR(0x5E98U);
    { /* 005E98 005e98 move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E9C: ;
    ITR(0x5E9CU);
    { /* 005E9C 005e9c move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EA0: ;
    ITR(0x5EA0U);
    { /* 005EA0 005ea0 move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EA4: ;
    ITR(0x5EA4U);
    { /* 005EA4 005ea4 lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005EA8: ;
    ITR(0x5EA8U);
    { /* 005EA8 005ea8 move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EAA: ;
    ITR(0x5EAAU);
    { /* 005EAA 005eaa move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EAE: ;
    ITR(0x5EAEU);
    { /* 005EAE 005eae move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EB2: ;
    ITR(0x5EB2U);
    { /* 005EB2 005eb2 move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EB6: ;
    ITR(0x5EB6U);
    { /* 005EB6 005eb6 lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005EBA: ;
    ITR(0x5EBAU);
    { /* 005EBA 005eba move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EBC: ;
    ITR(0x5EBCU);
    { /* 005EBC 005ebc move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EC0: ;
    ITR(0x5EC0U);
    { /* 005EC0 005ec0 move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EC4: ;
    ITR(0x5EC4U);
    { /* 005EC4 005ec4 move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EC8: ;
    ITR(0x5EC8U);
    { /* 005EC8 005ec8 lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005ECC: ;
    ITR(0x5ECCU);
    { /* 005ECC 005ecc move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005ECE: ;
    ITR(0x5ECEU);
    { /* 005ECE 005ece move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005ED2: ;
    ITR(0x5ED2U);
    { /* 005ED2 005ed2 move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005ED6: ;
    ITR(0x5ED6U);
    { /* 005ED6 005ed6 move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EDA: ;
    ITR(0x5EDAU);
    { /* 005EDA 005eda lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005EDE: ;
    ITR(0x5EDEU);
    { /* 005EDE 005ede move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EE0: ;
    ITR(0x5EE0U);
    { /* 005EE0 005ee0 move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EE4: ;
    ITR(0x5EE4U);
    { /* 005EE4 005ee4 move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EE8: ;
    ITR(0x5EE8U);
    { /* 005EE8 005ee8 move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EEC: ;
    ITR(0x5EECU);
    { /* 005EEC 005eec lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005EF0: ;
    ITR(0x5EF0U);
    { /* 005EF0 005ef0 lea.l src=EA(d16 r=0 d=-1279 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xFFFFFB01U);
    }
L_005EF4: ;
    ITR(0x5EF4U);
    { /* 005EF4 005ef4 move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EF6: ;
    ITR(0x5EF6U);
    { /* 005EF6 005ef6 move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EFA: ;
    ITR(0x5EFAU);
    { /* 005EFA 005efa move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005EFE: ;
    ITR(0x5EFEU);
    { /* 005EFE 005efe move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F02: ;
    ITR(0x5F02U);
    { /* 005F02 005f02 lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005F06: ;
    ITR(0x5F06U);
    { /* 005F06 005f06 move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F08: ;
    ITR(0x5F08U);
    { /* 005F08 005f08 move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F0C: ;
    ITR(0x5F0CU);
    { /* 005F0C 005f0c move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F10: ;
    ITR(0x5F10U);
    { /* 005F10 005f10 move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F14: ;
    ITR(0x5F14U);
    { /* 005F14 005f14 lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005F18: ;
    ITR(0x5F18U);
    { /* 005F18 005f18 move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F1A: ;
    ITR(0x5F1AU);
    { /* 005F1A 005f1a move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F1E: ;
    ITR(0x5F1EU);
    { /* 005F1E 005f1e move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F22: ;
    ITR(0x5F22U);
    { /* 005F22 005f22 move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F26: ;
    ITR(0x5F26U);
    { /* 005F26 005f26 lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005F2A: ;
    ITR(0x5F2AU);
    { /* 005F2A 005f2a move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F2C: ;
    ITR(0x5F2CU);
    { /* 005F2C 005f2c move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F30: ;
    ITR(0x5F30U);
    { /* 005F30 005f30 move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F34: ;
    ITR(0x5F34U);
    { /* 005F34 005f34 move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F38: ;
    ITR(0x5F38U);
    { /* 005F38 005f38 lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005F3C: ;
    ITR(0x5F3CU);
    { /* 005F3C 005f3c move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F3E: ;
    ITR(0x5F3EU);
    { /* 005F3E 005f3e move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F42: ;
    ITR(0x5F42U);
    { /* 005F42 005f42 move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F46: ;
    ITR(0x5F46U);
    { /* 005F46 005f46 move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F4A: ;
    ITR(0x5F4AU);
    { /* 005F4A 005f4a lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005F4E: ;
    ITR(0x5F4EU);
    { /* 005F4E 005f4e move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F50: ;
    ITR(0x5F50U);
    { /* 005F50 005f50 move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F54: ;
    ITR(0x5F54U);
    { /* 005F54 005f54 move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F58: ;
    ITR(0x5F58U);
    { /* 005F58 005f58 move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F5C: ;
    ITR(0x5F5CU);
    { /* 005F5C 005f5c lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005F60: ;
    ITR(0x5F60U);
    { /* 005F60 005f60 move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F62: ;
    ITR(0x5F62U);
    { /* 005F62 005f62 move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F66: ;
    ITR(0x5F66U);
    { /* 005F66 005f66 move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F6A: ;
    ITR(0x5F6AU);
    { /* 005F6A 005f6a move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F6E: ;
    ITR(0x5F6EU);
    { /* 005F6E 005f6e lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005F72: ;
    ITR(0x5F72U);
    { /* 005F72 005f72 move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F74: ;
    ITR(0x5F74U);
    { /* 005F74 005f74 move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F78: ;
    ITR(0x5F78U);
    { /* 005F78 005f78 move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005F7C: ;
    ITR(0x5F7CU);
    { /* 005F7C 005f7c move.b src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_005F80: ;
    ITR(0x5F80U);
    { /* 005F80 005f80 lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_005F84: ;
    ITR(0x5F84U);
    { /* 005F84 005f84 lea.l src=EA(d16 r=0 d=-1273 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xFFFFFB07U);
    }
L_005F88: ;
    ITR(0x5F88U);
    { /* 005F88 005f88 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x5E60U); goto L_005E60; }
        }
    }
L_005F8C: ;
    ITR(0x5F8CU);
    { /* 005F8C 005f8c rts src=None dst=None */
        RTS();
    }
}

void g_006834(void)
{
    FN_ENTER(0x6834U);
L_006834: ;
    ITR(0x6834U);
    { /* 006834 006834 moveq.l src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x18U;
    }
L_006836: ;
    ITR(0x6836U);
    { /* 006836 006836 lea.l src=EA(absw r=0 d=0 v=458) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x458U;
    }
L_00683A: ;
    ITR(0x683AU);
    { /* 00683A 00683a moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x3U;
    }
L_00683C: ;
    ITR(0x683CU);
    { /* 00683C 00683c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_00683E: ;
    ITR(0x683EU);
    { /* 00683E 00683e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_006840: ;
    ITR(0x6840U);
    { /* 006840 006840 move.w src=EA(pre r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = rd16(a0);
        SETW(d1, t1);
        }
    }
L_006842: ;
    ITR(0x6842U);
    { /* 006842 006842 lsl.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d1, d0 & 63, 32);
        d1 = t1;
        }
    }
L_006844: ;
    ITR(0x6844U);
    { /* 006844 006844 or.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d2;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_006846: ;
    ITR(0x6846U);
    { /* 006846 006846 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006848: ;
    ITR(0x6848U);
    { /* 006848 006848 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x683EU); goto L_00683E; }
        }
    }
L_00684C: ;
    ITR(0x684CU);
    { /* 00684C 00684c rts src=None dst=None */
        RTS();
    }
}

void g_00692C(void)
{
    FN_ENTER(0x692CU);
L_00692C: ;
    ITR(0x692CU);
    { /* 00692C 00692c moveq.l src=EA(imm r=0 d=0 v=28) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x28U;
    }
L_00692E: ;
    ITR(0x692EU);
    { /* 00692E 00692e lea.l src=EA(absw r=0 d=0 v=53c) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x53CU;
    }
L_006932: ;
    ITR(0x6932U);
    { /* 006932 006932 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x9U;
    }
L_006934: ;
    ITR(0x6934U);
    { /* 006934 006934 moveq.l src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x14U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_006936: ;
    ITR(0x6936U);
    { /* 006936 006936 bsr src=None dst=None cc=1 */
        CALL(g_006A0A, 0x693AU);
    }
L_00693A: ;
    ITR(0x693AU);
    { /* 00693A 00693a addi.w src=EA(imm r=0 d=0 v=28) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00693E: ;
    ITR(0x693EU);
    { /* 00693E 00693e bsr src=None dst=None cc=1 */
        CALL(g_0069D4, 0x6942U);
    }
L_006942: ;
    ITR(0x6942U);
    { /* 006942 006942 addi.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006946: ;
    ITR(0x6946U);
    { /* 006946 006946 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x6934U); goto L_006934; }
        }
    }
L_00694A: ;
    ITR(0x694AU);
    { /* 00694A 00694a rts src=None dst=None */
        RTS();
    }
}

void g_0069F2(void)
{
    FN_ENTER(0x69F2U);
L_0069F2: ;
    ITR(0x69F2U);
    { /* 0069F2 0069f2 add.w src=EA(absw r=0 d=0 v=3ee) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3EEU);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0069F6: ;
    ITR(0x69F6U);
    { /* 0069F6 0069f6 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_0069FA: ;
    ITR(0x69FAU);
    { /* 0069FA 0069fa jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x6A00U);
    }
L_006A00: ;
    ITR(0x6A00U);
    { /* 006A00 006a00 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_006A04: ;
    ITR(0x6A04U);
    { /* 006A04 006a04 addi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006A08: ;
    ITR(0x6A08U);
    { /* 006A08 006a08 rts src=None dst=None */
        RTS();
    }
}

void g_006D7C(void)
{
    FN_ENTER(0x6D7CU);
L_006D7C: ;
    ITR(0x6D7CU);
    { /* 006D7C 006d7c movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x526U);
    }
L_006D80: ;
    ITR(0x6D80U);
    { /* 006D80 006d80 moveq.l src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x20U;
    }
L_006D82: ;
    ITR(0x6D82U);
    { /* 006D82 006d82 move.w src=EA(imm r=0 d=0 v=b0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xB0U;
        SETW(d1, t1);
        }
    }
L_006D86: ;
    ITR(0x6D86U);
    { /* 006D86 006d86 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xFU;
    }
L_006D88: ;
    ITR(0x6D88U);
    { /* 006D88 006d88 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_006D8A: ;
    ITR(0x6D8AU);
    { /* 006D8A 006d8a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_006D8E;
    }
L_006D8C: ;
    ITR(0x6D8CU);
    { /* 006D8C 006d8c moveq.l src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1CU;
    }
L_006D8E: ;
    ITR(0x6D8EU);
    { /* 006D8E 006d8e ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_006D90: ;
    ITR(0x6D90U);
    { /* 006D90 006d90 addi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_006D94: ;
    ITR(0x6D94U);
    { /* 006D94 006d94 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006D96: ;
    ITR(0x6D96U);
    { /* 006D96 006d96 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d5);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_006D9A: ;
    ITR(0x6D9AU);
    { /* 006D9A 006d9a jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x6DA0U);
    }
L_006DA0: ;
    ITR(0x6DA0U);
    { /* 006DA0 006da0 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_006DA4: ;
    ITR(0x6DA4U);
    { /* 006DA4 006da4 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006DA8: ;
    ITR(0x6DA8U);
    { /* 006DA8 006da8 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x6D88U); goto L_006D88; }
        }
    }
L_006DAC: ;
    ITR(0x6DACU);
    { /* 006DAC 006dac rts src=None dst=None */
        RTS();
    }
}

void g_007076(void)
{
    FN_ENTER(0x7076U);
    goto L_007076;
L_006FFA: ;
    ITR(0x6FFAU);
    { /* 006FFA 006ffa bsr src=None dst=None cc=1 */
        CALL(g_00716E, 0x6FFEU);
    }
L_006FFE: ;
    ITR(0x6FFEU);
    { /* 006FFE 006ffe move.w src=EA(imm r=0 d=0 v=190) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x190U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_007004: ;
    ITR(0x7004U);
    { /* 007004 007004 move.w src=EA(imm r=0 d=0 v=90) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x90U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_00700A: ;
    ITR(0x700AU);
    { /* 00700A 00700a move.w src=EA(imm r=0 d=0 v=190) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x190U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_007010: ;
    ITR(0x7010U);
    { /* 007010 007010 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_007012: ;
    ITR(0x7012U);
    { /* 007012 007012 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=-7 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0xFFFFFFF9U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_007018: ;
    ITR(0x7018U);
    { /* 007018 007018 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00701C;
    }
L_00701A: ;
    ITR(0x701AU);
    { /* 00701A 00701a moveq.l src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1FU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00701C: ;
    ITR(0x701CU);
    { /* 00701C 00701c bsr src=None dst=None cc=1 */
        CALL(g_0072EA, 0x7020U);
    }
L_007020: ;
    ITR(0x7020U);
    { /* 007020 007020 move.w src=EA(imm r=0 d=0 v=180) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x180U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_007026: ;
    ITR(0x7026U);
    { /* 007026 007026 move.w src=EA(imm r=0 d=0 v=a0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xA0U;
        SETW(d0, t1);
        }
    }
L_00702A: ;
    ITR(0x702AU);
    { /* 00702A 00702a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=-7 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0xFFFFFFF9U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_007030: ;
    ITR(0x7030U);
    { /* 007030 007030 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_007048;
    }
L_007032: ;
    ITR(0x7032U);
    { /* 007032 007032 bsr src=None dst=None cc=1 */
        CALL(g_007250, 0x7036U);
    }
L_007036: ;
    ITR(0x7036U);
    { /* 007036 007036 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_007038: ;
    ITR(0x7038U);
    { /* 007038 007038 move.w src=EA(d16 r=6 d=-26 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE6U));
        SETW(d0, t1);
        }
    }
L_00703C: ;
    ITR(0x703CU);
    { /* 00703C 00703c lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_00703E: ;
    ITR(0x703EU);
    { /* 00703E 00703e bsr src=None dst=None cc=1 */
        CALL(g_00707C, 0x7042U);
    }
L_007042: ;
    ITR(0x7042U);
    { /* 007042 007042 move.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        SETW(d0, t1);
        }
    }
L_007046: ;
    ITR(0x7046U);
    { /* 007046 007046 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_007048: ;
    ITR(0x7048U);
    { /* 007048 007048 bsr src=None dst=None cc=1 */
        CALL(g_0072EA, 0x704CU);
    }
L_00704C: ;
    ITR(0x704CU);
    { /* 00704C 00704c move.l src=EA(imm r=0 d=0 v=40000) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40000U;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_007052: ;
    ITR(0x7052U);
    { /* 007052 007052 btst.b src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=fffffa01) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0xFFFFFA01U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_007058: ;
    ITR(0x7058U);
    { /* 007058 007058 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_007066;
    }
L_00705A: ;
    ITR(0x705AU);
    { /* 00705A 00705a subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00705C: ;
    ITR(0x705CU);
    { /* 00705C 00705c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x7052U); goto L_007052; }
    }
L_00705E: ;
    ITR(0x705EU);
    { /* 00705E 00705e bsr src=None dst=None cc=1 */
        CALL(g_0072B6, 0x7062U);
    }
L_007062: ;
    ITR(0x7062U);
    { /* 007062 007062 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_007064: ;
    ITR(0x7064U);
    { /* 007064 007064 rts src=None dst=None */
        RTS();
    }
L_007066: ;
    ITR(0x7066U);
    { /* 007066 007066 bsr src=None dst=None cc=1 */
        CALL(g_0072CC, 0x706AU);
    }
L_00706A: ;
    ITR(0x706AU);
    { /* 00706A 00706a andi.b src=EA(imm r=0 d=0 v=5c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5CU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_00706E: ;
    ITR(0x706EU);
    { /* 00706E 00706e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00707A;
    }
L_007070: ;
    ITR(0x7070U);
    { /* 007070 007070 lea.l src=EA(d16 r=0 d=512 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x200U);
    }
L_007074: ;
    ITR(0x7074U);
    { /* 007074 007074 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_007076: ;
    ITR(0x7076U);
    { /* 007076 007076 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_007078: ;
    ITR(0x7078U);
    { /* 007078 007078 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x6FFAU); goto L_006FFA; }
    }
L_00707A: ;
    ITR(0x707AU);
    { /* 00707A 00707a rts src=None dst=None */
        RTS();
    }
}

void g_0072D4(void)
{
    FN_ENTER(0x72D4U);
L_0072D4: ;
    ITR(0x72D4U);
    { /* 0072D4 0072d4 move.w src=EA(imm r=0 d=0 v=80) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x80U;
        wr16(0xFFFF8606U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0072DA: ;
    ITR(0x72DAU);
    { /* 0072DA 0072da bsr src=None dst=None cc=1 */
        CALL(g_0072F2, 0x72DEU);
    }
L_0072DE: ;
    ITR(0x72DEU);
    { /* 0072DE 0072de move.w src=EA(absw r=0 d=0 v=ffff8604) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xFFFF8604U);
        SETW(d0, t1);
        }
    }
L_0072E2: ;
    ITR(0x72E2U);
    { /* 0072E2 0072e2 andi.l src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_LOGIC(t3, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0072E8: ;
    ITR(0x72E8U);
    { /* 0072E8 0072e8 bra src=None dst=None cc=0 */
        { g_0072F2(); return; }
    }
}

void g_007448(void)
{
    FN_ENTER(0x7448U);
    goto L_007448;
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
        { call_dynamic(a2); if (ret_addr == 0x745CU) goto L_00745C; return; }
    }
L_007448: ;
    ITR(0x7448U);
    { /* 007448 007448 move.l src=EA(d16 r=3 d=26 v=0) dst=EA(absw r=0 d=0 v=51a) */
        { uint32_t t1 = rd32((a3 + 0x1AU));
        wr32(0x51AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00744E: ;
    ITR(0x744EU);
    { /* 00744E 00744e jsr src=EA(absl r=0 d=0 v=830e) dst=None */
        CALL(g_00830E, 0x7454U);
    }
L_007454: ;
    ITR(0x7454U);
    { /* 007454 007454 tst.w src=None dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t = rd16((a5 + 0x8U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_007458: ;
    ITR(0x7458U);
    { /* 007458 007458 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_007544;
    }
L_00745C: ;
    ITR(0x745CU);
    { /* 00745C 00745c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a3);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_007460: ;
    ITR(0x7460U);
    { /* 007460 007460 move.w src=EA(d16 r=3 d=20 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x14U));
        SETW(d3, t1);
        }
    }
L_007464: ;
    ITR(0x7464U);
    { /* 007464 007464 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_007466: ;
    ITR(0x7466U);
    { /* 007466 007466 lea.l src=EA(absw r=0 d=0 v=7310) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x7310U;
    }
L_00746A: ;
    ITR(0x746AU);
    { /* 00746A 00746a movea.l src=EA(idx r=4 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_00746E: ;
    ITR(0x746EU);
    { /* 00746E 00746e jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0x7470U);
    }
L_007470: ;
    ITR(0x7470U);
    { /* 007470 007470 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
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
L_007544: ;
    ITR(0x7544U);
    { /* 007544 007544 move.l src=EA(imm r=0 d=0 v=745c) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x745CU;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00754A: ;
    ITR(0x754AU);
    { /* 00754A 00754a movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d6 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00754E: ;
    ITR(0x754EU);
    { /* 00754E 00754e lea.l src=EA(absw r=0 d=0 v=450) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x450U;
    }
L_007552: ;
    ITR(0x7552U);
    { /* 007552 007552 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_007556: ;
    ITR(0x7556U);
    { /* 007556 007556 move.b src=EA(d16 r=3 d=17 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x11U));
        SETB(d5, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00755A: ;
    ITR(0x755AU);
    { /* 00755A 00755a jmp src=EA(absl r=0 d=0 v=a272) dst=None */
        { g_00A272(); if (ret_addr == 0x745CU) goto L_00745C; return; }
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

void g_0082F0(void)
{
    FN_ENTER(0x82F0U);
L_0082F0: ;
    ITR(0x82F0U);
    { /* 0082F0 0082f0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0082F2: ;
    ITR(0x82F2U);
    { /* 0082F2 0082f2 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_0082F4: ;
    ITR(0x82F4U);
    { /* 0082F4 0082f4 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0082F8: ;
    ITR(0x82F8U);
    { /* 0082F8 0082f8 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0082FC: ;
    ITR(0x82FCU);
    { /* 0082FC 0082fc movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE30U);
    }
    { g_008300(); return; }
}

void g_00830E(void)
{
    FN_ENTER(0x830EU);
L_00830E: ;
    ITR(0x830EU);
    { /* 00830E 00830e movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_008312: ;
    ITR(0x8312U);
    { /* 008312 008312 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_008316: ;
    ITR(0x8316U);
    { /* 008316 008316 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00831A: ;
    ITR(0x831AU);
    { /* 00831A 00831a move.w src=EA(d16 r=5 d=8 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x8U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00831E: ;
    ITR(0x831EU);
    { /* 00831E 00831e jsr src=EA(absl r=0 d=0 v=d716) dst=None */
        CALL(g_00D716, 0x8324U);
    }
L_008324: ;
    ITR(0x8324U);
    { /* 008324 008324 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a5 + 0x8U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008328: ;
    ITR(0x8328U);
    { /* 008328 008328 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008330;
    }
L_00832A: ;
    ITR(0x832AU);
    { /* 00832A 00832a movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00832E: ;
    ITR(0x832EU);
    { /* 00832E 00832e rts src=None dst=None */
        RTS();
    }
L_008330: ;
    ITR(0x8330U);
    { /* 008330 008330 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_008334: ;
    ITR(0x8334U);
    { /* 008334 008334 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a5 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00833A: ;
    ITR(0x833AU);
    { /* 00833A 00833a rts src=None dst=None */
        RTS();
    }
}

void g_0084D8(void)
{
    FN_ENTER(0x84D8U);
    goto L_0084D8;
L_008416: ;
    ITR(0x8416U);
    { /* 008416 008416 rts src=None dst=None */
        RTS();
    }
L_0084D8: ;
    ITR(0x84D8U);
    { /* 0084D8 0084d8 jsr src=EA(absl r=0 d=0 v=1a370) dst=None */
        CALL(g_01A370, 0x84DEU);
    }
L_0084DE: ;
    ITR(0x84DEU);
    { /* 0084DE 0084de bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x8416U); goto L_008416; }
    }
L_0084E2: ;
    ITR(0x84E2U);
    { /* 0084E2 0084e2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_0084E4: ;
    ITR(0x84E4U);
    { /* 0084E4 0084e4 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_0084E6: ;
    ITR(0x84E6U);
    { /* 0084E6 0084e6 cmpi.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0084EA: ;
    ITR(0x84EAU);
    { /* 0084EA 0084ea bcc src=None dst=None cc=13 */
        if (COND_13) goto L_008508;
    }
L_0084EC: ;
    ITR(0x84ECU);
    { /* 0084EC 0084ec subi.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0084F0: ;
    ITR(0x84F0U);
    { /* 0084F0 0084f0 move.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_0084F2: ;
    ITR(0x84F2U);
    { /* 0084F2 0084f2 move.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_0084F6: ;
    ITR(0x84F6U);
    { /* 0084F6 0084f6 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0084F8: ;
    ITR(0x84F8U);
    { /* 0084F8 0084f8 lea.l src=EA(absl r=0 d=0 v=1e390) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1E390U;
    }
L_0084FE: ;
    ITR(0x84FEU);
    { /* 0084FE 0084fe move.b src=EA(imm r=0 d=0 v=ff) dst=EA(idx r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_008504: ;
    ITR(0x8504U);
    { /* 008504 008504 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_008506: ;
    ITR(0x8506U);
    { /* 008506 008506 rts src=None dst=None */
        RTS();
    }
L_008508: ;
    ITR(0x8508U);
    { /* 008508 008508 addi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00850C: ;
    ITR(0x850CU);
    { /* 00850C 00850c move.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_00850E: ;
    ITR(0x850EU);
    { /* 00850E 00850e move.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_008512: ;
    ITR(0x8512U);
    { /* 008512 008512 lea.l src=EA(absl r=0 d=0 v=1e390) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x1E390U;
    }
L_008518: ;
    ITR(0x8518U);
    { /* 008518 008518 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(idx r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a5 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00851E: ;
    ITR(0x851EU);
    { /* 00851E 00851e rts src=None dst=None */
        RTS();
    }
}

void g_0086E6(void)
{
    FN_ENTER(0x86E6U);
L_0086E6: ;
    ITR(0x86E6U);
    { /* 0086E6 0086e6 lea.l src=EA(absl r=0 d=0 v=875c) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x875CU;
    }
L_0086EC: ;
    ITR(0x86ECU);
    { /* 0086EC 0086ec bra src=None dst=None cc=0 */
        goto L_0086F8;
    }
L_0086F8: ;
    ITR(0x86F8U);
    { /* 0086F8 0086f8 bsr src=None dst=None cc=1 */
        CALL(g_008716, 0x86FCU);
    }
L_0086FC: ;
    ITR(0x86FCU);
    { /* 0086FC 0086fc move.w src=EA(d16 r=5 d=14 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xEU));
        SETW(d2, t1);
        }
    }
L_008700: ;
    ITR(0x8700U);
    { /* 008700 008700 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_008702: ;
    ITR(0x8702U);
    { /* 008702 008702 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_008706: ;
    ITR(0x8706U);
    { /* 008706 008706 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_008708: ;
    ITR(0x8708U);
    { /* 008708 008708 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d2, t1);
        }
    }
L_00870C: ;
    ITR(0x870CU);
    { /* 00870C 00870c andi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_008710: ;
    ITR(0x8710U);
    { /* 008710 008710 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008714;
    }
L_008712: ;
    ITR(0x8712U);
    { /* 008712 008712 addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008714: ;
    ITR(0x8714U);
    { /* 008714 008714 rts src=None dst=None */
        RTS();
    }
}

void g_008748(void)
{
    FN_ENTER(0x8748U);
L_008748: ;
    ITR(0x8748U);
    { /* 008748 008748 ori.b src=EA(imm r=0 d=0 v=75) dst=EA(an r=7 d=0 v=0) */
        a7 -= 0x75U;
    }
L_00874C: ;
    ITR(0x874CU);
    { /* 00874C 00874c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00874E: ;
    ITR(0x874EU);
    { /* 00874E 00874e cmp.w src=EA(absw r=0 d=0 v=358) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x358U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008752: ;
    ITR(0x8752U);
    { /* 008752 008752 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00875A;
    }
L_008754: ;
    ITR(0x8754U);
    { /* 008754 008754 bset.b src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=5 d=15 v=0) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = (a5 + 0xFU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_00875A: ;
    ITR(0x875AU);
    { /* 00875A 00875a rts src=None dst=None */
        RTS();
    }
}

void g_008774(void)
{
    FN_ENTER(0x8774U);
L_008774: ;
    ITR(0x8774U);
    { /* 008774 008774 ori.b src=EA(imm r=0 d=0 v=6d) dst=EA(an r=6 d=0 v=0) */
        a6 -= 0x6DU;
    }
L_008778: ;
    ITR(0x8778U);
    { /* 008778 008778 ori.b src=EA(imm r=0 d=0 v=e) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xEU;
        uint32_t t2 = (d6 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d6, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_00877C: ;
    ITR(0x877CU);
    { /* 00877C 00877c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_008782;
    }
L_00877E: ;
    ITR(0x877EU);
    { /* 00877E 00877e clr.w src=None dst=EA(d16 r=5 d=14 v=0) */
        wr16((a5 + 0xEU), 0);
    }
L_008782: ;
    ITR(0x8782U);
    { /* 008782 008782 move.w src=EA(d16 r=5 d=14 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xEU));
        SETW(d2, t1);
        }
    }
L_008786: ;
    ITR(0x8786U);
    { /* 008786 008786 addi.w src=EA(imm r=0 d=0 v=202) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x202U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00878A: ;
    ITR(0x878AU);
    { /* 00878A 00878a rts src=None dst=None */
        RTS();
    }
}

void g_0087A4(void)
{
    FN_ENTER(0x87A4U);
L_0087A4: ;
    ITR(0x87A4U);
    { /* 0087A4 0087a4 ori.b src=EA(imm r=0 d=0 v=42) dst=EA(an r=6 d=0 v=0) */
        a6 -= 0x42U;
    }
L_0087A8: ;
    ITR(0x87A8U);
    { /* 0087A8 0087a8 bset.b src=EA(dn r=0 d=0 v=0) dst=EA(pre r=4 d=0 v=0) */
        { uint32_t t1 = (d0) & 7;
        a4 -= 1;
        uint32_t t3 = a4;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_0087AA: ;
    ITR(0x87AAU);
    { /* 0087AA 0087aa rts src=None dst=None */
        RTS();
    }
}

void g_008800(void)
{
    FN_ENTER(0x8800U);
L_008800: ;
    ITR(0x8800U);
    { /* 008800 008800 ori.b src=EA(imm r=0 d=0 v=12) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x12U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_008804: ;
    ITR(0x8804U);
    { /* 008804 008804 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0088F8;
    }
L_008808: ;
    ITR(0x8808U);
    { /* 008808 008808 bsr src=None dst=None cc=1 */
        CALL(g_008B08, 0x880CU);
    }
L_00880C: ;
    ITR(0x880CU);
    { /* 00880C 00880c tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00880E: ;
    ITR(0x880EU);
    { /* 00880E 00880e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_008818;
    }
L_008810: ;
    ITR(0x8810U);
    { /* 008810 008810 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_008814: ;
    ITR(0x8814U);
    { /* 008814 008814 subi.w src=EA(imm r=0 d=0 v=24) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x24U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008818: ;
    ITR(0x8818U);
    { /* 008818 008818 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_00881C: ;
    ITR(0x881CU);
    { /* 00881C 00881c move.w src=EA(absl r=0 d=0 v=8d0e) dst=EA(absl r=0 d=0 v=8d1a) */
        { uint32_t t1 = rd16(0x8D0EU);
        wr16(0x8D1AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008826: ;
    ITR(0x8826U);
    { /* 008826 008826 bsr src=None dst=None cc=1 */
        CALL(g_00893E, 0x882AU);
    }
L_00882A: ;
    ITR(0x882AU);
    { /* 00882A 00882a move.w src=EA(absl r=0 d=0 v=8d06) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D06U);
        SETW(d0, t1);
        }
    }
L_008830: ;
    ITR(0x8830U);
    { /* 008830 008830 move.w src=EA(absl r=0 d=0 v=8d08) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D08U);
        SETW(d1, t1);
        }
    }
L_008836: ;
    ITR(0x8836U);
    { /* 008836 008836 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00883A: ;
    ITR(0x883AU);
    { /* 00883A 00883a sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00883E: ;
    ITR(0x883EU);
    { /* 00883E 00883e move.w src=EA(imm r=0 d=0 v=185) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x185U;
        SETW(d2, t1);
        }
    }
L_008842: ;
    ITR(0x8842U);
    { /* 008842 008842 move.w src=EA(absl r=0 d=0 v=8d10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D10U);
        SETW(d3, t1);
        }
    }
L_008848: ;
    ITR(0x8848U);
    { /* 008848 008848 lea.l src=EA(absl r=0 d=0 v=8914) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x8914U;
    }
L_00884E: ;
    ITR(0x884EU);
    { /* 00884E 00884e add.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_008852: ;
    ITR(0x8852U);
    { /* 008852 008852 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d3, t1);
        }
    }
L_008856: ;
    ITR(0x8856U);
    { /* 008856 008856 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00885A: ;
    ITR(0x885AU);
    { /* 00885A 00885a subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00885C: ;
    ITR(0x885CU);
    { /* 00885C 00885c cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00885E: ;
    ITR(0x885EU);
    { /* 00885E 00885e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_008890;
    }
L_008860: ;
    ITR(0x8860U);
    { /* 008860 008860 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008864: ;
    ITR(0x8864U);
    { /* 008864 008864 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008866: ;
    ITR(0x8866U);
    { /* 008866 008866 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_008890;
    }
L_008868: ;
    ITR(0x8868U);
    { /* 008868 008868 lea.l src=EA(absl r=0 d=0 v=8920) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x8920U;
    }
L_00886E: ;
    ITR(0x886EU);
    { /* 00886E 00886e move.w src=EA(absw r=0 d=0 v=31a) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x31AU);
        SETW(d3, t1);
        }
    }
L_008872: ;
    ITR(0x8872U);
    { /* 008872 008872 tst.b src=None dst=EA(idx r=0 d=0 v=0) */
        { uint32_t t = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_008876: ;
    ITR(0x8876U);
    { /* 008876 008876 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_008884;
    }
L_008878: ;
    ITR(0x8878U);
    { /* 008878 008878 move.w src=EA(absl r=0 d=0 v=8d1a) dst=EA(absl r=0 d=0 v=8d0e) */
        { uint32_t t1 = rd16(0x8D1AU);
        wr16(0x8D0EU, t1);
        }
    }
L_008882: ;
    ITR(0x8882U);
    { /* 008882 008882 bra src=None dst=None cc=0 */
        goto L_008890;
    }
L_008884: ;
    ITR(0x8884U);
    { /* 008884 008884 move.b src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
        SETB(d3, t1);
        }
    }
L_008888: ;
    ITR(0x8888U);
    { /* 008888 008888 ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00888A: ;
    ITR(0x888AU);
    { /* 00888A 00888a move.w src=EA(dn r=3 d=0 v=0) dst=EA(absl r=0 d=0 v=8d0e) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16(0x8D0EU, t1);
        }
    }
L_008890: ;
    ITR(0x8890U);
    { /* 008890 008890 tst.w src=None dst=EA(absl r=0 d=0 v=8d0e) */
        { uint32_t t = rd16(0x8D0EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008896: ;
    ITR(0x8896U);
    { /* 008896 008896 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00889A;
    }
L_008898: ;
    ITR(0x8898U);
    { /* 008898 008898 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00889A: ;
    ITR(0x889AU);
    { /* 00889A 00889a move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=88f2) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x88F2U, t1);
        }
    }
L_0088A0: ;
    ITR(0x88A0U);
    { /* 0088A0 0088a0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=88f4) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x88F4U, t1);
        }
    }
L_0088A6: ;
    ITR(0x88A6U);
    { /* 0088A6 0088a6 move.w src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=88f6) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x88F6U, t1);
        }
    }
L_0088AC: ;
    ITR(0x88ACU);
    { /* 0088AC 0088ac tst.w src=None dst=EA(absw r=0 d=0 v=314) */
        { uint32_t t = rd16(0x314U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0088B0: ;
    ITR(0x88B0U);
    { /* 0088B0 0088b0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0088C8;
    }
L_0088B2: ;
    ITR(0x88B2U);
    { /* 0088B2 0088b2 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=8d10) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x8D10U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0088B8: ;
    ITR(0x88B8U);
    { /* 0088B8 0088b8 cmpi.w src=EA(imm r=0 d=0 v=c) dst=EA(absl r=0 d=0 v=8d10) */
        { uint32_t t1 = 0xCU;
        uint32_t t4 = 0x8D10U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0088C0: ;
    ITR(0x88C0U);
    { /* 0088C0 0088c0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0088C8;
    }
L_0088C2: ;
    ITR(0x88C2U);
    { /* 0088C2 0088c2 clr.w src=None dst=EA(absl r=0 d=0 v=8d10) */
        wr16(0x8D10U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0088C8: ;
    ITR(0x88C8U);
    { /* 0088C8 0088c8 jsr src=EA(absl r=0 d=0 v=8aaa) dst=None */
        CALL(g_008AAA, 0x88CEU);
    }
L_0088CE: ;
    ITR(0x88CEU);
    { /* 0088CE 0088ce move.w src=EA(post r=7 d=0 v=0) dst=EA(absl r=0 d=0 v=8d18) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x8D18U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0088D4: ;
    ITR(0x88D4U);
    { /* 0088D4 0088d4 rts src=None dst=None */
        RTS();
    }
L_0088F8: ;
    ITR(0x88F8U);
    { /* 0088F8 0088f8 bsr src=None dst=None cc=1 */
        CALL(g_008B08, 0x88FCU);
    }
L_0088FC: ;
    ITR(0x88FCU);
    { /* 0088FC 0088fc tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0088FE: ;
    ITR(0x88FEU);
    { /* 0088FE 0088fe bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x881CU); goto L_00881C; }
    }
L_008902: ;
    ITR(0x8902U);
    { /* 008902 008902 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_008906: ;
    ITR(0x8906U);
    { /* 008906 008906 subi.w src=EA(imm r=0 d=0 v=24) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x24U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00890A: ;
    ITR(0x890AU);
    { /* 00890A 00890a clr.w src=None dst=EA(absl r=0 d=0 v=8d18) */
        wr16(0x8D18U, 0);
    }
L_008910: ;
    ITR(0x8910U);
    { /* 008910 008910 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x8818U); goto L_008818; }
    }
}

void g_008DA0(void)
{
    FN_ENTER(0x8DA0U);
L_008DA0: ;
    ITR(0x8DA0U);
    { /* 008DA0 008da0 movea.l src=EA(d16 r=6 d=2 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((a6 + 0x2U));
    }
L_008DA4: ;
    ITR(0x8DA4U);
    { /* 008DA4 008da4 tst.l src=None dst=EA(absl r=0 d=0 v=fec8) */
        { uint32_t t = rd32(0xFEC8U);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_008DAA: ;
    ITR(0x8DAAU);
    { /* 008DAA 008daa bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008DC2;
    }
L_008DAC: ;
    ITR(0x8DACU);
    { /* 008DAC 008dac move.b src=EA(imm r=0 d=0 v=a) dst=EA(d16 r=4 d=11 v=0) */
        { uint32_t t1 = 0xAU;
        wr8((a4 + 0xBU), t1);
        }
    }
L_008DB2: ;
    ITR(0x8DB2U);
    { /* 008DB2 008db2 move.b src=EA(imm r=0 d=0 v=a) dst=EA(d16 r=4 d=12 v=0) */
        { uint32_t t1 = 0xAU;
        wr8((a4 + 0xCU), t1);
        }
    }
L_008DB8: ;
    ITR(0x8DB8U);
    { /* 008DB8 008db8 clr.b src=None dst=EA(d16 r=4 d=8 v=0) */
        wr8((a4 + 0x8U), 0);
    }
L_008DBC: ;
    ITR(0x8DBCU);
    { /* 008DBC 008dbc move.b src=EA(imm r=0 d=0 v=f) dst=EA(d16 r=4 d=15 v=0) */
        { uint32_t t1 = 0xFU;
        wr8((a4 + 0xFU), t1);
        }
    }
L_008DC2: ;
    ITR(0x8DC2U);
    { /* 008DC2 008dc2 move.b src=EA(ind r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a4);
        SETB(d7, t1);
        }
    }
L_008DC4: ;
    ITR(0x8DC4U);
    { /* 008DC4 008dc4 ext.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, SX8(d7));
    }
L_008DC6: ;
    ITR(0x8DC6U);
    { /* 008DC6 008dc6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008DC8: ;
    ITR(0x8DC8U);
    { /* 008DC8 008dc8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008F02;
    }
L_008DCC: ;
    ITR(0x8DCCU);
    { /* 008DCC 008dcc clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_008DCE: ;
    ITR(0x8DCEU);
    { /* 008DCE 008dce move.w src=EA(d16 r=4 d=18 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x12U));
        SETW(d0, t1);
        }
    }
L_008DD2: ;
    ITR(0x8DD2U);
    { /* 008DD2 008dd2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_008DD4: ;
    ITR(0x8DD4U);
    { /* 008DD4 008dd4 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_008DD6: ;
    ITR(0x8DD6U);
    { /* 008DD6 008dd6 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_008DDA: ;
    ITR(0x8DDAU);
    { /* 008DDA 008dda andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_008DDE: ;
    ITR(0x8DDEU);
    { /* 008DDE 008dde asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_008DE0: ;
    ITR(0x8DE0U);
    { /* 008DE0 008de0 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_008DE2: ;
    ITR(0x8DE2U);
    { /* 008DE2 008de2 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_008DE6: ;
    ITR(0x8DE6U);
    { /* 008DE6 008de6 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_008DEA: ;
    ITR(0x8DEAU);
    { /* 008DEA 008dea move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_008DEC: ;
    ITR(0x8DECU);
    { /* 008DEC 008dec move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_008DF0: ;
    ITR(0x8DF0U);
    { /* 008DF0 008df0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=28 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x1CU), t1);
        }
    }
L_008DF4: ;
    ITR(0x8DF4U);
    { /* 008DF4 008df4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=30 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x1EU), t1);
        }
    }
L_008DF8: ;
    ITR(0x8DF8U);
    { /* 008DF8 008df8 move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008DFA: ;
    ITR(0x8DFAU);
    { /* 008DFA 008dfa bsr src=None dst=None cc=1 */
        CALL(g_009D4A, 0x8DFEU);
    }
L_008DFE: ;
    ITR(0x8DFEU);
    { /* 008DFE 008dfe move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        }
    }
L_008E00: ;
    ITR(0x8E00U);
    { /* 008E00 008e00 move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=26 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a5 + 0x1AU), t1);
        }
    }
L_008E04: ;
    ITR(0x8E04U);
    { /* 008E04 008e04 clr.w src=None dst=EA(d16 r=5 d=4 v=0) */
        wr16((a5 + 0x4U), 0);
    }
L_008E08: ;
    ITR(0x8E08U);
    { /* 008E08 008e08 move.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=5 d=38 v=0) */
        { uint32_t t1 = 0x2U;
        wr8((a5 + 0x26U), t1);
        }
    }
L_008E0E: ;
    ITR(0x8E0EU);
    { /* 008E0E 008e0e clr.b src=None dst=EA(d16 r=5 d=39 v=0) */
        wr8((a5 + 0x27U), 0);
    }
L_008E12: ;
    ITR(0x8E12U);
    { /* 008E12 008e12 move.w src=EA(imm r=0 d=0 v=fffe) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = 0xFFFEU;
        wr16((a5 + 0x8U), t1);
        }
    }
L_008E18: ;
    ITR(0x8E18U);
    { /* 008E18 008e18 move.w src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16((a5 + 0x6U), t1);
        }
    }
L_008E1C: ;
    ITR(0x8E1CU);
    { /* 008E1C 008e1c tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008E1E: ;
    ITR(0x8E1EU);
    { /* 008E1E 008e1e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_008E24;
    }
L_008E20: ;
    ITR(0x8E20U);
    { /* 008E20 008e20 bsr src=None dst=None cc=1 */
        CALL(g_00B2D8, 0x8E24U);
    }
L_008E24: ;
    ITR(0x8E24U);
    { /* 008E24 008e24 move.b src=EA(d16 r=4 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x6U));
        SETB(d0, t1);
        }
    }
L_008E28: ;
    ITR(0x8E28U);
    { /* 008E28 008e28 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_008E2C: ;
    ITR(0x8E2CU);
    { /* 008E2C 008e2c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008E3C;
    }
L_008E2E: ;
    ITR(0x8E2EU);
    { /* 008E2E 008e2e move.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        SETB(d4, t1);
        }
    }
L_008E32: ;
    ITR(0x8E32U);
    { /* 008E32 008e32 sub.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d4 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d4, t3);
        }
    }
L_008E34: ;
    ITR(0x8E34U);
    { /* 008E34 008e34 ext.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, SX8(d4));
    }
L_008E36: ;
    ITR(0x8E36U);
    { /* 008E36 008e36 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_008E38: ;
    ITR(0x8E38U);
    { /* 008E38 008e38 move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a5 + 0xEU), t1);
        }
    }
L_008E3C: ;
    ITR(0x8E3CU);
    { /* 008E3C 008e3c move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=5 d=10 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a5 + 0xAU), t1);
        }
    }
L_008E42: ;
    ITR(0x8E42U);
    { /* 008E42 008e42 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=5 d=36 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a5 + 0x24U), t1);
        }
    }
L_008E48: ;
    ITR(0x8E48U);
    { /* 008E48 008e48 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=5 d=18 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a5 + 0x12U), t1);
        }
    }
L_008E4E: ;
    ITR(0x8E4EU);
    { /* 008E4E 008e4e move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=5 d=20 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a5 + 0x14U), t1);
        }
    }
L_008E54: ;
    ITR(0x8E54U);
    { /* 008E54 008e54 move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=27 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a5 + 0x1BU), t1);
        }
    }
L_008E5A: ;
    ITR(0x8E5AU);
    { /* 008E5A 008e5a clr.w src=None dst=EA(d16 r=5 d=24 v=0) */
        wr16((a5 + 0x18U), 0);
    }
L_008E5E: ;
    ITR(0x8E5EU);
    { /* 008E5E 008e5e clr.b src=None dst=EA(d16 r=5 d=37 v=0) */
        wr8((a5 + 0x25U), 0);
    }
L_008E62: ;
    ITR(0x8E62U);
    { /* 008E62 008e62 move.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=5 d=22 v=0) */
        { uint32_t t1 = 0x2U;
        wr16((a5 + 0x16U), t1);
        }
    }
L_008E68: ;
    ITR(0x8E68U);
    { /* 008E68 008e68 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a5 + 0xCU), t1);
        }
    }
L_008E6E: ;
    ITR(0x8E6EU);
    { /* 008E6E 008e6e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a5 + 0x10U), t1);
        }
    }
L_008E74: ;
    ITR(0x8E74U);
    { /* 008E74 008e74 move.b src=EA(d16 r=4 d=20 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x14U));
        SETB(d0, t1);
        }
    }
L_008E78: ;
    ITR(0x8E78U);
    { /* 008E78 008e78 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_008E7C: ;
    ITR(0x8E7CU);
    { /* 008E7C 008e7c add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_008E7E: ;
    ITR(0x8E7EU);
    { /* 008E7E 008e7e lea.l src=EA(d16 r=5 d=40 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x28U);
    }
L_008E82: ;
    ITR(0x8E82U);
    { /* 008E82 008e82 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x8DCEU); goto L_008DCE; }
        }
    }
L_008E86: ;
    ITR(0x8E86U);
    { /* 008E86 008e86 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a6;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008E88: ;
    ITR(0x8E88U);
    { /* 008E88 008e88 clr.b src=None dst=EA(d16 r=6 d=16 v=0) */
        wr8((a6 + 0x10U), 0);
    }
L_008E8C: ;
    ITR(0x8E8CU);
    { /* 008E8C 008e8c move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=6 d=17 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a6 + 0x11U), t1);
        }
    }
L_008E92: ;
    ITR(0x8E92U);
    { /* 008E92 008e92 move.w src=EA(d16 r=4 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x4U));
        SETW(d0, t1);
        }
    }
L_008E96: ;
    ITR(0x8E96U);
    { /* 008E96 008e96 moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x8U;
    }
L_008E98: ;
    ITR(0x8E98U);
    { /* 008E98 008e98 btst.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_008E9A: ;
    ITR(0x8E9AU);
    { /* 008E9A 008e9a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008EBE;
    }
L_008E9C: ;
    ITR(0x8E9CU);
    { /* 008E9C 008e9c move.b src=EA(ind r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a4);
        SETB(d7, t1);
        }
    }
L_008E9E: ;
    ITR(0x8E9EU);
    { /* 008E9E 008e9e ext.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, SX8(d7));
        FLAGS_LOGIC((d7 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_008EA0: ;
    ITR(0x8EA0U);
    { /* 008EA0 008ea0 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x8EA4U);
    }
L_008EA4: ;
    ITR(0x8EA4U);
    { /* 008EA4 008ea4 move.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        d1 = t1;
        }
    }
L_008EAA: ;
    ITR(0x8EAAU);
    { /* 008EAA 008eaa divu.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t dv_ = (d7 & 0xFFFF); if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d1, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d1 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_008EAC: ;
    ITR(0x8EACU);
    { /* 008EAC 008eac move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_008EAE: ;
    ITR(0x8EAEU);
    { /* 008EAE 008eae clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_008EB0: ;
    ITR(0x8EB0U);
    { /* 008EB0 008eb0 cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008EB2: ;
    ITR(0x8EB2U);
    { /* 008EB2 008eb2 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_008EBA;
    }
L_008EB4: ;
    ITR(0x8EB4U);
    { /* 008EB4 008eb4 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_008EB6: ;
    ITR(0x8EB6U);
    { /* 008EB6 008eb6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_008EB8: ;
    ITR(0x8EB8U);
    { /* 008EB8 008eb8 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x8EB0U); goto L_008EB0; }
    }
L_008EBA: ;
    ITR(0x8EBAU);
    { /* 008EBA 008eba move.b src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=6 d=17 v=0) */
        { uint32_t t1 = (d6 & 0xFF);
        wr8((a6 + 0x11U), t1);
        }
    }
L_008EBE: ;
    ITR(0x8EBEU);
    { /* 008EBE 008ebe clr.b src=None dst=EA(d16 r=6 d=18 v=0) */
        wr8((a6 + 0x12U), 0);
    }
L_008EC2: ;
    ITR(0x8EC2U);
    { /* 008EC2 008ec2 clr.w src=None dst=EA(d16 r=6 d=20 v=0) */
        wr16((a6 + 0x14U), 0);
    }
L_008EC6: ;
    ITR(0x8EC6U);
    { /* 008EC6 008ec6 clr.b src=None dst=EA(d16 r=6 d=426 v=0) */
        wr8((a6 + 0x1AAU), 0);
    }
L_008ECA: ;
    ITR(0x8ECAU);
    { /* 008ECA 008eca move.b src=EA(d16 r=4 d=14 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xEU));
        SETB(d0, t1);
        }
    }
L_008ECE: ;
    ITR(0x8ECEU);
    { /* 008ECE 008ece andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_008ED2: ;
    ITR(0x8ED2U);
    { /* 008ED2 008ed2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=6 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0x6U), t1);
        }
    }
L_008ED6: ;
    ITR(0x8ED6U);
    { /* 008ED6 008ed6 bra src=None dst=None cc=0 */
        goto L_008F02;
    }
L_008EF2: ;
    ITR(0x8EF2U);
    { /* 008EF2 008ef2 move.l src=EA(an r=5 d=0 v=0) dst=EA(absw r=0 d=0 v=e60) */
        { uint32_t t1 = a5;
        wr32(0xE60U, t1);
        }
    }
L_008EF6: ;
    ITR(0x8EF6U);
    { /* 008EF6 008ef6 move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008EF8: ;
    ITR(0x8EF8U);
    { /* 008EF8 008ef8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008F02;
    }
L_008EFA: ;
    ITR(0x8EFAU);
    { /* 008EFA 008efa subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008EFC: ;
    ITR(0x8EFCU);
    { /* 008EFC 008efc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008F1C;
    }
L_008EFE: ;
    ITR(0x8EFEU);
    { /* 008EFE 008efe bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x8DA0U); goto L_008DA0; }
    }
L_008F02: ;
    ITR(0x8F02U);
    { /* 008F02 008f02 movea.l src=EA(absw r=0 d=0 v=e60) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xE60U);
    }
L_008F06: ;
    ITR(0x8F06U);
    { /* 008F06 008f06 lea.l src=EA(d16 r=6 d=428 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x1ACU);
    }
L_008F0A: ;
    ITR(0x8F0AU);
    { /* 008F0A 008f0a lea.l src=EA(d16 r=5 d=400 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x190U);
    }
L_008F0E: ;
    ITR(0x8F0EU);
    { /* 008F0E 008f0e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008F10: ;
    ITR(0x8F10U);
    { /* 008F10 008f10 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x8EF2U); goto L_008EF2; }
    }
L_008F12: ;
    ITR(0x8F12U);
    { /* 008F12 008f12 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_008F14: ;
    ITR(0x8F14U);
    { /* 008F14 008f14 rts src=None dst=None */
        RTS();
    }
L_008F16: ;
    ITR(0x8F16U);
    { /* 008F16 008f16 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3c0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3C0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_008F1A: ;
    ITR(0x8F1AU);
    { /* 008F1A 008f1a bra src=None dst=None cc=0 */
        goto L_008F42;
    }
L_008F1C: ;
    ITR(0x8F1CU);
    { /* 008F1C 008f1c movea.l src=EA(d16 r=6 d=2 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((a6 + 0x2U));
    }
L_008F20: ;
    ITR(0x8F20U);
    { /* 008F20 008f20 move.b src=EA(ind r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a4);
        SETB(d7, t1);
        }
    }
L_008F22: ;
    ITR(0x8F22U);
    { /* 008F22 008f22 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_008F26: ;
    ITR(0x8F26U);
    { /* 008F26 008f26 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008F28: ;
    ITR(0x8F28U);
    { /* 008F28 008f28 clr.w src=None dst=EA(absw r=0 d=0 v=3c0) */
        wr16(0x3C0U, 0);
    }
L_008F2C: ;
    ITR(0x8F2CU);
    { /* 008F2C 008f2c clr.w src=None dst=EA(absw r=0 d=0 v=7326) */
        wr16(0x7326U, 0);
    }
L_008F30: ;
    ITR(0x8F30U);
    { /* 008F30 008f30 clr.w src=None dst=EA(absw r=0 d=0 v=3c4) */
        wr16(0x3C4U, 0);
    }
L_008F34: ;
    ITR(0x8F34U);
    { /* 008F34 008f34 tst.w src=None dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t = rd16((a5 + 0x8U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008F38: ;
    ITR(0x8F38U);
    { /* 008F38 008f38 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00930C;
    }
L_008F3C: ;
    ITR(0x8F3CU);
    { /* 008F3C 008f3c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x8F16U); goto L_008F16; }
    }
L_008F3E: ;
    ITR(0x8F3EU);
    { /* 008F3E 008f3e bsr src=None dst=None cc=1 */
        CALL(g_008FA6, 0x8F42U);
    }
L_008F42: ;
    ITR(0x8F42U);
    { /* 008F42 008f42 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3c4) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3C4U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008F46: ;
    ITR(0x8F46U);
    { /* 008F46 008f46 lea.l src=EA(d16 r=5 d=40 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x28U);
    }
L_008F4A: ;
    ITR(0x8F4AU);
    { /* 008F4A 008f4a dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x8F34U); goto L_008F34; }
        }
    }
L_008F4E: ;
    ITR(0x8F4EU);
    { /* 008F4E 008f4e move.b src=EA(ind r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a4);
        SETB(d7, t1);
        }
    }
L_008F50: ;
    ITR(0x8F50U);
    { /* 008F50 008f50 ext.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, SX8(d7));
    }
L_008F52: ;
    ITR(0x8F52U);
    { /* 008F52 008f52 sub.w src=EA(absw r=0 d=0 v=3c0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x3C0U);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_008F56: ;
    ITR(0x8F56U);
    { /* 008F56 008f56 sub.w src=EA(absw r=0 d=0 v=7326) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x7326U);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008F5A: ;
    ITR(0x8F5AU);
    { /* 008F5A 008f5a move.b src=EA(dn r=7 d=0 v=0) dst=EA(d16 r=6 d=19 v=0) */
        { uint32_t t1 = (d7 & 0xFF);
        wr8((a6 + 0x13U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_008F5E: ;
    ITR(0x8F5EU);
    { /* 008F5E 008f5e bsr src=None dst=None cc=1 */
        CALL(g_009C66, 0x8F62U);
    }
L_008F62: ;
    ITR(0x8F62U);
    { /* 008F62 008f62 move.w src=EA(absw r=0 d=0 v=3c0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x3C0U);
        SETW(d7, t1);
        }
    }
L_008F66: ;
    ITR(0x8F66U);
    { /* 008F66 008f66 add.w src=EA(absw r=0 d=0 v=7326) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x7326U);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_008F6A: ;
    ITR(0x8F6AU);
    { /* 008F6A 008f6a cmp.b src=EA(ind r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a4);
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_008F6C: ;
    ITR(0x8F6CU);
    { /* 008F6C 008f6c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_008F98;
    }
L_008F6E: ;
    ITR(0x8F6EU);
    { /* 008F6E 008f6e move.w src=EA(pcd r=0 d=0 v=83d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x83D8U);
        SETW(d0, t1);
        }
    }
L_008F72: ;
    ITR(0x8F72U);
    { /* 008F72 008f72 move.w src=EA(pcd r=0 d=0 v=83da) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x83DAU);
        SETW(d1, t1);
        }
    }
L_008F76: ;
    ITR(0x8F76U);
    { /* 008F76 008f76 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_008F78: ;
    ITR(0x8F78U);
    { /* 008F78 008f78 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008F7A: ;
    ITR(0x8F7AU);
    { /* 008F7A 008f7a tst.b src=None dst=EA(d16 r=6 d=16 v=0) */
        { uint32_t t = rd8((a6 + 0x10U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_008F7E: ;
    ITR(0x8F7EU);
    { /* 008F7E 008f7e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_008F98;
    }
L_008F80: ;
    ITR(0x8F80U);
    { /* 008F80 008f80 move.w src=EA(d16 r=4 d=16 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x10U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008F84: ;
    ITR(0x8F84U);
    { /* 008F84 008f84 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008F92;
    }
L_008F86: ;
    ITR(0x8F86U);
    { /* 008F86 008f86 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_008F8A: ;
    ITR(0x8F8AU);
    { /* 008F8A 008f8a bsr src=None dst=None cc=1 */
        CALL(g_0083EC, 0x8F8EU);
    }
L_008F8E: ;
    ITR(0x8F8EU);
    { /* 008F8E 008f8e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_008F92: ;
    ITR(0x8F92U);
    { /* 008F92 008f92 move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=16 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a6 + 0x10U), t1);
        }
    }
L_008F98: ;
    ITR(0x8F98U);
    { /* 008F98 008f98 move.w src=EA(absw r=0 d=0 v=3c0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x3C0U);
        SETW(d6, t1);
        }
    }
L_008F9C: ;
    ITR(0x8F9CU);
    { /* 008F9C 008f9c cmp.b src=EA(ind r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd8(a4);
        uint32_t t2 = (d6 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_008F9E: ;
    ITR(0x8F9EU);
    { /* 008F9E 008f9e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_008FA2;
    }
L_008FA0: ;
    ITR(0x8FA0U);
    { /* 008FA0 008fa0 clr.w src=None dst=EA(ind r=6 d=0 v=0) */
        wr16(a6, 0);
    }
L_008FA2: ;
    ITR(0x8FA2U);
    { /* 008FA2 008fa2 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x8F02U); goto L_008F02; }
    }
L_00925C: ;
    ITR(0x925CU);
    { /* 00925C 00925c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=7326) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x7326U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009260: ;
    ITR(0x9260U);
    { /* 009260 009260 tst.w src=None dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t = rd16((a5 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_009264: ;
    ITR(0x9264U);
    { /* 009264 009264 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0092CC;
    }
L_009266: ;
    ITR(0x9266U);
    { /* 009266 009266 move.w src=EA(ind r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=83d8) */
        { uint32_t t1 = rd16(a5);
        wr16(0x83D8U, t1);
        }
    }
L_00926C: ;
    ITR(0x926CU);
    { /* 00926C 00926c move.w src=EA(d16 r=5 d=2 v=0) dst=EA(absl r=0 d=0 v=83da) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        wr16(0x83DAU, t1);
        }
    }
L_009274: ;
    ITR(0x9274U);
    { /* 009274 009274 tst.w src=None dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t = rd16((a5 + 0x10U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_009278: ;
    ITR(0x9278U);
    { /* 009278 009278 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0092A2;
    }
L_00927A: ;
    ITR(0x927AU);
    { /* 00927A 00927a move.w src=EA(d16 r=5 d=16 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x10U));
        SETW(d2, t1);
        }
    }
L_00927E: ;
    ITR(0x927EU);
    { /* 00927E 00927e cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009282: ;
    ITR(0x9282U);
    { /* 009282 009282 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00928A;
    }
L_009284: ;
    ITR(0x9284U);
    { /* 009284 009284 addi.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009288: ;
    ITR(0x9288U);
    { /* 009288 009288 bra src=None dst=None cc=0 */
        goto L_00928E;
    }
L_00928A: ;
    ITR(0x928AU);
    { /* 00928A 00928a subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00928E: ;
    ITR(0x928EU);
    { /* 00928E 00928e move.w src=EA(d16 r=5 d=32 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x20U));
        SETW(d0, t1);
        }
    }
L_009292: ;
    ITR(0x9292U);
    { /* 009292 009292 move.w src=EA(d16 r=5 d=34 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x22U));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_009296: ;
    ITR(0x9296U);
    { /* 009296 009296 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00929A: ;
    ITR(0x929AU);
    { /* 00929A 00929a bsr src=None dst=None cc=1 */
        CALL(g_0083EC, 0x929EU);
    }
L_00929E: ;
    ITR(0x929EU);
    { /* 00929E 00929e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0092A2: ;
    ITR(0x92A2U);
    { /* 0092A2 0092a2 tst.b src=None dst=EA(d16 r=5 d=25 v=0) */
        { uint32_t t = rd8((a5 + 0x19U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0092A6: ;
    ITR(0x92A6U);
    { /* 0092A6 0092a6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0092CC;
    }
L_0092A8: ;
    ITR(0x92A8U);
    { /* 0092A8 0092a8 move.b src=EA(d16 r=5 d=25 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a5 + 0x19U));
        SETB(d0, t1);
        }
    }
L_0092AC: ;
    ITR(0x92ACU);
    { /* 0092AC 0092ac ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_0092AE: ;
    ITR(0x92AEU);
    { /* 0092AE 0092ae cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0092B2: ;
    ITR(0x92B2U);
    { /* 0092B2 0092b2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0092BA;
    }
L_0092B4: ;
    ITR(0x92B4U);
    { /* 0092B4 0092b4 bsr src=None dst=None cc=1 */
        CALL(g_009CE4, 0x92B8U);
    }
L_0092B8: ;
    ITR(0x92B8U);
    { /* 0092B8 0092b8 bra src=None dst=None cc=0 */
        goto L_0092CC;
    }
L_0092BA: ;
    ITR(0x92BAU);
    { /* 0092BA 0092ba subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=18 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0x12U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_0092BE: ;
    ITR(0x92BEU);
    { /* 0092BE 0092be move.w src=EA(d16 r=6 d=20 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x14U));
        SETW(d1, t1);
        }
    }
L_0092C2: ;
    ITR(0x92C2U);
    { /* 0092C2 0092c2 bclr.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0) & 31;
        uint32_t t2 = d1;
        fz = !((t2 >> t1) & 1);
        d1 = t2 & ~(1u << t1);
        }
    }
L_0092C4: ;
    ITR(0x92C4U);
    { /* 0092C4 0092c4 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=20 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x14U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0092C8: ;
    ITR(0x92C8U);
    { /* 0092C8 0092c8 bsr src=None dst=None cc=1 */
        CALL(g_009D14, 0x92CCU);
    }
L_0092CC: ;
    ITR(0x92CCU);
    { /* 0092CC 0092cc addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0092D0: ;
    ITR(0x92D0U);
    { /* 0092D0 0092d0 cmpi.w src=EA(imm r=0 d=0 v=11) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t4 = (a5 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0092D6: ;
    ITR(0x92D6U);
    { /* 0092D6 0092d6 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0092E4;
    }
L_0092D8: ;
    ITR(0x92D8U);
    { /* 0092D8 0092d8 clr.w src=None dst=EA(d16 r=5 d=8 v=0) */
        wr16((a5 + 0x8U), 0);
    }
L_0092DC: ;
    ITR(0x92DCU);
    { /* 0092DC 0092dc clr.w src=None dst=EA(d16 r=5 d=6 v=0) */
        wr16((a5 + 0x6U), 0);
    }
L_0092E0: ;
    ITR(0x92E0U);
    { /* 0092E0 0092e0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x8F42U); goto L_008F42; }
    }
L_0092E4: ;
    ITR(0x92E4U);
    { /* 0092E4 0092e4 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_0092E6: ;
    ITR(0x92E6U);
    { /* 0092E6 0092e6 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_0092EA: ;
    ITR(0x92EAU);
    { /* 0092EA 0092ea sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0092EE: ;
    ITR(0x92EEU);
    { /* 0092EE 0092ee sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0092F2: ;
    ITR(0x92F2U);
    { /* 0092F2 0092f2 move.w src=EA(d16 r=5 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x4U));
        SETW(d2, t1);
        }
    }
L_0092F6: ;
    ITR(0x92F6U);
    { /* 0092F6 0092f6 addi.w src=EA(imm r=0 d=0 v=5b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x5BU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0092FA: ;
    ITR(0x92FAU);
    { /* 0092FA 0092fa movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_0092FE: ;
    ITR(0x92FEU);
    { /* 0092FE 0092fe jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x9304U);
    }
L_009304: ;
    ITR(0x9304U);
    { /* 009304 009304 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_009308: ;
    ITR(0x9308U);
    { /* 009308 009308 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x8F42U); goto L_008F42; }
    }
L_00930C: ;
    ITR(0x930CU);
    { /* 00930C 00930c cmpi.w src=EA(imm r=0 d=0 v=fffe) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = 0xFFFEU;
        uint32_t t4 = (a5 + 0x8U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009312: ;
    ITR(0x9312U);
    { /* 009312 009312 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009344;
    }
L_009316: ;
    ITR(0x9316U);
    { /* 009316 009316 cmpi.w src=EA(imm r=0 d=0 v=fffd) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = 0xFFFDU;
        uint32_t t4 = (a5 + 0x8U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00931C: ;
    ITR(0x931CU);
    { /* 00931C 00931c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009324;
    }
L_009320: ;
    ITR(0x9320U);
    { /* 009320 009320 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x925CU); goto L_00925C; }
    }
L_009324: ;
    ITR(0x9324U);
    { /* 009324 009324 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009328: ;
    ITR(0x9328U);
    { /* 009328 009328 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x8F42U); goto L_008F42; }
    }
L_00932C: ;
    ITR(0x932CU);
    { /* 00932C 00932c move.b src=EA(d16 r=4 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x1U));
        SETB(d0, t1);
        }
    }
L_009330: ;
    ITR(0x9330U);
    { /* 009330 009330 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009334: ;
    ITR(0x9334U);
    { /* 009334 009334 cmp.b src=EA(d16 r=6 d=17 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x11U));
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009338: ;
    ITR(0x9338U);
    { /* 009338 009338 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00933C;
    }
L_00933A: ;
    ITR(0x933AU);
    { /* 00933A 00933a asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_00933C: ;
    ITR(0x933CU);
    { /* 00933C 00933c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x8U), t1);
        }
    }
L_009340: ;
    ITR(0x9340U);
    { /* 009340 009340 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x8F42U); goto L_008F42; }
    }
L_009344: ;
    ITR(0x9344U);
    { /* 009344 009344 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009348: ;
    ITR(0x9348U);
    { /* 009348 009348 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x8F42U); goto L_008F42; }
    }
L_00934C: ;
    ITR(0x934CU);
    { /* 00934C 00934c bsr src=None dst=None cc=1 */
        CALL(g_00B2D8, 0x9350U);
    }
L_009350: ;
    ITR(0x9350U);
    { /* 009350 009350 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x8F42U); goto L_008F42; }
    }
}

void g_00A262(void)
{
    FN_ENTER(0xA262U);
L_00A262: ;
    ITR(0xA262U);
    { /* 00A262 00a262 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d6 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00A266: ;
    ITR(0xA266U);
    { /* 00A266 00a266 lea.l src=EA(absw r=0 d=0 v=450) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x450U;
    }
L_00A26A: ;
    ITR(0xA26AU);
    { /* 00A26A 00a26a movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_00A26E: ;
    ITR(0xA26EU);
    { /* 00A26E 00a26e move.b src=EA(d16 r=4 d=1 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x1U));
        SETB(d5, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
    { g_00A272(); return; }
}

void g_00A2B8(void)
{
    FN_ENTER(0xA2B8U);
    goto L_00A2B8;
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
L_00A2B8: ;
    ITR(0xA2B8U);
    { /* 00A2B8 00a2b8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=7326) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x7326U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00A2BC: ;
    ITR(0xA2BCU);
    { /* 00A2BC 00a2bc tst.w src=None dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t = rd16((a5 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00A2C0: ;
    ITR(0xA2C0U);
    { /* 00A2C0 00a2c0 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00A2FE;
    }
L_00A2C2: ;
    ITR(0xA2C2U);
    { /* 00A2C2 00a2c2 move.w src=EA(ind r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=83d8) */
        { uint32_t t1 = rd16(a5);
        wr16(0x83D8U, t1);
        }
    }
L_00A2C8: ;
    ITR(0xA2C8U);
    { /* 00A2C8 00a2c8 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(absl r=0 d=0 v=83da) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        wr16(0x83DAU, t1);
        }
    }
L_00A2D0: ;
    ITR(0xA2D0U);
    { /* 00A2D0 00a2d0 tst.w src=None dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t = rd16((a5 + 0x10U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00A2D4: ;
    ITR(0xA2D4U);
    { /* 00A2D4 00a2d4 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00A2FE;
    }
L_00A2D6: ;
    ITR(0xA2D6U);
    { /* 00A2D6 00a2d6 move.w src=EA(d16 r=5 d=16 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x10U));
        SETW(d2, t1);
        }
    }
L_00A2DA: ;
    ITR(0xA2DAU);
    { /* 00A2DA 00a2da cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A2DE: ;
    ITR(0xA2DEU);
    { /* 00A2DE 00a2de bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00A2E6;
    }
L_00A2E0: ;
    ITR(0xA2E0U);
    { /* 00A2E0 00a2e0 addi.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00A2E4: ;
    ITR(0xA2E4U);
    { /* 00A2E4 00a2e4 bra src=None dst=None cc=0 */
        goto L_00A2EA;
    }
L_00A2E6: ;
    ITR(0xA2E6U);
    { /* 00A2E6 00a2e6 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00A2EA: ;
    ITR(0xA2EAU);
    { /* 00A2EA 00a2ea move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00A2EC: ;
    ITR(0xA2ECU);
    { /* 00A2EC 00a2ec move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00A2F0: ;
    ITR(0xA2F0U);
    { /* 00A2F0 00a2f0 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A2F2: ;
    ITR(0xA2F2U);
    { /* 00A2F2 00a2f2 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00A2F6: ;
    ITR(0xA2F6U);
    { /* 00A2F6 00a2f6 bsr src=None dst=None cc=1 */
        CALL(g_0083EC, 0xA2FAU);
    }
L_00A2FA: ;
    ITR(0xA2FAU);
    { /* 00A2FA 00a2fa movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00A2FE: ;
    ITR(0xA2FEU);
    { /* 00A2FE 00a2fe addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A302: ;
    ITR(0xA302U);
    { /* 00A302 00a302 cmpi.w src=EA(imm r=0 d=0 v=7) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t4 = (a5 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A308: ;
    ITR(0xA308U);
    { /* 00A308 00a308 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00A316;
    }
L_00A30A: ;
    ITR(0xA30AU);
    { /* 00A30A 00a30a clr.w src=None dst=EA(d16 r=5 d=8 v=0) */
        wr16((a5 + 0x8U), 0);
    }
L_00A30E: ;
    ITR(0xA30EU);
    { /* 00A30E 00a30e clr.w src=None dst=EA(d16 r=5 d=6 v=0) */
        wr16((a5 + 0x6U), 0);
    }
L_00A312: ;
    ITR(0xA312U);
    { /* 00A312 00a312 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x9FCEU); goto L_009FCE; }
    }
L_00A316: ;
    ITR(0xA316U);
    { /* 00A316 00a316 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00A318: ;
    ITR(0xA318U);
    { /* 00A318 00a318 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00A31C: ;
    ITR(0xA31CU);
    { /* 00A31C 00a31c sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00A320: ;
    ITR(0xA320U);
    { /* 00A320 00a320 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00A324: ;
    ITR(0xA324U);
    { /* 00A324 00a324 move.w src=EA(d16 r=5 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x4U));
        SETW(d2, t1);
        }
    }
L_00A328: ;
    ITR(0xA328U);
    { /* 00A328 00a328 addi.w src=EA(imm r=0 d=0 v=6c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x6CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A32C: ;
    ITR(0xA32CU);
    { /* 00A32C 00a32c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00A330: ;
    ITR(0xA330U);
    { /* 00A330 00a330 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xA336U);
    }
L_00A336: ;
    ITR(0xA336U);
    { /* 00A336 00a336 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00A33A: ;
    ITR(0xA33AU);
    { /* 00A33A 00a33a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x9FCEU); goto L_009FCE; }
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
        { BUDGET_CHECK(0xA2B8U); goto L_00A2B8; }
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

void g_00B098(void)
{
    FN_ENTER(0xB098U);
L_00B098: ;
    ITR(0xB098U);
    { /* 00B098 00b098 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x1U;
    }
L_00B09A: ;
    ITR(0xB09AU);
    { /* 00B09A 00b09a lea.l src=EA(absw r=0 d=0 v=778) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x778U;
    }
L_00B09E: ;
    ITR(0xB09EU);
    { /* 00B09E 00b09e tst.l src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd32(a0);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00B0A0: ;
    ITR(0xB0A0U);
    { /* 00B0A0 00b0a0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00B0F6;
    }
L_00B0A2: ;
    ITR(0xB0A2U);
    { /* 00B0A2 00b0a2 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00B0A6: ;
    ITR(0xB0A6U);
    { /* 00B0A6 00b0a6 bsr src=None dst=None cc=1 */
        CALL(g_00A90E, 0xB0AAU);
    }
L_00B0AA: ;
    ITR(0xB0AAU);
    { /* 00B0AA 00b0aa bsr src=None dst=None cc=1 */
        CALL(g_00AD0E, 0xB0AEU);
    }
L_00B0AE: ;
    ITR(0xB0AEU);
    { /* 00B0AE 00b0ae lea.l src=EA(d16 r=3 d=20 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x14U);
    }
L_00B0B2: ;
    ITR(0xB0B2U);
    { /* 00B0B2 00b0b2 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00B0B4: ;
    ITR(0xB0B4U);
    { /* 00B0B4 00b0b4 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00B0B8: ;
    ITR(0xB0B8U);
    { /* 00B0B8 00b0b8 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00B0BC: ;
    ITR(0xB0BCU);
    { /* 00B0BC 00b0bc cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00B0C0: ;
    ITR(0xB0C0U);
    { /* 00B0C0 00b0c0 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00B0F6;
    }
L_00B0C2: ;
    ITR(0xB0C2U);
    { /* 00B0C2 00b0c2 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00B0C6: ;
    ITR(0xB0C6U);
    { /* 00B0C6 00b0c6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00B0C8: ;
    ITR(0xB0C8U);
    { /* 00B0C8 00b0c8 lea.l src=EA(d16 r=2 d=128 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x80U);
    }
L_00B0CC: ;
    ITR(0xB0CCU);
    { /* 00B0CC 00b0cc lea.l src=EA(d16 r=3 d=20 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x14U);
    }
L_00B0D0: ;
    ITR(0xB0D0U);
    { /* 00B0D0 00b0d0 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=256 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x100U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B0D6: ;
    ITR(0xB0D6U);
    { /* 00B0D6 00b0d6 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0xB0B8U); goto L_00B0B8; }
    }
L_00B0D8: ;
    ITR(0xB0D8U);
    { /* 00B0D8 00b0d8 cmp.b src=EA(d16 r=4 d=13 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xDU));
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B0DC: ;
    ITR(0xB0DCU);
    { /* 00B0DC 00b0dc bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00B0F6;
    }
L_00B0DE: ;
    ITR(0xB0DEU);
    { /* 00B0DE 00b0de tst.b src=None dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t = rd8(a3);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00B0E0: ;
    ITR(0xB0E0U);
    { /* 00B0E0 00b0e0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00B0E8;
    }
L_00B0E2: ;
    ITR(0xB0E2U);
    { /* 00B0E2 00b0e2 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00B0FE;
    }
L_00B0E4: ;
    ITR(0xB0E4U);
    { /* 00B0E4 00b0e4 cmp.b src=EA(ind r=3 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a3);
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B0E6: ;
    ITR(0xB0E6U);
    { /* 00B0E6 00b0e6 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00B0F6;
    }
L_00B0E8: ;
    ITR(0xB0E8U);
    { /* 00B0E8 00b0e8 move.b src=EA(dn r=7 d=0 v=0) dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFF);
        wr8(a3, t1);
        }
    }
L_00B0EA: ;
    ITR(0xB0EAU);
    { /* 00B0EA 00b0ea move.w src=EA(d16 r=0 d=6 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        SETW(d2, t1);
        }
    }
L_00B0EE: ;
    ITR(0xB0EEU);
    { /* 00B0EE 00b0ee move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00B0F0: ;
    ITR(0xB0F0U);
    { /* 00B0F0 00b0f0 bsr src=None dst=None cc=1 */
        CALL(g_00AA36, 0xB0F4U);
    }
L_00B0F4: ;
    ITR(0xB0F4U);
    { /* 00B0F4 00b0f4 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_00B0F6: ;
    ITR(0xB0F6U);
    { /* 00B0F6 00b0f6 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_00B0F8: ;
    ITR(0xB0F8U);
    { /* 00B0F8 00b0f8 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xB09EU); goto L_00B09E; }
        }
    }
L_00B0FC: ;
    ITR(0xB0FCU);
    { /* 00B0FC 00b0fc rts src=None dst=None */
        RTS();
    }
L_00B0FE: ;
    ITR(0xB0FEU);
    { /* 00B0FE 00b0fe cmp.w src=EA(absw r=0 d=0 v=76c) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x76CU);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00B102: ;
    ITR(0xB102U);
    { /* 00B102 00b102 bcc src=None dst=None cc=2 */
        if (COND_2) { BUDGET_CHECK(0xB0F6U); goto L_00B0F6; }
    }
L_00B104: ;
    ITR(0xB104U);
    { /* 00B104 00b104 move.w src=EA(d16 r=0 d=6 v=0) dst=EA(absw r=0 d=0 v=76a) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        wr16(0x76AU, t1);
        }
    }
L_00B10A: ;
    ITR(0xB10AU);
    { /* 00B10A 00b10a move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=76c) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x76CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B10E: ;
    ITR(0xB10EU);
    { /* 00B10E 00b10e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xB0F6U); goto L_00B0F6; }
    }
}

void g_00B46E(void)
{
    FN_ENTER(0xB46EU);
L_00B46E: ;
    ITR(0xB46EU);
    { /* 00B46E 00b46e rts src=None dst=None */
        RTS();
    }
}

void g_00B4C0(void)
{
    FN_ENTER(0xB4C0U);
L_00B4C0: ;
    ITR(0xB4C0U);
    { /* 00B4C0 00b4c0 move.l src=EA(imm r=0 d=0 v=c62a) dst=EA(absw r=0 d=0 v=788) */
        { uint32_t t1 = 0xC62AU;
        wr32(0x788U, t1);
        }
    }
L_00B4C8: ;
    ITR(0xB4C8U);
    { /* 00B4C8 00b4c8 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3d6) */
        { uint32_t t1 = 0x1U;
        wr16(0x3D6U, t1);
        }
    }
L_00B4CE: ;
    ITR(0xB4CEU);
    { /* 00B4CE 00b4ce move.l src=EA(absw r=0 d=0 v=f4c) dst=EA(absw r=0 d=0 v=d52) */
        { uint32_t t1 = rd32(0xF4CU);
        wr32(0xD52U, t1);
        }
    }
L_00B4D4: ;
    ITR(0xB4D4U);
    { /* 00B4D4 00b4d4 move.l src=EA(imm r=0 d=0 v=b502) dst=EA(absw r=0 d=0 v=7bc) */
        { uint32_t t1 = 0xB502U;
        wr32(0x7BCU, t1);
        }
    }
L_00B4DC: ;
    ITR(0xB4DCU);
    { /* 00B4DC 00b4dc move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=c9a0) */
        { uint32_t t1 = 0x4E71U;
        wr16(0xC9A0U, t1);
        }
    }
L_00B4E4: ;
    ITR(0xB4E4U);
    { /* 00B4E4 00b4e4 move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=c818) */
        { uint32_t t1 = 0x4E71U;
        wr16(0xC818U, t1);
        }
    }
L_00B4EC: ;
    ITR(0xB4ECU);
    { /* 00B4EC 00b4ec move.l src=EA(imm r=0 d=0 v=873b4f2f) dst=EA(absw r=0 d=0 v=7b2) */
        { uint32_t t1 = 0x873B4F2FU;
        wr32(0x7B2U, t1);
        }
    }
L_00B4F4: ;
    ITR(0xB4F4U);
    { /* 00B4F4 00b4f4 move.l src=EA(imm r=0 d=0 v=b470) dst=EA(absw r=0 d=0 v=78c) */
        { uint32_t t1 = 0xB470U;
        wr32(0x78CU, t1);
        }
    }
L_00B4FC: ;
    ITR(0xB4FCU);
    { /* 00B4FC 00b4fc bclr.b src=EA(imm r=0 d=0 v=7) dst=EA(absw r=0 d=0 v=7b2) */
        { uint32_t t1 = (0x7U) & 7;
        uint32_t t3 = 0x7B2U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00B502: ;
    ITR(0xB502U);
    { /* 00B502 00b502 move.w src=EA(imm r=0 d=0 v=f20) dst=EA(absw r=0 d=0 v=790) */
        { uint32_t t1 = 0xF20U;
        wr16(0x790U, t1);
        }
    }
L_00B508: ;
    ITR(0xB508U);
    { /* 00B508 00b508 move.w src=EA(imm r=0 d=0 v=230) dst=EA(absw r=0 d=0 v=792) */
        { uint32_t t1 = 0x230U;
        wr16(0x792U, t1);
        }
    }
L_00B50E: ;
    ITR(0xB50EU);
    { /* 00B50E 00b50e clr.w src=None dst=EA(absw r=0 d=0 v=7b0) */
        wr16(0x7B0U, 0);
    }
L_00B512: ;
    ITR(0xB512U);
    { /* 00B512 00b512 move.l src=EA(imm r=0 d=0 v=ca30) dst=EA(absw r=0 d=0 v=7b8) */
        { uint32_t t1 = 0xCA30U;
        wr32(0x7B8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00B51A: ;
    ITR(0xB51AU);
    { /* 00B51A 00b51a bsr src=None dst=None cc=1 */
        CALL(g_00B524, 0xB51EU);
    }
L_00B51E: ;
    ITR(0xB51EU);
    { /* 00B51E 00b51e bsr src=None dst=None cc=1 */
        CALL(g_00B540, 0xB522U);
    }
L_00B522: ;
    ITR(0xB522U);
    { /* 00B522 00b522 rts src=None dst=None */
        RTS();
    }
}

void g_00B640(void)
{
    FN_ENTER(0xB640U);
L_00B640: ;
    ITR(0xB640U);
    { /* 00B640 00b640 move.w src=EA(imm r=0 d=0 v=180) dst=EA(absw r=0 d=0 v=902) */
        { uint32_t t1 = 0x180U;
        wr16(0x902U, t1);
        }
    }
L_00B646: ;
    ITR(0xB646U);
    { /* 00B646 00b646 move.l src=EA(imm r=0 d=0 v=bb9e) dst=EA(absw r=0 d=0 v=788) */
        { uint32_t t1 = 0xBB9EU;
        wr32(0x788U, t1);
        }
    }
L_00B64E: ;
    ITR(0xB64EU);
    { /* 00B64E 00b64e move.l src=EA(imm r=0 d=0 v=b6a0) dst=EA(absw r=0 d=0 v=7bc) */
        { uint32_t t1 = 0xB6A0U;
        wr32(0x7BCU, t1);
        }
    }
L_00B656: ;
    ITR(0xB656U);
    { /* 00B656 00b656 move.l src=EA(absw r=0 d=0 v=f4c) dst=EA(absw r=0 d=0 v=d52) */
        { uint32_t t1 = rd32(0xF4CU);
        wr32(0xD52U, t1);
        }
    }
L_00B65C: ;
    ITR(0xB65CU);
    { /* 00B65C 00b65c move.l src=EA(absw r=0 d=0 v=e08) dst=EA(absw r=0 d=0 v=52a) */
        { uint32_t t1 = rd32(0xE08U);
        wr32(0x52AU, t1);
        }
    }
L_00B662: ;
    ITR(0xB662U);
    { /* 00B662 00b662 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3d6) */
        { uint32_t t1 = 0x1U;
        wr16(0x3D6U, t1);
        }
    }
L_00B668: ;
    ITR(0xB668U);
    { /* 00B668 00b668 move.l src=EA(imm r=0 d=0 v=1770) dst=EA(absw r=0 d=0 v=7b2) */
        { uint32_t t1 = 0x1770U;
        wr32(0x7B2U, t1);
        }
    }
L_00B670: ;
    ITR(0xB670U);
    { /* 00B670 00b670 move.w src=EA(imm r=0 d=0 v=2ee) dst=EA(absw r=0 d=0 v=7b6) */
        { uint32_t t1 = 0x2EEU;
        wr16(0x7B6U, t1);
        }
    }
L_00B676: ;
    ITR(0xB676U);
    { /* 00B676 00b676 move.l src=EA(imm r=0 d=0 v=be0c) dst=EA(absw r=0 d=0 v=78c) */
        { uint32_t t1 = 0xBE0CU;
        wr32(0x78CU, t1);
        }
    }
L_00B67E: ;
    ITR(0xB67EU);
    { /* 00B67E 00b67e move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=be0c) */
        { uint32_t t1 = 0x4E71U;
        wr16(0xBE0CU, t1);
        }
    }
L_00B686: ;
    ITR(0xB686U);
    { /* 00B686 00b686 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=be94) */
        { uint32_t t1 = 0x4E75U;
        wr16(0xBE94U, t1);
        }
    }
L_00B68E: ;
    ITR(0xB68EU);
    { /* 00B68E 00b68e bclr.b src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00B694: ;
    ITR(0xB694U);
    { /* 00B694 00b694 bclr.b src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=52f) */
        { uint32_t t1 = (0x8U) & 7;
        uint32_t t3 = 0x52FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00B69A: ;
    ITR(0xB69AU);
    { /* 00B69A 00b69a bclr.b src=EA(imm r=0 d=0 v=9) dst=EA(absw r=0 d=0 v=52f) */
        { uint32_t t1 = (0x9U) & 7;
        uint32_t t3 = 0x52FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00B6A0: ;
    ITR(0xB6A0U);
    { /* 00B6A0 00b6a0 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=7c4) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x7C4U, t1);
        }
    }
L_00B6A6: ;
    ITR(0xB6A6U);
    { /* 00B6A6 00b6a6 move.w src=EA(imm r=0 d=0 v=78) dst=EA(absw r=0 d=0 v=7a2) */
        { uint32_t t1 = 0x78U;
        wr16(0x7A2U, t1);
        }
    }
L_00B6AC: ;
    ITR(0xB6ACU);
    { /* 00B6AC 00b6ac move.w src=EA(imm r=0 d=0 v=2ee) dst=EA(absw r=0 d=0 v=7b6) */
        { uint32_t t1 = 0x2EEU;
        wr16(0x7B6U, t1);
        }
    }
L_00B6B2: ;
    ITR(0xB6B2U);
    { /* 00B6B2 00b6b2 move.l src=EA(imm r=0 d=0 v=ba28) dst=EA(absw r=0 d=0 v=90c) */
        { uint32_t t1 = 0xBA28U;
        wr32(0x90CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00B6BA: ;
    ITR(0xB6BAU);
    { /* 00B6BA 00b6ba bsr src=None dst=None cc=1 */
        CALL(g_00BB68, 0xB6BEU);
    }
L_00B6BE: ;
    ITR(0xB6BEU);
    { /* 00B6BE 00b6be lea.l src=EA(absw r=0 d=0 v=1346) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1346U;
    }
L_00B6C2: ;
    ITR(0xB6C2U);
    { /* 00B6C2 00b6c2 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x7U;
    }
L_00B6C4: ;
    ITR(0xB6C4U);
    { /* 00B6C4 00b6c4 move.w src=EA(imm r=0 d=0 v=aa) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xAAU;
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B6C8: ;
    ITR(0xB6C8U);
    { /* 00B6C8 00b6c8 jsr src=EA(absl r=0 d=0 v=bb4e) dst=None */
        CALL(g_00BB4E, 0xB6CEU);
    }
L_00B6CE: ;
    ITR(0xB6CEU);
    { /* 00B6CE 00b6ce rts src=None dst=None */
        RTS();
    }
}

void g_00C010(void)
{
    FN_ENTER(0xC010U);
L_00C010: ;
    ITR(0xC010U);
    { /* 00C010 00c010 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00C014: ;
    ITR(0xC014U);
    { /* 00C014 00c014 bsr src=None dst=None cc=1 */
        CALL(g_00C0EE, 0xC018U);
    }
    { g_00C018(); return; }
}

void g_00C020(void)
{
    FN_ENTER(0xC020U);
L_00C020: ;
    ITR(0xC020U);
    { /* 00C020 00c020 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00C024: ;
    ITR(0xC024U);
    { /* 00C024 00c024 bsr src=None dst=None cc=1 */
        CALL(g_00C328, 0xC028U);
    }
L_00C028: ;
    ITR(0xC028U);
    { /* 00C028 00c028 bsr src=None dst=None cc=1 */
        CALL(g_00C09A, 0xC02CU);
    }
L_00C02C: ;
    ITR(0xC02CU);
    { /* 00C02C 00c02c rts src=None dst=None */
        RTS();
    }
}

void g_00C0DC(void)
{
    FN_ENTER(0xC0DCU);
L_00C0DC: ;
    ITR(0xC0DCU);
    { /* 00C0DC 00c0dc move.w src=EA(imm r=0 d=0 v=220) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x220U;
        SETW(d0, t1);
        }
    }
L_00C0E0: ;
    ITR(0xC0E0U);
    { /* 00C0E0 00c0e0 move.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        SETW(d1, t1);
        }
    }
L_00C0E4: ;
    ITR(0xC0E4U);
    { /* 00C0E4 00c0e4 move.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C0E8: ;
    ITR(0xC0E8U);
    { /* 00C0E8 00c0e8 bsr src=None dst=None cc=1 */
        CALL(g_0083EC, 0xC0ECU);
    }
L_00C0EC: ;
    ITR(0xC0ECU);
    { /* 00C0EC 00c0ec rts src=None dst=None */
        RTS();
    }
}

void g_00C182(void)
{
    FN_ENTER(0xC182U);
L_00C182: ;
    ITR(0xC182U);
    { /* 00C182 00c182 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C184: ;
    ITR(0xC184U);
    { /* 00C184 00c184 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xC188U);
    }
L_00C188: ;
    ITR(0xC188U);
    { /* 00C188 00c188 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C18C: ;
    ITR(0xC18CU);
    { /* 00C18C 00c18c subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C18E: ;
    ITR(0xC18EU);
    { /* 00C18E 00c18e add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C190: ;
    ITR(0xC190U);
    { /* 00C190 00c190 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xC194U);
    }
L_00C194: ;
    ITR(0xC194U);
    { /* 00C194 00c194 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C198: ;
    ITR(0xC198U);
    { /* 00C198 00c198 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C19A: ;
    ITR(0xC19AU);
    { /* 00C19A 00c19a move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C19C: ;
    ITR(0xC19CU);
    { /* 00C19C 00c19c bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xC1A0U);
    }
L_00C1A0: ;
    ITR(0xC1A0U);
    { /* 00C1A0 00c1a0 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C1A4: ;
    ITR(0xC1A4U);
    { /* 00C1A4 00c1a4 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C1A6: ;
    ITR(0xC1A6U);
    { /* 00C1A6 00c1a6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C1A8: ;
    ITR(0xC1A8U);
    { /* 00C1A8 00c1a8 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xC1ACU);
    }
L_00C1AC: ;
    ITR(0xC1ACU);
    { /* 00C1AC 00c1ac andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C1B0: ;
    ITR(0xC1B0U);
    { /* 00C1B0 00c1b0 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C1B2: ;
    ITR(0xC1B2U);
    { /* 00C1B2 00c1b2 add.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a7; a7 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C1B4: ;
    ITR(0xC1B4U);
    { /* 00C1B4 00c1b4 jsr src=EA(absl r=0 d=0 v=199ca) dst=None */
        CALL(g_0199CA, 0xC1BAU);
    }
L_00C1BA: ;
    ITR(0xC1BAU);
    { /* 00C1BA 00c1ba rts src=None dst=None */
        RTS();
    }
}

void g_00C6E6(void)
{
    FN_ENTER(0xC6E6U);
L_00C6E6: ;
    ITR(0xC6E6U);
    { /* 00C6E6 00c6e6 ori.b src=EA(imm r=0 d=0 v=d0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xD0U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_00C6EA: ;
    ITR(0xC6EAU);
    { /* 00C6EA 00c6ea move.w src=EA(absw r=0 d=0 v=790) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x790U);
        SETW(d0, t1);
        }
    }
L_00C6EE: ;
    ITR(0xC6EEU);
    { /* 00C6EE 00c6ee addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C6F2: ;
    ITR(0xC6F2U);
    { /* 00C6F2 00c6f2 move.w src=EA(absw r=0 d=0 v=792) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x792U);
        SETW(d1, t1);
        }
    }
L_00C6F6: ;
    ITR(0xC6F6U);
    { /* 00C6F6 00c6f6 move.w src=EA(imm r=0 d=0 v=30) dst=EA(absw r=0 d=0 v=51a) */
        { uint32_t t1 = 0x30U;
        wr16(0x51AU, t1);
        }
    }
L_00C6FC: ;
    ITR(0xC6FCU);
    { /* 00C6FC 00c6fc move.w src=EA(imm r=0 d=0 v=60) dst=EA(absw r=0 d=0 v=51c) */
        { uint32_t t1 = 0x60U;
        wr16(0x51CU, t1);
        }
    }
L_00C702: ;
    ITR(0xC702U);
    { /* 00C702 00c702 move.l src=EA(absw r=0 d=0 v=7b2) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x7B2U);
        d2 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00C706: ;
    ITR(0xC706U);
    { /* 00C706 00c706 bsr src=None dst=None cc=1 */
        CALL(g_00D716, 0xC70AU);
    }
L_00C70A: ;
    ITR(0xC70AU);
    { /* 00C70A 00c70a ext.l src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = SX16(d2);
    }
L_00C70C: ;
    ITR(0xC70CU);
    { /* 00C70C 00c70c move.l src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=7b2) */
        { uint32_t t1 = d2;
        wr32(0x7B2U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00C710: ;
    ITR(0xC710U);
    { /* 00C710 00c710 bcc src=None dst=None cc=11 */
        if (COND_11) { g_00C714(); return; }
    }
L_00C712: ;
    ITR(0xC712U);
    { /* 00C712 00c712 rts src=None dst=None */
        RTS();
    }
}

void g_00C714(void)
{
    FN_ENTER(0xC714U);
L_00C714: ;
    ITR(0xC714U);
    { /* 00C714 00c714 move.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        SETW(d7, t1);
        }
    }
L_00C718: ;
    ITR(0xC718U);
    { /* 00C718 00c718 clr.w src=None dst=EA(absw r=0 d=0 v=cf4) */
        wr16(0xCF4U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00C71C: ;
    ITR(0xC71CU);
    { /* 00C71C 00c71c bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xC720U);
    }
L_00C720: ;
    ITR(0xC720U);
    { /* 00C720 00c720 andi.w src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C724: ;
    ITR(0xC724U);
    { /* 00C724 00c724 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C728: ;
    ITR(0xC728U);
    { /* 00C728 00c728 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C72A: ;
    ITR(0xC72AU);
    { /* 00C72A 00c72a bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xC72EU);
    }
L_00C72E: ;
    ITR(0xC72EU);
    { /* 00C72E 00c72e andi.w src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C732: ;
    ITR(0xC732U);
    { /* 00C732 00c732 add.w src=EA(absw r=0 d=0 v=790) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x790U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C736: ;
    ITR(0xC736U);
    { /* 00C736 00c736 add.w src=EA(absw r=0 d=0 v=792) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x792U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C73A: ;
    ITR(0xC73AU);
    { /* 00C73A 00c73a move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C73C: ;
    ITR(0xC73CU);
    { /* 00C73C 00c73c jsr src=EA(absl r=0 d=0 v=161e4) dst=None */
        CALL(g_0161E4, 0xC742U);
    }
L_00C742: ;
    ITR(0xC742U);
    { /* 00C742 00c742 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C744: ;
    ITR(0xC744U);
    { /* 00C744 00c744 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xC71CU); goto L_00C71C; }
        }
    }
L_00C748: ;
    ITR(0xC748U);
    { /* 00C748 00c748 move.w src=EA(imm r=0 d=0 v=fffc) dst=EA(absw r=0 d=0 v=cfc) */
        { uint32_t t1 = 0xFFFCU;
        wr16(0xCFCU, t1);
        }
    }
L_00C74E: ;
    ITR(0xC74EU);
    { /* 00C74E 00c74e clr.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        wr16(0x3B8U, 0);
    }
L_00C752: ;
    ITR(0xC752U);
    { /* 00C752 00c752 move.w src=EA(absw r=0 d=0 v=790) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x790U);
        SETW(d2, t1);
        }
    }
L_00C756: ;
    ITR(0xC756U);
    { /* 00C756 00c756 addi.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00C75A: ;
    ITR(0xC75AU);
    { /* 00C75A 00c75a move.w src=EA(absw r=0 d=0 v=792) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x792U);
        SETW(d3, t1);
        }
    }
L_00C75E: ;
    ITR(0xC75EU);
    { /* 00C75E 00c75e addi.w src=EA(imm r=0 d=0 v=28) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C762: ;
    ITR(0xC762U);
    { /* 00C762 00c762 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x9U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_00C764: ;
    ITR(0xC764U);
    { /* 00C764 00c764 lea.l src=EA(absw r=0 d=0 v=236) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x236U;
    }
L_00C768: ;
    ITR(0xC768U);
    { /* 00C768 00c768 lea.l src=EA(absw r=0 d=0 v=4526) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x4526U;
    }
L_00C76C: ;
    ITR(0xC76CU);
    { /* 00C76C 00c76c jsr src=EA(absw r=0 d=0 v=4552) dst=None */
        CALL(g_004552, 0xC770U);
    }
L_00C770: ;
    ITR(0xC770U);
    { /* 00C770 00c770 move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_00C774: ;
    ITR(0xC774U);
    { /* 00C774 00c774 mulu.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF) * 0xAU;
        d0 = t1;
        }
    }
L_00C778: ;
    ITR(0xC778U);
    { /* 00C778 00c778 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=910) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x910U, t1);
        }
    }
L_00C77C: ;
    ITR(0xC77CU);
    { /* 00C77C 00c77c move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=c786) */
        { uint32_t t1 = 0x4E71U;
        wr16(0xC786U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C784: ;
    ITR(0xC784U);
    { /* 00C784 00c784 rts src=None dst=None */
        RTS();
    }
}

void g_00DB0C(void)
{
    FN_ENTER(0xDB0CU);
L_00DB0C: ;
    ITR(0xDB0CU);
    { /* 00DB0C 00db0c tst.w src=None dst=EA(absw r=0 d=0 v=314) */
        { uint32_t t = rd16(0x314U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00DB10: ;
    ITR(0xDB10U);
    { /* 00DB10 00db10 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00DB24;
    }
L_00DB12: ;
    ITR(0xDB12U);
    { /* 00DB12 00db12 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DB16: ;
    ITR(0xDB16U);
    { /* 00DB16 00db16 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00DB1E;
    }
L_00DB18: ;
    ITR(0xDB18U);
    { /* 00DB18 00db18 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00DB1C: ;
    ITR(0xDB1CU);
    { /* 00DB1C 00db1c bra src=None dst=None cc=0 */
        goto L_00DB24;
    }
L_00DB1E: ;
    ITR(0xDB1EU);
    { /* 00DB1E 00db1e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00DB20: ;
    ITR(0xDB20U);
    { /* 00DB20 00db20 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00DB24: ;
    ITR(0xDB24U);
    { /* 00DB24 00db24 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00DB26: ;
    ITR(0xDB26U);
    { /* 00DB26 00db26 lea.l src=EA(pcd r=0 d=0 v=875c) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x875CU;
    }
L_00DB2A: ;
    ITR(0xDB2AU);
    { /* 00DB2A 00db2a asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_00DB2C: ;
    ITR(0xDB2CU);
    { /* 00DB2C 00db2c move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d2, t1);
        }
    }
L_00DB30: ;
    ITR(0xDB30U);
    { /* 00DB30 00db30 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00DB32: ;
    ITR(0xDB32U);
    { /* 00DB32 00db32 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00DB36;
    }
L_00DB34: ;
    ITR(0xDB34U);
    { /* 00DB34 00db34 rts src=None dst=None */
        RTS();
    }
L_00DB36: ;
    ITR(0xDB36U);
    { /* 00DB36 00db36 addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00DB38: ;
    ITR(0xDB38U);
    { /* 00DB38 00db38 rts src=None dst=None */
        RTS();
    }
}

void g_00DCB2(void)
{
    FN_ENTER(0xDCB2U);
L_00DCB2: ;
    ITR(0xDCB2U);
    { /* 00DCB2 00dcb2 jsr src=EA(absl r=0 d=0 v=dd64) dst=None */
        CALL(g_00DD64, 0xDCB8U);
    }
L_00DCB8: ;
    ITR(0xDCB8U);
    { /* 00DCB8 00dcb8 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DCBE: ;
    ITR(0xDCBEU);
    { /* 00DCBE 00dcbe bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00DCFC;
    }
L_00DCC0: ;
    ITR(0xDCC0U);
    { /* 00DCC0 00dcc0 lea.l src=EA(absw r=0 d=0 v=117a) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x117AU;
    }
L_00DCC4: ;
    ITR(0xDCC4U);
    { /* 00DCC4 00dcc4 moveq.l src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1FU;
    }
L_00DCC6: ;
    ITR(0xDCC6U);
    { /* 00DCC6 00dcc6 tst.l src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd32(a1);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00DCC8: ;
    ITR(0xDCC8U);
    { /* 00DCC8 00dcc8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00DCFC;
    }
L_00DCCA: ;
    ITR(0xDCCAU);
    { /* 00DCCA 00dcca clr.w src=None dst=EA(d16 r=1 d=4 v=0) */
        wr16((a1 + 0x4U), 0);
    }
L_00DCCE: ;
    ITR(0xDCCEU);
    { /* 00DCCE 00dcce move.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        SETW(d1, t1);
        }
    }
L_00DCD2: ;
    ITR(0xDCD2U);
    { /* 00DCD2 00dcd2 move.l src=EA(ind r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(a1);
        d2 = t1;
        }
    }
L_00DCD4: ;
    ITR(0xDCD4U);
    { /* 00DCD4 00dcd4 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_00DCD6: ;
    ITR(0xDCD6U);
    { /* 00DCD6 00dcd6 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00DCD8: ;
    ITR(0xDCD8U);
    { /* 00DCD8 00dcd8 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_00DCDA: ;
    ITR(0xDCDAU);
    { /* 00DCDA 00dcda muls.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d2 * (int32_t)(int16_t)0x80U);
        d2 = t1;
        }
    }
L_00DCDE: ;
    ITR(0xDCDEU);
    { /* 00DCDE 00dcde add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00DCE0: ;
    ITR(0xDCE0U);
    { /* 00DCE0 00dce0 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0xE30U);
    }
L_00DCE4: ;
    ITR(0xDCE4U);
    { /* 00DCE4 00dce4 move.b src=EA(dn r=1 d=0 v=0) dst=EA(idx r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)), t1);
        }
    }
L_00DCE8: ;
    ITR(0xDCE8U);
    { /* 00DCE8 00dce8 addi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00DCEC: ;
    ITR(0xDCECU);
    { /* 00DCEC 00dcec move.b src=EA(dn r=1 d=0 v=0) dst=EA(idx r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)), t1);
        }
    }
L_00DCF0: ;
    ITR(0xDCF0U);
    { /* 00DCF0 00dcf0 addi.b src=EA(imm r=0 d=0 v=a) dst=EA(idx r=2 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t4 = (a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_00DCF6: ;
    ITR(0xDCF6U);
    { /* 00DCF6 00dcf6 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8U;
    }
L_00DCF8: ;
    ITR(0xDCF8U);
    { /* 00DCF8 00dcf8 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xDCC6U); goto L_00DCC6; }
        }
    }
L_00DCFC: ;
    ITR(0xDCFCU);
    { /* 00DCFC 00dcfc clr.w src=None dst=EA(absw r=0 d=0 v=368) */
        wr16(0x368U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00DD00: ;
    ITR(0xDD00U);
    { /* 00DD00 00dd00 rts src=None dst=None */
        RTS();
    }
}

void g_00DDB0(void)
{
    FN_ENTER(0xDDB0U);
L_00DDB0: ;
    ITR(0xDDB0U);
    { /* 00DDB0 00ddb0 lea.l src=EA(absw r=0 d=0 v=127a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x127AU;
    }
L_00DDB4: ;
    ITR(0xDDB4U);
    { /* 00DDB4 00ddb4 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x9U;
    }
L_00DDB6: ;
    ITR(0xDDB6U);
    { /* 00DDB6 00ddb6 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFFFU;
    }
L_00DDB8: ;
    ITR(0xDDB8U);
    { /* 00DDB8 00ddb8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(a0, t1);
        }
    }
L_00DDBA: ;
    ITR(0xDDBAU);
    { /* 00DDBA 00ddba lea.l src=EA(d16 r=0 d=10 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xAU);
    }
L_00DDBE: ;
    ITR(0xDDBEU);
    { /* 00DDBE 00ddbe dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xDDB8U); goto L_00DDB8; }
        }
    }
L_00DDC2: ;
    ITR(0xDDC2U);
    { /* 00DDC2 00ddc2 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=ddcc) */
        { uint32_t t1 = 0x4E75U;
        wr16(0xDDCCU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00DDCA: ;
    ITR(0xDDCAU);
    { /* 00DDCA 00ddca rts src=None dst=None */
        RTS();
    }
}

void g_00DDCC(void)
{
    FN_ENTER(0xDDCCU);
L_00DDCC: ;
    ITR(0xDDCCU);
    { /* 00DDCC 00ddcc rts src=None dst=None */
        RTS();
    }
}

void g_00DF92(void)
{
    FN_ENTER(0xDF92U);
L_00DF92: ;
    ITR(0xDF92U);
    { /* 00DF92 00df92 clr.w src=None dst=EA(absw r=0 d=0 v=12e0) */
        wr16(0x12E0U, 0);
    }
L_00DF96: ;
    ITR(0xDF96U);
    { /* 00DF96 00df96 lea.l src=EA(absw r=0 d=0 v=144a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x144AU;
    }
L_00DF9A: ;
    ITR(0xDF9AU);
    { /* 00DF9A 00df9a moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x9U;
    }
L_00DF9C: ;
    ITR(0xDF9CU);
    { /* 00DF9C 00df9c clr.b src=None dst=EA(d16 r=0 d=9 v=0) */
        wr8((a0 + 0x9U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00DFA0: ;
    ITR(0xDFA0U);
    { /* 00DFA0 00dfa0 lea.l src=EA(d16 r=0 d=12 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xCU);
    }
L_00DFA4: ;
    ITR(0xDFA4U);
    { /* 00DFA4 00dfa4 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xDF9CU); goto L_00DF9C; }
        }
    }
L_00DFA8: ;
    ITR(0xDFA8U);
    { /* 00DFA8 00dfa8 rts src=None dst=None */
        RTS();
    }
}

void g_00E000(void)
{
    FN_ENTER(0xE000U);
    goto L_00E000;
L_00DFB8: ;
    ITR(0xDFB8U);
    { /* 00DFB8 00dfb8 move.b src=EA(d16 r=6 d=9 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x9U));
        SETB(d6, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00DFBC: ;
    ITR(0xDFBCU);
    { /* 00DFBC 00dfbc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00E0BC;
    }
L_00DFC0: ;
    ITR(0xDFC0U);
    { /* 00DFC0 00dfc0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00E0D6;
    }
L_00DFC4: ;
    ITR(0xDFC4U);
    { /* 00DFC4 00dfc4 tst.b src=None dst=EA(d16 r=6 d=8 v=0) */
        { uint32_t t = rd8((a6 + 0x8U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00DFC8: ;
    ITR(0xDFC8U);
    { /* 00DFC8 00dfc8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00E166;
    }
L_00DFCC: ;
    ITR(0xDFCCU);
    { /* 00DFCC 00dfcc addq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=8 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0x8U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_00DFD0: ;
    ITR(0xDFD0U);
    { /* 00DFD0 00dfd0 andi.b src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=6 d=8 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a6 + 0x8U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_00DFD6: ;
    ITR(0xDFD6U);
    { /* 00DFD6 00dfd6 tst.w src=None dst=EA(absw r=0 d=0 v=484) */
        { uint32_t t = rd16(0x484U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00DFDA: ;
    ITR(0xDFDAU);
    { /* 00DFDA 00dfda bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00E0C6;
    }
L_00DFDE: ;
    ITR(0xDFDEU);
    { /* 00DFDE 00dfde tst.w src=None dst=EA(d16 r=6 d=10 v=0) */
        { uint32_t t = rd16((a6 + 0xAU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00DFE2: ;
    ITR(0xDFE2U);
    { /* 00DFE2 00dfe2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00E036;
    }
L_00DFE4: ;
    ITR(0xDFE4U);
    { /* 00DFE4 00dfe4 move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00DFE8: ;
    ITR(0xDFE8U);
    { /* 00DFE8 00dfe8 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xDFECU);
    }
L_00DFEC: ;
    ITR(0xDFECU);
    { /* 00DFEC 00dfec move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00DFEE: ;
    ITR(0xDFEEU);
    { /* 00DFEE 00dfee bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xDFF2U);
    }
L_00DFF2: ;
    ITR(0xDFF2U);
    { /* 00DFF2 00dff2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00DFF4: ;
    ITR(0xDFF4U);
    { /* 00DFF4 00dff4 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00DFF8: ;
    ITR(0xDFF8U);
    { /* 00DFF8 00dff8 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00DFFC: ;
    ITR(0xDFFCU);
    { /* 00DFFC 00dffc addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00DFFE: ;
    ITR(0xDFFEU);
    { /* 00DFFE 00dffe addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00E000: ;
    ITR(0xE000U);
    { /* 00E000 00e000 move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d4, t1);
        }
    }
L_00E002: ;
    ITR(0xE002U);
    { /* 00E002 00e002 move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d5, t1);
        }
    }
L_00E006: ;
    ITR(0xE006U);
    { /* 00E006 00e006 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00E008: ;
    ITR(0xE008U);
    { /* 00E008 00e008 addi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00E00C: ;
    ITR(0xE00CU);
    { /* 00E00C 00e00c cmp.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00E010: ;
    ITR(0xE010U);
    { /* 00E010 00e010 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00E014;
    }
L_00E012: ;
    ITR(0xE012U);
    { /* 00E012 00e012 neg.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d2, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00E014: ;
    ITR(0xE014U);
    { /* 00E014 00e014 cmp.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00E018: ;
    ITR(0xE018U);
    { /* 00E018 00e018 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00E01C;
    }
L_00E01A: ;
    ITR(0xE01AU);
    { /* 00E01A 00e01a neg.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d3, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00E01C: ;
    ITR(0xE01CU);
    { /* 00E01C 00e01c move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a6 + 0x4U), t1);
        }
    }
L_00E020: ;
    ITR(0xE020U);
    { /* 00E020 00e020 move.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=6 d=6 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16((a6 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00E024: ;
    ITR(0xE024U);
    { /* 00E024 00e024 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xE028U);
    }
L_00E028: ;
    ITR(0xE028U);
    { /* 00E028 00e028 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00E02C: ;
    ITR(0xE02CU);
    { /* 00E02C 00e02c addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00E02E: ;
    ITR(0xE02EU);
    { /* 00E02E 00e02e move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=10 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0xAU), t1);
        }
    }
L_00E032: ;
    ITR(0xE032U);
    { /* 00E032 00e032 move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        }
    }
L_00E034: ;
    ITR(0xE034U);
    { /* 00E034 00e034 bra src=None dst=None cc=0 */
        goto L_00E070;
    }
L_00E036: ;
    ITR(0xE036U);
    { /* 00E036 00e036 move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        }
    }
L_00E038: ;
    ITR(0xE038U);
    { /* 00E038 00e038 move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00E03C: ;
    ITR(0xE03CU);
    { /* 00E03C 00e03c add.w src=EA(d16 r=6 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x4U));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00E040: ;
    ITR(0xE040U);
    { /* 00E040 00e040 add.w src=EA(d16 r=6 d=6 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x6U));
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00E044: ;
    ITR(0xE044U);
    { /* 00E044 00e044 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a6, t1);
        }
    }
L_00E046: ;
    ITR(0xE046U);
    { /* 00E046 00e046 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x2U), t1);
        }
    }
L_00E04A: ;
    ITR(0xE04AU);
    { /* 00E04A 00e04a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=10 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0xAU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00E04E: ;
    ITR(0xE04EU);
    { /* 00E04E 00e04e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00E070;
    }
L_00E050: ;
    ITR(0xE050U);
    { /* 00E050 00e050 move.w src=EA(d16 r=6 d=4 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x4U));
        SETW(d3, t1);
        }
    }
L_00E054: ;
    ITR(0xE054U);
    { /* 00E054 00e054 or.w src=EA(d16 r=6 d=6 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x6U));
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00E058: ;
    ITR(0xE058U);
    { /* 00E058 00e058 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xDFE8U); goto L_00DFE8; }
    }
L_00E05A: ;
    ITR(0xE05AU);
    { /* 00E05A 00e05a bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xE05EU);
    }
L_00E05E: ;
    ITR(0xE05EU);
    { /* 00E05E 00e05e andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00E062: ;
    ITR(0xE062U);
    { /* 00E062 00e062 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=10 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0xAU), t1);
        }
    }
L_00E066: ;
    ITR(0xE066U);
    { /* 00E066 00e066 clr.w src=None dst=EA(d16 r=6 d=4 v=0) */
        wr16((a6 + 0x4U), 0);
    }
L_00E06A: ;
    ITR(0xE06AU);
    { /* 00E06A 00e06a clr.w src=None dst=EA(d16 r=6 d=6 v=0) */
        wr16((a6 + 0x6U), 0);
    }
L_00E06E: ;
    ITR(0xE06EU);
    { /* 00E06E 00e06e move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        }
    }
L_00E070: ;
    ITR(0xE070U);
    { /* 00E070 00e070 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_00E072: ;
    ITR(0xE072U);
    { /* 00E072 00e072 tst.w src=None dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t = rd16((a6 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00E076: ;
    ITR(0xE076U);
    { /* 00E076 00e076 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00E07E;
    }
L_00E078: ;
    ITR(0xE078U);
    { /* 00E078 00e078 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00E07C;
    }
L_00E07A: ;
    ITR(0xE07AU);
    { /* 00E07A 00e07a moveq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x4U;
    }
L_00E07C: ;
    ITR(0xE07CU);
    { /* 00E07C 00e07c addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00E07E: ;
    ITR(0xE07EU);
    { /* 00E07E 00e07e add.b src=EA(d16 r=6 d=8 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x8U));
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_00E082: ;
    ITR(0xE082U);
    { /* 00E082 00e082 addi.w src=EA(imm r=0 d=0 v=1eb) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1EBU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00E086: ;
    ITR(0xE086U);
    { /* 00E086 00e086 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_00E08A: ;
    ITR(0xE08AU);
    { /* 00E08A 00e08a move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00E08C: ;
    ITR(0xE08CU);
    { /* 00E08C 00e08c bsr src=None dst=None cc=1 */
        CALL(g_00E11C, 0xE090U);
    }
L_00E090: ;
    ITR(0xE090U);
    { /* 00E090 00e090 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_00E092: ;
    ITR(0xE092U);
    { /* 00E092 00e092 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00E096: ;
    ITR(0xE096U);
    { /* 00E096 00e096 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00E09A: ;
    ITR(0xE09AU);
    { /* 00E09A 00e09a cmpi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00E09E: ;
    ITR(0xE09EU);
    { /* 00E09E 00e09e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00E0CC;
    }
L_00E0A0: ;
    ITR(0xE0A0U);
    { /* 00E0A0 00e0a0 cmpi.w src=EA(imm r=0 d=0 v=160) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x160U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00E0A4: ;
    ITR(0xE0A4U);
    { /* 00E0A4 00e0a4 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00E0CC;
    }
L_00E0A6: ;
    ITR(0xE0A6U);
    { /* 00E0A6 00e0a6 cmpi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00E0AA: ;
    ITR(0xE0AAU);
    { /* 00E0AA 00e0aa bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00E0CC;
    }
L_00E0AC: ;
    ITR(0xE0ACU);
    { /* 00E0AC 00e0ac cmpi.w src=EA(imm r=0 d=0 v=e0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xE0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00E0B0: ;
    ITR(0xE0B0U);
    { /* 00E0B0 00e0b0 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00E0CC;
    }
L_00E0B2: ;
    ITR(0xE0B2U);
    { /* 00E0B2 00e0b2 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xE0B8U);
    }
L_00E0B8: ;
    ITR(0xE0B8U);
    { /* 00E0B8 00e0b8 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00E0BC: ;
    ITR(0xE0BCU);
    { /* 00E0BC 00e0bc lea.l src=EA(d16 r=6 d=12 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0xCU);
    }
L_00E0C0: ;
    ITR(0xE0C0U);
    { /* 00E0C0 00e0c0 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xDFB8U); goto L_00DFB8; }
        }
    }
L_00E0C4: ;
    ITR(0xE0C4U);
    { /* 00E0C4 00e0c4 rts src=None dst=None */
        RTS();
    }
L_00E0C6: ;
    ITR(0xE0C6U);
    { /* 00E0C6 00e0c6 movem_to_reg.w src=EA(ind r=6 d=0 v=0) dst=None */
        {
        uint32_t ad = a6;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00E0CA: ;
    ITR(0xE0CAU);
    { /* 00E0CA 00e0ca bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xE070U); goto L_00E070; }
    }
L_00E0CC: ;
    ITR(0xE0CCU);
    { /* 00E0CC 00e0cc movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00E0D0: ;
    ITR(0xE0D0U);
    { /* 00E0D0 00e0d0 clr.b src=None dst=EA(d16 r=6 d=9 v=0) */
        wr8((a6 + 0x9U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00E0D4: ;
    ITR(0xE0D4U);
    { /* 00E0D4 00e0d4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xE0BCU); goto L_00E0BC; }
    }
L_00E0D6: ;
    ITR(0xE0D6U);
    { /* 00E0D6 00e0d6 movem_to_reg.w src=EA(ind r=6 d=0 v=0) dst=None */
        {
        uint32_t ad = a6;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00E0DA: ;
    ITR(0xE0DAU);
    { /* 00E0DA 00e0da add.w src=EA(d16 r=6 d=6 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x6U));
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00E0DE: ;
    ITR(0xE0DEU);
    { /* 00E0DE 00e0de addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00E0E2: ;
    ITR(0xE0E2U);
    { /* 00E0E2 00e0e2 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=9 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0x9U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00E0E6: ;
    ITR(0xE0E6U);
    { /* 00E0E6 00e0e6 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00E0FC;
    }
L_00E0E8: ;
    ITR(0xE0E8U);
    { /* 00E0E8 00e0e8 move.b src=EA(imm r=0 d=0 v=14) dst=EA(d16 r=6 d=9 v=0) */
        { uint32_t t1 = 0x14U;
        wr8((a6 + 0x9U), t1);
        }
    }
L_00E0EE: ;
    ITR(0xE0EEU);
    { /* 00E0EE 00e0ee clr.w src=None dst=EA(d16 r=6 d=4 v=0) */
        wr16((a6 + 0x4U), 0);
    }
L_00E0F2: ;
    ITR(0xE0F2U);
    { /* 00E0F2 00e0f2 clr.w src=None dst=EA(d16 r=6 d=6 v=0) */
        wr16((a6 + 0x6U), 0);
    }
L_00E0F6: ;
    ITR(0xE0F6U);
    { /* 00E0F6 00e0f6 move.w src=EA(imm r=0 d=0 v=f) dst=EA(d16 r=6 d=10 v=0) */
        { uint32_t t1 = 0xFU;
        wr16((a6 + 0xAU), t1);
        }
    }
L_00E0FC: ;
    ITR(0xE0FCU);
    { /* 00E0FC 00e0fc move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x2U), t1);
        }
    }
L_00E100: ;
    ITR(0xE100U);
    { /* 00E100 00e100 move.w src=EA(imm r=0 d=0 v=1ea) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1EAU;
        SETW(d2, t1);
        }
    }
L_00E104: ;
    ITR(0xE104U);
    { /* 00E104 00e104 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_00E108: ;
    ITR(0xE108U);
    { /* 00E108 00e108 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00E10C: ;
    ITR(0xE10CU);
    { /* 00E10C 00e10c sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00E110: ;
    ITR(0xE110U);
    { /* 00E110 00e110 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xE116U);
    }
L_00E116: ;
    ITR(0xE116U);
    { /* 00E116 00e116 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00E11A: ;
    ITR(0xE11AU);
    { /* 00E11A 00e11a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xE0BCU); goto L_00E0BC; }
    }
L_00E166: ;
    ITR(0xE166U);
    { /* 00E166 00e166 move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        }
    }
L_00E168: ;
    ITR(0xE168U);
    { /* 00E168 00e168 move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00E16C: ;
    ITR(0xE16CU);
    { /* 00E16C 00e16c add.w src=EA(d16 r=6 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x4U));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00E170: ;
    ITR(0xE170U);
    { /* 00E170 00e170 add.w src=EA(d16 r=6 d=6 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x6U));
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00E174: ;
    ITR(0xE174U);
    { /* 00E174 00e174 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a6, t1);
        }
    }
L_00E176: ;
    ITR(0xE176U);
    { /* 00E176 00e176 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x2U), t1);
        }
    }
L_00E17A: ;
    ITR(0xE17AU);
    { /* 00E17A 00e17a sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00E17E: ;
    ITR(0xE17EU);
    { /* 00E17E 00e17e sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00E182: ;
    ITR(0xE182U);
    { /* 00E182 00e182 move.b src=EA(d16 r=6 d=8 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x8U));
        SETB(d2, t1);
        }
    }
L_00E186: ;
    ITR(0xE186U);
    { /* 00E186 00e186 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_00E188: ;
    ITR(0xE188U);
    { /* 00E188 00e188 neg.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d2, t2);
        }
    }
L_00E18A: ;
    ITR(0xE18AU);
    { /* 00E18A 00e18a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00E18C: ;
    ITR(0xE18CU);
    { /* 00E18C 00e18c addi.w src=EA(imm r=0 d=0 v=5b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x5BU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00E190: ;
    ITR(0xE190U);
    { /* 00E190 00e190 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00E194: ;
    ITR(0xE194U);
    { /* 00E194 00e194 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xE19AU);
    }
L_00E19A: ;
    ITR(0xE19AU);
    { /* 00E19A 00e19a movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00E19E: ;
    ITR(0xE19EU);
    { /* 00E19E 00e19e subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=8 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0x8U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_00E1A2: ;
    ITR(0xE1A2U);
    { /* 00E1A2 00e1a2 cmpi.b src=EA(imm r=0 d=0 v=ee) dst=EA(d16 r=6 d=8 v=0) */
        { uint32_t t1 = 0xEEU;
        uint32_t t4 = (a6 + 0x8U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00E1A8: ;
    ITR(0xE1A8U);
    { /* 00E1A8 00e1a8 bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0xE0BCU); goto L_00E0BC; }
    }
L_00E1AC: ;
    ITR(0xE1ACU);
    { /* 00E1AC 00e1ac clr.b src=None dst=EA(d16 r=6 d=9 v=0) */
        wr8((a6 + 0x9U), 0);
    }
L_00E1B0: ;
    ITR(0xE1B0U);
    { /* 00E1B0 00e1b0 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=12e0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x12E0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00E1B4: ;
    ITR(0xE1B4U);
    { /* 00E1B4 00e1b4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xE0BCU); goto L_00E0BC; }
    }
}

void g_00F8C0(void)
{
    FN_ENTER(0xF8C0U);
    goto L_00F8C0;
L_00F842: ;
    ITR(0xF842U);
    { /* 00F842 00f842 tst.w src=None dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t = rd16((a5 + 0xCU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F846: ;
    ITR(0xF846U);
    { /* 00F846 00f846 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00F9A2;
    }
L_00F84A: ;
    ITR(0xF84AU);
    { /* 00F84A 00f84a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00F9D4;
    }
L_00F84E: ;
    ITR(0xF84EU);
    { /* 00F84E 00f84e tst.w src=None dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t = rd16((a5 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F852: ;
    ITR(0xF852U);
    { /* 00F852 00f852 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00F85C;
    }
L_00F854: ;
    ITR(0xF854U);
    { /* 00F854 00f854 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00F858: ;
    ITR(0xF858U);
    { /* 00F858 00f858 bra src=None dst=None cc=0 */
        goto L_00F936;
    }
L_00F85C: ;
    ITR(0xF85CU);
    { /* 00F85C 00f85c move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00F85E: ;
    ITR(0xF85EU);
    { /* 00F85E 00f85e move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00F862: ;
    ITR(0xF862U);
    { /* 00F862 00f862 tst.w src=None dst=EA(absw r=0 d=0 v=484) */
        { uint32_t t = rd16(0x484U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F866: ;
    ITR(0xF866U);
    { /* 00F866 00f866 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F8CE;
    }
L_00F868: ;
    ITR(0xF868U);
    { /* 00F868 00f868 movea.l src=EA(d16 r=5 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a5 + 0x8U));
    }
L_00F86C: ;
    ITR(0xF86CU);
    { /* 00F86C 00f86c move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_00F86E: ;
    ITR(0xF86EU);
    { /* 00F86E 00f86e cmpa.l src=EA(absw r=0 d=0 v=f2e) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xF2EU); uint32_t t2 = a0; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00F872: ;
    ITR(0xF872U);
    { /* 00F872 00f872 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00F8AE;
    }
L_00F874: ;
    ITR(0xF874U);
    { /* 00F874 00f874 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d3, t1);
        }
    }
L_00F876: ;
    ITR(0xF876U);
    { /* 00F876 00f876 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00F87A: ;
    ITR(0xF87AU);
    { /* 00F87A 00f87a cmpi.w src=EA(imm r=0 d=0 v=ffdc) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFDCU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F87E: ;
    ITR(0xF87EU);
    { /* 00F87E 00f87e bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00F89E;
    }
L_00F880: ;
    ITR(0xF880U);
    { /* 00F880 00f880 cmpi.w src=EA(imm r=0 d=0 v=144) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x144U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F884: ;
    ITR(0xF884U);
    { /* 00F884 00f884 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00F89E;
    }
L_00F886: ;
    ITR(0xF886U);
    { /* 00F886 00f886 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d3, t1);
        }
    }
L_00F88A: ;
    ITR(0xF88AU);
    { /* 00F88A 00f88a sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00F88E: ;
    ITR(0xF88EU);
    { /* 00F88E 00f88e cmpi.w src=EA(imm r=0 d=0 v=ffd8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFD8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F892: ;
    ITR(0xF892U);
    { /* 00F892 00f892 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00F89E;
    }
L_00F894: ;
    ITR(0xF894U);
    { /* 00F894 00f894 cmpi.w src=EA(imm r=0 d=0 v=c4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xC4U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F898: ;
    ITR(0xF898U);
    { /* 00F898 00f898 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00F89E;
    }
L_00F89A: ;
    ITR(0xF89AU);
    { /* 00F89A 00f89a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x1U;
    }
L_00F89C: ;
    ITR(0xF89CU);
    { /* 00F89C 00f89c bra src=None dst=None cc=0 */
        goto L_00F8AE;
    }
L_00F89E: ;
    ITR(0xF89EU);
    { /* 00F89E 00f89e clr.w src=None dst=EA(d16 r=5 d=12 v=0) */
        wr16((a5 + 0xCU), 0);
    }
L_00F8A2: ;
    ITR(0xF8A2U);
    { /* 00F8A2 00f8a2 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(absl r=0 d=0 v=19c1e) */
        { uint32_t t1 = 0xFFU;
        wr8(0x19C1EU, t1);
        }
    }
L_00F8AA: ;
    ITR(0xF8AAU);
    { /* 00F8AA 00f8aa bra src=None dst=None cc=0 */
        goto L_00F9A2;
    }
L_00F8AE: ;
    ITR(0xF8AEU);
    { /* 00F8AE 00f8ae move.w src=EA(ind r=5 d=0 v=0) dst=EA(absw r=0 d=0 v=358) */
        { uint32_t t1 = rd16(a5);
        wr16(0x358U, t1);
        }
    }
L_00F8B2: ;
    ITR(0xF8B2U);
    { /* 00F8B2 00f8b2 move.l src=EA(an r=0 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = a0;
        wr32((a5 + 0x8U), t1);
        }
    }
L_00F8B6: ;
    ITR(0xF8B6U);
    { /* 00F8B6 00f8b6 move.b src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        SETB(d3, t1);
        }
    }
L_00F8B8: ;
    ITR(0xF8B8U);
    { /* 00F8B8 00f8b8 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00F8BC: ;
    ITR(0xF8BCU);
    { /* 00F8BC 00f8bc lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00F8BE: ;
    ITR(0xF8BEU);
    { /* 00F8BE 00f8be ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_00F8C0: ;
    ITR(0xF8C0U);
    { /* 00F8C0 00f8c0 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00F8C2: ;
    ITR(0xF8C2U);
    { /* 00F8C2 00f8c2 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00F8C4: ;
    ITR(0xF8C4U);
    { /* 00F8C4 00f8c4 andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00F8C8: ;
    ITR(0xF8C8U);
    { /* 00F8C8 00f8c8 ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00F8CA: ;
    ITR(0xF8CAU);
    { /* 00F8CA 00f8ca asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00F8CC: ;
    ITR(0xF8CCU);
    { /* 00F8CC 00f8cc add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F8CE: ;
    ITR(0xF8CEU);
    { /* 00F8CE 00f8ce move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_00F8D0: ;
    ITR(0xF8D0U);
    { /* 00F8D0 00f8d0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00F8D4: ;
    ITR(0xF8D4U);
    { /* 00F8D4 00f8d4 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F8D8: ;
    ITR(0xF8D8U);
    { /* 00F8D8 00f8d8 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F8DC: ;
    ITR(0xF8DCU);
    { /* 00F8DC 00f8dc tst.w src=None dst=EA(absw r=0 d=0 v=392) */
        { uint32_t t = rd16(0x392U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F8E0: ;
    ITR(0xF8E0U);
    { /* 00F8E0 00f8e0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00F8F6;
    }
L_00F8E2: ;
    ITR(0xF8E2U);
    { /* 00F8E2 00f8e2 movea.l src=EA(absw r=0 d=0 v=f16) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0xF16U);
    }
L_00F8E6: ;
    ITR(0xF8E6U);
    { /* 00F8E6 00f8e6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00F8E8: ;
    ITR(0xF8E8U);
    { /* 00F8E8 00f8e8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00F8EA: ;
    ITR(0xF8EAU);
    { /* 00F8EA 00f8ea move.w src=EA(d16 r=5 d=12 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xCU));
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00F8EE: ;
    ITR(0xF8EEU);
    { /* 00F8EE 00f8ee addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=38c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x38CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00F8F2: ;
    ITR(0xF8F2U);
    { /* 00F8F2 00f8f2 addq.l src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=f16) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0xF16U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00F8F6: ;
    ITR(0xF8F6U);
    { /* 00F8F6 00f8f6 movea.l src=EA(absl r=0 d=0 v=19c12) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x19C12U);
    }
L_00F8FC: ;
    ITR(0xF8FCU);
    { /* 00F8FC 00f8fc jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0xF8FEU);
    }
L_00F8FE: ;
    ITR(0xF8FEU);
    { /* 00F8FE 00f8fe movea.l src=EA(absl r=0 d=0 v=19c1a) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x19C1AU);
    }
L_00F904: ;
    ITR(0xF904U);
    { /* 00F904 00f904 jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0xF906U);
    }
L_00F906: ;
    ITR(0xF906U);
    { /* 00F906 00f906 move.l src=EA(absl r=0 d=0 v=19c16) dst=EA(absw r=0 d=0 v=51a) */
        { uint32_t t1 = rd32(0x19C16U);
        wr32(0x51AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00F90E: ;
    ITR(0xF90EU);
    { /* 00F90E 00f90e bsr src=None dst=None cc=1 */
        CALL(g_008522, 0xF912U);
    }
L_00F912: ;
    ITR(0xF912U);
    { /* 00F912 00f912 tst.w src=None dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t = rd16((a5 + 0xCU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F916: ;
    ITR(0xF916U);
    { /* 00F916 00f916 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00F9A6;
    }
L_00F91A: ;
    ITR(0xF91AU);
    { /* 00F91A 00f91a movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_00F91E: ;
    ITR(0xF91EU);
    { /* 00F91E 00f91e move.b src=EA(absl r=0 d=0 v=19c11) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8(0x19C11U);
        SETB(d3, t1);
        }
    }
L_00F924: ;
    ITR(0xF924U);
    { /* 00F924 00f924 ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00F926: ;
    ITR(0xF926U);
    { /* 00F926 00f926 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_00F928: ;
    ITR(0xF928U);
    { /* 00F928 00f928 lea.l src=EA(absw r=0 d=0 v=7310) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x7310U;
    }
L_00F92C: ;
    ITR(0xF92CU);
    { /* 00F92C 00f92c movea.l src=EA(idx r=4 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_00F930: ;
    ITR(0xF930U);
    { /* 00F930 00f930 jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0xF932U);
    }
L_00F932: ;
    ITR(0xF932U);
    { /* 00F932 00f932 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00F936: ;
    ITR(0xF936U);
    { /* 00F936 00f936 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00F938: ;
    ITR(0xF938U);
    { /* 00F938 00f938 lea.l src=EA(d16 r=5 d=20 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x14U);
    }
L_00F93C: ;
    ITR(0xF93CU);
    { /* 00F93C 00f93c cmp.w src=EA(absw r=0 d=0 v=f3e) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF3EU);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F940: ;
    ITR(0xF940U);
    { /* 00F940 00f940 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xF842U); goto L_00F842; }
    }
L_00F944: ;
    ITR(0xF944U);
    { /* 00F944 00f944 move.w src=EA(absw r=0 d=0 v=f3e) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF3EU);
        SETW(d7, t1);
        }
    }
L_00F948: ;
    ITR(0xF948U);
    { /* 00F948 00f948 sub.w src=EA(absl r=0 d=0 v=fa3a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xFA3AU);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00F94E: ;
    ITR(0xF94EU);
    { /* 00F94E 00f94e sub.w src=EA(absl r=0 d=0 v=fa3c) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xFA3CU);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F954: ;
    ITR(0xF954U);
    { /* 00F954 00f954 cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F956: ;
    ITR(0xF956U);
    { /* 00F956 00f956 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F994;
    }
L_00F958: ;
    ITR(0xF958U);
    { /* 00F958 00f958 tst.w src=None dst=EA(absl r=0 d=0 v=fa38) */
        { uint32_t t = rd16(0xFA38U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F95E: ;
    ITR(0xF95EU);
    { /* 00F95E 00f95e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F994;
    }
L_00F960: ;
    ITR(0xF960U);
    { /* 00F960 00f960 move.w src=EA(pcd r=0 d=0 v=83d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x83D8U);
        SETW(d0, t1);
        }
    }
L_00F964: ;
    ITR(0xF964U);
    { /* 00F964 00f964 move.w src=EA(pcd r=0 d=0 v=83da) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x83DAU);
        SETW(d1, t1);
        }
    }
L_00F968: ;
    ITR(0xF968U);
    { /* 00F968 00f968 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F96C: ;
    ITR(0xF96CU);
    { /* 00F96C 00f96c add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00F970: ;
    ITR(0xF970U);
    { /* 00F970 00f970 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F972: ;
    ITR(0xF972U);
    { /* 00F972 00f972 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F974: ;
    ITR(0xF974U);
    { /* 00F974 00f974 move.b src=EA(absl r=0 d=0 v=19c1e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0x19C1EU);
        SETB(d2, t1);
        }
    }
L_00F97A: ;
    ITR(0xF97AU);
    { /* 00F97A 00f97a andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00F97E: ;
    ITR(0xF97EU);
    { /* 00F97E 00f97e cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00F982: ;
    ITR(0xF982U);
    { /* 00F982 00f982 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00F98C;
    }
L_00F984: ;
    ITR(0xF984U);
    { /* 00F984 00f984 move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00F986: ;
    ITR(0xF986U);
    { /* 00F986 00f986 bsr src=None dst=None cc=1 */
        CALL(g_0083EC, 0xF98AU);
    }
L_00F98A: ;
    ITR(0xF98AU);
    { /* 00F98A 00f98a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        }
    }
L_00F98C: ;
    ITR(0xF98CU);
    { /* 00F98C 00f98c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fa38) */
        { uint32_t t1 = 0x1U;
        wr16(0xFA38U, t1);
        }
    }
L_00F994: ;
    ITR(0xF994U);
    { /* 00F994 00f994 cmp.w src=EA(absw r=0 d=0 v=f3e) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0xF3EU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F998: ;
    ITR(0xF998U);
    { /* 00F998 00f998 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00F9A0;
    }
L_00F99A: ;
    ITR(0xF99AU);
    { /* 00F99A 00f99a clr.w src=None dst=EA(absl r=0 d=0 v=19c08) */
        wr16(0x19C08U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00F9A0: ;
    ITR(0xF9A0U);
    { /* 00F9A0 00f9a0 rts src=None dst=None */
        RTS();
    }
L_00F9A2: ;
    ITR(0xF9A2U);
    { /* 00F9A2 00f9a2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_00F9A4: ;
    ITR(0xF9A4U);
    { /* 00F9A4 00f9a4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xF936U); goto L_00F936; }
    }
L_00F9A6: ;
    ITR(0xF9A6U);
    { /* 00F9A6 00f9a6 move.l src=EA(imm r=0 d=0 v=f91a) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0xF91AU;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00F9AC: ;
    ITR(0xF9ACU);
    { /* 00F9AC 00f9ac movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d6 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00F9B0: ;
    ITR(0xF9B0U);
    { /* 00F9B0 00f9b0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fa3a) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xFA3AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F9B6: ;
    ITR(0xF9B6U);
    { /* 00F9B6 00f9b6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=83d8) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x83D8U, t1);
        }
    }
L_00F9BC: ;
    ITR(0xF9BCU);
    { /* 00F9BC 00f9bc move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=83da) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x83DAU, t1);
        }
    }
L_00F9C2: ;
    ITR(0xF9C2U);
    { /* 00F9C2 00f9c2 lea.l src=EA(absw r=0 d=0 v=450) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x450U;
    }
L_00F9C6: ;
    ITR(0xF9C6U);
    { /* 00F9C6 00f9c6 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_00F9CA: ;
    ITR(0xF9CAU);
    { /* 00F9CA 00f9ca move.b src=EA(absl r=0 d=0 v=19c0e) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd8(0x19C0EU);
        SETB(d5, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00F9D0: ;
    ITR(0xF9D0U);
    { /* 00F9D0 00f9d0 jmp src=EA(pcd r=0 d=0 v=a272) dst=None */
        { g_00A272(); if (ret_addr == 0xF91AU) goto L_00F91A; return; }
    }
L_00F9D4: ;
    ITR(0xF9D4U);
    { /* 00F9D4 00f9d4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fa3c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xFA3CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00F9DA: ;
    ITR(0xF9DAU);
    { /* 00F9DA 00f9da addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0xEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00F9DE: ;
    ITR(0xF9DEU);
    { /* 00F9DE 00f9de cmpi.w src=EA(imm r=0 d=0 v=11) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t4 = (a5 + 0xEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F9E4: ;
    ITR(0xF9E4U);
    { /* 00F9E4 00f9e4 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00F9EE;
    }
L_00F9E6: ;
    ITR(0xF9E6U);
    { /* 00F9E6 00f9e6 clr.w src=None dst=EA(d16 r=5 d=12 v=0) */
        wr16((a5 + 0xCU), 0);
    }
L_00F9EA: ;
    ITR(0xF9EAU);
    { /* 00F9EA 00f9ea bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xF936U); goto L_00F936; }
    }
L_00F9EE: ;
    ITR(0xF9EEU);
    { /* 00F9EE 00f9ee move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00F9F0: ;
    ITR(0xF9F0U);
    { /* 00F9F0 00f9f0 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00F9F4: ;
    ITR(0xF9F4U);
    { /* 00F9F4 00f9f4 move.w src=EA(d16 r=5 d=16 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x10U));
        SETW(d2, t1);
        }
    }
L_00F9F8: ;
    ITR(0xF9F8U);
    { /* 00F9F8 00f9f8 move.b src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        SETB(d3, t1);
        }
    }
L_00F9FA: ;
    ITR(0xF9FAU);
    { /* 00F9FA 00f9fa andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00F9FE: ;
    ITR(0xF9FEU);
    { /* 00F9FE 00f9fe lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
    { g_00FA00(); if (ret_addr == 0xF91AU) goto L_00F91A; return; }
}

void g_00FCC4(void)
{
    FN_ENTER(0xFCC4U);
L_00FCC4: ;
    ITR(0xFCC4U);
    { /* 00FCC4 00fcc4 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE30U);
    }
L_00FCC8: ;
    ITR(0xFCC8U);
    { /* 00FCC8 00fcc8 move.w src=EA(imm r=0 d=0 v=2000) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x2000U;
        SETW(d7, t1);
        }
    }
L_00FCCC: ;
    ITR(0xFCCCU);
    { /* 00FCCC 00fccc tst.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = (d7 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00FCCE: ;
    ITR(0xFCCEU);
    { /* 00FCCE 00fcce bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00FCDC;
    }
L_00FCD2: ;
    ITR(0xFCD2U);
    { /* 00FCD2 00fcd2 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00FCD4: ;
    ITR(0xFCD4U);
    { /* 00FCD4 00fcd4 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00FCDE;
    }
L_00FCD6: ;
    ITR(0xFCD6U);
    { /* 00FCD6 00fcd6 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_00FCD8: ;
    ITR(0xFCD8U);
    { /* 00FCD8 00fcd8 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00FCDA: ;
    ITR(0xFCDAU);
    { /* 00FCDA 00fcda bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xFCCCU); goto L_00FCCC; }
    }
L_00FCDC: ;
    ITR(0xFCDCU);
    { /* 00FCDC 00fcdc rts src=None dst=None */
        RTS();
    }
L_00FCDE: ;
    ITR(0xFCDEU);
    { /* 00FCDE 00fcde neg.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d0, t2);
        }
    }
L_00FCE0: ;
    ITR(0xFCE0U);
    { /* 00FCE0 00fce0 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00FCE2: ;
    ITR(0xFCE2U);
    { /* 00FCE2 00fce2 move.b src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_00FCE4: ;
    ITR(0xFCE4U);
    { /* 00FCE4 00fce4 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00FCE6: ;
    ITR(0xFCE6U);
    { /* 00FCE6 00fce6 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xFCE2U); goto L_00FCE2; }
        }
    }
L_00FCEA: ;
    ITR(0xFCEAU);
    { /* 00FCEA 00fcea bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xFCCCU); goto L_00FCCC; }
    }
}

void g_00FF80(void)
{
    FN_ENTER(0xFF80U);
L_00FF80: ;
    ITR(0xFF80U);
    { /* 00FF80 00ff80 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=424) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x424U, t1);
        }
    }
L_00FF86: ;
    ITR(0xFF86U);
    { /* 00FF86 00ff86 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=d42) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0xD42U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00FF8C: ;
    ITR(0xFF8CU);
    { /* 00FF8C 00ff8c jsr src=EA(absl r=0 d=0 v=1026c) dst=None */
        CALL(g_01026C, 0xFF92U);
    }
L_00FF92: ;
    ITR(0xFF92U);
    { /* 00FF92 00ff92 jsr src=EA(absw r=0 d=0 v=76c2) dst=None */
        CALL(g_0076C2, 0xFF96U);
    }
L_00FF96: ;
    ITR(0xFF96U);
    { /* 00FF96 00ff96 jsr src=EA(absl r=0 d=0 v=1986a) dst=None */
        CALL(g_01986A, 0xFF9CU);
    }
L_00FF9C: ;
    ITR(0xFF9CU);
    { /* 00FF9C 00ff9c jsr src=EA(absw r=0 d=0 v=4450) dst=None */
        CALL(g_004450, 0xFFA0U);
    }
L_00FFA0: ;
    ITR(0xFFA0U);
    { /* 00FFA0 00ffa0 jsr src=EA(absl r=0 d=0 v=19150) dst=None */
        CALL(g_019150, 0xFFA6U);
    }
L_00FFA6: ;
    ITR(0xFFA6U);
    { /* 00FFA6 00ffa6 jsr src=EA(absl r=0 d=0 v=19012) dst=None */
        CALL(g_019012, 0xFFACU);
    }
L_00FFAC: ;
    ITR(0xFFACU);
    { /* 00FFAC 00ffac jsr src=EA(absl r=0 d=0 v=18ffe) dst=None */
        CALL(g_018FFE, 0xFFB2U);
    }
L_00FFB2: ;
    ITR(0xFFB2U);
    { /* 00FFB2 00ffb2 bsr src=None dst=None cc=1 */
        CALL(g_00DCB2, 0xFFB6U);
    }
L_00FFB6: ;
    ITR(0xFFB6U);
    { /* 00FFB6 00ffb6 bsr src=None dst=None cc=1 */
        CALL(g_00DF92, 0xFFBAU);
    }
L_00FFBA: ;
    ITR(0xFFBAU);
    { /* 00FFBA 00ffba bsr src=None dst=None cc=1 */
        CALL(g_00DDB0, 0xFFBEU);
    }
L_00FFBE: ;
    ITR(0xFFBEU);
    { /* 00FFBE 00ffbe bsr src=None dst=None cc=1 */
        CALL(g_00E53A, 0xFFC2U);
    }
L_00FFC2: ;
    ITR(0xFFC2U);
    { /* 00FFC2 00ffc2 bsr src=None dst=None cc=1 */
        CALL(g_00EAA6, 0xFFC6U);
    }
L_00FFC6: ;
    ITR(0xFFC6U);
    { /* 00FFC6 00ffc6 bsr src=None dst=None cc=1 */
        CALL(g_00E1FE, 0xFFCAU);
    }
L_00FFCA: ;
    ITR(0xFFCAU);
    { /* 00FFCA 00ffca bsr src=None dst=None cc=1 */
        CALL(g_008D50, 0xFFCEU);
    }
L_00FFCE: ;
    ITR(0xFFCEU);
    { /* 00FFCE 00ffce bsr src=None dst=None cc=1 */
        CALL(g_008D90, 0xFFD2U);
    }
L_00FFD2: ;
    ITR(0xFFD2U);
    { /* 00FFD2 00ffd2 jsr src=EA(absw r=0 d=0 v=78cc) dst=None */
        CALL(g_0078CC, 0xFFD6U);
    }
L_00FFD6: ;
    ITR(0xFFD6U);
    { /* 00FFD6 00ffd6 jsr src=EA(absw r=0 d=0 v=7c1e) dst=None */
        CALL(g_007C1E, 0xFFDAU);
    }
L_00FFDA: ;
    ITR(0xFFDAU);
    { /* 00FFDA 00ffda move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=8ed8) */
        { uint32_t t1 = 0x4E71U;
        wr16(0x8ED8U, t1);
        }
    }
L_00FFE2: ;
    ITR(0xFFE2U);
    { /* 00FFE2 00ffe2 move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=9f6e) */
        { uint32_t t1 = 0x4E71U;
        wr16(0x9F6EU, t1);
        }
    }
L_00FFEA: ;
    ITR(0xFFEAU);
    { /* 00FFEA 00ffea move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absw r=0 d=0 v=7338) */
        { uint32_t t1 = 0x4E71U;
        wr16(0x7338U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_00FFF0(); return; }
}

void g_00FFE0(void)
{
    FN_ENTER(0xFFE0U);
L_00FFE0: ;
    ITR(0xFFE0U);
    { /* 00FFE0 00ffe0 divu.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t1 = a0; a0 += 2;
        { uint32_t dv_ = rd16(t1); if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d7, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d7 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_00FFE2: ;
    ITR(0xFFE2U);
    { /* 00FFE2 00ffe2 move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=9f6e) */
        { uint32_t t1 = 0x4E71U;
        wr16(0x9F6EU, t1);
        }
    }
L_00FFEA: ;
    ITR(0xFFEAU);
    { /* 00FFEA 00ffea move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absw r=0 d=0 v=7338) */
        { uint32_t t1 = 0x4E71U;
        wr16(0x7338U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_00FFF0(); return; }
}

void g_00FFFE(void)
{
    FN_ENTER(0xFFFEU);
L_00FFFE: ;
    ITR(0xFFFEU);
    { /* 00FFFE 00fffe bchg.b src=EA(dn r=1 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = (d1) & 7;
        uint32_t t3 = a2;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 ^ (1u << t1));
        }
    }
    { g_010000(); return; }
}

void g_010002(void)
{
    FN_ENTER(0x10002U);
L_010002: ;
    ITR(0x10002U);
    { /* 010002 010002 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_010004: ;
    ITR(0x10004U);
    { /* 010004 010004 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
    { g_010006(); return; }
}

void g_010020(void)
{
    FN_ENTER(0x10020U);
L_010020: ;
    ITR(0x10020U);
    { /* 010020 010020 clr.w src=None dst=EA(absw r=0 d=0 v=426) */
        wr16(0x426U, 0);
    }
L_010024: ;
    ITR(0x10024U);
    { /* 010024 010024 lea.l src=EA(absw r=0 d=0 v=b14) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xB14U;
    }
L_010028: ;
    ITR(0x10028U);
    { /* 010028 010028 moveq.l src=EA(imm r=0 d=0 v=4f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x4FU;
    }
L_01002A: ;
    ITR(0x1002AU);
    { /* 01002A 01002a moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFFFU;
    }
L_01002C: ;
    ITR(0x1002CU);
    { /* 01002C 01002c move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_01002E: ;
    ITR(0x1002EU);
    { /* 01002E 01002e move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_010030: ;
    ITR(0x10030U);
    { /* 010030 010030 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1002CU); goto L_01002C; }
        }
    }
L_010034: ;
    ITR(0x10034U);
    { /* 010034 010034 clr.w src=None dst=EA(absw r=0 d=0 v=cf4) */
        wr16(0xCF4U, 0);
    }
L_010038: ;
    ITR(0x10038U);
    { /* 010038 010038 clr.w src=None dst=EA(absw r=0 d=0 v=cf6) */
        wr16(0xCF6U, 0);
    }
L_01003C: ;
    ITR(0x1003CU);
    { /* 01003C 01003c clr.w src=None dst=EA(absw r=0 d=0 v=cfa) */
        wr16(0xCFAU, 0);
    }
L_010040: ;
    ITR(0x10040U);
    { /* 010040 010040 move.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=370) */
        { uint32_t t1 = 0x4U;
        wr16(0x370U, t1);
        }
    }
L_010046: ;
    ITR(0x10046U);
    { /* 010046 010046 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=4d2) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x4D2U, t1);
        }
    }
L_01004C: ;
    ITR(0x1004CU);
    { /* 01004C 01004c move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=494) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x494U, t1);
        }
    }
L_010052: ;
    ITR(0x10052U);
    { /* 010052 010052 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=49a) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x49AU, t1);
        }
    }
L_010058: ;
    ITR(0x10058U);
    { /* 010058 010058 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=4a0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x4A0U, t1);
        }
    }
L_01005E: ;
    ITR(0x1005EU);
    { /* 01005E 01005e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=4a6) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x4A6U, t1);
        }
    }
L_010064: ;
    ITR(0x10064U);
    { /* 010064 010064 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=43e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x43EU, t1);
        }
    }
L_01006A: ;
    ITR(0x1006AU);
    { /* 01006A 01006a move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=83e2) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x83E2U, t1);
        }
    }
L_010072: ;
    ITR(0x10072U);
    { /* 010072 010072 clr.w src=None dst=EA(absw r=0 d=0 v=43c) */
        wr16(0x43CU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_010076: ;
    ITR(0x10076U);
    { /* 010076 010076 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_01007A: ;
    ITR(0x1007AU);
    { /* 01007A 01007a movea.l src=EA(d16 r=0 d=924 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x39CU));
    }
L_01007E: ;
    ITR(0x1007EU);
    { /* 01007E 01007e jsr src=EA(absw r=0 d=0 v=57f6) dst=None */
        CALL(g_0057F6, 0x10082U);
    }
L_010082: ;
    ITR(0x10082U);
    { /* 010082 010082 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_010086: ;
    ITR(0x10086U);
    { /* 010086 010086 movea.l src=EA(d16 r=0 d=932 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x3A4U));
    }
L_01008A: ;
    ITR(0x1008AU);
    { /* 01008A 01008a jsr src=EA(absw r=0 d=0 v=57f6) dst=None */
        CALL(g_0057F6, 0x1008EU);
    }
L_01008E: ;
    ITR(0x1008EU);
    { /* 01008E 01008e movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_010092: ;
    ITR(0x10092U);
    { /* 010092 010092 movea.l src=EA(d16 r=0 d=940 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x3ACU));
    }
L_010096: ;
    ITR(0x10096U);
    { /* 010096 010096 jsr src=EA(absw r=0 d=0 v=57f6) dst=None */
        CALL(g_0057F6, 0x1009AU);
    }
L_01009A: ;
    ITR(0x1009AU);
    { /* 01009A 01009a clr.l src=None dst=EA(absw r=0 d=0 v=f8c) */
        wr32(0xF8CU, 0);
    }
L_01009E: ;
    ITR(0x1009EU);
    { /* 01009E 01009e lea.l src=EA(absl r=0 d=0 v=1ab58) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AB58U;
    }
L_0100A4: ;
    ITR(0x100A4U);
    { /* 0100A4 0100a4 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
    }
L_0100A6: ;
    ITR(0x100A6U);
    { /* 0100A6 0100a6 clr.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        wr8(t1, 0);
    }
L_0100A8: ;
    ITR(0x100A8U);
    { /* 0100A8 0100a8 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x100A6U); goto L_0100A6; }
        }
    }
L_0100AC: ;
    ITR(0x100ACU);
    { /* 0100AC 0100ac cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0100B2: ;
    ITR(0x100B2U);
    { /* 0100B2 0100b2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0100CE;
    }
L_0100B4: ;
    ITR(0x100B4U);
    { /* 0100B4 0100b4 move.w src=EA(imm r=0 d=0 v=212) dst=EA(absw r=0 d=0 v=7ece) */
        { uint32_t t1 = 0x212U;
        wr16(0x7ECEU, t1);
        }
    }
L_0100BA: ;
    ITR(0x100BAU);
    { /* 0100BA 0100ba move.w src=EA(imm r=0 d=0 v=213) dst=EA(absw r=0 d=0 v=7ed0) */
        { uint32_t t1 = 0x213U;
        wr16(0x7ED0U, t1);
        }
    }
L_0100C0: ;
    ITR(0x100C0U);
    { /* 0100C0 0100c0 move.w src=EA(imm r=0 d=0 v=214) dst=EA(absw r=0 d=0 v=7ed2) */
        { uint32_t t1 = 0x214U;
        wr16(0x7ED2U, t1);
        }
    }
L_0100C6: ;
    ITR(0x100C6U);
    { /* 0100C6 0100c6 move.w src=EA(imm r=0 d=0 v=213) dst=EA(absw r=0 d=0 v=7ed4) */
        { uint32_t t1 = 0x213U;
        wr16(0x7ED4U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0100CC: ;
    ITR(0x100CCU);
    { /* 0100CC 0100cc bra src=None dst=None cc=0 */
        { g_0100E6(); return; }
    }
L_0100CE: ;
    ITR(0x100CEU);
    { /* 0100CE 0100ce move.w src=EA(imm r=0 d=0 v=20b) dst=EA(absw r=0 d=0 v=7ece) */
        { uint32_t t1 = 0x20BU;
        wr16(0x7ECEU, t1);
        }
    }
L_0100D4: ;
    ITR(0x100D4U);
    { /* 0100D4 0100d4 move.w src=EA(imm r=0 d=0 v=20c) dst=EA(absw r=0 d=0 v=7ed0) */
        { uint32_t t1 = 0x20CU;
        wr16(0x7ED0U, t1);
        }
    }
L_0100DA: ;
    ITR(0x100DAU);
    { /* 0100DA 0100da move.w src=EA(imm r=0 d=0 v=20d) dst=EA(absw r=0 d=0 v=7ed2) */
        { uint32_t t1 = 0x20DU;
        wr16(0x7ED2U, t1);
        }
    }
L_0100E0: ;
    ITR(0x100E0U);
    { /* 0100E0 0100e0 move.w src=EA(imm r=0 d=0 v=20c) dst=EA(absw r=0 d=0 v=7ed4) */
        { uint32_t t1 = 0x20CU;
        wr16(0x7ED4U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_0100E6(); return; }
}

void g_010728(void)
{
    FN_ENTER(0x10728U);
L_010728: ;
    ITR(0x10728U);
    { /* 010728 010728 tst.w src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t = rd16(a6);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01072A: ;
    ITR(0x1072AU);
    { /* 01072A 01072a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01073A;
    }
L_01072C: ;
    ITR(0x1072CU);
    { /* 01072C 01072c tst.w src=None dst=EA(d16 r=6 d=8 v=0) */
        { uint32_t t = rd16((a6 + 0x8U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010730: ;
    ITR(0x10730U);
    { /* 010730 010730 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01073A;
    }
L_010732: ;
    ITR(0x10732U);
    { /* 010732 010732 tst.w src=None dst=EA(d16 r=6 d=16 v=0) */
        { uint32_t t = rd16((a6 + 0x10U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010736: ;
    ITR(0x10736U);
    { /* 010736 010736 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01073A;
    }
L_010738: ;
    ITR(0x10738U);
    { /* 010738 010738 rts src=None dst=None */
        RTS();
    }
L_01073A: ;
    ITR(0x1073AU);
    { /* 01073A 01073a moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01073C: ;
    ITR(0x1073CU);
    { /* 01073C 01073c rts src=None dst=None */
        RTS();
    }
}

void g_010B72(void)
{
    FN_ENTER(0x10B72U);
L_010B72: ;
    ITR(0x10B72U);
    { /* 010B72 010b72 move.w src=EA(absw r=0 d=0 v=318) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x318U);
        SETW(d7, t1);
        }
    }
L_010B76: ;
    ITR(0x10B76U);
    { /* 010B76 010b76 lea.l src=EA(pcd r=0 d=0 v=10a8a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x10A8AU;
    }
L_010B7A: ;
    ITR(0x10B7AU);
    { /* 010B7A 010b7a move.w src=EA(absw r=0 d=0 v=31a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x31AU);
        SETW(d0, t1);
        }
    }
L_010B7E: ;
    ITR(0x10B7EU);
    { /* 010B7E 010b7e cmpi.w src=EA(imm r=0 d=0 v=12) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x12U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010B82: ;
    ITR(0x10B82U);
    { /* 010B82 010b82 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010B8E;
    }
L_010B84: ;
    ITR(0x10B84U);
    { /* 010B84 010b84 cmpi.w src=EA(imm r=0 d=0 v=13) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010B88: ;
    ITR(0x10B88U);
    { /* 010B88 010b88 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010B8E;
    }
L_010B8A: ;
    ITR(0x10B8AU);
    { /* 010B8A 010b8a jsr src=EA(absw r=0 d=0 v=556e) dst=None */
        CALL(g_00556E, 0x10B8EU);
    }
L_010B8E: ;
    ITR(0x10B8EU);
    { /* 010B8E 010b8e cmpi.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absw r=0 d=0 v=3926) */
        { uint32_t t1 = 0x4E71U;
        uint32_t t4 = 0x3926U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010B94: ;
    ITR(0x10B94U);
    { /* 010B94 010b94 bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_010B98: ;
    ITR(0x10B98U);
    { /* 010B98 010b98 tst.w src=None dst=EA(absw r=0 d=0 v=40e) */
        { uint32_t t = rd16(0x40EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010B9C: ;
    ITR(0x10B9CU);
    { /* 010B9C 010b9c bcc src=None dst=None cc=10 */
        if (COND_10) { g_012D58(); return; }
    }
L_010BA0: ;
    ITR(0x10BA0U);
    { /* 010BA0 010ba0 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_010BA2: ;
    ITR(0x10BA2U);
    { /* 010BA2 010ba2 movea.l src=EA(idx r=0 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_010BA6: ;
    ITR(0x10BA6U);
    { /* 010BA6 010ba6 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
}

void g_010D02(void)
{
    FN_ENTER(0x10D02U);
L_010D02: ;
    ITR(0x10D02U);
    { /* 010D02 010d02 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_010D08: ;
    ITR(0x10D08U);
    { /* 010D08 010d08 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_010D34;
    }
L_010D0A: ;
    ITR(0x10D0AU);
    { /* 010D0A 010d0a lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x48AU;
    }
L_010D0E: ;
    ITR(0x10D0EU);
    { /* 010D0E 010d0e move.w src=EA(absw r=0 d=0 v=44a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x44AU);
        SETW(d5, t1);
        }
    }
L_010D12: ;
    ITR(0x10D12U);
    { /* 010D12 010d12 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_010D14: ;
    ITR(0x10D14U);
    { /* 010D14 010d14 tst.w src=None dst=EA(idx r=3 d=0 v=0) */
        { uint32_t t = rd16((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010D18: ;
    ITR(0x10D18U);
    { /* 010D18 010d18 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_010D22;
    }
L_010D1A: ;
    ITR(0x10D1AU);
    { /* 010D1A 010d1a move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010D1C: ;
    ITR(0x10D1CU);
    { /* 010D1C 010d1c bsr src=None dst=None cc=1 */
        CALL(g_01138A, 0x10D20U);
    }
L_010D20: ;
    ITR(0x10D20U);
    { /* 010D20 010d20 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_010D22: ;
    ITR(0x10D22U);
    { /* 010D22 010d22 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_010D24: ;
    ITR(0x10D24U);
    { /* 010D24 010d24 bcc src=None dst=None cc=10 */
        if (COND_10) { g_012D58(); return; }
    }
L_010D28: ;
    ITR(0x10D28U);
    { /* 010D28 010d28 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
    }
L_010D2A: ;
    ITR(0x10D2AU);
    { /* 010D2A 010d2a move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x1U;
        wr16(0x31AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010D30: ;
    ITR(0x10D30U);
    { /* 010D30 010d30 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_010D34: ;
    ITR(0x10D34U);
    { /* 010D34 010d34 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x1U;
    }
L_010D36: ;
    ITR(0x10D36U);
    { /* 010D36 010d36 tst.w src=None dst=EA(absw r=0 d=0 v=4da) */
        { uint32_t t = rd16(0x4DAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010D3A: ;
    ITR(0x10D3AU);
    { /* 010D3A 010d3a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010DE6;
    }
L_010D3E: ;
    ITR(0x10D3EU);
    { /* 010D3E 010d3e tst.w src=None dst=EA(absw r=0 d=0 v=378) */
        { uint32_t t = rd16(0x378U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010D42: ;
    ITR(0x10D42U);
    { /* 010D42 010d42 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0112C2;
    }
L_010D46: ;
    ITR(0x10D46U);
    { /* 010D46 010d46 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_010D4C: ;
    ITR(0x10D4CU);
    { /* 010D4C 010d4c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0112BC;
    }
L_010D50: ;
    ITR(0x10D50U);
    { /* 010D50 010d50 lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x48AU;
    }
L_010D54: ;
    ITR(0x10D54U);
    { /* 010D54 010d54 move.w src=EA(absw r=0 d=0 v=44a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x44AU);
        SETW(d5, t1);
        }
    }
L_010D58: ;
    ITR(0x10D58U);
    { /* 010D58 010d58 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_010D5A: ;
    ITR(0x10D5AU);
    { /* 010D5A 010d5a adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d5 & 0xFFFF));
    }
L_010D5C: ;
    ITR(0x10D5CU);
    { /* 010D5C 010d5c tst.w src=None dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t = rd16(a3);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010D5E: ;
    ITR(0x10D5EU);
    { /* 010D5E 010d5e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_010D68;
    }
L_010D60: ;
    ITR(0x10D60U);
    { /* 010D60 010d60 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010D62: ;
    ITR(0x10D62U);
    { /* 010D62 010d62 bsr src=None dst=None cc=1 */
        CALL(g_01138A, 0x10D66U);
    }
L_010D66: ;
    ITR(0x10D66U);
    { /* 010D66 010d66 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_010D68: ;
    ITR(0x10D68U);
    { /* 010D68 010d68 tst.w src=None dst=EA(absw r=0 d=0 v=4da) */
        { uint32_t t = rd16(0x4DAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010D6C: ;
    ITR(0x10D6CU);
    { /* 010D6C 010d6c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010DE6;
    }
L_010D70: ;
    ITR(0x10D70U);
    { /* 010D70 010d70 bra src=None dst=None cc=0 */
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

void g_012500(void)
{
    FN_ENTER(0x12500U);
L_012500: ;
    ITR(0x12500U);
    { /* 012500 012500 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_012548;
    }
L_012502: ;
    ITR(0x12502U);
    { /* 012502 012502 clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_012506: ;
    ITR(0x12506U);
    { /* 012506 012506 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x1250AU);
    }
L_01250A: ;
    ITR(0x1250AU);
    { /* 01250A 01250a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012510: ;
    ITR(0x12510U);
    { /* 012510 012510 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012548;
    }
L_012512: ;
    ITR(0x12512U);
    { /* 012512 012512 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=129 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x81U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012518: ;
    ITR(0x12518U);
    { /* 012518 012518 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012548;
    }
L_01251A: ;
    ITR(0x1251AU);
    { /* 01251A 01251a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=257 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x101U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
    { g_012520(); return; }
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

void g_0129C4(void)
{
    FN_ENTER(0x129C4U);
L_0129C4: ;
    ITR(0x129C4U);
    { /* 0129C4 0129c4 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x129C8U);
    }
L_0129C8: ;
    ITR(0x129C8U);
    { /* 0129C8 0129c8 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=384 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x180U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0129CE: ;
    ITR(0x129CEU);
    { /* 0129CE 0129ce bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0129FE;
    }
L_0129D0: ;
    ITR(0x129D0U);
    { /* 0129D0 0129d0 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_0129D4: ;
    ITR(0x129D4U);
    { /* 0129D4 0129d4 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0129D8: ;
    ITR(0x129D8U);
    { /* 0129D8 0129d8 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0129DC: ;
    ITR(0x129DCU);
    { /* 0129DC 0129dc bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0129E6;
    }
L_0129DE: ;
    ITR(0x129DEU);
    { /* 0129DE 0129de cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=385 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x181U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0129E4: ;
    ITR(0x129E4U);
    { /* 0129E4 0129e4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0129FE;
    }
L_0129E6: ;
    ITR(0x129E6U);
    { /* 0129E6 0129e6 move.w src=EA(imm r=0 d=0 v=c) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xCU;
        wr16(0x31AU, t1);
        }
    }
L_0129EC: ;
    ITR(0x129ECU);
    { /* 0129EC 0129ec moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x0U;
    }
L_0129EE: ;
    ITR(0x129EEU);
    { /* 0129EE 0129ee clr.w src=None dst=EA(absw r=0 d=0 v=4e8) */
        wr16(0x4E8U, 0);
    }
L_0129F2: ;
    ITR(0x129F2U);
    { /* 0129F2 0129f2 clr.w src=None dst=EA(absw r=0 d=0 v=39c) */
        wr16(0x39CU, 0);
    }
L_0129F6: ;
    ITR(0x129F6U);
    { /* 0129F6 0129f6 clr.w src=None dst=EA(absw r=0 d=0 v=366) */
        wr16(0x366U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0129FA: ;
    ITR(0x129FAU);
    { /* 0129FA 0129fa bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_0129FE: ;
    ITR(0x129FEU);
    { /* 0129FE 0129fe btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012A04: ;
    ITR(0x12A04U);
    { /* 012A04 012a04 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012A12;
    }
L_012A06: ;
    ITR(0x12A06U);
    { /* 012A06 012a06 move.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x3U;
        wr16(0x31AU, t1);
        }
    }
L_012A0C: ;
    ITR(0x12A0CU);
    { /* 012A0C 012a0c moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_012A0E: ;
    ITR(0x12A0EU);
    { /* 012A0E 012a0e bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012A12: ;
    ITR(0x12A12U);
    { /* 012A12 012a12 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012A18: ;
    ITR(0x12A18U);
    { /* 012A18 012a18 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012A98;
    }
L_012A1C: ;
    ITR(0x12A1CU);
    { /* 012A1C 012a1c bsr src=None dst=None cc=1 */
        CALL(g_012950, 0x12A20U);
    }
L_012A20: ;
    ITR(0x12A20U);
    { /* 012A20 012a20 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_012A80;
    }
L_012A22: ;
    ITR(0x12A22U);
    { /* 012A22 012a22 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x12A26U);
    }
L_012A26: ;
    ITR(0x12A26U);
    { /* 012A26 012a26 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_012A2A: ;
    ITR(0x12A2AU);
    { /* 012A2A 012a2a andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_012A2E: ;
    ITR(0x12A2EU);
    { /* 012A2E 012a2e cmpi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012A32: ;
    ITR(0x12A32U);
    { /* 012A32 012a32 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_012A6C;
    }
L_012A34: ;
    ITR(0x12A34U);
    { /* 012A34 012a34 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=385 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x181U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012A3A: ;
    ITR(0x12A3AU);
    { /* 012A3A 012a3a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012A44;
    }
L_012A3C: ;
    ITR(0x12A3CU);
    { /* 012A3C 012a3c cmpi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012A40: ;
    ITR(0x12A40U);
    { /* 012A40 012a40 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_012A80;
    }
L_012A42: ;
    ITR(0x12A42U);
    { /* 012A42 012a42 bra src=None dst=None cc=0 */
        goto L_012A6C;
    }
L_012A44: ;
    ITR(0x12A44U);
    { /* 012A44 012a44 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x20U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012A4A: ;
    ITR(0x12A4AU);
    { /* 012A4A 012a4a andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012A50: ;
    ITR(0x12A50U);
    { /* 012A50 012a50 clr.w src=None dst=EA(absw r=0 d=0 v=4ee) */
        wr16(0x4EEU, 0);
    }
L_012A54: ;
    ITR(0x12A54U);
    { /* 012A54 012a54 move.w src=EA(imm r=0 d=0 v=d) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xDU;
        wr16(0x31AU, t1);
        }
    }
L_012A5A: ;
    ITR(0x12A5AU);
    { /* 012A5A 012a5a moveq.l src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x1CU;
    }
L_012A5C: ;
    ITR(0x12A5CU);
    { /* 012A5C 012a5c clr.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        wr16(0x4F4U, 0);
    }
L_012A60: ;
    ITR(0x12A60U);
    { /* 012A60 012a60 clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_012A64: ;
    ITR(0x12A64U);
    { /* 012A64 012a64 clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_012A68: ;
    ITR(0x12A68U);
    { /* 012A68 012a68 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012A6C: ;
    ITR(0x12A6CU);
    { /* 012A6C 012a6c move.b src=EA(absw r=0 d=0 v=3a4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x3A4U);
        SETB(d0, t1);
        }
    }
L_012A70: ;
    ITR(0x12A70U);
    { /* 012A70 012a70 andi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_012A74: ;
    ITR(0x12A74U);
    { /* 012A74 012a74 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012A80;
    }
L_012A78: ;
    ITR(0x12A78U);
    { /* 012A78 012a78 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=384 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x180U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012A7E: ;
    ITR(0x12A7EU);
    { /* 012A7E 012a7e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x12A4AU); goto L_012A4A; }
    }
L_012A80: ;
    ITR(0x12A80U);
    { /* 012A80 012a80 move.w src=EA(imm r=0 d=0 v=12) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x12U;
        wr16(0x31AU, t1);
        }
    }
L_012A86: ;
    ITR(0x12A86U);
    { /* 012A86 012a86 clr.w src=None dst=EA(absw r=0 d=0 v=4e6) */
        wr16(0x4E6U, 0);
    }
L_012A8A: ;
    ITR(0x12A8AU);
    { /* 012A8A 012a8a clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_012A8C: ;
    ITR(0x12A8CU);
    { /* 012A8C 012a8c clr.w src=None dst=EA(absw r=0 d=0 v=378) */
        wr16(0x378U, 0);
    }
L_012A90: ;
    ITR(0x12A90U);
    { /* 012A90 012a90 clr.w src=None dst=EA(absw r=0 d=0 v=4da) */
        wr16(0x4DAU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_012A94: ;
    ITR(0x12A94U);
    { /* 012A94 012a94 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012A98: ;
    ITR(0x12A98U);
    { /* 012A98 012a98 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012A9E: ;
    ITR(0x12A9EU);
    { /* 012A9E 012a9e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012B0A;
    }
L_012AA2: ;
    ITR(0x12AA2U);
    { /* 012AA2 012aa2 btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012AA8: ;
    ITR(0x12AA8U);
    { /* 012AA8 012aa8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012AC0;
    }
L_012AAA: ;
    ITR(0x12AAAU);
    { /* 012AAA 012aaa move.w src=EA(imm r=0 d=0 v=9) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x9U;
        wr16(0x31AU, t1);
        }
    }
L_012AB0: ;
    ITR(0x12AB0U);
    { /* 012AB0 012ab0 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(absw r=0 d=0 v=396) */
        { uint32_t t1 = rd16(0x35EU);
        wr16(0x396U, t1);
        }
    }
L_012AB6: ;
    ITR(0x12AB6U);
    { /* 012AB6 012ab6 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_012AB8: ;
    ITR(0x12AB8U);
    { /* 012AB8 012ab8 clr.w src=None dst=EA(absw r=0 d=0 v=4ea) */
        wr16(0x4EAU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_012ABC: ;
    ITR(0x12ABCU);
    { /* 012ABC 012abc bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012AC0: ;
    ITR(0x12AC0U);
    { /* 012AC0 012ac0 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_012AC4: ;
    ITR(0x12AC4U);
    { /* 012AC4 012ac4 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_012AC8: ;
    ITR(0x12AC8U);
    { /* 012AC8 012ac8 cmpi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012ACC: ;
    ITR(0x12ACCU);
    { /* 012ACC 012acc bcc src=None dst=None cc=14 */
        if (COND_14) goto L_012ADA;
    }
L_012ACE: ;
    ITR(0x12ACEU);
    { /* 012ACE 012ace cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012AD2: ;
    ITR(0x12AD2U);
    { /* 012AD2 012ad2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012AE8;
    }
L_012AD4: ;
    ITR(0x12AD4U);
    { /* 012AD4 012ad4 cmpi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012AD8: ;
    ITR(0x12AD8U);
    { /* 012AD8 012ad8 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_012B0A;
    }
L_012ADA: ;
    ITR(0x12ADAU);
    { /* 012ADA 012ada cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=1 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012AE0: ;
    ITR(0x12AE0U);
    { /* 012AE0 012ae0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012B0A;
    }
L_012AE2: ;
    ITR(0x12AE2U);
    { /* 012AE2 012ae2 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x20U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012AE8: ;
    ITR(0x12AE8U);
    { /* 012AE8 012ae8 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012AEE: ;
    ITR(0x12AEEU);
    { /* 012AEE 012aee clr.w src=None dst=EA(absw r=0 d=0 v=4ee) */
        wr16(0x4EEU, 0);
    }
L_012AF2: ;
    ITR(0x12AF2U);
    { /* 012AF2 012af2 move.w src=EA(imm r=0 d=0 v=e) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xEU;
        wr16(0x31AU, t1);
        }
    }
L_012AF8: ;
    ITR(0x12AF8U);
    { /* 012AF8 012af8 clr.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        wr16(0x4F4U, 0);
    }
L_012AFC: ;
    ITR(0x12AFCU);
    { /* 012AFC 012afc moveq.l src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x1CU;
    }
L_012AFE: ;
    ITR(0x12AFEU);
    { /* 012AFE 012afe clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_012B02: ;
    ITR(0x12B02U);
    { /* 012B02 012b02 clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_012B06: ;
    ITR(0x12B06U);
    { /* 012B06 012b06 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012B0A: ;
    ITR(0x12B0AU);
    { /* 012B0A 012b0a btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012B10: ;
    ITR(0x12B10U);
    { /* 012B10 012b10 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012B1E;
    }
L_012B12: ;
    ITR(0x12B12U);
    { /* 012B12 012b12 bsr src=None dst=None cc=1 */
        CALL(g_0105C4, 0x12B16U);
    }
L_012B16: ;
    ITR(0x12B16U);
    { /* 012B16 012b16 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_012B18: ;
    ITR(0x12B18U);
    { /* 012B18 012b18 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012B1E;
    }
L_012B1A: ;
    ITR(0x12B1AU);
    { /* 012B1A 012b1a bra src=None dst=None cc=0 */
        goto L_012BCC;
    }
L_012B1E: ;
    ITR(0x12B1EU);
    { /* 012B1E 012b1e tst.w src=None dst=EA(absw r=0 d=0 v=31c) */
        { uint32_t t = rd16(0x31CU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_012B22: ;
    ITR(0x12B22U);
    { /* 012B22 012b22 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012BBA;
    }
L_012B26: ;
    ITR(0x12B26U);
    { /* 012B26 012b26 btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012B2C: ;
    ITR(0x12B2CU);
    { /* 012B2C 012b2c bcc src=None dst=None cc=7 */
        if (COND_7) { g_012936(); return; }
    }
L_012B30: ;
    ITR(0x12B30U);
    { /* 012B30 012b30 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_012B34: ;
    ITR(0x12B34U);
    { /* 012B34 012b34 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_012B38: ;
    ITR(0x12B38U);
    { /* 012B38 012b38 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012B3C: ;
    ITR(0x12B3CU);
    { /* 012B3C 012b3c bcc src=None dst=None cc=12 */
        if (COND_12) goto L_012B5E;
    }
L_012B40: ;
    ITR(0x12B40U);
    { /* 012B40 012b40 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012B46: ;
    ITR(0x12B46U);
    { /* 012B46 012b46 bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_012B4A: ;
    ITR(0x12B4AU);
    { /* 012B4A 012b4a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=129 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x81U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012B50: ;
    ITR(0x12B50U);
    { /* 012B50 012b50 bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_012B54: ;
    ITR(0x12B54U);
    { /* 012B54 012b54 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=257 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x101U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012B5A: ;
    ITR(0x12B5AU);
    { /* 012B5A 012b5a bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_012B5E: ;
    ITR(0x12B5EU);
    { /* 012B5E 012b5e addq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012B62: ;
    ITR(0x12B62U);
    { /* 012B62 012b62 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012B66: ;
    ITR(0x12B66U);
    { /* 012B66 012b66 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012B7E;
    }
L_012B68: ;
    ITR(0x12B68U);
    { /* 012B68 012b68 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_012B6A: ;
    ITR(0x12B6AU);
    { /* 012B6A 012b6a move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_012B6C: ;
    ITR(0x12B6CU);
    { /* 012B6C 012b6c move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d1, t1);
        }
    }
L_012B70: ;
    ITR(0x12B70U);
    { /* 012B70 012b70 move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_012B74: ;
    ITR(0x12B74U);
    { /* 012B74 012b74 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x12B7AU);
    }
L_012B7A: ;
    ITR(0x12B7AU);
    { /* 012B7A 012b7a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_012B7C: ;
    ITR(0x12B7CU);
    { /* 012B7C 012b7c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_012B7E: ;
    ITR(0x12B7EU);
    { /* 012B7E 012b7e cmpi.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012B82: ;
    ITR(0x12B82U);
    { /* 012B82 012b82 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012B9A;
    }
L_012B84: ;
    ITR(0x12B84U);
    { /* 012B84 012b84 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_012B86: ;
    ITR(0x12B86U);
    { /* 012B86 012b86 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_012B88: ;
    ITR(0x12B88U);
    { /* 012B88 012b88 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d1, t1);
        }
    }
L_012B8C: ;
    ITR(0x12B8CU);
    { /* 012B8C 012b8c move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_012B90: ;
    ITR(0x12B90U);
    { /* 012B90 012b90 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x12B96U);
    }
L_012B96: ;
    ITR(0x12B96U);
    { /* 012B96 012b96 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_012B98: ;
    ITR(0x12B98U);
    { /* 012B98 012b98 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_012B9A: ;
    ITR(0x12B9AU);
    { /* 012B9A 012b9a move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=31c) */
        { uint32_t t1 = 0x1U;
        wr16(0x31CU, t1);
        }
    }
L_012BA0: ;
    ITR(0x12BA0U);
    { /* 012BA0 012ba0 clr.w src=None dst=EA(absw r=0 d=0 v=31c) */
        wr16(0x31CU, 0);
    }
L_012BA4: ;
    ITR(0x12BA4U);
    { /* 012BA4 012ba4 cmpi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012BA8: ;
    ITR(0x12BA8U);
    { /* 012BA8 012ba8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_012BB0;
    }
L_012BAA: ;
    ITR(0x12BAAU);
    { /* 012BAA 012baa moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x7U;
    }
L_012BAC: ;
    ITR(0x12BACU);
    { /* 012BAC 012bac subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012BB0: ;
    ITR(0x12BB0U);
    { /* 012BB0 012bb0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012BB2: ;
    ITR(0x12BB2U);
    { /* 012BB2 012bb2 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_012BB6: ;
    ITR(0x12BB6U);
    { /* 012BB6 012bb6 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012BBA: ;
    ITR(0x12BBAU);
    { /* 012BBA 012bba clr.w src=None dst=EA(absw r=0 d=0 v=31c) */
        wr16(0x31CU, 0);
    }
L_012BBE: ;
    ITR(0x12BBEU);
    { /* 012BBE 012bbe addq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012BC2: ;
    ITR(0x12BC2U);
    { /* 012BC2 012bc2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012BC4: ;
    ITR(0x12BC4U);
    { /* 012BC4 012bc4 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_012BC8: ;
    ITR(0x12BC8U);
    { /* 012BC8 012bc8 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012BCC: ;
    ITR(0x12BCCU);
    { /* 012BCC 012bcc move.w src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x5U;
        wr16(0x31AU, t1);
        }
    }
L_012BD2: ;
    ITR(0x12BD2U);
    { /* 012BD2 012bd2 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x0U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_012BD4: ;
    ITR(0x12BD4U);
    { /* 012BD4 012bd4 bra src=None dst=None cc=0 */
        { g_012BFC(); return; }
    }
}

void g_013900(void)
{
    FN_ENTER(0x13900U);
L_013900: ;
    ITR(0x13900U);
    { /* 013900 013900 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFU;
    }
L_013902: ;
    ITR(0x13902U);
    { /* 013902 013902 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x5U;
    }
L_013904: ;
    ITR(0x13904U);
    { /* 013904 013904 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_013906: ;
    ITR(0x13906U);
    { /* 013906 013906 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_013908: ;
    ITR(0x13908U);
    { /* 013908 013908 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_01390A: ;
    ITR(0x1390AU);
    { /* 01390A 01390a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01390C: ;
    ITR(0x1390CU);
    { /* 01390C 01390c dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x13904U); goto L_013904; }
        }
    }
L_013910: ;
    ITR(0x13910U);
    { /* 013910 013910 adda.w src=EA(imm r=0 d=0 v=40) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x40U;
    }
L_013914: ;
    ITR(0x13914U);
    { /* 013914 013914 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x13902U); goto L_013902; }
        }
    }
L_013918: ;
    ITR(0x13918U);
    { /* 013918 013918 rts src=None dst=None */
        RTS();
    }
}

void g_013AF0(void)
{
    FN_ENTER(0x13AF0U);
L_013AF0: ;
    ITR(0x13AF0U);
    { /* 013AF0 013af0 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
    }
L_013AF2: ;
    ITR(0x13AF2U);
    { /* 013AF2 013af2 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_013AF4: ;
    ITR(0x13AF4U);
    { /* 013AF4 013af4 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_013AF6: ;
    ITR(0x13AF6U);
    { /* 013AF6 013af6 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_013AF8: ;
    ITR(0x13AF8U);
    { /* 013AF8 013af8 addi.w src=EA(imm r=0 d=0 v=41) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x41U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013AFC: ;
    ITR(0x13AFCU);
    { /* 013AFC 013afc move.b src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_013AFE: ;
    ITR(0x13AFEU);
    { /* 013AFE 013afe dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x13AF2U); goto L_013AF2; }
        }
    }
L_013B02: ;
    ITR(0x13B02U);
    { /* 013B02 013b02 rts src=None dst=None */
        RTS();
    }
}

void g_013B7A(void)
{
    FN_ENTER(0x13B7AU);
L_013B7A: ;
    ITR(0x13B7AU);
    { /* 013B7A 013b7a move.l src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_013B7C: ;
    ITR(0x13B7CU);
    { /* 013B7C 013b7c move.w src=EA(imm r=0 d=0 v=3e8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3E8U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013B80: ;
    ITR(0x13B80U);
    { /* 013B80 013b80 jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x13B86U);
    }
L_013B86: ;
    ITR(0x13B86U);
    { /* 013B86 013b86 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013B88: ;
    ITR(0x13B88U);
    { /* 013B88 013b88 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_013B92;
    }
L_013B8A: ;
    ITR(0x13B8AU);
    { /* 013B8A 013b8a tst.b src=None dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t = rd8(0x1FF8CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_013B90: ;
    ITR(0x13B90U);
    { /* 013B90 013b90 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x13B80U); goto L_013B80; }
    }
L_013B92: ;
    ITR(0x13B92U);
    { /* 013B92 013b92 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_013B94: ;
    ITR(0x13B94U);
    { /* 013B94 013b94 rts src=None dst=None */
        RTS();
    }
}

void g_013C28(void)
{
    FN_ENTER(0x13C28U);
L_013C28: ;
    ITR(0x13C28U);
    { /* 013C28 013c28 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_013C2C: ;
    ITR(0x13C2CU);
    { /* 013C2C 013c2c bsr src=None dst=None cc=1 */
        CALL(g_01026C, 0x13C30U);
    }
L_013C30: ;
    ITR(0x13C30U);
    { /* 013C30 013c30 jsr src=EA(absw r=0 d=0 v=76c2) dst=None */
        CALL(g_0076C2, 0x13C34U);
    }
L_013C34: ;
    ITR(0x13C34U);
    { /* 013C34 013c34 jsr src=EA(absl r=0 d=0 v=1986a) dst=None */
        CALL(g_01986A, 0x13C3AU);
    }
L_013C3A: ;
    ITR(0x13C3AU);
    { /* 013C3A 013c3a jsr src=EA(absw r=0 d=0 v=4450) dst=None */
        CALL(g_004450, 0x13C3EU);
    }
L_013C3E: ;
    ITR(0x13C3EU);
    { /* 013C3E 013c3e jsr src=EA(absl r=0 d=0 v=19150) dst=None */
        CALL(g_019150, 0x13C44U);
    }
L_013C44: ;
    ITR(0x13C44U);
    { /* 013C44 013c44 jsr src=EA(absl r=0 d=0 v=19012) dst=None */
        CALL(g_019012, 0x13C4AU);
    }
L_013C4A: ;
    ITR(0x13C4AU);
    { /* 013C4A 013c4a jsr src=EA(absl r=0 d=0 v=18ffe) dst=None */
        CALL(g_018FFE, 0x13C50U);
    }
L_013C50: ;
    ITR(0x13C50U);
    { /* 013C50 013c50 bsr src=None dst=None cc=1 */
        CALL(g_00DCB2, 0x13C54U);
    }
L_013C54: ;
    ITR(0x13C54U);
    { /* 013C54 013c54 bsr src=None dst=None cc=1 */
        CALL(g_00DF92, 0x13C58U);
    }
L_013C58: ;
    ITR(0x13C58U);
    { /* 013C58 013c58 bsr src=None dst=None cc=1 */
        CALL(g_00DDB0, 0x13C5CU);
    }
L_013C5C: ;
    ITR(0x13C5CU);
    { /* 013C5C 013c5c bsr src=None dst=None cc=1 */
        CALL(g_00E53A, 0x13C60U);
    }
L_013C60: ;
    ITR(0x13C60U);
    { /* 013C60 013c60 jsr src=EA(absl r=0 d=0 v=8d50) dst=None */
        CALL(g_008D50, 0x13C66U);
    }
L_013C66: ;
    ITR(0x13C66U);
    { /* 013C66 013c66 jsr src=EA(absl r=0 d=0 v=8d90) dst=None */
        CALL(g_008D90, 0x13C6CU);
    }
L_013C6C: ;
    ITR(0x13C6CU);
    { /* 013C6C 013c6c jsr src=EA(absw r=0 d=0 v=78cc) dst=None */
        CALL(g_0078CC, 0x13C70U);
    }
L_013C70: ;
    ITR(0x13C70U);
    { /* 013C70 013c70 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_013C74: ;
    ITR(0x13C74U);
    { /* 013C74 013c74 rts src=None dst=None */
        RTS();
    }
}

void g_013CD0(void)
{
    FN_ENTER(0x13CD0U);
L_013CD0: ;
    ITR(0x13CD0U);
    { /* 013CD0 013cd0 move.w src=EA(d16 r=6 d=32 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x20U));
        SETW(d0, t1);
        }
    }
L_013CD4: ;
    ITR(0x13CD4U);
    { /* 013CD4 013cd4 lea.l src=EA(pcd r=0 d=0 v=10f84) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x10F84U;
    }
L_013CD8: ;
    ITR(0x13CD8U);
    { /* 013CD8 013cd8 move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d1, t1);
        }
    }
L_013CDC: ;
    ITR(0x13CDCU);
    { /* 013CDC 013cdc subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_013CDE: ;
    ITR(0x13CDEU);
    { /* 013CDE 013cde asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_013CE0: ;
    ITR(0x13CE0U);
    { /* 013CE0 013ce0 movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)));
    }
L_013CE4: ;
    ITR(0x13CE4U);
    { /* 013CE4 013ce4 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_013CE6: ;
    ITR(0x13CE6U);
    { /* 013CE6 013ce6 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e20) */
        { uint32_t t1 = a0;
        wr32(0xE20U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_013CEA: ;
    ITR(0x13CEAU);
    { /* 013CEA 013cea rts src=None dst=None */
        RTS();
    }
}

void g_0140AA(void)
{
    FN_ENTER(0x140AAU);
    goto L_0140AA;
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
L_0140AA: ;
    ITR(0x140AAU);
    { /* 0140AA 0140aa lea.l src=EA(pcd r=0 d=0 v=10e84) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x10E84U;
    }
L_0140AE: ;
    ITR(0x140AEU);
    { /* 0140AE 0140ae movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_0140B2: ;
    ITR(0x140B2U);
    { /* 0140B2 0140b2 jsr src=EA(ind r=0 d=0 v=0) dst=None */
        CALL_DYN(a0, 0x140B4U);
    }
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
    { g_0140CA(); return; }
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

void g_014D0A(void)
{
    FN_ENTER(0x14D0AU);
L_014D0A: ;
    ITR(0x14D0AU);
    { /* 014D0A 014d0a move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_014D0C: ;
    ITR(0x14D0CU);
    { /* 014D0C 014d0c tst.w src=None dst=EA(absw r=0 d=0 v=3e4) */
        { uint32_t t = rd16(0x3E4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_014D10: ;
    ITR(0x14D10U);
    { /* 014D10 014d10 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_014D1C;
    }
L_014D12: ;
    ITR(0x14D12U);
    { /* 014D12 014d12 bsr src=None dst=None cc=1 */
        CALL(g_014E18, 0x14D16U);
    }
L_014D16: ;
    ITR(0x14D16U);
    { /* 014D16 014d16 movea.l src=EA(ind r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(a7);
    }
L_014D18: ;
    ITR(0x14D18U);
    { /* 014D18 014d18 bsr src=None dst=None cc=1 */
        CALL(g_014D20, 0x14D1CU);
    }
L_014D1C: ;
    ITR(0x14D1CU);
    { /* 014D1C 014d1c movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_014D1E: ;
    ITR(0x14D1EU);
    { /* 014D1E 014d1e rts src=None dst=None */
        RTS();
    }
}

void g_014E18(void)
{
    FN_ENTER(0x14E18U);
L_014E18: ;
    ITR(0x14E18U);
    { /* 014E18 014e18 lea.l src=EA(d16 r=6 d=34 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x22U);
    }
L_014E1C: ;
    ITR(0x14E1CU);
    { /* 014E1C 014e1c move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_014E1E: ;
    ITR(0x14E1EU);
    { /* 014E1E 014e1e move.l src=EA(imm r=0 d=0 v=14f18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x14F18U;
        d0 = t1;
        }
    }
L_014E24: ;
    ITR(0x14E24U);
    { /* 014E24 014e24 move.l src=EA(imm r=0 d=0 v=370) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x370U;
        d1 = t1;
        }
    }
L_014E2A: ;
    ITR(0x14E2AU);
    { /* 014E2A 014e2a moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xAU;
    }
L_014E2C: ;
    ITR(0x14E2CU);
    { /* 014E2C 014e2c lea.l src=EA(absl r=0 d=0 v=14f20) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x14F20U;
    }
L_014E32: ;
    ITR(0x14E32U);
    { /* 014E32 014e32 move.w src=EA(ind r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_014E34: ;
    ITR(0x14E34U);
    { /* 014E34 014e34 lea.l src=EA(d16 r=6 d=80 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x50U);
    }
L_014E38: ;
    ITR(0x14E38U);
    { /* 014E38 014e38 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14E32U); goto L_014E32; }
        }
    }
L_014E3C: ;
    ITR(0x14E3CU);
    { /* 014E3C 014e3c move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_014E3E: ;
    ITR(0x14E3EU);
    { /* 014E3E 014e3e jsr src=EA(absw r=0 d=0 v=2c32) dst=None */
        CALL_DYN(0x2C32U, 0x14E42U);
    }
L_014E42: ;
    ITR(0x14E42U);
    { /* 014E42 014e42 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_014E4A;
    }
L_014E44: ;
    ITR(0x14E44U);
    { /* 014E44 014e44 jsr src=EA(absl r=0 d=0 v=1ecea) dst=None */
        CALL(g_01ECEA, 0x14E4AU);
    }
L_014E4A: ;
    ITR(0x14E4AU);
    { /* 014E4A 014e4a bsr src=None dst=None cc=1 */
        CALL(g_014EFA, 0x14E4EU);
    }
L_014E4E: ;
    ITR(0x14E4EU);
    { /* 014E4E 014e4e movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_014E50: ;
    ITR(0x14E50U);
    { /* 014E50 014e50 moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xAU;
    }
L_014E52: ;
    ITR(0x14E52U);
    { /* 014E52 014e52 lea.l src=EA(d16 r=6 d=-80 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0xFFFFFFB0U);
    }
L_014E56: ;
    ITR(0x14E56U);
    { /* 014E56 014e56 move.w src=EA(post r=7 d=0 v=0) dst=EA(ind r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(a6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014E58: ;
    ITR(0x14E58U);
    { /* 014E58 014e58 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14E52U); goto L_014E52; }
        }
    }
L_014E5C: ;
    ITR(0x14E5CU);
    { /* 014E5C 014e5c movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_014E5E: ;
    ITR(0x14E5EU);
    { /* 014E5E 014e5e rts src=None dst=None */
        RTS();
    }
}

void g_015808(void)
{
    FN_ENTER(0x15808U);
L_015808: ;
    ITR(0x15808U);
    { /* 015808 015808 rts src=None dst=None */
        RTS();
    }
}

void g_015868(void)
{
    FN_ENTER(0x15868U);
L_015868: ;
    ITR(0x15868U);
    { /* 015868 015868 clr.w src=None dst=EA(absw r=0 d=0 v=3f2) */
        wr16(0x3F2U, 0);
    }
L_01586C: ;
    ITR(0x1586CU);
    { /* 01586C 01586c move.w src=EA(absw r=0 d=0 v=95e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x95EU);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015870: ;
    ITR(0x15870U);
    { /* 015870 015870 bsr src=None dst=None cc=1 */
        CALL(g_015886, 0x15874U);
    }
L_015874: ;
    ITR(0x15874U);
    { /* 015874 015874 move.w src=EA(absw r=0 d=0 v=9f0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x9F0U);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015878: ;
    ITR(0x15878U);
    { /* 015878 015878 bsr src=None dst=None cc=1 */
        CALL(g_015886, 0x1587CU);
    }
L_01587C: ;
    ITR(0x1587CU);
    { /* 01587C 01587c move.w src=EA(absw r=0 d=0 v=a82) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xA82U);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015880: ;
    ITR(0x15880U);
    { /* 015880 015880 bsr src=None dst=None cc=1 */
        CALL(g_015886, 0x15884U);
    }
L_015884: ;
    ITR(0x15884U);
    { /* 015884 015884 rts src=None dst=None */
        RTS();
    }
}

void g_015A00(void)
{
    FN_ENTER(0x15A00U);
L_015A00: ;
    ITR(0x15A00U);
    { /* 015A00 015a00 bchg.b src=EA(dn r=1 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d1) & 7;
        uint32_t t4 = a6; a6 += 1;
        uint32_t t3 = t4;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 ^ (1u << t1));
        }
    }
L_015A02: ;
    ITR(0x15A02U);
    { /* 015A02 015a02 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d5, t1);
        }
    }
L_015A06: ;
    ITR(0x15A06U);
    { /* 015A06 015a06 addi.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015A0A: ;
    ITR(0x15A0AU);
    { /* 015A0A 015a0a tst.w src=None dst=EA(absl r=0 d=0 v=8d12) */
        { uint32_t t = rd16(0x8D12U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_015A10: ;
    ITR(0x15A10U);
    { /* 015A10 015a10 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_015A22;
    }
L_015A12: ;
    ITR(0x15A12U);
    { /* 015A12 015a12 move.w src=EA(absl r=0 d=0 v=8d06) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D06U);
        SETW(d3, t1);
        }
    }
L_015A18: ;
    ITR(0x15A18U);
    { /* 015A18 015a18 move.w src=EA(absl r=0 d=0 v=8d08) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D08U);
        SETW(d5, t1);
        }
    }
L_015A1E: ;
    ITR(0x15A1EU);
    { /* 015A1E 015a1e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015A22: ;
    ITR(0x15A22U);
    { /* 015A22 015a22 bsr src=None dst=None cc=1 */
        CALL(g_015AD6, 0x15A26U);
    }
L_015A26: ;
    ITR(0x15A26U);
    { /* 015A26 015a26 tst.l src=None dst=EA(absw r=0 d=0 v=e40) */
        { uint32_t t = rd32(0xE40U);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_015A2A: ;
    ITR(0x15A2AU);
    { /* 015A2A 015a2a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015A62;
    }
L_015A2C: ;
    ITR(0x15A2CU);
    { /* 015A2C 015a2c movea.l src=EA(absw r=0 d=0 v=e40) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xE40U);
    }
L_015A30: ;
    ITR(0x15A30U);
    { /* 015A30 015a30 move.w src=EA(absw r=0 d=0 v=46a) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x46AU);
        SETW(d4, t1);
        }
    }
L_015A34: ;
    ITR(0x15A34U);
    { /* 015A34 015a34 lea.l src=EA(absw r=0 d=0 v=9f0) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x9F0U;
    }
L_015A38: ;
    ITR(0x15A38U);
    { /* 015A38 015a38 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d3, t1);
        }
    }
L_015A3C: ;
    ITR(0x15A3CU);
    { /* 015A3C 015a3c move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d5, t1);
        }
    }
L_015A40: ;
    ITR(0x15A40U);
    { /* 015A40 015a40 addi.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015A44: ;
    ITR(0x15A44U);
    { /* 015A44 015a44 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=8d12) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x8D12U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_015A4C: ;
    ITR(0x15A4CU);
    { /* 015A4C 015a4c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_015A5E;
    }
L_015A4E: ;
    ITR(0x15A4EU);
    { /* 015A4E 015a4e move.w src=EA(absl r=0 d=0 v=8d06) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D06U);
        SETW(d3, t1);
        }
    }
L_015A54: ;
    ITR(0x15A54U);
    { /* 015A54 015a54 move.w src=EA(absl r=0 d=0 v=8d08) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D08U);
        SETW(d5, t1);
        }
    }
L_015A5A: ;
    ITR(0x15A5AU);
    { /* 015A5A 015a5a addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015A5E: ;
    ITR(0x15A5EU);
    { /* 015A5E 015a5e bsr src=None dst=None cc=1 */
        CALL(g_015AD6, 0x15A62U);
    }
L_015A62: ;
    ITR(0x15A62U);
    { /* 015A62 015a62 tst.l src=None dst=EA(absw r=0 d=0 v=e44) */
        { uint32_t t = rd32(0xE44U);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_015A66: ;
    ITR(0x15A66U);
    { /* 015A66 015a66 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015A9E;
    }
L_015A68: ;
    ITR(0x15A68U);
    { /* 015A68 015a68 movea.l src=EA(absw r=0 d=0 v=e44) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xE44U);
    }
L_015A6C: ;
    ITR(0x15A6CU);
    { /* 015A6C 015a6c move.w src=EA(absw r=0 d=0 v=46c) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x46CU);
        SETW(d4, t1);
        }
    }
L_015A70: ;
    ITR(0x15A70U);
    { /* 015A70 015a70 lea.l src=EA(absw r=0 d=0 v=a82) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xA82U;
    }
L_015A74: ;
    ITR(0x15A74U);
    { /* 015A74 015a74 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d3, t1);
        }
    }
L_015A78: ;
    ITR(0x15A78U);
    { /* 015A78 015a78 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d5, t1);
        }
    }
L_015A7C: ;
    ITR(0x15A7CU);
    { /* 015A7C 015a7c addi.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015A80: ;
    ITR(0x15A80U);
    { /* 015A80 015a80 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=8d12) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x8D12U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_015A88: ;
    ITR(0x15A88U);
    { /* 015A88 015a88 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_015A9A;
    }
L_015A8A: ;
    ITR(0x15A8AU);
    { /* 015A8A 015a8a move.w src=EA(absl r=0 d=0 v=8d06) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D06U);
        SETW(d3, t1);
        }
    }
L_015A90: ;
    ITR(0x15A90U);
    { /* 015A90 015a90 move.w src=EA(absl r=0 d=0 v=8d08) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D08U);
        SETW(d5, t1);
        }
    }
L_015A96: ;
    ITR(0x15A96U);
    { /* 015A96 015a96 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015A9A: ;
    ITR(0x15A9AU);
    { /* 015A9A 015a9a bsr src=None dst=None cc=1 */
        CALL(g_015AD6, 0x15A9EU);
    }
L_015A9E: ;
    ITR(0x15A9EU);
    { /* 015A9E 015a9e rts src=None dst=None */
        RTS();
    }
}

void g_015DAA(void)
{
    FN_ENTER(0x15DAAU);
L_015DAA: ;
    ITR(0x15DAAU);
    { /* 015DAA 015daa move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015DAC: ;
    ITR(0x15DACU);
    { /* 015DAC 015dac move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015DAE: ;
    ITR(0x15DAEU);
    { /* 015DAE 015dae move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015DB2: ;
    ITR(0x15DB2U);
    { /* 015DB2 015db2 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015DB6: ;
    ITR(0x15DB6U);
    { /* 015DB6 015db6 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15DBCU);
    }
L_015DBC: ;
    ITR(0x15DBCU);
    { /* 015DBC 015dbc move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015DBE: ;
    ITR(0x15DBEU);
    { /* 015DBE 015dbe move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015DC0: ;
    ITR(0x15DC0U);
    { /* 015DC0 015dc0 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_015DC4: ;
    ITR(0x15DC4U);
    { /* 015DC4 015dc4 neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_015DC6: ;
    ITR(0x15DC6U);
    { /* 015DC6 015dc6 subi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_015DCA: ;
    ITR(0x15DCAU);
    { /* 015DCA 015dca move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d6, t1);
        }
    }
L_015DCE: ;
    ITR(0x15DCEU);
    { /* 015DCE 015dce sub.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015DD2: ;
    ITR(0x15DD2U);
    { /* 015DD2 015dd2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015DD4: ;
    ITR(0x15DD4U);
    { /* 015DD4 015dd4 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015DD6: ;
    ITR(0x15DD6U);
    { /* 015DD6 015dd6 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015DD8: ;
    ITR(0x15DD8U);
    { /* 015DD8 015dd8 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015DDA: ;
    ITR(0x15DDAU);
    { /* 015DDA 015dda move.w src=EA(imm r=0 d=0 v=f500) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0xF500U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015DDE: ;
    ITR(0x15DDEU);
    { /* 015DDE 015dde subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015DE0: ;
    ITR(0x15DE0U);
    { /* 015DE0 015de0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015DFE;
    }
L_015DE2: ;
    ITR(0x15DE2U);
    { /* 015DE2 015de2 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_015DE4: ;
    ITR(0x15DE4U);
    { /* 015DE4 015de4 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015DE6: ;
    ITR(0x15DE6U);
    { /* 015DE6 015de6 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015DE8: ;
    ITR(0x15DE8U);
    { /* 015DE8 015de8 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015DEA: ;
    ITR(0x15DEAU);
    { /* 015DEA 015dea move.w src=EA(imm r=0 d=0 v=f507) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0xF507U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015DEE: ;
    ITR(0x15DEEU);
    { /* 015DEE 015dee subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015DF0: ;
    ITR(0x15DF0U);
    { /* 015DF0 015df0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015DFE;
    }
L_015DF2: ;
    ITR(0x15DF2U);
    { /* 015DF2 015df2 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015DF4: ;
    ITR(0x15DF4U);
    { /* 015DF4 015df4 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015DF6: ;
    ITR(0x15DF6U);
    { /* 015DF6 015df6 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015DF8: ;
    ITR(0x15DF8U);
    { /* 015DF8 015df8 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015DFA: ;
    ITR(0x15DFAU);
    { /* 015DFA 015dfa move.w src=EA(imm r=0 d=0 v=f5f9) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0xF5F9U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015DFE: ;
    ITR(0x15DFEU);
    { /* 015DFE 015dfe rts src=None dst=None */
        RTS();
    }
}

void g_015F56(void)
{
    FN_ENTER(0x15F56U);
    goto L_015F56;
L_015EBC: ;
    ITR(0x15EBCU);
    { /* 015EBC 015ebc move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d6, t1);
        }
    }
L_015EC0: ;
    ITR(0x15EC0U);
    { /* 015EC0 015ec0 sub.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015EC4: ;
    ITR(0x15EC4U);
    { /* 015EC4 015ec4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015EC6: ;
    ITR(0x15EC6U);
    { /* 015EC6 015ec6 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015EC8: ;
    ITR(0x15EC8U);
    { /* 015EC8 015ec8 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015ECA: ;
    ITR(0x15ECAU);
    { /* 015ECA 015eca move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015ECC: ;
    ITR(0x15ECCU);
    { /* 015ECC 015ecc move.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015ED0: ;
    ITR(0x15ED0U);
    { /* 015ED0 015ed0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a1 + 0xEU), t1);
        }
    }
L_015ED6: ;
    ITR(0x15ED6U);
    { /* 015ED6 015ed6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015ED8: ;
    ITR(0x15ED8U);
    { /* 015ED8 015ed8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015EF6;
    }
L_015EDA: ;
    ITR(0x15EDAU);
    { /* 015EDA 015eda addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_015EDC: ;
    ITR(0x15EDCU);
    { /* 015EDC 015edc move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015EDE: ;
    ITR(0x15EDEU);
    { /* 015EDE 015ede move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015EE0: ;
    ITR(0x15EE0U);
    { /* 015EE0 015ee0 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015EE2: ;
    ITR(0x15EE2U);
    { /* 015EE2 015ee2 move.w src=EA(imm r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015EE6: ;
    ITR(0x15EE6U);
    { /* 015EE6 015ee6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015EE8: ;
    ITR(0x15EE8U);
    { /* 015EE8 015ee8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015EF6;
    }
L_015EEA: ;
    ITR(0x15EEAU);
    { /* 015EEA 015eea addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015EEC: ;
    ITR(0x15EECU);
    { /* 015EEC 015eec move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015EEE: ;
    ITR(0x15EEEU);
    { /* 015EEE 015eee move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015EF0: ;
    ITR(0x15EF0U);
    { /* 015EF0 015ef0 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015EF2: ;
    ITR(0x15EF2U);
    { /* 015EF2 015ef2 move.w src=EA(imm r=0 d=0 v=2) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015EF6: ;
    ITR(0x15EF6U);
    { /* 015EF6 015ef6 rts src=None dst=None */
        RTS();
    }
L_015F56: ;
    ITR(0x15F56U);
    { /* 015F56 015f56 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015F58: ;
    ITR(0x15F58U);
    { /* 015F58 015f58 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015F5A: ;
    ITR(0x15F5AU);
    { /* 015F5A 015f5a move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015F5E: ;
    ITR(0x15F5EU);
    { /* 015F5E 015f5e move.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015F62: ;
    ITR(0x15F62U);
    { /* 015F62 015f62 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15F68U);
    }
L_015F68: ;
    ITR(0x15F68U);
    { /* 015F68 015f68 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015F6A: ;
    ITR(0x15F6AU);
    { /* 015F6A 015f6a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015F6C: ;
    ITR(0x15F6CU);
    { /* 015F6C 015f6c subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_015F6E: ;
    ITR(0x15F6EU);
    { /* 015F6E 015f6e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x15EBCU); goto L_015EBC; }
    }
}

void g_0168DE(void)
{
    FN_ENTER(0x168DEU);
    goto L_0168DE;
L_0168DC: ;
    ITR(0x168DCU);
    { /* 0168DC 0168dc rts src=None dst=None */
        RTS();
    }
L_0168DE: ;
    ITR(0x168DEU);
    { /* 0168DE 0168de move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0168E0: ;
    ITR(0x168E0U);
    { /* 0168E0 0168e0 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0168E4: ;
    ITR(0x168E4U);
    { /* 0168E4 0168e4 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x168DCU); goto L_0168DC; }
    }
L_0168E6: ;
    ITR(0x168E6U);
    { /* 0168E6 0168e6 move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0168E8: ;
    ITR(0x168E8U);
    { /* 0168E8 0168e8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0168EA: ;
    ITR(0x168EAU);
    { /* 0168EA 0168ea move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0168EC: ;
    ITR(0x168ECU);
    { /* 0168EC 0168ec addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0168F0: ;
    ITR(0x168F0U);
    { /* 0168F0 0168f0 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0168F4: ;
    ITR(0x168F4U);
    { /* 0168F4 0168f4 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d4, t1);
        }
    }
L_0168F8: ;
    ITR(0x168F8U);
    { /* 0168F8 0168f8 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d5, t1);
        }
    }
L_0168FC: ;
    ITR(0x168FCU);
    { /* 0168FC 0168fc sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_016900: ;
    ITR(0x16900U);
    { /* 016900 016900 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_016904: ;
    ITR(0x16904U);
    { /* 016904 016904 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_016906: ;
    ITR(0x16906U);
    { /* 016906 016906 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_016908: ;
    ITR(0x16908U);
    { /* 016908 016908 addq.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01690A: ;
    ITR(0x1690AU);
    { /* 01690A 01690a addi.w src=EA(imm r=0 d=0 v=1b) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1BU;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01690E: ;
    ITR(0x1690EU);
    { /* 01690E 01690e addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_016910: ;
    ITR(0x16910U);
    { /* 016910 016910 addi.w src=EA(imm r=0 d=0 v=2c) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x2CU;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016914: ;
    ITR(0x16914U);
    { /* 016914 016914 cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016916: ;
    ITR(0x16916U);
    { /* 016916 016916 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01692C;
    }
L_016918: ;
    ITR(0x16918U);
    { /* 016918 016918 cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01691A: ;
    ITR(0x1691AU);
    { /* 01691A 01691a bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01692C;
    }
L_01691C: ;
    ITR(0x1691CU);
    { /* 01691C 01691c cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01691E: ;
    ITR(0x1691EU);
    { /* 01691E 01691e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01692C;
    }
L_016920: ;
    ITR(0x16920U);
    { /* 016920 016920 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016922: ;
    ITR(0x16922U);
    { /* 016922 016922 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01692C;
    }
L_016924: ;
    ITR(0x16924U);
    { /* 016924 016924 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016928: ;
    ITR(0x16928U);
    { /* 016928 016928 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01692A: ;
    ITR(0x1692AU);
    { /* 01692A 01692a rts src=None dst=None */
        RTS();
    }
L_01692C: ;
    ITR(0x1692CU);
    { /* 01692C 01692c cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01692E: ;
    ITR(0x1692EU);
    { /* 01692E 01692e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016944;
    }
L_016930: ;
    ITR(0x16930U);
    { /* 016930 016930 cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016932: ;
    ITR(0x16932U);
    { /* 016932 016932 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_016944;
    }
L_016934: ;
    ITR(0x16934U);
    { /* 016934 016934 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016936: ;
    ITR(0x16936U);
    { /* 016936 016936 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016944;
    }
L_016938: ;
    ITR(0x16938U);
    { /* 016938 016938 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01693A: ;
    ITR(0x1693AU);
    { /* 01693A 01693a bcc src=None dst=None cc=14 */
        if (COND_14) goto L_016944;
    }
L_01693C: ;
    ITR(0x1693CU);
    { /* 01693C 01693c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016940: ;
    ITR(0x16940U);
    { /* 016940 016940 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016942: ;
    ITR(0x16942U);
    { /* 016942 016942 rts src=None dst=None */
        RTS();
    }
L_016944: ;
    ITR(0x16944U);
    { /* 016944 016944 cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016946: ;
    ITR(0x16946U);
    { /* 016946 016946 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01695C;
    }
L_016948: ;
    ITR(0x16948U);
    { /* 016948 016948 cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01694A: ;
    ITR(0x1694AU);
    { /* 01694A 01694a bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01695C;
    }
L_01694C: ;
    ITR(0x1694CU);
    { /* 01694C 01694c cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01694E: ;
    ITR(0x1694EU);
    { /* 01694E 01694e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01695C;
    }
L_016950: ;
    ITR(0x16950U);
    { /* 016950 016950 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016952: ;
    ITR(0x16952U);
    { /* 016952 016952 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01695C;
    }
L_016954: ;
    ITR(0x16954U);
    { /* 016954 016954 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016958: ;
    ITR(0x16958U);
    { /* 016958 016958 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01695A: ;
    ITR(0x1695AU);
    { /* 01695A 01695a rts src=None dst=None */
        RTS();
    }
L_01695C: ;
    ITR(0x1695CU);
    { /* 01695C 01695c cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01695E: ;
    ITR(0x1695EU);
    { /* 01695E 01695e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016970;
    }
L_016960: ;
    ITR(0x16960U);
    { /* 016960 016960 cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016962: ;
    ITR(0x16962U);
    { /* 016962 016962 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_016970;
    }
L_016964: ;
    ITR(0x16964U);
    { /* 016964 016964 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016966: ;
    ITR(0x16966U);
    { /* 016966 016966 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016970;
    }
L_016968: ;
    ITR(0x16968U);
    { /* 016968 016968 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01696A: ;
    ITR(0x1696AU);
    { /* 01696A 01696a bcc src=None dst=None cc=14 */
        if (COND_14) goto L_016970;
    }
L_01696C: ;
    ITR(0x1696CU);
    { /* 01696C 01696c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016970: ;
    ITR(0x16970U);
    { /* 016970 016970 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016972: ;
    ITR(0x16972U);
    { /* 016972 016972 rts src=None dst=None */
        RTS();
    }
}

void g_016DE6(void)
{
    FN_ENTER(0x16DE6U);
    goto L_016DE6;
L_016CCE: ;
    ITR(0x16CCEU);
    { /* 016CCE 016cce tst.w src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t = rd16(a6);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016CD0: ;
    ITR(0x16CD0U);
    { /* 016CD0 016cd0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016DFC;
    }
L_016CD4: ;
    ITR(0x16CD4U);
    { /* 016CD4 016cd4 move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d0, t1);
        }
    }
L_016CD8: ;
    ITR(0x16CD8U);
    { /* 016CD8 016cd8 move.w src=EA(d16 r=6 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x4U));
        SETW(d1, t1);
        }
    }
L_016CDC: ;
    ITR(0x16CDCU);
    { /* 016CDC 016cdc move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=372) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x372U, t1);
        }
    }
L_016CE0: ;
    ITR(0x16CE0U);
    { /* 016CE0 016ce0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=374) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x374U, t1);
        }
    }
L_016CE4: ;
    ITR(0x16CE4U);
    { /* 016CE4 016ce4 move.w src=EA(d16 r=6 d=6 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x6U));
        SETW(d2, t1);
        }
    }
L_016CE8: ;
    ITR(0x16CE8U);
    { /* 016CE8 016ce8 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_016CEA: ;
    ITR(0x16CEAU);
    { /* 016CEA 016cea lea.l src=EA(absl r=0 d=0 v=17138) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x17138U;
    }
L_016CF0: ;
    ITR(0x16CF0U);
    { /* 016CF0 016cf0 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_016CF2: ;
    ITR(0x16CF2U);
    { /* 016CF2 016cf2 add.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a0; a0 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016CF4: ;
    ITR(0x16CF4U);
    { /* 016CF4 016cf4 add.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016CF6: ;
    ITR(0x16CF6U);
    { /* 016CF6 016cf6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0x2U), t1);
        }
    }
L_016CFA: ;
    ITR(0x16CFAU);
    { /* 016CFA 016cfa move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x4U), t1);
        }
    }
L_016CFE: ;
    ITR(0x16CFEU);
    { /* 016CFE 016cfe sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016D02: ;
    ITR(0x16D02U);
    { /* 016D02 016d02 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016D06: ;
    ITR(0x16D06U);
    { /* 016D06 016d06 cmpi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016D0A: ;
    ITR(0x16D0AU);
    { /* 016D0A 016d0a bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016E26;
    }
L_016D0E: ;
    ITR(0x16D0EU);
    { /* 016D0E 016d0e cmpi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016D12: ;
    ITR(0x16D12U);
    { /* 016D12 016d12 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016E26;
    }
L_016D16: ;
    ITR(0x16D16U);
    { /* 016D16 016d16 cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016D1A: ;
    ITR(0x16D1AU);
    { /* 016D1A 016d1a bcc src=None dst=None cc=12 */
        if (COND_12) goto L_016E26;
    }
L_016D1E: ;
    ITR(0x16D1EU);
    { /* 016D1E 016d1e cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016D22: ;
    ITR(0x16D22U);
    { /* 016D22 016d22 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_016E26;
    }
L_016D26: ;
    ITR(0x16D26U);
    { /* 016D26 016d26 tst.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t = rd16((a1 + 0xEU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016D2A: ;
    ITR(0x16D2AU);
    { /* 016D2A 016d2a bcc src=None dst=None cc=10 */
        if (COND_10) goto L_016D3C;
    }
L_016D2C: ;
    ITR(0x16D2CU);
    { /* 016D2C 016d2c tst.w src=None dst=EA(d16 r=1 d=30 v=0) */
        { uint32_t t = rd16((a1 + 0x1EU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016D30: ;
    ITR(0x16D30U);
    { /* 016D30 016d30 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016D3C;
    }
L_016D32: ;
    ITR(0x16D32U);
    { /* 016D32 016d32 move.w src=EA(d16 r=1 d=30 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x1EU));
        SETW(d2, t1);
        }
    }
L_016D36: ;
    ITR(0x16D36U);
    { /* 016D36 016d36 add.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_016D3A: ;
    ITR(0x16D3AU);
    { /* 016D3A 016d3a bra src=None dst=None cc=0 */
        goto L_016D44;
    }
L_016D3C: ;
    ITR(0x16D3CU);
    { /* 016D3C 016d3c move.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        SETW(d2, t1);
        }
    }
L_016D40: ;
    ITR(0x16D40U);
    { /* 016D40 016d40 add.w src=EA(d16 r=1 d=12 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xCU));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_016D44: ;
    ITR(0x16D44U);
    { /* 016D44 016d44 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_016D46: ;
    ITR(0x16D46U);
    { /* 016D46 016d46 move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_016D48: ;
    ITR(0x16D48U);
    { /* 016D48 016d48 move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_016D4A: ;
    ITR(0x16D4AU);
    { /* 016D4A 016d4a move.w src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U));
        SETW(d3, t1);
        }
    }
L_016D4E: ;
    ITR(0x16D4EU);
    { /* 016D4E 016d4e asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_016D50: ;
    ITR(0x16D50U);
    { /* 016D50 016d50 lea.l src=EA(absl r=0 d=0 v=16e2a) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x16E2AU;
    }
L_016D56: ;
    ITR(0x16D56U);
    { /* 016D56 016d56 movea.l src=EA(idx r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_016D5A: ;
    ITR(0x16D5AU);
    { /* 016D5A 016d5a jmp src=EA(ind r=2 d=0 v=0) dst=None */
        { call_dynamic(a2); return; }
    }
L_016DE6: ;
    ITR(0x16DE6U);
    { /* 016DE6 016de6 bsr src=None dst=None cc=1 */
        CALL(g_016EEC, 0x16DEAU);
    }
L_016DEA: ;
    ITR(0x16DEAU);
    { /* 016DEA 016dea movea.l src=EA(ind r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(a7);
    }
L_016DEC: ;
    ITR(0x16DECU);
    { /* 016DEC 016dec tst.w src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t = rd16(a6);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016DEE: ;
    ITR(0x16DEEU);
    { /* 016DEE 016dee bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016DF6;
    }
L_016DF0: ;
    ITR(0x16DF0U);
    { /* 016DF0 016df0 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x16DF6U);
    }
L_016DF6: ;
    ITR(0x16DF6U);
    { /* 016DF6 016df6 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_016DF8: ;
    ITR(0x16DF8U);
    { /* 016DF8 016df8 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_016DFA: ;
    ITR(0x16DFAU);
    { /* 016DFA 016dfa move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_016DFC: ;
    ITR(0x16DFCU);
    { /* 016DFC 016dfc addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x8U;
    }
L_016DFE: ;
    ITR(0x16DFEU);
    { /* 016DFE 016dfe dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x16CCEU); goto L_016CCE; }
        }
    }
L_016E02: ;
    ITR(0x16E02U);
    { /* 016E02 016e02 move.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        SETW(d7, t1);
        }
    }
L_016E06: ;
    ITR(0x16E06U);
    { /* 016E06 016e06 tst.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t = rd16((a1 + 0xEU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016E0A: ;
    ITR(0x16E0AU);
    { /* 016E0A 016e0a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016E1C;
    }
L_016E0C: ;
    ITR(0x16E0CU);
    { /* 016E0C 016e0c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016E0E: ;
    ITR(0x16E0EU);
    { /* 016E0E 016e0e cmp.w src=EA(d16 r=1 d=28 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x1CU));
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016E12: ;
    ITR(0x16E12U);
    { /* 016E12 016e12 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016E16;
    }
L_016E14: ;
    ITR(0x16E14U);
    { /* 016E14 016e14 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_016E16: ;
    ITR(0x16E16U);
    { /* 016E16 016e16 move.w src=EA(dn r=7 d=0 v=0) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16((a1 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016E1A: ;
    ITR(0x16E1AU);
    { /* 016E1A 016e1a rts src=None dst=None */
        RTS();
    }
L_016E1C: ;
    ITR(0x16E1CU);
    { /* 016E1C 016e1c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016E1E: ;
    ITR(0x16E1EU);
    { /* 016E1E 016e1e bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x16E16U); goto L_016E16; }
    }
L_016E20: ;
    ITR(0x16E20U);
    { /* 016E20 016e20 move.w src=EA(d16 r=1 d=28 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x1CU));
        SETW(d7, t1);
        }
    }
L_016E24: ;
    ITR(0x16E24U);
    { /* 016E24 016e24 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x16E16U); goto L_016E16; }
    }
L_016E26: ;
    ITR(0x16E26U);
    { /* 016E26 016e26 clr.w src=None dst=EA(ind r=6 d=0 v=0) */
        wr16(a6, 0);
    }
L_016E28: ;
    ITR(0x16E28U);
    { /* 016E28 016e28 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x16DFCU); goto L_016DFC; }
    }
}

void g_017054(void)
{
    FN_ENTER(0x17054U);
L_017054: ;
    ITR(0x17054U);
    { /* 017054 017054 move.w src=EA(imm r=0 d=0 v=ff) dst=EA(absw r=0 d=0 v=d42) */
        { uint32_t t1 = 0xFFU;
        wr16(0xD42U, t1);
        }
    }
L_01705A: ;
    ITR(0x1705AU);
    { /* 01705A 01705a lea.l src=EA(absw r=0 d=0 v=d46) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xD46U;
    }
L_01705E: ;
    ITR(0x1705EU);
    { /* 01705E 01705e clr.w src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 2;
        wr16(t1, 0);
    }
L_017060: ;
    ITR(0x17060U);
    { /* 017060 017060 move.w src=EA(imm r=0 d=0 v=10) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_017064: ;
    ITR(0x17064U);
    { /* 017064 017064 move.w src=EA(imm r=0 d=0 v=20) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_017068: ;
    ITR(0x17068U);
    { /* 017068 017068 move.w src=EA(imm r=0 d=0 v=30) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_01706C: ;
    ITR(0x1706CU);
    { /* 01706C 01706c clr.w src=None dst=EA(absw r=0 d=0 v=d4e) */
        wr16(0xD4EU, 0);
    }
L_017070: ;
    ITR(0x17070U);
    { /* 017070 017070 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=d50) */
        { uint32_t t1 = 0x1U;
        wr16(0xD50U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_017076: ;
    ITR(0x17076U);
    { /* 017076 017076 rts src=None dst=None */
        RTS();
    }
}

void g_01707A(void)
{
    FN_ENTER(0x1707AU);
    goto L_01707A;
L_017078: ;
    ITR(0x17078U);
    { /* 017078 017078 rts src=None dst=None */
        RTS();
    }
L_01707A: ;
    ITR(0x1707AU);
    { /* 01707A 01707a cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=d50) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xD50U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017080: ;
    ITR(0x17080U);
    { /* 017080 017080 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x17078U); goto L_017078; }
    }
L_017082: ;
    ITR(0x17082U);
    { /* 017082 017082 lea.l src=EA(absw r=0 d=0 v=d46) dst=EA(an r=6 d=0 v=0) */
        a6 = 0xD46U;
    }
L_017086: ;
    ITR(0x17086U);
    { /* 017086 017086 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x3U;
    }
L_017088: ;
    ITR(0x17088U);
    { /* 017088 017088 move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d2, t1);
        }
    }
L_01708A: ;
    ITR(0x1708AU);
    { /* 01708A 01708a lea.l src=EA(pcd r=0 d=0 v=103fa) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x103FAU;
    }
L_01708E: ;
    ITR(0x1708EU);
    { /* 01708E 01708e adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_017090: ;
    ITR(0x17090U);
    { /* 017090 017090 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_017092: ;
    ITR(0x17092U);
    { /* 017092 017092 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_017094: ;
    ITR(0x17094U);
    { /* 017094 017094 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_017096: ;
    ITR(0x17096U);
    { /* 017096 017096 ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_017098: ;
    ITR(0x17098U);
    { /* 017098 017098 add.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01709C: ;
    ITR(0x1709CU);
    { /* 01709C 01709c add.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0170A0: ;
    ITR(0x170A0U);
    { /* 0170A0 0170a0 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0170A4: ;
    ITR(0x170A4U);
    { /* 0170A4 0170a4 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0170A8: ;
    ITR(0x170A8U);
    { /* 0170A8 0170a8 bsr src=None dst=None cc=1 */
        CALL(g_0170F2, 0x170ACU);
    }
L_0170AC: ;
    ITR(0x170ACU);
    { /* 0170AC 0170ac move.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0170AE: ;
    ITR(0x170AEU);
    { /* 0170AE 0170ae asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0170B0: ;
    ITR(0x170B0U);
    { /* 0170B0 0170b0 add.w src=EA(absw r=0 d=0 v=d4e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0xD4EU);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0170B4: ;
    ITR(0x170B4U);
    { /* 0170B4 0170b4 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0170B8: ;
    ITR(0x170B8U);
    { /* 0170B8 0170b8 addi.w src=EA(imm r=0 d=0 v=57) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x57U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0170BC: ;
    ITR(0x170BCU);
    { /* 0170BC 0170bc movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_0170C0: ;
    ITR(0x170C0U);
    { /* 0170C0 0170c0 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x170C6U);
    }
L_0170C6: ;
    ITR(0x170C6U);
    { /* 0170C6 0170c6 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0170CA: ;
    ITR(0x170CAU);
    { /* 0170CA 0170ca addq.w src=EA(imm r=0 d=0 v=2) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = a6;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0170CC: ;
    ITR(0x170CCU);
    { /* 0170CC 0170cc andi.w src=EA(imm r=0 d=0 v=3f) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t4 = a6; a6 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0170D0: ;
    ITR(0x170D0U);
    { /* 0170D0 0170d0 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17088U); goto L_017088; }
        }
    }
L_0170D4: ;
    ITR(0x170D4U);
    { /* 0170D4 0170d4 tst.w src=None dst=EA(absw r=0 d=0 v=314) */
        { uint32_t t = rd16(0x314U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0170D8: ;
    ITR(0x170D8U);
    { /* 0170D8 0170d8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0170E4;
    }
L_0170DA: ;
    ITR(0x170DAU);
    { /* 0170DA 0170da addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=d4e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xD4EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0170DE: ;
    ITR(0x170DEU);
    { /* 0170DE 0170de andi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=d4e) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0xD4EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0170E4: ;
    ITR(0x170E4U);
    { /* 0170E4 0170e4 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=d42) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xD42U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0170E8: ;
    ITR(0x170E8U);
    { /* 0170E8 0170e8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0170EC;
    }
L_0170EA: ;
    ITR(0x170EAU);
    { /* 0170EA 0170ea rts src=None dst=None */
        RTS();
    }
L_0170EC: ;
    ITR(0x170ECU);
    { /* 0170EC 0170ec clr.w src=None dst=EA(absw r=0 d=0 v=d50) */
        wr16(0xD50U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0170F0: ;
    ITR(0x170F0U);
    { /* 0170F0 0170f0 rts src=None dst=None */
        RTS();
    }
}

void g_0174CE(void)
{
    FN_ENTER(0x174CEU);
L_0174CE: ;
    ITR(0x174CEU);
    { /* 0174CE 0174ce movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_0174D2: ;
    ITR(0x174D2U);
    { /* 0174D2 0174d2 lea.l src=EA(d16 r=0 d=32000 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x7D00U);
    }
L_0174D6: ;
    ITR(0x174D6U);
    { /* 0174D6 0174d6 movea.l src=EA(absw r=0 d=0 v=110e) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110EU);
    }
L_0174DA: ;
    ITR(0x174DAU);
    { /* 0174DA 0174da lea.l src=EA(d16 r=1 d=32000 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x7D00U);
    }
L_0174DE: ;
    ITR(0x174DEU);
    { /* 0174DE 0174de moveq.l src=EA(imm r=0 d=0 v=27) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x27U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0174E0: ;
    ITR(0x174E0U);
    { /* 0174E0 0174e0 movem_to_reg.l src=EA(pcd r=0 d=0 v=174ae) dst=None */
        {
        uint32_t ad = 0x174AEU;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        }
    }
L_0174E6: ;
    ITR(0x174E6U);
    { /* 0174E6 0174e6 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 4; wr32(a0, a3);
        a0 -= 4; wr32(a0, a2);
        a0 -= 4; wr32(a0, d7);
        a0 -= 4; wr32(a0, d6);
        a0 -= 4; wr32(a0, d5);
        a0 -= 4; wr32(a0, d4);
        a0 -= 4; wr32(a0, d3);
        a0 -= 4; wr32(a0, d2);
        }
    }
L_0174EA: ;
    ITR(0x174EAU);
    { /* 0174EA 0174ea movem_to_mem.l src=None dst=EA(pre r=1 d=0 v=0) */
        {
        a1 -= 4; wr32(a1, a3);
        a1 -= 4; wr32(a1, a2);
        a1 -= 4; wr32(a1, d7);
        a1 -= 4; wr32(a1, d6);
        a1 -= 4; wr32(a1, d5);
        a1 -= 4; wr32(a1, d4);
        a1 -= 4; wr32(a1, d3);
        a1 -= 4; wr32(a1, d2);
        }
    }
L_0174EE: ;
    ITR(0x174EEU);
    { /* 0174EE 0174ee dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x174E6U); goto L_0174E6; }
        }
    }
L_0174F2: ;
    ITR(0x174F2U);
    { /* 0174F2 0174f2 rts src=None dst=None */
        RTS();
    }
}

void g_017694(void)
{
    FN_ENTER(0x17694U);
L_017694: ;
    ITR(0x17694U);
    { /* 017694 017694 lea.l src=EA(d16 r=0 d=320 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x140U);
    }
L_017698: ;
    ITR(0x17698U);
    { /* 017698 017698 moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x6U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01769A: ;
    ITR(0x1769AU);
    { /* 01769A 01769a andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_01769E: ;
    ITR(0x1769EU);
    { /* 01769E 01769e roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176A0: ;
    ITR(0x176A0U);
    { /* 0176A0 0176a0 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176A2: ;
    ITR(0x176A2U);
    { /* 0176A2 0176a2 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176A4: ;
    ITR(0x176A4U);
    { /* 0176A4 0176a4 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176A6: ;
    ITR(0x176A6U);
    { /* 0176A6 0176a6 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176A8: ;
    ITR(0x176A8U);
    { /* 0176A8 0176a8 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176AA: ;
    ITR(0x176AAU);
    { /* 0176AA 0176aa roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176AC: ;
    ITR(0x176ACU);
    { /* 0176AC 0176ac roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176AE: ;
    ITR(0x176AEU);
    { /* 0176AE 0176ae roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176B0: ;
    ITR(0x176B0U);
    { /* 0176B0 0176b0 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176B2: ;
    ITR(0x176B2U);
    { /* 0176B2 0176b2 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176B4: ;
    ITR(0x176B4U);
    { /* 0176B4 0176b4 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176B6: ;
    ITR(0x176B6U);
    { /* 0176B6 0176b6 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176B8: ;
    ITR(0x176B8U);
    { /* 0176B8 0176b8 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176BA: ;
    ITR(0x176BAU);
    { /* 0176BA 0176ba roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176BC: ;
    ITR(0x176BCU);
    { /* 0176BC 0176bc roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176BE: ;
    ITR(0x176BEU);
    { /* 0176BE 0176be roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176C0: ;
    ITR(0x176C0U);
    { /* 0176C0 0176c0 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176C2: ;
    ITR(0x176C2U);
    { /* 0176C2 0176c2 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176C4: ;
    ITR(0x176C4U);
    { /* 0176C4 0176c4 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176C6: ;
    ITR(0x176C6U);
    { /* 0176C6 0176c6 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1769AU); goto L_01769A; }
        }
    }
L_0176CA: ;
    ITR(0x176CAU);
    { /* 0176CA 0176ca rts src=None dst=None */
        RTS();
    }
}

void g_017EFA(void)
{
    FN_ENTER(0x17EFAU);
    goto L_017EFA;
L_017D88: ;
    ITR(0x17D88U);
    { /* 017D88 017d88 movea.l src=EA(absw r=0 d=0 v=e00) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE00U);
    }
L_017D8C: ;
    ITR(0x17D8CU);
    { /* 017D8C 017d8c adda.l src=EA(imm r=0 d=0 v=19300) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x19300U;
    }
L_017D92: ;
    ITR(0x17D92U);
    { /* 017D92 017d92 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_017D96: ;
    ITR(0x17D96U);
    { /* 017D96 017d96 lea.l src=EA(d16 r=1 d=30720 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x7800U);
    }
L_017D9A: ;
    ITR(0x17D9AU);
    { /* 017D9A 017d9a move.w src=EA(imm r=0 d=0 v=5f) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x5FU;
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_017D9E: ;
    ITR(0x17D9EU);
    { /* 017D9E 017d9e move.l src=EA(post r=0 d=0 v=0) dst=EA(pre r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        a1 -= 4;
        wr32(a1, t1);
        }
    }
L_017DA0: ;
    ITR(0x17DA0U);
    { /* 017DA0 017da0 movem_to_reg.l src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a0 = ad;
        }
    }
L_017DA4: ;
    ITR(0x17DA4U);
    { /* 017DA4 017da4 movem_to_mem.l src=None dst=EA(pre r=1 d=0 v=0) */
        {
        a1 -= 4; wr32(a1, a6);
        a1 -= 4; wr32(a1, a5);
        a1 -= 4; wr32(a1, a4);
        a1 -= 4; wr32(a1, a3);
        a1 -= 4; wr32(a1, a2);
        a1 -= 4; wr32(a1, d7);
        a1 -= 4; wr32(a1, d6);
        a1 -= 4; wr32(a1, d5);
        a1 -= 4; wr32(a1, d4);
        a1 -= 4; wr32(a1, d3);
        a1 -= 4; wr32(a1, d2);
        a1 -= 4; wr32(a1, d1);
        a1 -= 4; wr32(a1, d0);
        }
    }
L_017DA8: ;
    ITR(0x17DA8U);
    { /* 017DA8 017da8 movem_to_reg.l src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a0 = ad;
        }
    }
L_017DAC: ;
    ITR(0x17DACU);
    { /* 017DAC 017dac movem_to_mem.l src=None dst=EA(pre r=1 d=0 v=0) */
        {
        a1 -= 4; wr32(a1, a6);
        a1 -= 4; wr32(a1, a5);
        a1 -= 4; wr32(a1, a4);
        a1 -= 4; wr32(a1, a3);
        a1 -= 4; wr32(a1, a2);
        a1 -= 4; wr32(a1, d7);
        a1 -= 4; wr32(a1, d6);
        a1 -= 4; wr32(a1, d5);
        a1 -= 4; wr32(a1, d4);
        a1 -= 4; wr32(a1, d3);
        a1 -= 4; wr32(a1, d2);
        a1 -= 4; wr32(a1, d1);
        a1 -= 4; wr32(a1, d0);
        }
    }
L_017DB0: ;
    ITR(0x17DB0U);
    { /* 017DB0 017db0 movem_to_reg.l src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a0 = ad;
        }
    }
L_017DB4: ;
    ITR(0x17DB4U);
    { /* 017DB4 017db4 movem_to_mem.l src=None dst=EA(pre r=1 d=0 v=0) */
        {
        a1 -= 4; wr32(a1, a6);
        a1 -= 4; wr32(a1, a5);
        a1 -= 4; wr32(a1, a4);
        a1 -= 4; wr32(a1, a3);
        a1 -= 4; wr32(a1, a2);
        a1 -= 4; wr32(a1, d7);
        a1 -= 4; wr32(a1, d6);
        a1 -= 4; wr32(a1, d5);
        a1 -= 4; wr32(a1, d4);
        a1 -= 4; wr32(a1, d3);
        a1 -= 4; wr32(a1, d2);
        a1 -= 4; wr32(a1, d1);
        a1 -= 4; wr32(a1, d0);
        }
    }
L_017DB8: ;
    ITR(0x17DB8U);
    { /* 017DB8 017db8 move.l src=EA(post r=0 d=0 v=0) dst=EA(pre r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        a1 -= 4;
        wr32(a1, t1);
        }
    }
L_017DBA: ;
    ITR(0x17DBAU);
    { /* 017DBA 017dba movem_to_reg.l src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a0 = ad;
        }
    }
L_017DBE: ;
    ITR(0x17DBEU);
    { /* 017DBE 017dbe movem_to_mem.l src=None dst=EA(pre r=1 d=0 v=0) */
        {
        a1 -= 4; wr32(a1, a6);
        a1 -= 4; wr32(a1, a5);
        a1 -= 4; wr32(a1, a4);
        a1 -= 4; wr32(a1, a3);
        a1 -= 4; wr32(a1, a2);
        a1 -= 4; wr32(a1, d7);
        a1 -= 4; wr32(a1, d6);
        a1 -= 4; wr32(a1, d5);
        a1 -= 4; wr32(a1, d4);
        a1 -= 4; wr32(a1, d3);
        a1 -= 4; wr32(a1, d2);
        a1 -= 4; wr32(a1, d1);
        a1 -= 4; wr32(a1, d0);
        }
    }
L_017DC2: ;
    ITR(0x17DC2U);
    { /* 017DC2 017dc2 movem_to_reg.l src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a0 = ad;
        }
    }
L_017DC6: ;
    ITR(0x17DC6U);
    { /* 017DC6 017dc6 movem_to_mem.l src=None dst=EA(pre r=1 d=0 v=0) */
        {
        a1 -= 4; wr32(a1, a6);
        a1 -= 4; wr32(a1, a5);
        a1 -= 4; wr32(a1, a4);
        a1 -= 4; wr32(a1, a3);
        a1 -= 4; wr32(a1, a2);
        a1 -= 4; wr32(a1, d7);
        a1 -= 4; wr32(a1, d6);
        a1 -= 4; wr32(a1, d5);
        a1 -= 4; wr32(a1, d4);
        a1 -= 4; wr32(a1, d3);
        a1 -= 4; wr32(a1, d2);
        a1 -= 4; wr32(a1, d1);
        a1 -= 4; wr32(a1, d0);
        }
    }
L_017DCA: ;
    ITR(0x17DCAU);
    { /* 017DCA 017dca movem_to_reg.l src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a0 = ad;
        }
    }
L_017DCE: ;
    ITR(0x17DCEU);
    { /* 017DCE 017dce movem_to_mem.l src=None dst=EA(pre r=1 d=0 v=0) */
        {
        a1 -= 4; wr32(a1, a6);
        a1 -= 4; wr32(a1, a5);
        a1 -= 4; wr32(a1, a4);
        a1 -= 4; wr32(a1, a3);
        a1 -= 4; wr32(a1, a2);
        a1 -= 4; wr32(a1, d7);
        a1 -= 4; wr32(a1, d6);
        a1 -= 4; wr32(a1, d5);
        a1 -= 4; wr32(a1, d4);
        a1 -= 4; wr32(a1, d3);
        a1 -= 4; wr32(a1, d2);
        a1 -= 4; wr32(a1, d1);
        a1 -= 4; wr32(a1, d0);
        }
    }
L_017DD2: ;
    ITR(0x17DD2U);
    { /* 017DD2 017dd2 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017DD4: ;
    ITR(0x17DD4U);
    { /* 017DD4 017dd4 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x17D9EU); goto L_017D9E; }
    }
L_017DD6: ;
    ITR(0x17DD6U);
    { /* 017DD6 017dd6 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_017DD8: ;
    ITR(0x17DD8U);
    { /* 017DD8 017dd8 rts src=None dst=None */
        RTS();
    }
L_017DDA: ;
    ITR(0x17DDAU);
    { /* 017DDA 017dda cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x4FAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017DE0: ;
    ITR(0x17DE0U);
    { /* 017DE0 017de0 bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x17D88U); goto L_017D88; }
    }
L_017DE2: ;
    ITR(0x17DE2U);
    { /* 017DE2 017de2 movea.l src=EA(absw r=0 d=0 v=e00) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE00U);
    }
L_017DE6: ;
    ITR(0x17DE6U);
    { /* 017DE6 017de6 adda.l src=EA(imm r=0 d=0 v=19300) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x19300U;
    }
L_017DEC: ;
    ITR(0x17DECU);
    { /* 017DEC 017dec movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_017DF0: ;
    ITR(0x17DF0U);
    { /* 017DF0 017df0 lea.l src=EA(d16 r=1 d=30720 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x7800U);
    }
L_017DF4: ;
    ITR(0x17DF4U);
    { /* 017DF4 017df4 move.w src=EA(imm r=0 d=0 v=bf) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_017DF8: ;
    ITR(0x17DF8U);
    { /* 017DF8 017df8 move.l src=EA(pre r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        a1 -= 4;
        { uint32_t t1 = rd32(a1);
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_017DFA: ;
    ITR(0x17DFAU);
    { /* 017DFA 017dfa lea.l src=EA(d16 r=1 d=-52 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xFFFFFFCCU);
    }
L_017DFE: ;
    ITR(0x17DFEU);
    { /* 017DFE 017dfe lea.l src=EA(d16 r=0 d=52 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x34U);
    }
L_017E02: ;
    ITR(0x17E02U);
    { /* 017E02 017e02 movem_to_reg.l src=EA(ind r=1 d=0 v=0) dst=None */
        {
        uint32_t ad = a1;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        }
    }
L_017E06: ;
    ITR(0x17E06U);
    { /* 017E06 017e06 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 4; wr32(a0, a6);
        a0 -= 4; wr32(a0, a5);
        a0 -= 4; wr32(a0, a4);
        a0 -= 4; wr32(a0, a3);
        a0 -= 4; wr32(a0, a2);
        a0 -= 4; wr32(a0, d7);
        a0 -= 4; wr32(a0, d6);
        a0 -= 4; wr32(a0, d5);
        a0 -= 4; wr32(a0, d4);
        a0 -= 4; wr32(a0, d3);
        a0 -= 4; wr32(a0, d2);
        a0 -= 4; wr32(a0, d1);
        a0 -= 4; wr32(a0, d0);
        }
    }
    { g_017E0A(); return; }
L_017E6A: ;
    ITR(0x17E6AU);
    { /* 017E6A 017e6a moveq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x4U;
    }
L_017E6C: ;
    ITR(0x17E6CU);
    { /* 017E6C 017e6c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_017E6E: ;
    ITR(0x17E6EU);
    { /* 017E6E 017e6e move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_017E70: ;
    ITR(0x17E70U);
    { /* 017E70 017e70 move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d2, t1);
        }
    }
L_017E72: ;
    ITR(0x17E72U);
    { /* 017E72 017e72 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_017E74: ;
    ITR(0x17E74U);
    { /* 017E74 017e74 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_017E76: ;
    ITR(0x17E76U);
    { /* 017E76 017e76 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_017E78: ;
    ITR(0x17E78U);
    { /* 017E78 017e78 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_017E7A: ;
    ITR(0x17E7AU);
    { /* 017E7A 017e7a adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_017E7C: ;
    ITR(0x17E7CU);
    { /* 017E7C 017e7c asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_017E7E: ;
    ITR(0x17E7EU);
    { /* 017E7E 017e7e adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_017E80: ;
    ITR(0x17E80U);
    { /* 017E80 017e80 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_017E82: ;
    ITR(0x17E82U);
    { /* 017E82 017e82 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_017E84: ;
    ITR(0x17E84U);
    { /* 017E84 017e84 cmp.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_017E86: ;
    ITR(0x17E86U);
    { /* 017E86 017e86 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_017ED8;
    }
L_017E8A: ;
    ITR(0x17E8AU);
    { /* 017E8A 017e8a asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_017E8C: ;
    ITR(0x17E8CU);
    { /* 017E8C 017e8c movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = a1;
    }
L_017E8E: ;
    ITR(0x17E8EU);
    { /* 017E8E 017e8e adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += d0;
    }
L_017E90: ;
    ITR(0x17E90U);
    { /* 017E90 017e90 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_017E92: ;
    ITR(0x17E92U);
    { /* 017E92 017e92 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += d0;
    }
L_017E94: ;
    ITR(0x17E94U);
    { /* 017E94 017e94 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_017E96: ;
    ITR(0x17E96U);
    { /* 017E96 017e96 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += d0;
    }
L_017E98: ;
    ITR(0x17E98U);
    { /* 017E98 017e98 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_017E9A: ;
    ITR(0x17E9AU);
    { /* 017E9A 017e9a moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xFU;
    }
L_017E9C: ;
    ITR(0x17E9CU);
    { /* 017E9C 017e9c movem_to_reg.l src=EA(post r=3 d=0 v=0) dst=None */
        {
        uint32_t ad = a3;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        a3 = ad;
        }
    }
L_017EA0: ;
    ITR(0x17EA0U);
    { /* 017EA0 017ea0 movem_to_reg.l src=EA(post r=4 d=0 v=0) dst=None */
        {
        uint32_t ad = a4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a4 = ad;
        }
    }
L_017EA4: ;
    ITR(0x17EA4U);
    { /* 017EA4 017ea4 movem_to_mem.l src=None dst=EA(pre r=2 d=0 v=0) */
        {
        a2 -= 4; wr32(a2, a6);
        a2 -= 4; wr32(a2, a5);
        a2 -= 4; wr32(a2, d5);
        a2 -= 4; wr32(a2, d4);
        a2 -= 4; wr32(a2, d3);
        a2 -= 4; wr32(a2, d2);
        a2 -= 4; wr32(a2, d1);
        a2 -= 4; wr32(a2, d0);
        }
    }
L_017EA8: ;
    ITR(0x17EA8U);
    { /* 017EA8 017ea8 lea.l src=EA(d16 r=2 d=192 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0xC0U);
    }
L_017EAC: ;
    ITR(0x17EACU);
    { /* 017EAC 017eac dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17E9CU); goto L_017E9C; }
        }
    }
L_017EB0: ;
    ITR(0x17EB0U);
    { /* 017EB0 017eb0 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_017EB2: ;
    ITR(0x17EB2U);
    { /* 017EB2 017eb2 lea.l src=EA(d16 r=2 d=32 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x20U);
    }
L_017EB6: ;
    ITR(0x17EB6U);
    { /* 017EB6 017eb6 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17E6CU); goto L_017E6C; }
        }
    }
L_017EBA: ;
    ITR(0x17EBAU);
    { /* 017EBA 017eba lea.l src=EA(d16 r=2 d=2400 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x960U);
    }
L_017EBE: ;
    ITR(0x17EBEU);
    { /* 017EBE 017ebe lea.l src=EA(d16 r=0 d=118 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x76U);
    }
L_017EC2: ;
    ITR(0x17EC2U);
    { /* 017EC2 017ec2 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017EC4: ;
    ITR(0x17EC4U);
    { /* 017EC4 017ec4 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x17E6AU); goto L_017E6A; }
    }
L_017EC6: ;
    ITR(0x17EC6U);
    { /* 017EC6 017ec6 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_017EC8: ;
    ITR(0x17EC8U);
    { /* 017EC8 017ec8 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x4FAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017ECE: ;
    ITR(0x17ECEU);
    { /* 017ECE 017ece bcc src=None dst=None cc=14 */
        if (COND_14) goto L_017ED4;
    }
L_017ED0: ;
    ITR(0x17ED0U);
    { /* 017ED0 017ed0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4FAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017ED4: ;
    ITR(0x17ED4U);
    { /* 017ED4 017ed4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x17DDAU); goto L_017DDA; }
    }
L_017ED8: ;
    ITR(0x17ED8U);
    { /* 017ED8 017ed8 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_017EDA: ;
    ITR(0x17EDAU);
    { /* 017EDA 017eda moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xFU;
    }
L_017EDC: ;
    ITR(0x17EDCU);
    { /* 017EDC 017edc movem_to_reg.l src=EA(post r=3 d=0 v=0) dst=None */
        {
        uint32_t ad = a3;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        a3 = ad;
        }
    }
L_017EE0: ;
    ITR(0x17EE0U);
    { /* 017EE0 017ee0 movem_to_mem.l src=None dst=EA(pre r=2 d=0 v=0) */
        {
        a2 -= 4; wr32(a2, d3);
        a2 -= 4; wr32(a2, d2);
        a2 -= 4; wr32(a2, d1);
        a2 -= 4; wr32(a2, d0);
        }
    }
L_017EE4: ;
    ITR(0x17EE4U);
    { /* 017EE4 017ee4 movem_to_mem.l src=None dst=EA(pre r=2 d=0 v=0) */
        {
        a2 -= 4; wr32(a2, d3);
        a2 -= 4; wr32(a2, d2);
        a2 -= 4; wr32(a2, d1);
        a2 -= 4; wr32(a2, d0);
        }
    }
L_017EE8: ;
    ITR(0x17EE8U);
    { /* 017EE8 017ee8 lea.l src=EA(d16 r=2 d=192 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0xC0U);
    }
L_017EEC: ;
    ITR(0x17EECU);
    { /* 017EEC 017eec dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17EDCU); goto L_017EDC; }
        }
    }
L_017EF0: ;
    ITR(0x17EF0U);
    { /* 017EF0 017ef0 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_017EF2: ;
    ITR(0x17EF2U);
    { /* 017EF2 017ef2 lea.l src=EA(d16 r=2 d=32 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x20U);
    }
L_017EF6: ;
    ITR(0x17EF6U);
    { /* 017EF6 017ef6 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17E6CU); goto L_017E6C; }
        }
    }
L_017EFA: ;
    ITR(0x17EFAU);
    { /* 017EFA 017efa lea.l src=EA(d16 r=2 d=2400 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x960U);
    }
L_017EFE: ;
    ITR(0x17EFEU);
    { /* 017EFE 017efe lea.l src=EA(d16 r=0 d=118 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x76U);
    }
L_017F02: ;
    ITR(0x17F02U);
    { /* 017F02 017f02 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017F04: ;
    ITR(0x17F04U);
    { /* 017F04 017f04 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x17E6AU); goto L_017E6A; }
    }
L_017F08: ;
    ITR(0x17F08U);
    { /* 017F08 017f08 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_017F0A: ;
    ITR(0x17F0AU);
    { /* 017F0A 017f0a cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x4FAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017F10: ;
    ITR(0x17F10U);
    { /* 017F10 017f10 bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x17ED4U); goto L_017ED4; }
    }
L_017F12: ;
    ITR(0x17F12U);
    { /* 017F12 017f12 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4FAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017F16: ;
    ITR(0x17F16U);
    { /* 017F16 017f16 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x17DDAU); goto L_017DDA; }
    }
}

void g_018552(void)
{
    FN_ENTER(0x18552U);
L_018552: ;
    ITR(0x18552U);
    { /* 018552 018552 move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_018554: ;
    ITR(0x18554U);
    { /* 018554 018554 move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d6, t1);
        }
    }
L_018558: ;
    ITR(0x18558U);
    { /* 018558 018558 movem_to_reg.l src=EA(post r=3 d=0 v=0) dst=None */
        {
        uint32_t ad = a3;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        a3 = ad;
        }
    }
L_01855C: ;
    ITR(0x1855CU);
    { /* 01855C 01855c or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_01855E: ;
    ITR(0x1855EU);
    { /* 01855E 01855e or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018560: ;
    ITR(0x18560U);
    { /* 018560 018560 or.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_018562: ;
    ITR(0x18562U);
    { /* 018562 018562 or.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_018564: ;
    ITR(0x18564U);
    { /* 018564 018564 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018566: ;
    ITR(0x18566U);
    { /* 018566 018566 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018568: ;
    ITR(0x18568U);
    { /* 018568 018568 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01856A: ;
    ITR(0x1856AU);
    { /* 01856A 01856a move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01856C: ;
    ITR(0x1856CU);
    { /* 01856C 01856c move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01856E: ;
    ITR(0x1856EU);
    { /* 01856E 01856e move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018570: ;
    ITR(0x18570U);
    { /* 018570 018570 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
    { g_018572(); return; }
}

void g_018590(void)
{
    FN_ENTER(0x18590U);
L_018590: ;
    ITR(0x18590U);
    { /* 018590 018590 move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_018592: ;
    ITR(0x18592U);
    { /* 018592 018592 move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d6, t1);
        }
    }
L_018596: ;
    ITR(0x18596U);
    { /* 018596 018596 movem_to_reg.l src=EA(post r=3 d=0 v=0) dst=None */
        {
        uint32_t ad = a3;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        a3 = ad;
        }
    }
L_01859A: ;
    ITR(0x1859AU);
    { /* 01859A 01859a or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_01859C: ;
    ITR(0x1859CU);
    { /* 01859C 01859c or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_01859E: ;
    ITR(0x1859EU);
    { /* 01859E 01859e or.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0185A0: ;
    ITR(0x185A0U);
    { /* 0185A0 0185a0 or.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_0185A2: ;
    ITR(0x185A2U);
    { /* 0185A2 0185a2 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185A4: ;
    ITR(0x185A4U);
    { /* 0185A4 0185a4 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185A6: ;
    ITR(0x185A6U);
    { /* 0185A6 0185a6 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185A8: ;
    ITR(0x185A8U);
    { /* 0185A8 0185a8 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185AA: ;
    ITR(0x185AAU);
    { /* 0185AA 0185aa move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185AC: ;
    ITR(0x185ACU);
    { /* 0185AC 0185ac move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185AE: ;
    ITR(0x185AEU);
    { /* 0185AE 0185ae move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185B0: ;
    ITR(0x185B0U);
    { /* 0185B0 0185b0 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185B2: ;
    ITR(0x185B2U);
    { /* 0185B2 0185b2 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185B4: ;
    ITR(0x185B4U);
    { /* 0185B4 0185b4 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185B6: ;
    ITR(0x185B6U);
    { /* 0185B6 0185b6 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185B8: ;
    ITR(0x185B8U);
    { /* 0185B8 0185b8 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185BA: ;
    ITR(0x185BAU);
    { /* 0185BA 0185ba move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185BC: ;
    ITR(0x185BCU);
    { /* 0185BC 0185bc move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185BE: ;
    ITR(0x185BEU);
    { /* 0185BE 0185be move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185C0: ;
    ITR(0x185C0U);
    { /* 0185C0 0185c0 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185C2: ;
    ITR(0x185C2U);
    { /* 0185C2 0185c2 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185C4: ;
    ITR(0x185C4U);
    { /* 0185C4 0185c4 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185C6: ;
    ITR(0x185C6U);
    { /* 0185C6 0185c6 move.l src=EA(dn r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185C8: ;
    ITR(0x185C8U);
    { /* 0185C8 0185c8 move.l src=EA(dn r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185CA: ;
    ITR(0x185CAU);
    { /* 0185CA 0185ca lea.l src=EA(d16 r=2 d=72 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x48U);
    }
L_0185CE: ;
    ITR(0x185CEU);
    { /* 0185CE 0185ce dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18596U); goto L_018596; }
        }
    }
L_0185D2: ;
    ITR(0x185D2U);
    { /* 0185D2 0185d2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0185D4: ;
    ITR(0x185D4U);
    { /* 0185D4 0185d4 rts src=None dst=None */
        RTS();
    }
}

void g_018624(void)
{
    FN_ENTER(0x18624U);
L_018624: ;
    ITR(0x18624U);
    { /* 018624 018624 move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_018626: ;
    ITR(0x18626U);
    { /* 018626 018626 move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d6, t1);
        }
    }
L_01862A: ;
    ITR(0x1862AU);
    { /* 01862A 01862a movem_to_reg.l src=EA(post r=3 d=0 v=0) dst=None */
        {
        uint32_t ad = a3;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        a3 = ad;
        }
    }
L_01862E: ;
    ITR(0x1862EU);
    { /* 01862E 01862e or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018630: ;
    ITR(0x18630U);
    { /* 018630 018630 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018632: ;
    ITR(0x18632U);
    { /* 018632 018632 or.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_018634: ;
    ITR(0x18634U);
    { /* 018634 018634 or.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_018636: ;
    ITR(0x18636U);
    { /* 018636 018636 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018638: ;
    ITR(0x18638U);
    { /* 018638 018638 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01863A: ;
    ITR(0x1863AU);
    { /* 01863A 01863a move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01863C: ;
    ITR(0x1863CU);
    { /* 01863C 01863c move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01863E: ;
    ITR(0x1863EU);
    { /* 01863E 01863e move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018640: ;
    ITR(0x18640U);
    { /* 018640 018640 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018642: ;
    ITR(0x18642U);
    { /* 018642 018642 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018644: ;
    ITR(0x18644U);
    { /* 018644 018644 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018646: ;
    ITR(0x18646U);
    { /* 018646 018646 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018648: ;
    ITR(0x18648U);
    { /* 018648 018648 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01864A: ;
    ITR(0x1864AU);
    { /* 01864A 01864a move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01864C: ;
    ITR(0x1864CU);
    { /* 01864C 01864c move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01864E: ;
    ITR(0x1864EU);
    { /* 01864E 01864e move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018650: ;
    ITR(0x18650U);
    { /* 018650 018650 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018652: ;
    ITR(0x18652U);
    { /* 018652 018652 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018654: ;
    ITR(0x18654U);
    { /* 018654 018654 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018656: ;
    ITR(0x18656U);
    { /* 018656 018656 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018658: ;
    ITR(0x18658U);
    { /* 018658 018658 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01865A: ;
    ITR(0x1865AU);
    { /* 01865A 01865a move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01865C: ;
    ITR(0x1865CU);
    { /* 01865C 01865c move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01865E: ;
    ITR(0x1865EU);
    { /* 01865E 01865e move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018660: ;
    ITR(0x18660U);
    { /* 018660 018660 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018662: ;
    ITR(0x18662U);
    { /* 018662 018662 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018664: ;
    ITR(0x18664U);
    { /* 018664 018664 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018666: ;
    ITR(0x18666U);
    { /* 018666 018666 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018668: ;
    ITR(0x18668U);
    { /* 018668 018668 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01866A: ;
    ITR(0x1866AU);
    { /* 01866A 01866a move.l src=EA(dn r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01866C: ;
    ITR(0x1866CU);
    { /* 01866C 01866c move.l src=EA(dn r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01866E: ;
    ITR(0x1866EU);
    { /* 01866E 01866e lea.l src=EA(d16 r=2 d=40 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x28U);
    }
L_018672: ;
    ITR(0x18672U);
    { /* 018672 018672 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1862AU); goto L_01862A; }
        }
    }
L_018676: ;
    ITR(0x18676U);
    { /* 018676 018676 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_018678: ;
    ITR(0x18678U);
    { /* 018678 018678 rts src=None dst=None */
        RTS();
    }
}

void g_018776(void)
{
    FN_ENTER(0x18776U);
    goto L_018776;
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
        goto L_018776;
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
L_018776: ;
    ITR(0x18776U);
    { /* 018776 018776 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_018778: ;
    ITR(0x18778U);
    { /* 018778 018778 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_01877A: ;
    ITR(0x1877AU);
    { /* 01877A 01877a ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_01877C: ;
    ITR(0x1877CU);
    { /* 01877C 01877c asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_01877E: ;
    ITR(0x1877EU);
    { /* 01877E 01877e movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_018780: ;
    ITR(0x18780U);
    { /* 018780 018780 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018782: ;
    ITR(0x18782U);
    { /* 018782 018782 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_018784: ;
    ITR(0x18784U);
    { /* 018784 018784 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018786: ;
    ITR(0x18786U);
    { /* 018786 018786 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018788: ;
    ITR(0x18788U);
    { /* 018788 018788 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_01878A: ;
    ITR(0x1878AU);
    { /* 01878A 01878a move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01878C: ;
    ITR(0x1878CU);
    { /* 01878C 01878c tst.w src=None dst=EA(absw r=0 d=0 v=310) */
        { uint32_t t = rd16(0x310U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018790: ;
    ITR(0x18790U);
    { /* 018790 018790 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0187AE;
    }
L_018794: ;
    ITR(0x18794U);
    { /* 018794 018794 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x8U;
    }
L_018796: ;
    ITR(0x18796U);
    { /* 018796 018796 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFU;
    }
L_018798: ;
    ITR(0x18798U);
    { /* 018798 018798 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_01879A: ;
    ITR(0x1879AU);
    { /* 01879A 01879a move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01879C: ;
    ITR(0x1879CU);
    { /* 01879C 01879c move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01879E: ;
    ITR(0x1879EU);
    { /* 01879E 01879e move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0187A0: ;
    ITR(0x187A0U);
    { /* 0187A0 0187a0 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0187A2: ;
    ITR(0x187A2U);
    { /* 0187A2 0187a2 lea.l src=EA(d16 r=2 d=144 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x90U);
    }
L_0187A6: ;
    ITR(0x187A6U);
    { /* 0187A6 0187a6 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18798U); goto L_018798; }
        }
    }
L_0187AA: ;
    ITR(0x187AAU);
    { /* 0187AA 0187aa bra src=None dst=None cc=0 */
        goto L_018872;
    }
L_0187AE: ;
    ITR(0x187AEU);
    { /* 0187AE 0187ae lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_0187B2: ;
    ITR(0x187B2U);
    { /* 0187B2 0187b2 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_0187B6: ;
    ITR(0x187B6U);
    { /* 0187B6 0187b6 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0187B8: ;
    ITR(0x187B8U);
    { /* 0187B8 0187b8 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0187BA: ;
    ITR(0x187BAU);
    { /* 0187BA 0187ba lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_0187BE: ;
    ITR(0x187BEU);
    { /* 0187BE 0187be lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_0187C2: ;
    ITR(0x187C2U);
    { /* 0187C2 0187c2 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0187C4: ;
    ITR(0x187C4U);
    { /* 0187C4 0187c4 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0187C6: ;
    ITR(0x187C6U);
    { /* 0187C6 0187c6 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_0187CA: ;
    ITR(0x187CAU);
    { /* 0187CA 0187ca lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_0187CE: ;
    ITR(0x187CEU);
    { /* 0187CE 0187ce move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0187D0: ;
    ITR(0x187D0U);
    { /* 0187D0 0187d0 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0187D2: ;
    ITR(0x187D2U);
    { /* 0187D2 0187d2 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_0187D6: ;
    ITR(0x187D6U);
    { /* 0187D6 0187d6 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_0187DA: ;
    ITR(0x187DAU);
    { /* 0187DA 0187da move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0187DC: ;
    ITR(0x187DCU);
    { /* 0187DC 0187dc move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0187DE: ;
    ITR(0x187DEU);
    { /* 0187DE 0187de lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_0187E2: ;
    ITR(0x187E2U);
    { /* 0187E2 0187e2 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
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

void g_0194D4(void)
{
    FN_ENTER(0x194D4U);
L_0194D4: ;
    ITR(0x194D4U);
    { /* 0194D4 0194d4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0194D6: ;
    ITR(0x194D6U);
    { /* 0194D6 0194d6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0194D8: ;
    ITR(0x194D8U);
    { /* 0194D8 0194d8 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a6 + 0x4U), t1);
        }
    }
L_0194DE: ;
    ITR(0x194DEU);
    { /* 0194DE 0194de subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=74a) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x74AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0194E2: ;
    ITR(0x194E2U);
    { /* 0194E2 0194e2 rts src=None dst=None */
        RTS();
    }
}

void g_019512(void)
{
    FN_ENTER(0x19512U);
L_019512: ;
    ITR(0x19512U);
    { /* 019512 019512 move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a6 + 0x4U), t1);
        }
    }
L_019518: ;
    ITR(0x19518U);
    { /* 019518 019518 move.b src=EA(d16 r=6 d=5 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x5U));
        SETB(d2, t1);
        }
    }
L_01951C: ;
    ITR(0x1951CU);
    { /* 01951C 01951c subq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_01951E: ;
    ITR(0x1951EU);
    { /* 01951E 01951e cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_019522: ;
    ITR(0x19522U);
    { /* 019522 019522 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_019528;
    }
L_019524: ;
    ITR(0x19524U);
    { /* 019524 019524 move.b src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETB(d2, t1);
        }
    }
L_019528: ;
    ITR(0x19528U);
    { /* 019528 019528 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_01952A: ;
    ITR(0x1952AU);
    { /* 01952A 01952a asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_01952C: ;
    ITR(0x1952CU);
    { /* 01952C 01952c lea.l src=EA(absl r=0 d=0 v=1961c) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x1961CU;
    }
L_019532: ;
    ITR(0x19532U);
    { /* 019532 019532 movea.l src=EA(idx r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
    }
L_019536: ;
    ITR(0x19536U);
    { /* 019536 019536 jsr src=EA(ind r=2 d=0 v=0) dst=None */
        CALL_DYN(a2, 0x19538U);
    }
L_019538: ;
    ITR(0x19538U);
    { /* 019538 019538 move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a6 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01953E: ;
    ITR(0x1953EU);
    { /* 01953E 01953e rts src=None dst=None */
        RTS();
    }
}

void g_019558(void)
{
    FN_ENTER(0x19558U);
L_019558: ;
    ITR(0x19558U);
    { /* 019558 019558 lea.l src=EA(d16 r=0 d=10 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0xAU);
    }
L_01955C: ;
    ITR(0x1955CU);
    { /* 01955C 01955c move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01955E: ;
    ITR(0x1955EU);
    { /* 01955E 01955e bcc src=None dst=None cc=7 */
        if (COND_7) { g_019570(); return; }
    }
L_019560: ;
    ITR(0x19560U);
    { /* 019560 019560 move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d3, t1);
        }
    }
L_019562: ;
    ITR(0x19562U);
    { /* 019562 019562 move.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=6 d=5 v=0) */
        { uint32_t t1 = 0x2U;
        wr8((a6 + 0x5U), t1);
        }
    }
L_019568: ;
    ITR(0x19568U);
    { /* 019568 019568 move.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = 0x2U;
        wr8((a6 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01956E: ;
    ITR(0x1956EU);
    { /* 01956E 01956e rts src=None dst=None */
        RTS();
    }
}

void g_019588(void)
{
    FN_ENTER(0x19588U);
L_019588: ;
    ITR(0x19588U);
    { /* 019588 019588 lea.l src=EA(d16 r=0 d=18 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0x12U);
    }
L_01958C: ;
    ITR(0x1958CU);
    { /* 01958C 01958c move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01958E: ;
    ITR(0x1958EU);
    { /* 01958E 01958e bcc src=None dst=None cc=7 */
        if (COND_7) { g_019540(); return; }
    }
L_019590: ;
    ITR(0x19590U);
    { /* 019590 019590 move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d3, t1);
        }
    }
L_019592: ;
    ITR(0x19592U);
    { /* 019592 019592 move.b src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=6 d=5 v=0) */
        { uint32_t t1 = 0x4U;
        wr8((a6 + 0x5U), t1);
        }
    }
L_019598: ;
    ITR(0x19598U);
    { /* 019598 019598 move.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = 0x2U;
        wr8((a6 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01959E: ;
    ITR(0x1959EU);
    { /* 01959E 01959e rts src=None dst=None */
        RTS();
    }
}

void g_01971A(void)
{
    FN_ENTER(0x1971AU);
L_01971A: ;
    ITR(0x1971AU);
    { /* 01971A 01971a movea.l src=EA(an r=6 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = a6;
    }
L_01971C: ;
    ITR(0x1971CU);
    { /* 01971C 01971c movea.l src=EA(post r=6 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a6; a6 += 4;
        a0 = rd32(t1);
    }
L_01971E: ;
    ITR(0x1971EU);
    { /* 01971E 01971e move.w src=EA(post r=6 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d4, t1);
        }
    }
L_019720: ;
    ITR(0x19720U);
    { /* 019720 019720 move.w src=EA(post r=6 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        }
    }
L_019722: ;
    ITR(0x19722U);
    { /* 019722 019722 move.w src=EA(post r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019724: ;
    ITR(0x19724U);
    { /* 019724 019724 movem_to_reg.w src=EA(post r=6 d=0 v=0) dst=None */
        {
        uint32_t ad = a6;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d5 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        a6 = ad;
        }
    }
L_019728: ;
    ITR(0x19728U);
    { /* 019728 019728 movea.l src=EA(an r=5 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = a5;
    }
L_01972A: ;
    ITR(0x1972AU);
    { /* 01972A 01972a jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
}

void g_0199CA(void)
{
    FN_ENTER(0x199CAU);
L_0199CA: ;
    ITR(0x199CAU);
    { /* 0199CA 0199ca movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d4);
        }
    }
L_0199CE: ;
    ITR(0x199CEU);
    { /* 0199CE 0199ce lea.l src=EA(absw r=0 d=0 v=26b6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x26B6U;
    }
L_0199D2: ;
    ITR(0x199D2U);
    { /* 0199D2 0199d2 move.w src=EA(imm r=0 d=0 v=13) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        SETW(d4, t1);
        }
    }
L_0199D6: ;
    ITR(0x199D6U);
    { /* 0199D6 0199d6 tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0199D8: ;
    ITR(0x199D8U);
    { /* 0199D8 0199d8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0199E8;
    }
L_0199DA: ;
    ITR(0x199DAU);
    { /* 0199DA 0199da lea.l src=EA(d16 r=0 d=12 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xCU);
    }
L_0199DE: ;
    ITR(0x199DEU);
    { /* 0199DE 0199de dbcc.w src=None dst=EA(dn r=4 d=0 v=0) cc=1 */
        {
        SETW(d4, d4 - 1); if ((d4 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x199D6U); goto L_0199D6; }
        }
    }
L_0199E2: ;
    ITR(0x199E2U);
    { /* 0199E2 0199e2 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d4 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0199E6: ;
    ITR(0x199E6U);
    { /* 0199E6 0199e6 rts src=None dst=None */
        RTS();
    }
L_0199E8: ;
    ITR(0x199E8U);
    { /* 0199E8 0199e8 clr.w src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 2;
        wr16(t1, 0);
    }
L_0199EA: ;
    ITR(0x199EAU);
    { /* 0199EA 0199ea add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0199EE: ;
    ITR(0x199EEU);
    { /* 0199EE 0199ee add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0199F2: ;
    ITR(0x199F2U);
    { /* 0199F2 0199f2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_0199F4: ;
    ITR(0x199F4U);
    { /* 0199F4 0199f4 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_0199F6: ;
    ITR(0x199F6U);
    { /* 0199F6 0199f6 move.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_0199F8: ;
    ITR(0x199F8U);
    { /* 0199F8 0199f8 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_0199FA: ;
    ITR(0x199FAU);
    { /* 0199FA 0199fa move.w src=EA(imm r=0 d=0 v=3a) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x3AU;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_0199FE: ;
    ITR(0x199FEU);
    { /* 0199FE 0199fe addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=426) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x426U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_019A02: ;
    ITR(0x19A02U);
    { /* 019A02 019a02 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d4 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_019A06: ;
    ITR(0x19A06U);
    { /* 019A06 019a06 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_019A0A: ;
    ITR(0x19A0AU);
    { /* 019A0A 019a0a sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019A0E: ;
    ITR(0x19A0EU);
    { /* 019A0E 019a0e rts src=None dst=None */
        RTS();
    }
}

void g_019CF8(void)
{
    FN_ENTER(0x19CF8U);
L_019CF8: ;
    ITR(0x19CF8U);
    { /* 019CF8 019cf8 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a0, t1);
        }
    }
L_019CFC: ;
    ITR(0x19CFCU);
    { /* 019CFC 019cfc move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d0, t1);
        }
    }
L_019D00: ;
    ITR(0x19D00U);
    { /* 019D00 019d00 movea.l src=EA(absw r=0 d=0 v=fb8) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xFB8U);
    }
L_019D04: ;
    ITR(0x19D04U);
    { /* 019D04 019d04 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_019D06: ;
    ITR(0x19D06U);
    { /* 019D06 019d06 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_019D08: ;
    ITR(0x19D08U);
    { /* 019D08 019d08 lea.l src=EA(absl r=0 d=0 v=1adfa) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1ADFAU;
    }
L_019D0E: ;
    ITR(0x19D0EU);
    { /* 019D0E 019d0e moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x9U;
    }
L_019D10: ;
    ITR(0x19D10U);
    { /* 019D10 019d10 tst.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t = rd16((a1 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_019D14: ;
    ITR(0x19D14U);
    { /* 019D14 019d14 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019D20;
    }
L_019D16: ;
    ITR(0x19D16U);
    { /* 019D16 019d16 lea.l src=EA(d16 r=1 d=36 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x24U);
    }
L_019D1A: ;
    ITR(0x19D1AU);
    { /* 019D1A 019d1a dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x19D10U); goto L_019D10; }
        }
    }
L_019D1E: ;
    ITR(0x19D1EU);
    { /* 019D1E 019d1e rts src=None dst=None */
        RTS();
    }
L_019D20: ;
    ITR(0x19D20U);
    { /* 019D20 019d20 lea.l src=EA(d16 r=1 d=6 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x6U);
    }
L_019D24: ;
    ITR(0x19D24U);
    { /* 019D24 019d24 move.w src=EA(imm r=0 d=0 v=2) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_019D28: ;
    ITR(0x19D28U);
    { /* 019D28 019d28 move.w src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_019D2A: ;
    ITR(0x19D2AU);
    { /* 019D2A 019d2a move.w src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_019D2E: ;
    ITR(0x19D2EU);
    { /* 019D2E 019d2e move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_019D32: ;
    ITR(0x19D32U);
    { /* 019D32 019d32 move.b src=EA(d16 r=0 d=5 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x5U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_019D36: ;
    ITR(0x19D36U);
    { /* 019D36 019d36 move.w src=EA(d16 r=0 d=6 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_019D3A: ;
    ITR(0x19D3AU);
    { /* 019D3A 019d3a move.b src=EA(d16 r=0 d=8 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x8U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_019D3E: ;
    ITR(0x19D3EU);
    { /* 019D3E 019d3e move.b src=EA(d16 r=0 d=9 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x9U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_019D42: ;
    ITR(0x19D42U);
    { /* 019D42 019d42 move.w src=EA(d16 r=0 d=10 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0xAU));
        SETW(d0, t1);
        }
    }
L_019D46: ;
    ITR(0x19D46U);
    { /* 019D46 019d46 move.b src=EA(d16 r=0 d=12 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0xCU));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_019D4A: ;
    ITR(0x19D4AU);
    { /* 019D4A 019d4a move.b src=EA(d16 r=0 d=13 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0xDU));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_019D4E: ;
    ITR(0x19D4EU);
    { /* 019D4E 019d4e move.b src=EA(d16 r=0 d=14 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0xEU));
        SETB(d1, t1);
        }
    }
L_019D52: ;
    ITR(0x19D52U);
    { /* 019D52 019d52 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_019D54: ;
    ITR(0x19D54U);
    { /* 019D54 019d54 movea.l src=EA(absw r=0 d=0 v=e2c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE2CU);
    }
L_019D58: ;
    ITR(0x19D58U);
    { /* 019D58 019d58 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2U;
    }
L_019D5A: ;
    ITR(0x19D5AU);
    { /* 019D5A 019d5a adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_019D5C: ;
    ITR(0x19D5CU);
    { /* 019D5C 019d5c move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        }
    }
L_019D5E: ;
    ITR(0x19D5EU);
    { /* 019D5E 019d5e move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_019D60: ;
    ITR(0x19D60U);
    { /* 019D60 019d60 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_019D62: ;
    ITR(0x19D62U);
    { /* 019D62 019d62 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_019D64: ;
    ITR(0x19D64U);
    { /* 019D64 019d64 move.b src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_019D66: ;
    ITR(0x19D66U);
    { /* 019D66 019d66 rts src=None dst=None */
        RTS();
    }
}

void g_019F16(void)
{
    FN_ENTER(0x19F16U);
L_019F16: ;
    ITR(0x19F16U);
    { /* 019F16 019f16 move.w src=EA(d16 r=1 d=16 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x10U));
        SETW(d5, t1);
        }
    }
L_019F1A: ;
    ITR(0x19F1AU);
    { /* 019F1A 019f1a andi.w src=EA(imm r=0 d=0 v=7fff) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x7FFFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_019F1E: ;
    ITR(0x19F1EU);
    { /* 019F1E 019f1e cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F22: ;
    ITR(0x19F22U);
    { /* 019F22 019f22 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019F3E;
    }
L_019F24: ;
    ITR(0x19F24U);
    { /* 019F24 019f24 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F28: ;
    ITR(0x19F28U);
    { /* 019F28 019f28 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019F3E;
    }
L_019F2A: ;
    ITR(0x19F2AU);
    { /* 019F2A 019f2a cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F2E: ;
    ITR(0x19F2EU);
    { /* 019F2E 019f2e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019F3E;
    }
L_019F30: ;
    ITR(0x19F30U);
    { /* 019F30 019f30 cmpi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F34: ;
    ITR(0x19F34U);
    { /* 019F34 019f34 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019F3E;
    }
L_019F36: ;
    ITR(0x19F36U);
    { /* 019F36 019f36 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F3A: ;
    ITR(0x19F3AU);
    { /* 019F3A 019f3a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019F3E;
    }
L_019F3C: ;
    ITR(0x19F3CU);
    { /* 019F3C 019f3c rts src=None dst=None */
        RTS();
    }
L_019F3E: ;
    ITR(0x19F3EU);
    { /* 019F3E 019f3e move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d5, t1);
        }
    }
L_019F40: ;
    ITR(0x19F40U);
    { /* 019F40 019f40 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F44: ;
    ITR(0x19F44U);
    { /* 019F44 019f44 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019F6E;
    }
L_019F46: ;
    ITR(0x19F46U);
    { /* 019F46 019f46 cmpi.w src=EA(imm r=0 d=0 v=12) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = 0x12U;
        uint32_t t4 = (a1 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F4C: ;
    ITR(0x19F4CU);
    { /* 019F4C 019f4c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_019F6E;
    }
L_019F4E: ;
    ITR(0x19F4EU);
    { /* 019F4E 019f4e cmpi.w src=EA(imm r=0 d=0 v=17) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = 0x17U;
        uint32_t t4 = (a1 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F54: ;
    ITR(0x19F54U);
    { /* 019F54 019f54 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_019F66;
    }
L_019F56: ;
    ITR(0x19F56U);
    { /* 019F56 019f56 cmpi.w src=EA(imm r=0 d=0 v=7f) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t4 = (a1 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F5C: ;
    ITR(0x19F5CU);
    { /* 019F5C 019f5c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_019F6E;
    }
L_019F5E: ;
    ITR(0x19F5EU);
    { /* 019F5E 019f5e cmpi.w src=EA(imm r=0 d=0 v=81) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = 0x81U;
        uint32_t t4 = (a1 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F64: ;
    ITR(0x19F64U);
    { /* 019F64 019f64 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_019F6E;
    }
L_019F66: ;
    ITR(0x19F66U);
    { /* 019F66 019f66 move.w src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U));
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019F6A: ;
    ITR(0x19F6AU);
    { /* 019F6A 019f6a bsr src=None dst=None cc=1 */
        CALL(g_019FD4, 0x19F6EU);
    }
L_019F6E: ;
    ITR(0x19F6EU);
    { /* 019F6E 019f6e move.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        SETW(d5, t1);
        }
    }
L_019F72: ;
    ITR(0x19F72U);
    { /* 019F72 019f72 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F76: ;
    ITR(0x19F76U);
    { /* 019F76 019f76 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019FA0;
    }
L_019F78: ;
    ITR(0x19F78U);
    { /* 019F78 019f78 cmpi.w src=EA(imm r=0 d=0 v=12) dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = 0x12U;
        uint32_t t4 = (a1 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F7E: ;
    ITR(0x19F7EU);
    { /* 019F7E 019f7e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_019FA0;
    }
L_019F80: ;
    ITR(0x19F80U);
    { /* 019F80 019f80 cmpi.w src=EA(imm r=0 d=0 v=17) dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = 0x17U;
        uint32_t t4 = (a1 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F86: ;
    ITR(0x19F86U);
    { /* 019F86 019f86 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_019F98;
    }
L_019F88: ;
    ITR(0x19F88U);
    { /* 019F88 019f88 cmpi.w src=EA(imm r=0 d=0 v=7f) dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t4 = (a1 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F8E: ;
    ITR(0x19F8EU);
    { /* 019F8E 019f8e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_019FA0;
    }
L_019F90: ;
    ITR(0x19F90U);
    { /* 019F90 019f90 cmpi.w src=EA(imm r=0 d=0 v=81) dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = 0x81U;
        uint32_t t4 = (a1 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F96: ;
    ITR(0x19F96U);
    { /* 019F96 019f96 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_019FA0;
    }
L_019F98: ;
    ITR(0x19F98U);
    { /* 019F98 019f98 move.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019F9C: ;
    ITR(0x19F9CU);
    { /* 019F9C 019f9c bsr src=None dst=None cc=1 */
        CALL(g_019FD4, 0x19FA0U);
    }
L_019FA0: ;
    ITR(0x19FA0U);
    { /* 019FA0 019fa0 move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d5, t1);
        }
    }
L_019FA4: ;
    ITR(0x19FA4U);
    { /* 019FA4 019fa4 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019FA8: ;
    ITR(0x19FA8U);
    { /* 019FA8 019fa8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019FD2;
    }
L_019FAA: ;
    ITR(0x19FAAU);
    { /* 019FAA 019faa cmpi.w src=EA(imm r=0 d=0 v=12) dst=EA(d16 r=1 d=10 v=0) */
        { uint32_t t1 = 0x12U;
        uint32_t t4 = (a1 + 0xAU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019FB0: ;
    ITR(0x19FB0U);
    { /* 019FB0 019fb0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_019FD2;
    }
L_019FB2: ;
    ITR(0x19FB2U);
    { /* 019FB2 019fb2 cmpi.w src=EA(imm r=0 d=0 v=17) dst=EA(d16 r=1 d=10 v=0) */
        { uint32_t t1 = 0x17U;
        uint32_t t4 = (a1 + 0xAU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019FB8: ;
    ITR(0x19FB8U);
    { /* 019FB8 019fb8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_019FCA;
    }
L_019FBA: ;
    ITR(0x19FBAU);
    { /* 019FBA 019fba cmpi.w src=EA(imm r=0 d=0 v=7f) dst=EA(d16 r=1 d=10 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t4 = (a1 + 0xAU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019FC0: ;
    ITR(0x19FC0U);
    { /* 019FC0 019fc0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_019FD2;
    }
L_019FC2: ;
    ITR(0x19FC2U);
    { /* 019FC2 019fc2 cmpi.w src=EA(imm r=0 d=0 v=81) dst=EA(d16 r=1 d=10 v=0) */
        { uint32_t t1 = 0x81U;
        uint32_t t4 = (a1 + 0xAU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019FC8: ;
    ITR(0x19FC8U);
    { /* 019FC8 019fc8 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_019FD2;
    }
L_019FCA: ;
    ITR(0x19FCAU);
    { /* 019FCA 019fca move.w src=EA(d16 r=1 d=10 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xAU));
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019FCE: ;
    ITR(0x19FCEU);
    { /* 019FCE 019fce bsr src=None dst=None cc=1 */
        CALL(g_019FD4, 0x19FD2U);
    }
L_019FD2: ;
    ITR(0x19FD2U);
    { /* 019FD2 019fd2 rts src=None dst=None */
        RTS();
    }
}

void g_01A390(void)
{
    FN_ENTER(0x1A390U);
L_01A390: ;
    ITR(0x1A390U);
    { /* 01A390 01a390 move.w src=EA(d16 r=1 d=18 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x12U));
        SETW(d2, t1);
        }
    }
L_01A394: ;
    ITR(0x1A394U);
    { /* 01A394 01a394 cmp.w src=EA(absw r=0 d=0 v=95e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x95EU);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A398: ;
    ITR(0x1A398U);
    { /* 01A398 01a398 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01A3A2;
    }
L_01A39A: ;
    ITR(0x1A39AU);
    { /* 01A39A 01a39a move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=95e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x95EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A3A0: ;
    ITR(0x1A3A0U);
    { /* 01A3A0 01a3a0 rts src=None dst=None */
        RTS();
    }
L_01A3A2: ;
    ITR(0x1A3A2U);
    { /* 01A3A2 01a3a2 cmp.w src=EA(absw r=0 d=0 v=9f0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x9F0U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A3A6: ;
    ITR(0x1A3A6U);
    { /* 01A3A6 01a3a6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01A3B0;
    }
L_01A3A8: ;
    ITR(0x1A3A8U);
    { /* 01A3A8 01a3a8 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=9f0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x9F0U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A3AE: ;
    ITR(0x1A3AEU);
    { /* 01A3AE 01a3ae rts src=None dst=None */
        RTS();
    }
L_01A3B0: ;
    ITR(0x1A3B0U);
    { /* 01A3B0 01a3b0 cmp.w src=EA(absw r=0 d=0 v=a82) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0xA82U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A3B4: ;
    ITR(0x1A3B4U);
    { /* 01A3B4 01a3b4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01A3BC;
    }
L_01A3B6: ;
    ITR(0x1A3B6U);
    { /* 01A3B6 01a3b6 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=a82) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0xA82U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A3BC: ;
    ITR(0x1A3BCU);
    { /* 01A3BC 01a3bc rts src=None dst=None */
        RTS();
    }
}

void g_01A40E(void)
{
    FN_ENTER(0x1A40EU);
L_01A40E: ;
    ITR(0x1A40EU);
    { /* 01A40E 01a40e cmp.w src=EA(absw r=0 d=0 v=95e) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x95EU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A412: ;
    ITR(0x1A412U);
    { /* 01A412 01a412 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A422;
    }
L_01A414: ;
    ITR(0x1A414U);
    { /* 01A414 01a414 cmp.w src=EA(absw r=0 d=0 v=9f0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x9F0U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A418: ;
    ITR(0x1A418U);
    { /* 01A418 01a418 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A422;
    }
L_01A41A: ;
    ITR(0x1A41AU);
    { /* 01A41A 01a41a cmp.w src=EA(absw r=0 d=0 v=a82) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0xA82U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A41E: ;
    ITR(0x1A41EU);
    { /* 01A41E 01a41e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A422;
    }
L_01A420: ;
    ITR(0x1A420U);
    { /* 01A420 01a420 rts src=None dst=None */
        RTS();
    }
L_01A422: ;
    ITR(0x1A422U);
    { /* 01A422 01a422 clr.w src=None dst=EA(ind r=3 d=0 v=0) */
        wr16(a3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A424: ;
    ITR(0x1A424U);
    { /* 01A424 01a424 rts src=None dst=None */
        RTS();
    }
}

void g_01A49A(void)
{
    FN_ENTER(0x1A49AU);
L_01A49A: ;
    ITR(0x1A49AU);
    { /* 01A49A 01a49a lea.l src=EA(absl r=0 d=0 v=1d4a4) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x1D4A4U;
    }
L_01A4A0: ;
    ITR(0x1A4A0U);
    { /* 01A4A0 01a4a0 asl.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d6 & 0xFFFF), 1, 16);
        SETW(d6, t1);
        }
    }
L_01A4A2: ;
    ITR(0x1A4A2U);
    { /* 01A4A2 01a4a2 adda.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += SX16((d6 & 0xFFFF));
    }
L_01A4A4: ;
    ITR(0x1A4A4U);
    { /* 01A4A4 01a4a4 asl.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d6 & 0xFFFF), 1, 16);
        SETW(d6, t1);
        }
    }
L_01A4A6: ;
    ITR(0x1A4A6U);
    { /* 01A4A6 01a4a6 adda.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += SX16((d6 & 0xFFFF));
    }
L_01A4A8: ;
    ITR(0x1A4A8U);
    { /* 01A4A8 01a4a8 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=4 d=5 v=0) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = (a4 + 0x5U);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01A4AE: ;
    ITR(0x1A4AEU);
    { /* 01A4AE 01a4ae bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A4B2;
    }
L_01A4B0: ;
    ITR(0x1A4B0U);
    { /* 01A4B0 01a4b0 rts src=None dst=None */
        RTS();
    }
L_01A4B2: ;
    ITR(0x1A4B2U);
    { /* 01A4B2 01a4b2 clr.w src=None dst=EA(ind r=3 d=0 v=0) */
        wr16(a3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A4B4: ;
    ITR(0x1A4B4U);
    { /* 01A4B4 01a4b4 rts src=None dst=None */
        RTS();
    }
}

void g_01A5EA(void)
{
    FN_ENTER(0x1A5EAU);
L_01A5EA: ;
    ITR(0x1A5EAU);
    { /* 01A5EA 01a5ea lea.l src=EA(absl r=0 d=0 v=1a7ae) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1A7AEU;
    }
L_01A5F0: ;
    ITR(0x1A5F0U);
    { /* 01A5F0 01a5f0 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
    }
L_01A5F2: ;
    ITR(0x1A5F2U);
    { /* 01A5F2 01a5f2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a0, t1);
        }
    }
L_01A5F4: ;
    ITR(0x1A5F4U);
    { /* 01A5F4 01a5f4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_01A5F8: ;
    ITR(0x1A5F8U);
    { /* 01A5F8 01a5f8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x4U), t1);
        }
    }
L_01A5FC: ;
    ITR(0x1A5FCU);
    { /* 01A5FC 01a5fc move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x8U), t1);
        }
    }
L_01A600: ;
    ITR(0x1A600U);
    { /* 01A600 01a600 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=10 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0xAU), t1);
        }
    }
L_01A604: ;
    ITR(0x1A604U);
    { /* 01A604 01a604 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=12 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0xCU), t1);
        }
    }
L_01A608: ;
    ITR(0x1A608U);
    { /* 01A608 01a608 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=16 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x10U), t1);
        }
    }
L_01A60C: ;
    ITR(0x1A60CU);
    { /* 01A60C 01a60c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=18 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x12U), t1);
        }
    }
L_01A610: ;
    ITR(0x1A610U);
    { /* 01A610 01a610 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=20 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x14U), t1);
        }
    }
L_01A614: ;
    ITR(0x1A614U);
    { /* 01A614 01a614 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=24 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x18U), t1);
        }
    }
L_01A618: ;
    ITR(0x1A618U);
    { /* 01A618 01a618 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=26 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x1AU), t1);
        }
    }
L_01A61C: ;
    ITR(0x1A61CU);
    { /* 01A61C 01a61c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=28 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x1CU), t1);
        }
    }
L_01A620: ;
    ITR(0x1A620U);
    { /* 01A620 01a620 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=32 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x20U), t1);
        }
    }
L_01A624: ;
    ITR(0x1A624U);
    { /* 01A624 01a624 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=34 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x22U), t1);
        }
    }
L_01A628: ;
    ITR(0x1A628U);
    { /* 01A628 01a628 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=36 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x24U), t1);
        }
    }
L_01A62C: ;
    ITR(0x1A62CU);
    { /* 01A62C 01a62c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=40 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x28U), t1);
        }
    }
L_01A630: ;
    ITR(0x1A630U);
    { /* 01A630 01a630 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=42 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x2AU), t1);
        }
    }
L_01A634: ;
    ITR(0x1A634U);
    { /* 01A634 01a634 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=44 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x2CU), t1);
        }
    }
L_01A638: ;
    ITR(0x1A638U);
    { /* 01A638 01a638 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=48 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x30U), t1);
        }
    }
L_01A63C: ;
    ITR(0x1A63CU);
    { /* 01A63C 01a63c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=50 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x32U), t1);
        }
    }
L_01A640: ;
    ITR(0x1A640U);
    { /* 01A640 01a640 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=52 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x34U), t1);
        }
    }
L_01A644: ;
    ITR(0x1A644U);
    { /* 01A644 01a644 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=56 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x38U), t1);
        }
    }
L_01A648: ;
    ITR(0x1A648U);
    { /* 01A648 01a648 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=58 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x3AU), t1);
        }
    }
L_01A64C: ;
    ITR(0x1A64CU);
    { /* 01A64C 01a64c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=60 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x3CU), t1);
        }
    }
L_01A650: ;
    ITR(0x1A650U);
    { /* 01A650 01a650 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=64 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x40U), t1);
        }
    }
L_01A654: ;
    ITR(0x1A654U);
    { /* 01A654 01a654 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=66 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x42U), t1);
        }
    }
L_01A658: ;
    ITR(0x1A658U);
    { /* 01A658 01a658 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=68 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x44U), t1);
        }
    }
L_01A65C: ;
    ITR(0x1A65CU);
    { /* 01A65C 01a65c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=72 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x48U), t1);
        }
    }
L_01A660: ;
    ITR(0x1A660U);
    { /* 01A660 01a660 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=74 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x4AU), t1);
        }
    }
L_01A664: ;
    ITR(0x1A664U);
    { /* 01A664 01a664 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=76 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x4CU), t1);
        }
    }
L_01A668: ;
    ITR(0x1A668U);
    { /* 01A668 01a668 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE30U);
    }
L_01A66C: ;
    ITR(0x1A66CU);
    { /* 01A66C 01a66c lea.l src=EA(d16 r=0 d=8192 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0x2000U);
    }
L_01A670: ;
    ITR(0x1A670U);
    { /* 01A670 01a670 move.w src=EA(imm r=0 d=0 v=1fff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FFFU;
        SETW(d0, t1);
        }
    }
L_01A674: ;
    ITR(0x1A674U);
    { /* 01A674 01a674 move.w src=EA(absw r=0 d=0 v=3ca) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x3CAU);
        SETW(d1, t1);
        }
    }
L_01A678: ;
    ITR(0x1A678U);
    { /* 01A678 01a678 move.w src=EA(absw r=0 d=0 v=3cc) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3CCU);
        SETW(d2, t1);
        }
    }
L_01A67C: ;
    ITR(0x1A67CU);
    { /* 01A67C 01a67c cmp.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a0; a0 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01A67E: ;
    ITR(0x1A67EU);
    { /* 01A67E 01a67e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A686;
    }
L_01A680: ;
    ITR(0x1A680U);
    { /* 01A680 01a680 cmp.b src=EA(d16 r=0 d=-1 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0xFFFFFFFFU));
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01A684: ;
    ITR(0x1A684U);
    { /* 01A684 01a684 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01A6BE;
    }
L_01A686: ;
    ITR(0x1A686U);
    { /* 01A686 01a686 move.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        wr8(a1, t1);
        }
    }
L_01A68A: ;
    ITR(0x1A68AU);
    { /* 01A68A 01a68a move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=128 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a1 + 0x80U), t1);
        }
    }
L_01A690: ;
    ITR(0x1A690U);
    { /* 01A690 01a690 move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=256 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a1 + 0x100U), t1);
        }
    }
L_01A696: ;
    ITR(0x1A696U);
    { /* 01A696 01a696 move.b src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=0 d=-1 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8((a0 + 0xFFFFFFFFU), t1);
        }
    }
L_01A69A: ;
    ITR(0x1A69AU);
    { /* 01A69A 01a69a addi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01A69E: ;
    ITR(0x1A69EU);
    { /* 01A69E 01a69e move.b src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=0 d=127 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8((a0 + 0x7FU), t1);
        }
    }
L_01A6A2: ;
    ITR(0x1A6A2U);
    { /* 01A6A2 01a6a2 addi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01A6A6: ;
    ITR(0x1A6A6U);
    { /* 01A6A6 01a6a6 move.b src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=0 d=255 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8((a0 + 0xFFU), t1);
        }
    }
L_01A6AA: ;
    ITR(0x1A6AAU);
    { /* 01A6AA 01a6aa subi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A6AE: ;
    ITR(0x1A6AEU);
    { /* 01A6AE 01a6ae move.b src=EA(absw r=0 d=0 v=3d3) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x3D3U);
        wr8(a0, t1);
        }
    }
L_01A6B2: ;
    ITR(0x1A6B2U);
    { /* 01A6B2 01a6b2 move.b src=EA(absw r=0 d=0 v=3d3) dst=EA(d16 r=0 d=128 v=0) */
        { uint32_t t1 = rd8(0x3D3U);
        wr8((a0 + 0x80U), t1);
        }
    }
L_01A6B8: ;
    ITR(0x1A6B8U);
    { /* 01A6B8 01a6b8 move.b src=EA(absw r=0 d=0 v=3d3) dst=EA(d16 r=0 d=256 v=0) */
        { uint32_t t1 = rd8(0x3D3U);
        wr8((a0 + 0x100U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01A6BE: ;
    ITR(0x1A6BEU);
    { /* 01A6BE 01a6be addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_01A6C0: ;
    ITR(0x1A6C0U);
    { /* 01A6C0 01a6c0 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1A67CU); goto L_01A67C; }
        }
    }
L_01A6C4: ;
    ITR(0x1A6C4U);
    { /* 01A6C4 01a6c4 rts src=None dst=None */
        RTS();
    }
}

void g_01E8CE(void)
{
    FN_ENTER(0x1E8CEU);
L_01E8CE: ;
    ITR(0x1E8CEU);
    { /* 01E8CE 01e8ce movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_01E8D2: ;
    ITR(0x1E8D2U);
    { /* 01E8D2 01e8d2 move.w src=EA(imm r=0 d=0 v=1f3f) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1F3FU;
        SETW(d7, t1);
        }
    }
L_01E8D6: ;
    ITR(0x1E8D6U);
    { /* 01E8D6 01e8d6 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E8D8: ;
    ITR(0x1E8D8U);
    { /* 01E8D8 01e8d8 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1E8D6U); goto L_01E8D6; }
        }
    }
L_01E8DC: ;
    ITR(0x1E8DCU);
    { /* 01E8DC 01e8dc movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01E8E0: ;
    ITR(0x1E8E0U);
    { /* 01E8E0 01e8e0 rts src=None dst=None */
        RTS();
    }
}

void g_01E9A8(void)
{
    FN_ENTER(0x1E9A8U);
L_01E9A8: ;
    ITR(0x1E9A8U);
    { /* 01E9A8 01e9a8 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_01E9AC: ;
    ITR(0x1E9ACU);
    { /* 01E9AC 01e9ac movea.l src=EA(absw r=0 d=0 v=52a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x52AU);
    }
L_01E9B0: ;
    ITR(0x1E9B0U);
    { /* 01E9B0 01e9b0 movea.l src=EA(absw r=0 d=0 v=f84) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF84U);
    }
L_01E9B4: ;
    ITR(0x1E9B4U);
    { /* 01E9B4 01e9b4 move.w src=EA(absw r=0 d=0 v=36a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x36AU);
        SETW(d0, t1);
        }
    }
L_01E9B8: ;
    ITR(0x1E9B8U);
    { /* 01E9B8 01e9b8 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01E9BA: ;
    ITR(0x1E9BAU);
    { /* 01E9BA 01e9ba bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01E9EA;
    }
L_01E9BC: ;
    ITR(0x1E9BCU);
    { /* 01E9BC 01e9bc move.w src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a0; a0 += 2;
        wr16(t3, t1);
        }
    }
L_01E9BE: ;
    ITR(0x1E9BEU);
    { /* 01E9BE 01e9be clr.w src=None dst=EA(d16 r=1 d=-2 v=0) */
        wr16((a1 + 0xFFFFFFFEU), 0);
    }
L_01E9C2: ;
    ITR(0x1E9C2U);
    { /* 01E9C2 01e9c2 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1E9BCU); goto L_01E9BC; }
        }
    }
L_01E9C6: ;
    ITR(0x1E9C6U);
    { /* 01E9C6 01e9c6 move.l src=EA(absw r=0 d=0 v=536c) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x536CU);
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_01E9CA: ;
    ITR(0x1E9CAU);
    { /* 01E9CA 01e9ca move.l src=EA(absw r=0 d=0 v=5370) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x5370U);
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_01E9CE: ;
    ITR(0x1E9CEU);
    { /* 01E9CE 01e9ce move.l src=EA(absw r=0 d=0 v=5374) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x5374U);
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_01E9D2: ;
    ITR(0x1E9D2U);
    { /* 01E9D2 01e9d2 move.l src=EA(absw r=0 d=0 v=5378) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x5378U);
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_01E9D6: ;
    ITR(0x1E9D6U);
    { /* 01E9D6 01e9d6 clr.l src=None dst=EA(absw r=0 d=0 v=536c) */
        wr32(0x536CU, 0);
    }
L_01E9DA: ;
    ITR(0x1E9DAU);
    { /* 01E9DA 01e9da clr.l src=None dst=EA(absw r=0 d=0 v=5370) */
        wr32(0x5370U, 0);
    }
L_01E9DE: ;
    ITR(0x1E9DEU);
    { /* 01E9DE 01e9de clr.l src=None dst=EA(absw r=0 d=0 v=5374) */
        wr32(0x5374U, 0);
    }
L_01E9E2: ;
    ITR(0x1E9E2U);
    { /* 01E9E2 01e9e2 clr.l src=None dst=EA(absw r=0 d=0 v=5378) */
        wr32(0x5378U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01E9E6: ;
    ITR(0x1E9E6U);
    { /* 01E9E6 01e9e6 jsr src=EA(absw r=0 d=0 v=51fc) dst=None */
        CALL(g_0051FC, 0x1E9EAU);
    }
L_01E9EA: ;
    ITR(0x1E9EAU);
    { /* 01E9EA 01e9ea movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01E9EE: ;
    ITR(0x1E9EEU);
    { /* 01E9EE 01e9ee movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d6 & 0xFFFF);
        a7 -= 2; wr16(a7, d5 & 0xFFFF);
        a7 -= 2; wr16(a7, d4 & 0xFFFF);
        a7 -= 2; wr16(a7, d3 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_01E9F2: ;
    ITR(0x1E9F2U);
    { /* 01E9F2 01e9f2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_01E9F4: ;
    ITR(0x1E9F4U);
    { /* 01E9F4 01e9f4 moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x6U;
    }
L_01E9F6: ;
    ITR(0x1E9F6U);
    { /* 01E9F6 01e9f6 move.w src=EA(imm r=0 d=0 v=e) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xEU;
        SETW(d7, t1);
        }
    }
L_01E9FA: ;
    ITR(0x1E9FAU);
    { /* 01E9FA 01e9fa clr.w src=None dst=EA(absl r=0 d=0 v=1ea86) */
        wr16(0x1EA86U, 0);
    }
L_01EA00: ;
    ITR(0x1EA00U);
    { /* 01EA00 01ea00 tst.w src=None dst=EA(absw r=0 d=0 v=614) */
        { uint32_t t = rd16(0x614U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01EA04: ;
    ITR(0x1EA04U);
    { /* 01EA04 01ea04 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EA0E;
    }
L_01EA06: ;
    ITR(0x1EA06U);
    { /* 01EA06 01ea06 not.w src=None dst=EA(absl r=0 d=0 v=1ea86) */
        { uint32_t t3 = 0x1EA86U;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (~t1) & 0xFFFFU;
        wr16(t3, t2);
        FLAGS_LOGIC(t2, 0xFFFFU, 0x8000U);
        }
    }
L_01EA0C: ;
    ITR(0x1EA0CU);
    { /* 01EA0C 01ea0c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EA66;
    }
L_01EA0E: ;
    ITR(0x1EA0EU);
    { /* 01EA0E 01ea0e moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01EA10: ;
    ITR(0x1EA10U);
    { /* 01EA10 01ea10 bsr src=None dst=None cc=1 */
        CALL(g_01EC98, 0x1EA14U);
    }
L_01EA14: ;
    ITR(0x1EA14U);
    { /* 01EA14 01ea14 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EA16: ;
    ITR(0x1EA16U);
    { /* 01EA16 01ea16 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01EA18: ;
    ITR(0x1EA18U);
    { /* 01EA18 01ea18 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01EA1C: ;
    ITR(0x1EA1CU);
    { /* 01EA1C 01ea1c move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        }
    }
L_01EA20: ;
    ITR(0x1EA20U);
    { /* 01EA20 01ea20 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_01EA24: ;
    ITR(0x1EA24U);
    { /* 01EA24 01ea24 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EA26: ;
    ITR(0x1EA26U);
    { /* 01EA26 01ea26 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EA2C;
    }
L_01EA2A: ;
    ITR(0x1EA2AU);
    { /* 01EA2A 01ea2a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01EA2C: ;
    ITR(0x1EA2CU);
    { /* 01EA2C 01ea2c move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01EA2E: ;
    ITR(0x1EA2EU);
    { /* 01EA2E 01ea2e andi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01EA32: ;
    ITR(0x1EA32U);
    { /* 01EA32 01ea32 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        }
    }
L_01EA36: ;
    ITR(0x1EA36U);
    { /* 01EA36 01ea36 andi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_01EA3A: ;
    ITR(0x1EA3AU);
    { /* 01EA3A 01ea3a sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EA3C: ;
    ITR(0x1EA3CU);
    { /* 01EA3C 01ea3c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EA44;
    }
L_01EA40: ;
    ITR(0x1EA40U);
    { /* 01EA40 01ea40 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01EA44: ;
    ITR(0x1EA44U);
    { /* 01EA44 01ea44 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01EA46: ;
    ITR(0x1EA46U);
    { /* 01EA46 01ea46 andi.w src=EA(imm r=0 d=0 v=700) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x700U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01EA4A: ;
    ITR(0x1EA4AU);
    { /* 01EA4A 01ea4a move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        }
    }
L_01EA4E: ;
    ITR(0x1EA4EU);
    { /* 01EA4E 01ea4e andi.w src=EA(imm r=0 d=0 v=700) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x700U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_01EA52: ;
    ITR(0x1EA52U);
    { /* 01EA52 01ea52 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EA54: ;
    ITR(0x1EA54U);
    { /* 01EA54 01ea54 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EA5C;
    }
L_01EA58: ;
    ITR(0x1EA58U);
    { /* 01EA58 01ea58 addi.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01EA5C: ;
    ITR(0x1EA5CU);
    { /* 01EA5C 01ea5c lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_01EA5E: ;
    ITR(0x1EA5EU);
    { /* 01EA5E 01ea5e bsr src=None dst=None cc=1 */
        CALL(g_01EC86, 0x1EA62U);
    }
L_01EA62: ;
    ITR(0x1EA62U);
    { /* 01EA62 01ea62 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EA10U); goto L_01EA10; }
        }
    }
L_01EA66: ;
    ITR(0x1EA66U);
    { /* 01EA66 01ea66 jsr src=EA(absl r=0 d=0 v=1ea88) dst=None */
        CALL(g_01EA88, 0x1EA6CU);
    }
L_01EA6C: ;
    ITR(0x1EA6CU);
    { /* 01EA6C 01ea6c move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=10b8) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x10B8U, t1);
        }
    }
L_01EA72: ;
    ITR(0x1EA72U);
    { /* 01EA72 01ea72 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d5, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EA74: ;
    ITR(0x1EA74U);
    { /* 01EA74 01ea74 bsr src=None dst=None cc=1 */
        CALL(g_01E930, 0x1EA78U);
    }
L_01EA78: ;
    ITR(0x1EA78U);
    { /* 01EA78 01ea78 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EA74U); goto L_01EA74; }
        }
    }
L_01EA7C: ;
    ITR(0x1EA7CU);
    { /* 01EA7C 01ea7c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EA00U); goto L_01EA00; }
        }
    }
L_01EA80: ;
    ITR(0x1EA80U);
    { /* 01EA80 01ea80 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d4 = SX16(rd16(ad)); ad += 2;
        d5 = SX16(rd16(ad)); ad += 2;
        d6 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_01EA84: ;
    ITR(0x1EA84U);
    { /* 01EA84 01ea84 rts src=None dst=None */
        RTS();
    }
}

void g_01FC54(void)
{
    FN_ENTER(0x1FC54U);
L_01FC54: ;
    ITR(0x1FC54U);
    { /* 01FC54 01fc54 lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 4, 16);
        SETW(d5, t1);
        }
    }
L_01FC56: ;
    ITR(0x1FC56U);
    { /* 01FC56 01fc56 movea.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = SX16((d5 & 0xFFFF));
    }
L_01FC58: ;
    ITR(0x1FC58U);
    { /* 01FC58 01fc58 lsl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d5 & 0xFFFF), 3, 16);
        SETW(d5, t1);
        }
    }
L_01FC5A: ;
    ITR(0x1FC5AU);
    { /* 01FC5A 01fc5a tst.w src=None dst=EA(absw r=0 d=0 v=102c) */
        { uint32_t t = rd16(0x102CU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FC5E: ;
    ITR(0x1FC5EU);
    { /* 01FC5E 01fc5e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01FC92;
    }
L_01FC62: ;
    ITR(0x1FC62U);
    { /* 01FC62 01fc62 move.w src=EA(absw r=0 d=0 v=107e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x107EU);
        SETW(d2, t1);
        }
    }
L_01FC66: ;
    ITR(0x1FC66U);
    { /* 01FC66 01fc66 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 5, 16);
        SETW(d2, t1);
        }
    }
L_01FC68: ;
    ITR(0x1FC68U);
    { /* 01FC68 01fc68 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_01FC6A: ;
    ITR(0x1FC6AU);
    { /* 01FC6A 01fc6a lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_01FC6C: ;
    ITR(0x1FC6CU);
    { /* 01FC6C 01fc6c add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01FC6E: ;
    ITR(0x1FC6EU);
    { /* 01FC6E 01fc6e adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_01FC70: ;
    ITR(0x1FC70U);
    { /* 01FC70 01fc70 btst.b src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FC76: ;
    ITR(0x1FC76U);
    { /* 01FC76 01fc76 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FC86;
    }
L_01FC7A: ;
    ITR(0x1FC7AU);
    { /* 01FC7A 01fc7a move.w src=EA(imm r=0 d=0 v=ff58) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFF58U;
        SETW(d6, t1);
        }
    }
L_01FC7E: ;
    ITR(0x1FC7EU);
    { /* 01FC7E 01fc7e sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01FC80: ;
    ITR(0x1FC80U);
    { /* 01FC80 01fc80 movea.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = SX16((d6 & 0xFFFF));
    }
L_01FC82: ;
    ITR(0x1FC82U);
    { /* 01FC82 01fc82 bra src=None dst=None cc=0 */
        goto L_01FCBE;
    }
L_01FC86: ;
    ITR(0x1FC86U);
    { /* 01FC86 01fc86 move.w src=EA(imm r=0 d=0 v=98) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x98U;
        SETW(d6, t1);
        }
    }
L_01FC8A: ;
    ITR(0x1FC8AU);
    { /* 01FC8A 01fc8a sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01FC8C: ;
    ITR(0x1FC8CU);
    { /* 01FC8C 01fc8c movea.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = SX16((d6 & 0xFFFF));
    }
L_01FC8E: ;
    ITR(0x1FC8EU);
    { /* 01FC8E 01fc8e bra src=None dst=None cc=0 */
        goto L_01FCBE;
    }
L_01FC92: ;
    ITR(0x1FC92U);
    { /* 01FC92 01fc92 lsr.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d6 & 0xFFFF), 1, 16);
        SETW(d6, t1);
        }
    }
L_01FC94: ;
    ITR(0x1FC94U);
    { /* 01FC94 01fc94 andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01FC98: ;
    ITR(0x1FC98U);
    { /* 01FC98 01fc98 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01FC9A: ;
    ITR(0x1FC9AU);
    { /* 01FC9A 01fc9a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01FC9C: ;
    ITR(0x1FC9CU);
    { /* 01FC9C 01fc9c mulu.w src=EA(absw r=0 d=0 v=107e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF) * rd16(0x107EU);
        d2 = t1;
        }
    }
L_01FCA0: ;
    ITR(0x1FCA0U);
    { /* 01FCA0 01fca0 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_01FCA2: ;
    ITR(0x1FCA2U);
    { /* 01FCA2 01fca2 btst.b src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FCA8: ;
    ITR(0x1FCA8U);
    { /* 01FCA8 01fca8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FCBA;
    }
L_01FCAC: ;
    ITR(0x1FCACU);
    { /* 01FCAC 01fcac neg.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d6, t2);
        }
    }
L_01FCAE: ;
    ITR(0x1FCAEU);
    { /* 01FCAE 01fcae sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01FCB0: ;
    ITR(0x1FCB0U);
    { /* 01FCB0 01fcb0 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01FCB4: ;
    ITR(0x1FCB4U);
    { /* 01FCB4 01fcb4 movea.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = SX16((d6 & 0xFFFF));
    }
L_01FCB6: ;
    ITR(0x1FCB6U);
    { /* 01FCB6 01fcb6 bra src=None dst=None cc=0 */
        goto L_01FCBE;
    }
L_01FCBA: ;
    ITR(0x1FCBAU);
    { /* 01FCBA 01fcba sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01FCBC: ;
    ITR(0x1FCBCU);
    { /* 01FCBC 01fcbc movea.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = SX16((d6 & 0xFFFF));
    }
L_01FCBE: ;
    ITR(0x1FCBEU);
    { /* 01FCBE 01fcbe move.w src=EA(absw r=0 d=0 v=107c) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x107CU);
        SETW(d6, t1);
        }
    }
L_01FCC2: ;
    ITR(0x1FCC2U);
    { /* 01FCC2 01fcc2 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01FCC4: ;
    ITR(0x1FCC4U);
    { /* 01FCC4 01fcc4 sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01FCC6: ;
    ITR(0x1FCC6U);
    { /* 01FCC6 01fcc6 movea.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = SX16((d6 & 0xFFFF));
    }
L_01FCC8: ;
    ITR(0x1FCC8U);
    { /* 01FCC8 01fcc8 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FCCC: ;
    ITR(0x1FCCCU);
    { /* 01FCCC 01fccc lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_01FCCE: ;
    ITR(0x1FCCEU);
    { /* 01FCCE 01fcce mulu.w src=EA(absw r=0 d=0 v=107c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF) * rd16(0x107CU);
        d1 = t1;
        }
    }
L_01FCD2: ;
    ITR(0x1FCD2U);
    { /* 01FCD2 01fcd2 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FCD4: ;
    ITR(0x1FCD4U);
    { /* 01FCD4 01fcd4 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01FCD8: ;
    ITR(0x1FCD8U);
    { /* 01FCD8 01fcd8 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_01FCDA: ;
    ITR(0x1FCDAU);
    { /* 01FCDA 01fcda move.w src=EA(absw r=0 d=0 v=1030) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x1030U);
        SETW(d5, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FCDE: ;
    ITR(0x1FCDEU);
    { /* 01FCDE 01fcde bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FD38;
    }
L_01FCE2: ;
    ITR(0x1FCE2U);
    { /* 01FCE2 01fce2 cmpa.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U; uint32_t t2 = a4; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_01FCE6: ;
    ITR(0x1FCE6U);
    { /* 01FCE6 01fce6 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01FD0A;
    }
L_01FCEA: ;
    ITR(0x1FCEAU);
    { /* 01FCEA 01fcea tst.w src=None dst=EA(absw r=0 d=0 v=1032) */
        { uint32_t t = rd16(0x1032U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FCEE: ;
    ITR(0x1FCEEU);
    { /* 01FCEE 01fcee bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FD0A;
    }
L_01FCF2: ;
    ITR(0x1FCF2U);
    { /* 01FCF2 01fcf2 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=1088) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1088U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01FCF8: ;
    ITR(0x1FCF8U);
    { /* 01FCF8 01fcf8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FD0A;
    }
L_01FCFC: ;
    ITR(0x1FCFCU);
    { /* 01FCFC 01fcfc move.w src=EA(an r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (a4 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01FCFE: ;
    ITR(0x1FCFEU);
    { /* 01FCFE 01fcfe lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_01FD00: ;
    ITR(0x1FD00U);
    { /* 01FD00 01fd00 lea.l src=EA(absw r=0 d=0 v=106c) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x106CU;
    }
L_01FD04: ;
    ITR(0x1FD04U);
    { /* 01FD04 01fd04 movea.l src=EA(idx r=3 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FD08: ;
    ITR(0x1FD08U);
    { /* 01FD08 01fd08 jmp src=EA(ind r=3 d=0 v=0) dst=None */
        { call_dynamic(a3); return; }
    }
L_01FD0A: ;
    ITR(0x1FD0AU);
    { /* 01FD0A 01fd0a moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x10U;
    }
L_01FD0C: ;
    ITR(0x1FD0CU);
    { /* 01FD0C 01fd0c sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01FD0E: ;
    ITR(0x1FD0EU);
    { /* 01FD0E 01fd0e btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FD14: ;
    ITR(0x1FD14U);
    { /* 01FD14 01fd14 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FD1A;
    }
L_01FD18: ;
    ITR(0x1FD18U);
    { /* 01FD18 01fd18 exg.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t = d4; d4 = d5; d5 = t; }
    }
L_01FD1A: ;
    ITR(0x1FD1AU);
    { /* 01FD1A 01fd1a move.w src=EA(absw r=0 d=0 v=1032) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1032U);
        SETW(d0, t1);
        }
    }
L_01FD1E: ;
    ITR(0x1FD1EU);
    { /* 01FD1E 01fd1e lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_01FD20: ;
    ITR(0x1FD20U);
    { /* 01FD20 01fd20 lea.l src=EA(absw r=0 d=0 v=1034) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x1034U;
    }
L_01FD24: ;
    ITR(0x1FD24U);
    { /* 01FD24 01fd24 movea.l src=EA(idx r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FD28: ;
    ITR(0x1FD28U);
    { /* 01FD28 01fd28 movea.l src=EA(absw r=0 d=0 v=10ee) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10EEU);
    }
L_01FD2C: ;
    ITR(0x1FD2CU);
    { /* 01FD2C 01fd2c move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FD2E: ;
    ITR(0x1FD2EU);
    { /* 01FD2E 01fd2e jsr src=EA(ind r=2 d=0 v=0) dst=None */
        CALL_DYN(a2, 0x1FD30U);
    }
L_01FD30: ;
    ITR(0x1FD30U);
    { /* 01FD30 01fd30 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_01FD32: ;
    ITR(0x1FD32U);
    { /* 01FD32 01fd32 movea.l src=EA(absw r=0 d=0 v=10ee) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10EEU);
    }
L_01FD36: ;
    ITR(0x1FD36U);
    { /* 01FD36 01fd36 suba.w src=EA(an r=5 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 -= SX16((a5 & 0xFFFF));
    }
L_01FD38: ;
    ITR(0x1FD38U);
    { /* 01FD38 01fd38 move.w src=EA(absw r=0 d=0 v=1088) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1088U);
        SETW(d0, t1);
        }
    }
L_01FD3C: ;
    ITR(0x1FD3CU);
    { /* 01FD3C 01fd3c lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_01FD3E: ;
    ITR(0x1FD3EU);
    { /* 01FD3E 01fd3e btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FD44: ;
    ITR(0x1FD44U);
    { /* 01FD44 01fd44 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FD4A;
    }
L_01FD48: ;
    ITR(0x1FD48U);
    { /* 01FD48 01fd48 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FD4A: ;
    ITR(0x1FD4AU);
    { /* 01FD4A 01fd4a lea.l src=EA(absw r=0 d=0 v=1044) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x1044U;
    }
L_01FD4E: ;
    ITR(0x1FD4EU);
    { /* 01FD4E 01fd4e movea.l src=EA(idx r=3 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01FD52: ;
    ITR(0x1FD52U);
    { /* 01FD52 01fd52 jmp src=EA(ind r=3 d=0 v=0) dst=None */
        { call_dynamic(a3); return; }
    }
}

void g_0202BC(void)
{
    FN_ENTER(0x202BCU);
L_0202BC: ;
    ITR(0x202BCU);
    { /* 0202BC 0202bc movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, d4);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        }
    }
L_0202C0: ;
    ITR(0x202C0U);
    { /* 0202C0 0202c0 bclr.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (d1) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0202C6: ;
    ITR(0x202C6U);
    { /* 0202C6 0202c6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_0202C8: ;
    ITR(0x202C8U);
    { /* 0202C8 0202c8 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_0202CA: ;
    ITR(0x202CAU);
    { /* 0202CA 0202ca bclr.b src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (d4) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0202D0: ;
    ITR(0x202D0U);
    { /* 0202D0 0202d0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0202D2: ;
    ITR(0x202D2U);
    { /* 0202D2 0202d2 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0202D4: ;
    ITR(0x202D4U);
    { /* 0202D4 0202d4 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0202D6: ;
    ITR(0x202D6U);
    { /* 0202D6 0202d6 movea.l src=EA(pcx r=0 d=0 v=20342) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((0x20342U + ((uint32_t)(int32_t)(int16_t)d1)));
    }
L_0202DA: ;
    ITR(0x202DAU);
    { /* 0202DA 0202da add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0202DC: ;
    ITR(0x202DCU);
    { /* 0202DC 0202dc add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0202DE: ;
    ITR(0x202DEU);
    { /* 0202DE 0202de lea.l src=EA(absl r=0 d=0 v=21718) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x21718U;
    }
L_0202E4: ;
    ITR(0x202E4U);
    { /* 0202E4 0202e4 movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_0202E8: ;
    ITR(0x202E8U);
    { /* 0202E8 0202e8 move.l src=EA(an r=2 d=0 v=0) dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t1 = a2;
        wr32(a4, t1);
        }
    }
L_0202EA: ;
    ITR(0x202EAU);
    { /* 0202EA 0202ea move.l src=EA(an r=2 d=0 v=0) dst=EA(d16 r=4 d=4 v=0) */
        { uint32_t t1 = a2;
        wr32((a4 + 0x4U), t1);
        }
    }
L_0202EE: ;
    ITR(0x202EEU);
    { /* 0202EE 0202ee move.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = a2;
        d3 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0202F0: ;
    ITR(0x202F0U);
    { /* 0202F0 0202f0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02030A;
    }
L_0202F2: ;
    ITR(0x202F2U);
    { /* 0202F2 0202f2 bset.b src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (d2) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_0202F8: ;
    ITR(0x202F8U);
    { /* 0202F8 0202f8 movea.l src=EA(idx r=0 d=4 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a0 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
    { g_0202FC(); return; }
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

void g_0205EC(void)
{
    FN_ENTER(0x205ECU);
    goto L_0205EC;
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
L_0205EC: ;
    ITR(0x205ECU);
    { /* 0205EC 0205ec move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_0205EE: ;
    ITR(0x205EEU);
    { /* 0205EE 0205ee move.l src=EA(an r=2 d=0 v=0) dst=EA(d16 r=4 d=16 v=0) */
        { uint32_t t1 = a2;
        wr32((a4 + 0x10U), t1);
        }
    }
L_0205F2: ;
    ITR(0x205F2U);
    { /* 0205F2 0205f2 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0205F4: ;
    ITR(0x205F4U);
    { /* 0205F4 0205f4 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0205F6: ;
    ITR(0x205F6U);
    { /* 0205F6 0205f6 lea.l src=EA(absl r=0 d=0 v=21718) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x21718U;
    }
L_0205FC: ;
    ITR(0x205FCU);
    { /* 0205FC 0205fc movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_020600: ;
    ITR(0x20600U);
    { /* 020600 020600 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
}

void g_02065E(void)
{
    FN_ENTER(0x2065EU);
    goto L_02065E;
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
L_02065E: ;
    ITR(0x2065EU);
    { /* 02065E 02065e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_020660: ;
    ITR(0x20660U);
    { /* 020660 020660 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_020662: ;
    ITR(0x20662U);
    { /* 020662 020662 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_020664: ;
    ITR(0x20664U);
    { /* 020664 020664 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_020666: ;
    ITR(0x20666U);
    { /* 020666 020666 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_020668: ;
    ITR(0x20668U);
    { /* 020668 020668 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_02066A: ;
    ITR(0x2066AU);
    { /* 02066A 02066a move.w src=EA(d16 r=6 d=14 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xEU));
        SETW(d3, t1);
        }
    }
L_02066E: ;
    ITR(0x2066EU);
    { /* 02066E 02066e mulu.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF) * (d3 & 0xFFFF);
        d0 = t1;
        }
    }
L_020670: ;
    ITR(0x20670U);
    { /* 020670 020670 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_020672: ;
    ITR(0x20672U);
    { /* 020672 020672 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x20666U); goto L_020666; }
        }
    }
L_020676: ;
    ITR(0x20676U);
    { /* 020676 020676 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=4 d=10 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a4 + 0xAU), t1);
        }
    }
L_02067A: ;
    ITR(0x2067AU);
    { /* 02067A 02067a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
}

void g_020750(void)
{
    FN_ENTER(0x20750U);
L_020750: ;
    ITR(0x20750U);
    { /* 020750 020750 move.b src=EA(d16 r=4 d=44 v=0) dst=EA(d16 r=4 d=30 v=0) */
        { uint32_t t1 = rd8((a4 + 0x2CU));
        wr8((a4 + 0x1EU), t1);
        }
    }
L_020756: ;
    ITR(0x20756U);
    { /* 020756 020756 move.b src=EA(d16 r=4 d=45 v=0) dst=EA(d16 r=4 d=31 v=0) */
        { uint32_t t1 = rd8((a4 + 0x2DU));
        wr8((a4 + 0x1FU), t1);
        }
    }
L_02075C: ;
    ITR(0x2075CU);
    { /* 02075C 02075c move.b src=EA(d16 r=4 d=36 v=0) dst=EA(d16 r=4 d=32 v=0) */
        { uint32_t t1 = rd8((a4 + 0x24U));
        wr8((a4 + 0x20U), t1);
        }
    }
L_020762: ;
    ITR(0x20762U);
    { /* 020762 020762 move.b src=EA(d16 r=4 d=37 v=0) dst=EA(d16 r=4 d=33 v=0) */
        { uint32_t t1 = rd8((a4 + 0x25U));
        wr8((a4 + 0x21U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_020768: ;
    ITR(0x20768U);
    { /* 020768 020768 rts src=None dst=None */
        RTS();
    }
}

void g_020784(void)
{
    FN_ENTER(0x20784U);
L_020784: ;
    ITR(0x20784U);
    { /* 020784 020784 lea.l src=EA(pcd r=0 d=0 v=20af6) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x20AF6U;
    }
L_020788: ;
    ITR(0x20788U);
    { /* 020788 020788 move.b src=EA(d16 r=1 d=8 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x8U));
        wr8(a1, t1);
        }
    }
L_02078C: ;
    ITR(0x2078CU);
    { /* 02078C 02078c move.b src=EA(d16 r=1 d=9 v=0) dst=EA(d16 r=1 d=1 v=0) */
        { uint32_t t1 = rd8((a1 + 0x9U));
        wr8((a1 + 0x1U), t1);
        }
    }
L_020792: ;
    ITR(0x20792U);
    { /* 020792 020792 move.b src=EA(d16 r=1 d=4 v=0) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = rd8((a1 + 0x4U));
        wr8((a1 + 0x2U), t1);
        }
    }
L_020798: ;
    ITR(0x20798U);
    { /* 020798 020798 move.b src=EA(d16 r=1 d=5 v=0) dst=EA(d16 r=1 d=3 v=0) */
        { uint32_t t1 = rd8((a1 + 0x5U));
        wr8((a1 + 0x3U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_02079E: ;
    ITR(0x2079EU);
    { /* 02079E 02079e rts src=None dst=None */
        RTS();
    }
}
