/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "g.h"

void g_0036B4(void)
{
    FN_ENTER(0x36B4U);
L_0036B4: ;
    ITR(0x36B4U);
    { /* 0036B4 0036b4 tst.w src=None dst=EA(absw r=0 d=0 v=3d8) */
        { uint32_t t = rd16(0x3D8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0036B8: ;
    ITR(0x36B8U);
    { /* 0036B8 0036b8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003726;
    }
L_0036BC: ;
    ITR(0x36BCU);
    { /* 0036BC 0036bc move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0036BE: ;
    ITR(0x36BEU);
    { /* 0036BE 0036be move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0036C0: ;
    ITR(0x36C0U);
    { /* 0036C0 0036c0 move.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        SETW(d1, t1);
        }
    }
L_0036C4: ;
    ITR(0x36C4U);
    { /* 0036C4 0036c4 move.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0036C8: ;
    ITR(0x36C8U);
    { /* 0036C8 0036c8 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x36CEU);
    }
L_0036CE: ;
    ITR(0x36CEU);
    { /* 0036CE 0036ce move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0036D0: ;
    ITR(0x36D0U);
    { /* 0036D0 0036d0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_0036D2: ;
    ITR(0x36D2U);
    { /* 0036D2 0036d2 clr.w src=None dst=EA(absl r=0 d=0 v=20114) */
        wr16(0x20114U, 0);
    }
L_0036D8: ;
    ITR(0x36D8U);
    { /* 0036D8 0036d8 clr.w src=None dst=EA(absl r=0 d=0 v=20116) */
        wr16(0x20116U, 0);
    }
L_0036DE: ;
    ITR(0x36DEU);
    { /* 0036DE 0036de clr.w src=None dst=EA(absl r=0 d=0 v=20118) */
        wr16(0x20118U, 0);
    }
L_0036E4: ;
    ITR(0x36E4U);
    { /* 0036E4 0036e4 lea.l src=EA(absw r=0 d=0 v=2d46) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x2D46U;
    }
L_0036E8: ;
    ITR(0x36E8U);
    { /* 0036E8 0036e8 lea.l src=EA(d16 r=6 d=10 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a6 + 0xAU);
    }
L_0036EC: ;
    ITR(0x36ECU);
    { /* 0036EC 0036ec lea.l src=EA(absw r=0 d=0 v=2b2) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x2B2U;
    }
L_0036F0: ;
    ITR(0x36F0U);
    { /* 0036F0 0036f0 movea.l src=EA(absw r=0 d=0 v=f4c) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0xF4CU);
    }
L_0036F4: ;
    ITR(0x36F4U);
    { /* 0036F4 0036f4 movea.l src=EA(absw r=0 d=0 v=f50) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0xF50U);
    }
L_0036F8: ;
    ITR(0x36F8U);
    { /* 0036F8 0036f8 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=3ba) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x3BAU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0036FE: ;
    ITR(0x36FEU);
    { /* 0036FE 0036fe bset.b src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x4U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_003704: ;
    ITR(0x3704U);
    { /* 003704 003704 jsr src=EA(absl r=0 d=0 v=1f7e4) dst=None */
        CALL(g_01F7E4, 0x370AU);
    }
L_00370A: ;
    ITR(0x370AU);
    { /* 00370A 00370a clr.w src=None dst=EA(absw r=0 d=0 v=2b2) */
        wr16(0x2B2U, 0);
    }
L_00370E: ;
    ITR(0x370EU);
    { /* 00370E 00370e tst.w src=None dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t = rd16(0x4FAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003712: ;
    ITR(0x3712U);
    { /* 003712 003712 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_003722;
    }
L_003714: ;
    ITR(0x3714U);
    { /* 003714 003714 lea.l src=EA(absw r=0 d=0 v=2d46) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x2D46U;
    }
L_003718: ;
    ITR(0x3718U);
    { /* 003718 003718 lea.l src=EA(d16 r=6 d=74 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x4AU);
    }
L_00371C: ;
    ITR(0x371CU);
    { /* 00371C 00371c jsr src=EA(absl r=0 d=0 v=18cf6) dst=None */
        CALL(g_018CF6, 0x3722U);
    }
L_003722: ;
    ITR(0x3722U);
    { /* 003722 003722 clr.w src=None dst=EA(absw r=0 d=0 v=3d8) */
        wr16(0x3D8U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_003726: ;
    ITR(0x3726U);
    { /* 003726 003726 rts src=None dst=None */
        RTS();
    }
}

void g_003CC6(void)
{
    FN_ENTER(0x3CC6U);
    goto L_003CC6;
L_003CC4: ;
    ITR(0x3CC4U);
    { /* 003CC4 003cc4 rts src=None dst=None */
        RTS();
    }
L_003CC6: ;
    ITR(0x3CC6U);
    { /* 003CC6 003cc6 move.w src=EA(absw r=0 d=0 v=3a2) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x3A2U);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003CCA: ;
    ITR(0x3CCAU);
    { /* 003CCA 003cca bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3CC4U); goto L_003CC4; }
    }
L_003CCC: ;
    ITR(0x3CCCU);
    { /* 003CCC 003ccc bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x3CC4U); goto L_003CC4; }
    }
L_003CCE: ;
    ITR(0x3CCEU);
    { /* 003CCE 003cce cmpi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003CD2: ;
    ITR(0x3CD2U);
    { /* 003CD2 003cd2 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_003CD6;
    }
L_003CD4: ;
    ITR(0x3CD4U);
    { /* 003CD4 003cd4 moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xAU;
    }
L_003CD6: ;
    ITR(0x3CD6U);
    { /* 003CD6 003cd6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_003CD8: ;
    ITR(0x3CD8U);
    { /* 003CD8 003cd8 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_003CDC: ;
    ITR(0x3CDCU);
    { /* 003CDC 003cdc movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0x10E6U);
    }
L_003CE0: ;
    ITR(0x3CE0U);
    { /* 003CE0 003ce0 movea.l src=EA(d16 r=2 d=1700 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a2 + 0x6A4U));
    }
L_003CE4: ;
    ITR(0x3CE4U);
    { /* 003CE4 003ce4 move.l src=EA(post r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(a1, t1);
        }
    }
L_003CE6: ;
    ITR(0x3CE6U);
    { /* 003CE6 003ce6 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=4 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x4U), t1);
        }
    }
L_003CEA: ;
    ITR(0x3CEAU);
    { /* 003CEA 003cea move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=160 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0xA0U), t1);
        }
    }
L_003CEE: ;
    ITR(0x3CEEU);
    { /* 003CEE 003cee move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=164 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0xA4U), t1);
        }
    }
L_003CF2: ;
    ITR(0x3CF2U);
    { /* 003CF2 003cf2 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=320 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x140U), t1);
        }
    }
L_003CF6: ;
    ITR(0x3CF6U);
    { /* 003CF6 003cf6 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=324 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x144U), t1);
        }
    }
L_003CFA: ;
    ITR(0x3CFAU);
    { /* 003CFA 003cfa move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=480 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x1E0U), t1);
        }
    }
L_003CFE: ;
    ITR(0x3CFEU);
    { /* 003CFE 003cfe move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=484 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x1E4U), t1);
        }
    }
L_003D02: ;
    ITR(0x3D02U);
    { /* 003D02 003d02 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=640 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x280U), t1);
        }
    }
L_003D06: ;
    ITR(0x3D06U);
    { /* 003D06 003d06 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=644 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x284U), t1);
        }
    }
L_003D0A: ;
    ITR(0x3D0AU);
    { /* 003D0A 003d0a move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=800 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x320U), t1);
        }
    }
L_003D0E: ;
    ITR(0x3D0EU);
    { /* 003D0E 003d0e move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=804 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x324U), t1);
        }
    }
L_003D12: ;
    ITR(0x3D12U);
    { /* 003D12 003d12 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=960 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x3C0U), t1);
        }
    }
L_003D16: ;
    ITR(0x3D16U);
    { /* 003D16 003d16 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=964 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x3C4U), t1);
        }
    }
L_003D1A: ;
    ITR(0x3D1AU);
    { /* 003D1A 003d1a move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1120 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x460U), t1);
        }
    }
L_003D1E: ;
    ITR(0x3D1EU);
    { /* 003D1E 003d1e move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1124 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x464U), t1);
        }
    }
L_003D22: ;
    ITR(0x3D22U);
    { /* 003D22 003d22 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1280 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x500U), t1);
        }
    }
L_003D26: ;
    ITR(0x3D26U);
    { /* 003D26 003d26 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1284 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x504U), t1);
        }
    }
L_003D2A: ;
    ITR(0x3D2AU);
    { /* 003D2A 003d2a move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1440 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x5A0U), t1);
        }
    }
L_003D2E: ;
    ITR(0x3D2EU);
    { /* 003D2E 003d2e move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1444 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x5A4U), t1);
        }
    }
L_003D32: ;
    ITR(0x3D32U);
    { /* 003D32 003d32 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1600 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x640U), t1);
        }
    }
L_003D36: ;
    ITR(0x3D36U);
    { /* 003D36 003d36 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1604 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x644U), t1);
        }
    }
L_003D3A: ;
    ITR(0x3D3AU);
    { /* 003D3A 003d3a move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1760 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x6E0U), t1);
        }
    }
L_003D3E: ;
    ITR(0x3D3EU);
    { /* 003D3E 003d3e move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1764 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x6E4U), t1);
        }
    }
L_003D42: ;
    ITR(0x3D42U);
    { /* 003D42 003d42 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1920 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x780U), t1);
        }
    }
L_003D46: ;
    ITR(0x3D46U);
    { /* 003D46 003d46 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1924 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x784U), t1);
        }
    }
L_003D4A: ;
    ITR(0x3D4AU);
    { /* 003D4A 003d4a move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=2080 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x820U), t1);
        }
    }
L_003D4E: ;
    ITR(0x3D4EU);
    { /* 003D4E 003d4e move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=2084 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x824U), t1);
        }
    }
L_003D52: ;
    ITR(0x3D52U);
    { /* 003D52 003d52 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=2240 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x8C0U), t1);
        }
    }
L_003D56: ;
    ITR(0x3D56U);
    { /* 003D56 003d56 move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=2244 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x8C4U), t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
    { g_003D5A(); return; }
}

void g_004382(void)
{
    FN_ENTER(0x4382U);
L_004382: ;
    ITR(0x4382U);
    { /* 004382 004382 lea.l src=EA(absw r=0 d=0 v=95e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x95EU;
    }
L_004386: ;
    ITR(0x4386U);
    { /* 004386 004386 bsr src=None dst=None cc=1 */
        CALL(g_00439C, 0x438AU);
    }
L_00438A: ;
    ITR(0x438AU);
    { /* 00438A 00438a lea.l src=EA(absw r=0 d=0 v=9f0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x9F0U;
    }
L_00438E: ;
    ITR(0x438EU);
    { /* 00438E 00438e bsr src=None dst=None cc=1 */
        CALL(g_00439C, 0x4392U);
    }
L_004392: ;
    ITR(0x4392U);
    { /* 004392 004392 lea.l src=EA(absw r=0 d=0 v=a82) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xA82U;
    }
L_004396: ;
    ITR(0x4396U);
    { /* 004396 004396 bsr src=None dst=None cc=1 */
        CALL(g_00439C, 0x439AU);
    }
L_00439A: ;
    ITR(0x439AU);
    { /* 00439A 00439a rts src=None dst=None */
        RTS();
    }
}

void g_0043CA(void)
{
    FN_ENTER(0x43CAU);
    goto L_0043CA;
L_0043B2: ;
    ITR(0x43B2U);
    { /* 0043B2 0043b2 clr.w src=None dst=EA(absw r=0 d=0 v=dce) */
        wr16(0xDCEU, 0);
    }
L_0043B6: ;
    ITR(0x43B6U);
    { /* 0043B6 0043b6 move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        SETW(d0, t1);
        }
    }
L_0043BA: ;
    ITR(0x43BAU);
    { /* 0043BA 0043ba sub.w src=EA(absw r=0 d=0 v=428) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x428U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0043BE: ;
    ITR(0x43BEU);
    { /* 0043BE 0043be bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0043C2;
    }
L_0043C0: ;
    ITR(0x43C0U);
    { /* 0043C0 0043c0 neg.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d0, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0043C2: ;
    ITR(0x43C2U);
    { /* 0043C2 0043c2 btst.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x5U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_0043C6: ;
    ITR(0x43C6U);
    { /* 0043C6 0043c6 bcc src=None dst=None cc=6 */
        if (COND_6) { g_0043DA(); return; }
    }
L_0043C8: ;
    ITR(0x43C8U);
    { /* 0043C8 0043c8 rts src=None dst=None */
        RTS();
    }
L_0043CA: ;
    ITR(0x43CAU);
    { /* 0043CA 0043ca move.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        SETW(d0, t1);
        }
    }
L_0043CE: ;
    ITR(0x43CEU);
    { /* 0043CE 0043ce andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0043D2: ;
    ITR(0x43D2U);
    { /* 0043D2 0043d2 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x43B2U); goto L_0043B2; }
    }
L_0043D4: ;
    ITR(0x43D4U);
    { /* 0043D4 0043d4 tst.w src=None dst=EA(absw r=0 d=0 v=dce) */
        { uint32_t t = rd16(0xDCEU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0043D8: ;
    ITR(0x43D8U);
    { /* 0043D8 0043d8 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x43B6U); goto L_0043B6; }
    }
    { g_0043DA(); return; }
}

void g_00446A(void)
{
    FN_ENTER(0x446AU);
L_00446A: ;
    ITR(0x446AU);
    { /* 00446A 00446a move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00446C: ;
    ITR(0x446CU);
    { /* 00446C 00446c move.w src=EA(dn r=5 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00446E: ;
    ITR(0x446EU);
    { /* 00446E 00446e lea.l src=EA(absw r=0 d=0 v=1d2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1D2U;
    }
L_004472: ;
    ITR(0x4472U);
    { /* 004472 004472 tst.w src=None dst=EA(absw r=0 d=0 v=42a) */
        { uint32_t t = rd16(0x42AU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_004476: ;
    ITR(0x4476U);
    { /* 004476 004476 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00448C;
    }
L_004478: ;
    ITR(0x4478U);
    { /* 004478 004478 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x9U;
    }
L_00447A: ;
    ITR(0x447AU);
    { /* 00447A 00447a tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00447C: ;
    ITR(0x447CU);
    { /* 00447C 00447c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00448C;
    }
L_00447E: ;
    ITR(0x447EU);
    { /* 00447E 00447e lea.l src=EA(d16 r=0 d=10 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xAU);
    }
L_004482: ;
    ITR(0x4482U);
    { /* 004482 004482 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x447AU); goto L_00447A; }
        }
    }
L_004486: ;
    ITR(0x4486U);
    { /* 004486 004486 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d5, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004488: ;
    ITR(0x4488U);
    { /* 004488 004488 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_00448A: ;
    ITR(0x448AU);
    { /* 00448A 00448a rts src=None dst=None */
        RTS();
    }
L_00448C: ;
    ITR(0x448CU);
    { /* 00448C 00448c add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004490: ;
    ITR(0x4490U);
    { /* 004490 004490 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004494: ;
    ITR(0x4494U);
    { /* 004494 004494 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_004496: ;
    ITR(0x4496U);
    { /* 004496 004496 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_004498: ;
    ITR(0x4498U);
    { /* 004498 004498 move.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00449A: ;
    ITR(0x449AU);
    { /* 00449A 00449a move.w src=EA(imm r=0 d=0 v=6) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00449E: ;
    ITR(0x449EU);
    { /* 00449E 00449e move.w src=EA(imm r=0 d=0 v=fff4) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF4U;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_0044A2: ;
    ITR(0x44A2U);
    { /* 0044A2 0044a2 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=42a) */
        { uint32_t t1 = 0x1U;
        wr16(0x42AU, t1);
        }
    }
L_0044A8: ;
    ITR(0x44A8U);
    { /* 0044A8 0044a8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d5, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0044AA: ;
    ITR(0x44AAU);
    { /* 0044AA 0044aa movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_0044AC: ;
    ITR(0x44ACU);
    { /* 0044AC 0044ac rts src=None dst=None */
        RTS();
    }
}

void g_004698(void)
{
    FN_ENTER(0x4698U);
    goto L_004698;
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
L_004698: ;
    ITR(0x4698U);
    { /* 004698 004698 clr.w src=None dst=EA(absw r=0 d=0 v=153e) */
        wr16(0x153EU, 0);
    }
L_00469C: ;
    ITR(0x469CU);
    { /* 00469C 00469c clr.w src=None dst=EA(absw r=0 d=0 v=3dc) */
        wr16(0x3DCU, 0);
    }
L_0046A0: ;
    ITR(0x46A0U);
    { /* 0046A0 0046a0 clr.w src=None dst=EA(absw r=0 d=0 v=436) */
        wr16(0x436U, 0);
    }
L_0046A4: ;
    ITR(0x46A4U);
    { /* 0046A4 0046a4 lea.l src=EA(absw r=0 d=0 v=14c6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14C6U;
    }
L_0046A8: ;
    ITR(0x46A8U);
    { /* 0046A8 0046a8 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=1540) */
        { uint32_t t1 = a0;
        wr32(0x1540U, t1);
        }
    }
L_0046AC: ;
    ITR(0x46ACU);
    { /* 0046AC 0046ac addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=382) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x382U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0046B0: ;
    ITR(0x46B0U);
    { /* 0046B0 0046b0 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(absw r=0 d=0 v=382) */
        { uint32_t t1 = 0x1FU;
        uint32_t t4 = 0x382U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0046B6: ;
    ITR(0x46B6U);
    { /* 0046B6 0046b6 tst.w src=None dst=EA(absw r=0 d=0 v=314) */
        { uint32_t t = rd16(0x314U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0046BA: ;
    ITR(0x46BAU);
    { /* 0046BA 0046ba bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0046C6;
    }
L_0046BC: ;
    ITR(0x46BCU);
    { /* 0046BC 0046bc addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=38a) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x38AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0046C0: ;
    ITR(0x46C0U);
    { /* 0046C0 0046c0 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=38a) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x38AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0046C6: ;
    ITR(0x46C6U);
    { /* 0046C6 0046c6 tst.w src=None dst=EA(absw r=0 d=0 v=314) */
        { uint32_t t = rd16(0x314U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0046CA: ;
    ITR(0x46CAU);
    { /* 0046CA 0046ca bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0046D8;
    }
L_0046CC: ;
    ITR(0x46CCU);
    { /* 0046CC 0046cc addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=432) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x432U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0046D0: ;
    ITR(0x46D0U);
    { /* 0046D0 0046d0 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=432) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x432U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0046D6: ;
    ITR(0x46D6U);
    { /* 0046D6 0046d6 bra src=None dst=None cc=0 */
        goto L_0046E8;
    }
L_0046D8: ;
    ITR(0x46D8U);
    { /* 0046D8 0046d8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3c8) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3C8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0046DC: ;
    ITR(0x46DCU);
    { /* 0046DC 0046dc cmpi.w src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=3c8) */
        { uint32_t t1 = 0x5U;
        uint32_t t4 = 0x3C8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0046E2: ;
    ITR(0x46E2U);
    { /* 0046E2 0046e2 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0046E8;
    }
L_0046E4: ;
    ITR(0x46E4U);
    { /* 0046E4 0046e4 clr.w src=None dst=EA(absw r=0 d=0 v=3c8) */
        wr16(0x3C8U, 0);
    }
L_0046E8: ;
    ITR(0x46E8U);
    { /* 0046E8 0046e8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3e0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3E0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0046EC: ;
    ITR(0x46ECU);
    { /* 0046EC 0046ec cmpi.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=3e0) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0x3E0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0046F2: ;
    ITR(0x46F2U);
    { /* 0046F2 0046f2 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0046F8;
    }
L_0046F4: ;
    ITR(0x46F4U);
    { /* 0046F4 0046f4 clr.w src=None dst=EA(absw r=0 d=0 v=3e0) */
        wr16(0x3E0U, 0);
    }
L_0046F8: ;
    ITR(0x46F8U);
    { /* 0046F8 0046f8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3de) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3DEU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0046FC: ;
    ITR(0x46FCU);
    { /* 0046FC 0046fc andi.w src=EA(imm r=0 d=0 v=7) dst=EA(absw r=0 d=0 v=3de) */
        { uint32_t t1 = 0x7U;
        uint32_t t4 = 0x3DEU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_004702: ;
    ITR(0x4702U);
    { /* 004702 004702 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d7, t1);
        }
    }
L_004706: ;
    ITR(0x4706U);
    { /* 004706 004706 lea.l src=EA(absl r=0 d=0 v=1e390) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x1E390U;
    }
L_00470C: ;
    ITR(0x470CU);
    { /* 00470C 00470c lea.l src=EA(absl r=0 d=0 v=1af62) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AF62U;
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

void g_00508E(void)
{
    FN_ENTER(0x508EU);
    goto L_00508E;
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
        goto L_00508E;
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
L_00508E: ;
    ITR(0x508EU);
    { /* 00508E 00508e movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_005092: ;
    ITR(0x5092U);
    { /* 005092 005092 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005096: ;
    ITR(0x5096U);
    { /* 005096 005096 move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d2, t1);
        }
    }
L_005098: ;
    ITR(0x5098U);
    { /* 005098 005098 tst.w src=None dst=EA(absw r=0 d=0 v=438) */
        { uint32_t t = rd16(0x438U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00509C: ;
    ITR(0x509CU);
    { /* 00509C 00509c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_005112;
    }
L_0050A0: ;
    ITR(0x50A0U);
    { /* 0050A0 0050a0 cmpi.w src=EA(imm r=0 d=0 v=e8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xE8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0050A4: ;
    ITR(0x50A4U);
    { /* 0050A4 0050a4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0050B8;
    }
L_0050A6: ;
    ITR(0x50A6U);
    { /* 0050A6 0050a6 cmpi.w src=EA(imm r=0 d=0 v=120) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x120U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0050AA: ;
    ITR(0x50AAU);
    { /* 0050AA 0050aa bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0050B8;
    }
L_0050AC: ;
    ITR(0x50ACU);
    { /* 0050AC 0050ac cmpi.w src=EA(imm r=0 d=0 v=122) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x122U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0050B0: ;
    ITR(0x50B0U);
    { /* 0050B0 0050b0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0050B8;
    }
L_0050B2: ;
    ITR(0x50B2U);
    { /* 0050B2 0050b2 cmpi.w src=EA(imm r=0 d=0 v=124) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x124U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0050B6: ;
    ITR(0x50B6U);
    { /* 0050B6 0050b6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_005112;
    }
L_0050B8: ;
    ITR(0x50B8U);
    { /* 0050B8 0050b8 movea.l src=EA(absw r=0 d=0 v=e4c) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xE4CU);
    }
L_0050BC: ;
    ITR(0x50BCU);
    { /* 0050BC 0050bc move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d4, t1);
        }
    }
L_0050BE: ;
    ITR(0x50BEU);
    { /* 0050BE 0050be move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d5, t1);
        }
    }
L_0050C2: ;
    ITR(0x50C2U);
    { /* 0050C2 0050c2 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_0050C6: ;
    ITR(0x50C6U);
    { /* 0050C6 0050c6 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0050CA: ;
    ITR(0x50CAU);
    { /* 0050CA 0050ca cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0050CC: ;
    ITR(0x50CCU);
    { /* 0050CC 0050cc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_005112;
    }
L_0050CE: ;
    ITR(0x50CEU);
    { /* 0050CE 0050ce cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0050D0: ;
    ITR(0x50D0U);
    { /* 0050D0 0050d0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_005112;
    }
L_0050D2: ;
    ITR(0x50D2U);
    { /* 0050D2 0050d2 lea.l src=EA(absw r=0 d=0 v=5066) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x5066U;
    }
L_0050D6: ;
    ITR(0x50D6U);
    { /* 0050D6 0050d6 move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d3, t1);
        }
    }
L_0050DA: ;
    ITR(0x50DAU);
    { /* 0050DA 0050da subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0050DC: ;
    ITR(0x50DCU);
    { /* 0050DC 0050dc asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_0050DE: ;
    ITR(0x50DEU);
    { /* 0050DE 0050de adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 += SX16((d3 & 0xFFFF));
    }
L_0050E0: ;
    ITR(0x50E0U);
    { /* 0050E0 0050e0 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_0050E2: ;
    ITR(0x50E2U);
    { /* 0050E2 0050e2 adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 += SX16((d3 & 0xFFFF));
    }
L_0050E4: ;
    ITR(0x50E4U);
    { /* 0050E4 0050e4 move.w src=EA(absw r=0 d=0 v=438) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x438U);
        SETW(d3, t1);
        }
    }
L_0050E8: ;
    ITR(0x50E8U);
    { /* 0050E8 0050e8 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_0050EA: ;
    ITR(0x50EAU);
    { /* 0050EA 0050ea move.w src=EA(idx r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
        SETW(d2, t1);
        }
    }
L_0050EE: ;
    ITR(0x50EEU);
    { /* 0050EE 0050ee addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=438) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x438U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0050F2: ;
    ITR(0x50F2U);
    { /* 0050F2 0050f2 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=438) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x438U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0050F8: ;
    ITR(0x50F8U);
    { /* 0050F8 0050f8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_005104;
    }
L_0050FA: ;
    ITR(0x50FAU);
    { /* 0050FA 0050fa movea.l src=EA(absw r=0 d=0 v=e4c) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xE4CU);
    }
L_0050FE: ;
    ITR(0x50FEU);
    { /* 0050FE 0050fe eori.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 ^ t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_005104: ;
    ITR(0x5104U);
    { /* 005104 005104 cmpi.w src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=438) */
        { uint32_t t1 = 0x5U;
        uint32_t t4 = 0x438U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00510A: ;
    ITR(0x510AU);
    { /* 00510A 00510a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_005112;
    }
L_00510C: ;
    ITR(0x510CU);
    { /* 00510C 00510c move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=438) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x438U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005112: ;
    ITR(0x5112U);
    { /* 005112 005112 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x5118U);
    }
L_005118: ;
    ITR(0x5118U);
    { /* 005118 005118 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_00511C: ;
    ITR(0x511CU);
    { /* 00511C 00511c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_005120: ;
    ITR(0x5120U);
    { /* 005120 005120 bra src=None dst=None cc=0 */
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

void g_00667E(void)
{
    FN_ENTER(0x667EU);
L_00667E: ;
    ITR(0x667EU);
    { /* 00667E 00667e jsr src=EA(absl r=0 d=0 v=6aae) dst=None */
        CALL(g_006AAE, 0x6684U);
    }
L_006684: ;
    ITR(0x6684U);
    { /* 006684 006684 bsr src=None dst=None cc=1 */
        CALL(g_006706, 0x6688U);
    }
L_006688: ;
    ITR(0x6688U);
    { /* 006688 006688 lea.l src=EA(absw r=0 d=0 v=633a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x633AU;
    }
L_00668C: ;
    ITR(0x668CU);
    { /* 00668C 00668c move.w src=EA(imm r=0 d=0 v=52) dst=EA(absl r=0 d=0 v=13478) */
        { uint32_t t1 = 0x52U;
        wr16(0x13478U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006694: ;
    ITR(0x6694U);
    { /* 006694 006694 jsr src=EA(absl r=0 d=0 v=134ae) dst=None */
        CALL(g_0134AE, 0x669AU);
    }
L_00669A: ;
    ITR(0x669AU);
    { /* 00669A 00669a move.w src=EA(imm r=0 d=0 v=72) dst=EA(absl r=0 d=0 v=13478) */
        { uint32_t t1 = 0x72U;
        wr16(0x13478U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0066A2: ;
    ITR(0x66A2U);
    { /* 0066A2 0066a2 lea.l src=EA(absw r=0 d=0 v=6346) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x6346U;
    }
L_0066A6: ;
    ITR(0x66A6U);
    { /* 0066A6 0066a6 jsr src=EA(absl r=0 d=0 v=134ae) dst=None */
        CALL(g_0134AE, 0x66ACU);
    }
L_0066AC: ;
    ITR(0x66ACU);
    { /* 0066AC 0066ac move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=6364) */
        { uint32_t t1 = 0x1U;
        wr16(0x6364U, t1);
        }
    }
L_0066B2: ;
    ITR(0x66B2U);
    { /* 0066B2 0066b2 move.w src=EA(imm r=0 d=0 v=92) dst=EA(absl r=0 d=0 v=13478) */
        { uint32_t t1 = 0x92U;
        wr16(0x13478U, t1);
        }
    }
L_0066BA: ;
    ITR(0x66BAU);
    { /* 0066BA 0066ba tst.w src=None dst=EA(absw r=0 d=0 v=3f8) */
        { uint32_t t = rd16(0x3F8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0066BE: ;
    ITR(0x66BEU);
    { /* 0066BE 0066be bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0066D6;
    }
L_0066C0: ;
    ITR(0x66C0U);
    { /* 0066C0 0066c0 lea.l src=EA(absw r=0 d=0 v=6355) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x6355U;
    }
L_0066C4: ;
    ITR(0x66C4U);
    { /* 0066C4 0066c4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=6364) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x6364U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0066C8: ;
    ITR(0x66C8U);
    { /* 0066C8 0066c8 jsr src=EA(absl r=0 d=0 v=134ae) dst=None */
        CALL(g_0134AE, 0x66CEU);
    }
L_0066CE: ;
    ITR(0x66CEU);
    { /* 0066CE 0066ce move.w src=EA(imm r=0 d=0 v=b2) dst=EA(absl r=0 d=0 v=13478) */
        { uint32_t t1 = 0xB2U;
        wr16(0x13478U, t1);
        }
    }
L_0066D6: ;
    ITR(0x66D6U);
    { /* 0066D6 0066d6 moveq.l src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x18U;
    }
L_0066D8: ;
    ITR(0x66D8U);
    { /* 0066D8 0066d8 moveq.l src=EA(imm r=0 d=0 v=52) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x52U;
    }
L_0066DA: ;
    ITR(0x66DAU);
    { /* 0066DA 0066da move.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        SETW(d2, t1);
        }
    }
L_0066DE: ;
    ITR(0x66DEU);
    { /* 0066DE 0066de asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 5, 16);
        SETW(d2, t1);
        }
    }
L_0066E0: ;
    ITR(0x66E0U);
    { /* 0066E0 0066e0 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0066E2: ;
    ITR(0x66E2U);
    { /* 0066E2 0066e2 move.w src=EA(imm r=0 d=0 v=a8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xA8U;
        SETW(d2, t1);
        }
    }
L_0066E6: ;
    ITR(0x66E6U);
    { /* 0066E6 0066e6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0066E8: ;
    ITR(0x66E8U);
    { /* 0066E8 0066e8 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x66EEU);
    }
L_0066EE: ;
    ITR(0x66EEU);
    { /* 0066EE 0066ee move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0066F0: ;
    ITR(0x66F0U);
    { /* 0066F0 0066f0 move.w src=EA(imm r=0 d=0 v=a6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xA6U;
        SETW(d2, t1);
        }
    }
L_0066F4: ;
    ITR(0x66F4U);
    { /* 0066F4 0066f4 move.w src=EA(imm r=0 d=0 v=118) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x118U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0066F8: ;
    ITR(0x66F8U);
    { /* 0066F8 0066f8 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x66FEU);
    }
L_0066FE: ;
    ITR(0x66FEU);
    { /* 0066FE 0066fe jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x6704U);
    }
L_006704: ;
    ITR(0x6704U);
    { /* 006704 006704 rts src=None dst=None */
        RTS();
    }
}

void g_006890(void)
{
    FN_ENTER(0x6890U);
L_006890: ;
    ITR(0x6890U);
    { /* 006890 006890 bsr src=None dst=None cc=1 */
        CALL(g_003632, 0x6894U);
    }
L_006894: ;
    ITR(0x6894U);
    { /* 006894 006894 bsr src=None dst=None cc=1 */
        CALL(g_006AAE, 0x6898U);
    }
L_006898: ;
    ITR(0x6898U);
    { /* 006898 006898 lea.l src=EA(absw r=0 d=0 v=6874) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x6874U;
    }
L_00689C: ;
    ITR(0x689CU);
    { /* 00689C 00689c moveq.l src=EA(imm r=0 d=0 v=40) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x40U;
    }
L_00689E: ;
    ITR(0x689EU);
    { /* 00689E 00689e moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x8U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0068A0: ;
    ITR(0x68A0U);
    { /* 0068A0 0068a0 bsr src=None dst=None cc=1 */
        CALL(g_004120, 0x68A4U);
    }
L_0068A4: ;
    ITR(0x68A4U);
    { /* 0068A4 0068a4 bsr src=None dst=None cc=1 */
        CALL(g_00692C, 0x68A8U);
    }
L_0068A8: ;
    ITR(0x68A8U);
    { /* 0068A8 0068a8 bsr src=None dst=None cc=1 */
        CALL(g_00694C, 0x68ACU);
    }
L_0068AC: ;
    ITR(0x68ACU);
    { /* 0068AC 0068ac jsr src=EA(absl r=0 d=0 v=1e98c) dst=None */
        CALL(g_01E98C, 0x68B2U);
    }
L_0068B2: ;
    ITR(0x68B2U);
    { /* 0068B2 0068b2 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=470) */
        { uint32_t t1 = 0x1U;
        wr16(0x470U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0068B8: ;
    ITR(0x68B8U);
    { /* 0068B8 0068b8 bsr src=None dst=None cc=1 */
        CALL(g_005256, 0x68BCU);
    }
L_0068BC: ;
    ITR(0x68BCU);
    { /* 0068BC 0068bc jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x68C2U);
    }
L_0068C2: ;
    ITR(0x68C2U);
    { /* 0068C2 0068c2 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x68C8U);
    }
L_0068C8: ;
    ITR(0x68C8U);
    { /* 0068C8 0068c8 jsr src=EA(absl r=0 d=0 v=1e8b8) dst=None */
        CALL(g_01E8B8, 0x68CEU);
    }
L_0068CE: ;
    ITR(0x68CEU);
    { /* 0068CE 0068ce movea.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x300U);
    }
L_0068D2: ;
    ITR(0x68D2U);
    { /* 0068D2 0068d2 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2U;
    }
L_0068D4: ;
    ITR(0x68D4U);
    { /* 0068D4 0068d4 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_0068D6: ;
    ITR(0x68D6U);
    { /* 0068D6 0068d6 move.w src=EA(absw r=0 d=0 v=51fc) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x51FCU);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0068DA: ;
    ITR(0x68DAU);
    { /* 0068DA 0068da move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absw r=0 d=0 v=51fc) */
        { uint32_t t1 = 0x4E75U;
        wr16(0x51FCU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0068E0: ;
    ITR(0x68E0U);
    { /* 0068E0 0068e0 jsr src=EA(absl r=0 d=0 v=1e9a8) dst=None */
        CALL(g_01E9A8, 0x68E6U);
    }
L_0068E6: ;
    ITR(0x68E6U);
    { /* 0068E6 0068e6 move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=51fc) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x51FCU, t1);
        }
    }
L_0068EA: ;
    ITR(0x68EAU);
    { /* 0068EA 0068ea move.w src=EA(imm r=0 d=0 v=2ee) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2EEU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0068EE: ;
    ITR(0x68EEU);
    { /* 0068EE 0068ee bsr src=None dst=None cc=1 */
        CALL(g_006900, 0x68F2U);
    }
L_0068F2: ;
    ITR(0x68F2U);
    { /* 0068F2 0068f2 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0068F4: ;
    ITR(0x68F4U);
    { /* 0068F4 0068f4 jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x68FAU);
    }
L_0068FA: ;
    ITR(0x68FAU);
    { /* 0068FA 0068fa bsr src=None dst=None cc=1 */
        CALL(g_005256, 0x68FEU);
    }
L_0068FE: ;
    ITR(0x68FEU);
    { /* 0068FE 0068fe rts src=None dst=None */
        RTS();
    }
}

void g_006AAE(void)
{
    FN_ENTER(0x6AAEU);
L_006AAE: ;
    ITR(0x6AAEU);
    { /* 006AAE 006aae movea.l src=EA(absw r=0 d=0 v=e00) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE00U);
    }
L_006AB2: ;
    ITR(0x6AB2U);
    { /* 006AB2 006ab2 adda.l src=EA(imm r=0 d=0 v=21000) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x21000U;
    }
L_006AB8: ;
    ITR(0x6AB8U);
    { /* 006AB8 006ab8 suba.l src=EA(imm r=0 d=0 v=8400) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x8400U;
    }
L_006ABE: ;
    ITR(0x6ABEU);
    { /* 006ABE 006abe move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=300) */
        { uint32_t t1 = a0;
        wr32(0x300U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_006AC2: ;
    ITR(0x6AC2U);
    { /* 006AC2 006ac2 bsr src=None dst=None cc=1 */
        CALL(g_006A3A, 0x6AC6U);
    }
L_006AC6: ;
    ITR(0x6AC6U);
    { /* 006AC6 006ac6 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_006ACA: ;
    ITR(0x6ACAU);
    { /* 006ACA 006aca movea.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x300U);
    }
L_006ACE: ;
    ITR(0x6ACEU);
    { /* 006ACE 006ace adda.w src=EA(imm r=0 d=0 v=22) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x22U;
    }
L_006AD2: ;
    ITR(0x6AD2U);
    { /* 006AD2 006ad2 move.w src=EA(imm r=0 d=0 v=1f3f) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1F3FU;
        SETW(d7, t1);
        }
    }
L_006AD6: ;
    ITR(0x6AD6U);
    { /* 006AD6 006ad6 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_006AD8: ;
    ITR(0x6AD8U);
    { /* 006AD8 006ad8 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x6AD6U); goto L_006AD6; }
        }
    }
L_006ADC: ;
    ITR(0x6ADCU);
    { /* 006ADC 006adc rts src=None dst=None */
        RTS();
    }
}

void g_006DF0(void)
{
    FN_ENTER(0x6DF0U);
L_006DF0: ;
    ITR(0x6DF0U);
    { /* 006DF0 006df0 bsr src=None dst=None cc=1 */
        CALL(g_006AAE, 0x6DF4U);
    }
L_006DF4: ;
    ITR(0x6DF4U);
    { /* 006DF4 006df4 movea.l src=EA(absw r=0 d=0 v=538) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x538U);
    }
L_006DF8: ;
    ITR(0x6DF8U);
    { /* 006DF8 006df8 move.w src=EA(absw r=0 d=0 v=534) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x534U);
        SETW(d0, t1);
        }
    }
L_006DFC: ;
    ITR(0x6DFCU);
    { /* 006DFC 006dfc move.w src=EA(absw r=0 d=0 v=536) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x536U);
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006E00: ;
    ITR(0x6E00U);
    { /* 006E00 006e00 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        a7 -= 4; wr32(a7, d5);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_006E04: ;
    ITR(0x6E04U);
    { /* 006E04 006e04 bsr src=None dst=None cc=1 */
        CALL(g_004120, 0x6E08U);
    }
L_006E08: ;
    ITR(0x6E08U);
    { /* 006E08 006e08 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_006E0C: ;
    ITR(0x6E0CU);
    { /* 006E0C 006e0c moveq.l src=EA(imm r=0 d=0 v=28) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x28U;
    }
L_006E0E: ;
    ITR(0x6E0EU);
    { /* 006E0E 006e0e moveq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x4U;
    }
L_006E10: ;
    ITR(0x6E10U);
    { /* 006E10 006e10 move.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        SETW(d2, t1);
        }
    }
L_006E14: ;
    ITR(0x6E14U);
    { /* 006E14 006e14 moveq.l src=EA(imm r=0 d=0 v=28) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x28U;
    }
L_006E16: ;
    ITR(0x6E16U);
    { /* 006E16 006e16 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x7U;
        FLAGS_LOGIC(d6, 0xFFFFFFFFU, 0x80000000U);
    }
L_006E18: ;
    ITR(0x6E18U);
    { /* 006E18 006e18 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d6 & 0xFFFF);
        a7 -= 2; wr16(a7, d5 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_006E1C: ;
    ITR(0x6E1CU);
    { /* 006E1C 006e1c jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x6E22U);
    }
L_006E22: ;
    ITR(0x6E22U);
    { /* 006E22 006e22 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d5 = SX16(rd16(ad)); ad += 2;
        d6 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_006E26: ;
    ITR(0x6E26U);
    { /* 006E26 006e26 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_006E2A: ;
    ITR(0x6E2AU);
    { /* 006E2A 006e2a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006E2C: ;
    ITR(0x6E2CU);
    { /* 006E2C 006e2c dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x6E18U); goto L_006E18; }
        }
    }
L_006E30: ;
    ITR(0x6E30U);
    { /* 006E30 006e30 addi.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006E34: ;
    ITR(0x6E34U);
    { /* 006E34 006e34 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x6E14U); goto L_006E14; }
        }
    }
L_006E38: ;
    ITR(0x6E38U);
    { /* 006E38 006e38 rts src=None dst=None */
        RTS();
    }
}

void g_00707C(void)
{
    FN_ENTER(0x707CU);
L_00707C: ;
    ITR(0x707CU);
    { /* 00707C 00707c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d5);
        a7 -= 4; wr32(a7, d4);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_007080: ;
    ITR(0x7080U);
    { /* 007080 007080 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_007082: ;
    ITR(0x7082U);
    { /* 007082 007082 move.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = d1;
        d5 = t1;
        }
    }
L_007084: ;
    ITR(0x7084U);
    { /* 007084 007084 mulu.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF) * 0x14U;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_007088: ;
    ITR(0x7088U);
    { /* 007088 007088 bsr src=None dst=None cc=1 */
        CALL(g_007130, 0x708CU);
    }
L_00708C: ;
    ITR(0x708CU);
    { /* 00708C 00708c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00708E: ;
    ITR(0x708EU);
    { /* 00708E 00708e move.b src=EA(imm r=0 d=0 v=4e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4EU;
        SETB(d0, t1);
        }
    }
L_007092: ;
    ITR(0x7092U);
    { /* 007092 007092 moveq.l src=EA(imm r=0 d=0 v=3c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x3CU;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_007094: ;
    ITR(0x7094U);
    { /* 007094 007094 bsr src=None dst=None cc=1 */
        CALL(g_00710A, 0x7098U);
    }
L_007098: ;
    ITR(0x7098U);
    { /* 007098 007098 moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xAU;
    }
L_00709A: ;
    ITR(0x709AU);
    { /* 00709A 00709a moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_00709C: ;
    ITR(0x709CU);
    { /* 00709C 00709c moveq.l src=EA(imm r=0 d=0 v=c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xCU;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_00709E: ;
    ITR(0x709EU);
    { /* 00709E 00709e bsr src=None dst=None cc=1 */
        CALL(g_00710A, 0x70A2U);
    }
L_0070A2: ;
    ITR(0x70A2U);
    { /* 0070A2 0070a2 move.b src=EA(imm r=0 d=0 v=f5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF5U;
        SETB(d0, t1);
        }
    }
L_0070A6: ;
    ITR(0x70A6U);
    { /* 0070A6 0070a6 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x3U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0070A8: ;
    ITR(0x70A8U);
    { /* 0070A8 0070a8 bsr src=None dst=None cc=1 */
        CALL(g_00710A, 0x70ACU);
    }
L_0070AC: ;
    ITR(0x70ACU);
    { /* 0070AC 0070ac move.b src=EA(imm r=0 d=0 v=fe) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFEU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0070B0: ;
    ITR(0x70B0U);
    { /* 0070B0 0070b0 move.b src=EA(dn r=4 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0070B2: ;
    ITR(0x70B2U);
    { /* 0070B2 0070b2 move.b src=EA(dn r=5 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0070B4: ;
    ITR(0x70B4U);
    { /* 0070B4 0070b4 cmp.b src=EA(imm r=0 d=0 v=a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0070B8: ;
    ITR(0x70B8U);
    { /* 0070B8 0070b8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0070BC;
    }
L_0070BA: ;
    ITR(0x70BAU);
    { /* 0070BA 0070ba moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1U;
    }
L_0070BC: ;
    ITR(0x70BCU);
    { /* 0070BC 0070bc move.b src=EA(dn r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0070BE: ;
    ITR(0x70BEU);
    { /* 0070BE 0070be move.b src=EA(imm r=0 d=0 v=2) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0070C2: ;
    ITR(0x70C2U);
    { /* 0070C2 0070c2 move.b src=EA(imm r=0 d=0 v=f7) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xF7U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0070C6: ;
    ITR(0x70C6U);
    { /* 0070C6 0070c6 move.b src=EA(imm r=0 d=0 v=4e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4EU;
        SETB(d0, t1);
        }
    }
L_0070CA: ;
    ITR(0x70CAU);
    { /* 0070CA 0070ca moveq.l src=EA(imm r=0 d=0 v=16) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x16U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0070CC: ;
    ITR(0x70CCU);
    { /* 0070CC 0070cc bsr src=None dst=None cc=1 */
        CALL(g_00710A, 0x70D0U);
    }
L_0070D0: ;
    ITR(0x70D0U);
    { /* 0070D0 0070d0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0070D2: ;
    ITR(0x70D2U);
    { /* 0070D2 0070d2 moveq.l src=EA(imm r=0 d=0 v=c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xCU;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0070D4: ;
    ITR(0x70D4U);
    { /* 0070D4 0070d4 bsr src=None dst=None cc=1 */
        CALL(g_00710A, 0x70D8U);
    }
L_0070D8: ;
    ITR(0x70D8U);
    { /* 0070D8 0070d8 move.b src=EA(imm r=0 d=0 v=f5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF5U;
        SETB(d0, t1);
        }
    }
L_0070DC: ;
    ITR(0x70DCU);
    { /* 0070DC 0070dc moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x3U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0070DE: ;
    ITR(0x70DEU);
    { /* 0070DE 0070de bsr src=None dst=None cc=1 */
        CALL(g_00710A, 0x70E2U);
    }
L_0070E2: ;
    ITR(0x70E2U);
    { /* 0070E2 0070e2 move.b src=EA(imm r=0 d=0 v=fb) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFBU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0070E6: ;
    ITR(0x70E6U);
    { /* 0070E6 0070e6 bsr src=None dst=None cc=1 */
        CALL(g_007112, 0x70EAU);
    }
L_0070EA: ;
    ITR(0x70EAU);
    { /* 0070EA 0070ea move.b src=EA(imm r=0 d=0 v=f7) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xF7U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0070EE: ;
    ITR(0x70EEU);
    { /* 0070EE 0070ee move.b src=EA(imm r=0 d=0 v=4e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4EU;
        SETB(d0, t1);
        }
    }
L_0070F2: ;
    ITR(0x70F2U);
    { /* 0070F2 0070f2 moveq.l src=EA(imm r=0 d=0 v=28) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x28U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0070F4: ;
    ITR(0x70F4U);
    { /* 0070F4 0070f4 bsr src=None dst=None cc=1 */
        CALL(g_00710A, 0x70F8U);
    }
L_0070F8: ;
    ITR(0x70F8U);
    { /* 0070F8 0070f8 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_0070FA: ;
    ITR(0x70FAU);
    { /* 0070FA 0070fa subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d3;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d3 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0070FC: ;
    ITR(0x70FCU);
    { /* 0070FC 0070fc bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x709AU); goto L_00709A; }
    }
L_0070FE: ;
    ITR(0x70FEU);
    { /* 0070FE 0070fe moveq.l src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x64U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_007100: ;
    ITR(0x7100U);
    { /* 007100 007100 bsr src=None dst=None cc=1 */
        CALL(g_00710A, 0x7104U);
    }
    { g_007104(); return; }
}

void g_007530(void)
{
    FN_ENTER(0x7530U);
    goto L_007530;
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
L_007530: ;
    ITR(0x7530U);
    { /* 007530 007530 cmpi.w src=EA(imm r=0 d=0 v=e8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xE8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_007534: ;
    ITR(0x7534U);
    { /* 007534 007534 bcc src=None dst=None cc=15 */
        if (COND_15) { g_007448(); return; }
    }
L_007538: ;
    ITR(0x7538U);
    { /* 007538 007538 clr.w src=None dst=EA(d16 r=5 d=12 v=0) */
        wr16((a5 + 0xCU), 0);
    }
L_00753C: ;
    ITR(0x753CU);
    { /* 00753C 00753c move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=3 d=34 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a3 + 0x22U), t1);
        }
    }
L_007542: ;
    ITR(0x7542U);
    { /* 007542 007542 bra src=None dst=None cc=0 */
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

void g_008008(void)
{
    FN_ENTER(0x8008U);
L_008008: ;
    ITR(0x8008U);
    { /* 008008 008008 move.w src=EA(imm r=0 d=0 v=1f0) dst=EA(absl r=0 d=0 v=80b0) */
        { uint32_t t1 = 0x1F0U;
        wr16(0x80B0U, t1);
        }
    }
L_008010: ;
    ITR(0x8010U);
    { /* 008010 008010 bra src=None dst=None cc=0 */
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

void g_008CA6(void)
{
    FN_ENTER(0x8CA6U);
L_008CA6: ;
    ITR(0x8CA6U);
    { /* 008CA6 008ca6 tst.w src=None dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t = rd16(0x8D14U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008CAC: ;
    ITR(0x8CACU);
    { /* 008CAC 008cac bcc src=None dst=None cc=10 */
        if (COND_10) goto L_008CD2;
    }
L_008CAE: ;
    ITR(0x8CAEU);
    { /* 008CAE 008cae movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_008CB2: ;
    ITR(0x8CB2U);
    { /* 008CB2 008cb2 move.w src=EA(absl r=0 d=0 v=8d06) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D06U);
        SETW(d0, t1);
        }
    }
L_008CB8: ;
    ITR(0x8CB8U);
    { /* 008CB8 008cb8 move.w src=EA(absl r=0 d=0 v=8d08) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D08U);
        SETW(d1, t1);
        }
    }
L_008CBE: ;
    ITR(0x8CBEU);
    { /* 008CBE 008cbe addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_008CC0: ;
    ITR(0x8CC0U);
    { /* 008CC0 008cc0 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008CC2: ;
    ITR(0x8CC2U);
    { /* 008CC2 008cc2 tst.w src=None dst=EA(absw r=0 d=0 v=3c6) */
        { uint32_t t = rd16(0x3C6U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008CC6: ;
    ITR(0x8CC6U);
    { /* 008CC6 008cc6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_008CCE;
    }
L_008CC8: ;
    ITR(0x8CC8U);
    { /* 008CC8 008cc8 jsr src=EA(absl r=0 d=0 v=161e4) dst=None */
        CALL(g_0161E4, 0x8CCEU);
    }
L_008CCE: ;
    ITR(0x8CCEU);
    { /* 008CCE 008cce movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_008CD2: ;
    ITR(0x8CD2U);
    { /* 008CD2 008cd2 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x8D14U, t1);
        }
    }
L_008CDA: ;
    ITR(0x8CDAU);
    { /* 008CDA 008cda move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=8d12) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x8D12U, t1);
        }
    }
L_008CE2: ;
    ITR(0x8CE2U);
    { /* 008CE2 008ce2 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=88f6) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x88F6U, t1);
        }
    }
L_008CEA: ;
    ITR(0x8CEAU);
    { /* 008CEA 008cea moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x8U;
    }
L_008CEC: ;
    ITR(0x8CECU);
    { /* 008CEC 008cec cmp.w src=EA(absw r=0 d=0 v=95e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x95EU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008CF0: ;
    ITR(0x8CF0U);
    { /* 008CF0 008cf0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008D04;
    }
L_008CF2: ;
    ITR(0x8CF2U);
    { /* 008CF2 008cf2 cmp.w src=EA(absw r=0 d=0 v=9f0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x9F0U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008CF6: ;
    ITR(0x8CF6U);
    { /* 008CF6 008cf6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008D04;
    }
L_008CF8: ;
    ITR(0x8CF8U);
    { /* 008CF8 008cf8 cmp.w src=EA(absw r=0 d=0 v=a82) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xA82U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008CFC: ;
    ITR(0x8CFCU);
    { /* 008CFC 008cfc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008D04;
    }
L_008CFE: ;
    ITR(0x8CFEU);
    { /* 008CFE 008cfe move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=392) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x392U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008D04: ;
    ITR(0x8D04U);
    { /* 008D04 008d04 rts src=None dst=None */
        RTS();
    }
}

void g_008FA6(void)
{
    FN_ENTER(0x8FA6U);
L_008FA6: ;
    ITR(0x8FA6U);
    { /* 008FA6 008fa6 move.w src=EA(ind r=5 d=0 v=0) dst=EA(absw r=0 d=0 v=754) */
        { uint32_t t1 = rd16(a5);
        wr16(0x754U, t1);
        }
    }
L_008FAA: ;
    ITR(0x8FAAU);
    { /* 008FAA 008faa subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=22 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x16U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008FAE: ;
    ITR(0x8FAEU);
    { /* 008FAE 008fae cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=22 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x16U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008FB4: ;
    ITR(0x8FB4U);
    { /* 008FB4 008fb4 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_008FBC;
    }
L_008FB6: ;
    ITR(0x8FB6U);
    { /* 008FB6 008fb6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=22 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a5 + 0x16U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008FBC: ;
    ITR(0x8FBCU);
    { /* 008FBC 008fbc bsr src=None dst=None cc=1 */
        CALL(g_0096F8, 0x8FC0U);
    }
L_008FC0: ;
    ITR(0x8FC0U);
    { /* 008FC0 008fc0 move.w src=EA(d16 r=5 d=18 v=0) dst=EA(absw r=0 d=0 v=75a) */
        { uint32_t t1 = rd16((a5 + 0x12U));
        wr16(0x75AU, t1);
        }
    }
L_008FC6: ;
    ITR(0x8FC6U);
    { /* 008FC6 008fc6 move.w src=EA(d16 r=5 d=20 v=0) dst=EA(absw r=0 d=0 v=75c) */
        { uint32_t t1 = rd16((a5 + 0x14U));
        wr16(0x75CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008FCC: ;
    ITR(0x8FCCU);
    { /* 008FCC 008fcc bsr src=None dst=None cc=1 */
        CALL(g_009360, 0x8FD0U);
    }
L_008FD0: ;
    ITR(0x8FD0U);
    { /* 008FD0 008fd0 bsr src=None dst=None cc=1 */
        CALL(g_0094C8, 0x8FD4U);
    }
L_008FD4: ;
    ITR(0x8FD4U);
    { /* 008FD4 008fd4 bsr src=None dst=None cc=1 */
        CALL(g_00948A, 0x8FD8U);
    }
L_008FD8: ;
    ITR(0x8FD8U);
    { /* 008FD8 008fd8 bsr src=None dst=None cc=1 */
        CALL(g_009468, 0x8FDCU);
    }
L_008FDC: ;
    ITR(0x8FDCU);
    { /* 008FDC 008fdc bsr src=None dst=None cc=1 */
        CALL(g_009676, 0x8FE0U);
    }
L_008FE0: ;
    ITR(0x8FE0U);
    { /* 008FE0 008fe0 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_008FE2: ;
    ITR(0x8FE2U);
    { /* 008FE2 008fe2 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_008FE6: ;
    ITR(0x8FE6U);
    { /* 008FE6 008fe6 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=25 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x19U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_008FEC: ;
    ITR(0x8FECU);
    { /* 008FEC 008fec bcc src=None dst=None cc=6 */
        if (COND_6) goto L_009020;
    }
L_008FEE: ;
    ITR(0x8FEEU);
    { /* 008FEE 008fee addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=22 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0x16U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_008FF2: ;
    ITR(0x8FF2U);
    { /* 008FF2 008ff2 cmpi.w src=EA(imm r=0 d=0 v=64) dst=EA(d16 r=6 d=22 v=0) */
        { uint32_t t1 = 0x64U;
        uint32_t t4 = (a6 + 0x16U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008FF8: ;
    ITR(0x8FF8U);
    { /* 008FF8 008ff8 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_009000;
    }
L_008FFA: ;
    ITR(0x8FFAU);
    { /* 008FFA 008ffa move.w src=EA(imm r=0 d=0 v=64) dst=EA(d16 r=6 d=22 v=0) */
        { uint32_t t1 = 0x64U;
        wr16((a6 + 0x16U), t1);
        }
    }
L_009000: ;
    ITR(0x9000U);
    { /* 009000 009000 move.w src=EA(d16 r=6 d=424 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x1A8U));
        SETW(d2, t1);
        }
    }
L_009004: ;
    ITR(0x9004U);
    { /* 009004 009004 movea.l src=EA(an r=6 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a6;
    }
L_009006: ;
    ITR(0x9006U);
    { /* 009006 009006 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_009008: ;
    ITR(0x9008U);
    { /* 009008 009008 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=3 d=24 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a3 + 0x18U), t1);
        }
    }
L_00900C: ;
    ITR(0x900CU);
    { /* 00900C 00900c move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=3 d=26 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a3 + 0x1AU), t1);
        }
    }
L_009010: ;
    ITR(0x9010U);
    { /* 009010 009010 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=6 d=424 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a6 + 0x1A8U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_009014: ;
    ITR(0x9014U);
    { /* 009014 009014 cmpi.w src=EA(imm r=0 d=0 v=190) dst=EA(d16 r=6 d=424 v=0) */
        { uint32_t t1 = 0x190U;
        uint32_t t4 = (a6 + 0x1A8U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00901A: ;
    ITR(0x901AU);
    { /* 00901A 00901a bcc src=None dst=None cc=13 */
        if (COND_13) goto L_009020;
    }
L_00901C: ;
    ITR(0x901CU);
    { /* 00901C 00901c clr.w src=None dst=EA(d16 r=6 d=424 v=0) */
        wr16((a6 + 0x1A8U), 0);
    }
L_009020: ;
    ITR(0x9020U);
    { /* 009020 009020 move.w src=EA(absw r=0 d=0 v=754) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x754U);
        SETW(d2, t1);
        }
    }
L_009024: ;
    ITR(0x9024U);
    { /* 009024 009024 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009026: ;
    ITR(0x9026U);
    { /* 009026 009026 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009042;
    }
L_009028: ;
    ITR(0x9028U);
    { /* 009028 009028 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_009038;
    }
L_00902A: ;
    ITR(0x902AU);
    { /* 00902A 00902a cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00902E: ;
    ITR(0x902EU);
    { /* 00902E 00902e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_009042;
    }
L_009030: ;
    ITR(0x9030U);
    { /* 009030 009030 move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=39 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a5 + 0x27U), t1);
        }
    }
L_009036: ;
    ITR(0x9036U);
    { /* 009036 009036 bra src=None dst=None cc=0 */
        goto L_009042;
    }
L_009038: ;
    ITR(0x9038U);
    { /* 009038 009038 cmpi.w src=EA(imm r=0 d=0 v=fffe) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFEU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00903C: ;
    ITR(0x903CU);
    { /* 00903C 00903c bcc src=None dst=None cc=14 */
        if (COND_14) goto L_009042;
    }
L_00903E: ;
    ITR(0x903EU);
    { /* 00903E 00903e clr.b src=None dst=EA(d16 r=5 d=39 v=0) */
        wr8((a5 + 0x27U), 0);
    }
L_009042: ;
    ITR(0x9042U);
    { /* 009042 009042 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009046: ;
    ITR(0x9046U);
    { /* 009046 009046 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00904A: ;
    ITR(0x904AU);
    { /* 00904A 00904a bsr src=None dst=None cc=1 */
        CALL(g_0091A2, 0x904EU);
    }
L_00904E: ;
    ITR(0x904EU);
    { /* 00904E 00904e movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_009052: ;
    ITR(0x9052U);
    { /* 009052 009052 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=524) */
        { uint32_t t1 = 0x1U;
        wr16(0x524U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_009058: ;
    ITR(0x9058U);
    { /* 009058 009058 bsr src=None dst=None cc=1 */
        CALL(g_00B314, 0x905CU);
    }
L_00905C: ;
    ITR(0x905CU);
    { /* 00905C 00905c clr.w src=None dst=EA(absw r=0 d=0 v=524) */
        wr16(0x524U, 0);
    }
L_009060: ;
    ITR(0x9060U);
    { /* 009060 009060 tst.w src=None dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t = rd16((a5 + 0x8U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_009064: ;
    ITR(0x9064U);
    { /* 009064 009064 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_009254;
    }
L_009068: ;
    ITR(0x9068U);
    { /* 009068 009068 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x906EU);
    }
L_00906E: ;
    ITR(0x906EU);
    { /* 00906E 00906e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_009072: ;
    ITR(0x9072U);
    { /* 009072 009072 move.w src=EA(absw r=0 d=0 v=3c4) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x3C4U);
        SETW(d6, t1);
        }
    }
L_009076: ;
    ITR(0x9076U);
    { /* 009076 009076 cmp.b src=EA(d16 r=6 d=17 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x11U));
        uint32_t t2 = (d6 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00907A: ;
    ITR(0x907AU);
    { /* 00907A 00907a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0090B8;
    }
L_00907C: ;
    ITR(0x907CU);
    { /* 00907C 00907c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_009080: ;
    ITR(0x9080U);
    { /* 009080 009080 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_009082: ;
    ITR(0x9082U);
    { /* 009082 009082 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_009086: ;
    ITR(0x9086U);
    { /* 009086 009086 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00908A: ;
    ITR(0x908AU);
    { /* 00908A 00908a sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00908E: ;
    ITR(0x908EU);
    { /* 00908E 00908e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009090: ;
    ITR(0x9090U);
    { /* 009090 009090 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_009092: ;
    ITR(0x9092U);
    { /* 009092 009092 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_009094: ;
    ITR(0x9094U);
    { /* 009094 009094 subi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009098: ;
    ITR(0x9098U);
    { /* 009098 009098 move.w src=EA(imm r=0 d=0 v=83) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x83U;
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00909C: ;
    ITR(0x909CU);
    { /* 00909C 00909c jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x90A2U);
    }
L_0090A2: ;
    ITR(0x90A2U);
    { /* 0090A2 0090a2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0090A4: ;
    ITR(0x90A4U);
    { /* 0090A4 0090a4 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_0090A6: ;
    ITR(0x90A6U);
    { /* 0090A6 0090a6 addi.w src=EA(imm r=0 d=0 v=21) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x21U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0090AA: ;
    ITR(0x90AAU);
    { /* 0090AA 0090aa move.w src=EA(imm r=0 d=0 v=84) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x84U;
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0090AE: ;
    ITR(0x90AEU);
    { /* 0090AE 0090ae jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x90B4U);
    }
L_0090B4: ;
    ITR(0x90B4U);
    { /* 0090B4 0090b4 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0090B8: ;
    ITR(0x90B8U);
    { /* 0090B8 0090b8 tst.w src=None dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t = rd16((a5 + 0x10U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0090BC: ;
    ITR(0x90BCU);
    { /* 0090BC 0090bc bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0090C0;
    }
L_0090BE: ;
    ITR(0x90BEU);
    { /* 0090BE 0090be rts src=None dst=None */
        RTS();
    }
L_0090C0: ;
    ITR(0x90C0U);
    { /* 0090C0 0090c0 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_0090C2: ;
    ITR(0x90C2U);
    { /* 0090C2 0090c2 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_0090C6: ;
    ITR(0x90C6U);
    { /* 0090C6 0090c6 move.w src=EA(d16 r=5 d=32 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x20U));
        SETW(d2, t1);
        }
    }
L_0090CA: ;
    ITR(0x90CAU);
    { /* 0090CA 0090ca move.w src=EA(d16 r=5 d=34 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x22U));
        SETW(d3, t1);
        }
    }
L_0090CE: ;
    ITR(0x90CEU);
    { /* 0090CE 0090ce addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0090D0: ;
    ITR(0x90D0U);
    { /* 0090D0 0090d0 addi.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0090D4: ;
    ITR(0x90D4U);
    { /* 0090D4 0090d4 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0090D6: ;
    ITR(0x90D6U);
    { /* 0090D6 0090d6 sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0090D8: ;
    ITR(0x90D8U);
    { /* 0090D8 0090d8 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0090DA: ;
    ITR(0x90DAU);
    { /* 0090DA 0090da asr.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d1 & 0xFFFF), 1, 16);
        SETW(d1, t1);
        }
    }
L_0090DC: ;
    ITR(0x90DCU);
    { /* 0090DC 0090dc add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0090DE: ;
    ITR(0x90DEU);
    { /* 0090DE 0090de add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0090E0: ;
    ITR(0x90E0U);
    { /* 0090E0 0090e0 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=5 d=32 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a5 + 0x20U), t1);
        }
    }
L_0090E4: ;
    ITR(0x90E4U);
    { /* 0090E4 0090e4 move.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=5 d=34 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16((a5 + 0x22U), t1);
        }
    }
L_0090E8: ;
    ITR(0x90E8U);
    { /* 0090E8 0090e8 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_0090EA: ;
    ITR(0x90EAU);
    { /* 0090EA 0090ea move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_0090EC: ;
    ITR(0x90ECU);
    { /* 0090EC 0090ec sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0090F0: ;
    ITR(0x90F0U);
    { /* 0090F0 0090f0 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0090F4: ;
    ITR(0x90F4U);
    { /* 0090F4 0090f4 move.w src=EA(d16 r=5 d=16 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x10U));
        SETW(d2, t1);
        }
    }
L_0090F8: ;
    ITR(0x90F8U);
    { /* 0090F8 0090f8 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0090FC: ;
    ITR(0x90FCU);
    { /* 0090FC 0090fc bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00914E;
    }
L_0090FE: ;
    ITR(0x90FEU);
    { /* 0090FE 0090fe addi.w src=EA(imm r=0 d=0 v=aa) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xAAU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009102: ;
    ITR(0x9102U);
    { /* 009102 009102 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_009106: ;
    ITR(0x9106U);
    { /* 009106 009106 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x910CU);
    }
L_00910C: ;
    ITR(0x910CU);
    { /* 00910C 00910c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_009110: ;
    ITR(0x9110U);
    { /* 009110 009110 move.w src=EA(d16 r=4 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x4U));
        SETW(d0, t1);
        }
    }
L_009114: ;
    ITR(0x9114U);
    { /* 009114 009114 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_009118: ;
    ITR(0x9118U);
    { /* 009118 009118 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00912A;
    }
L_00911A: ;
    ITR(0x911AU);
    { /* 00911A 00911a cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00911E: ;
    ITR(0x911EU);
    { /* 00911E 00911e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00914C;
    }
L_009120: ;
    ITR(0x9120U);
    { /* 009120 009120 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x9124U);
    }
L_009124: ;
    ITR(0x9124U);
    { /* 009124 009124 andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_009128: ;
    ITR(0x9128U);
    { /* 009128 009128 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00914C;
    }
L_00912A: ;
    ITR(0x912AU);
    { /* 00912A 00912a move.w src=EA(d16 r=5 d=16 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x10U));
        SETW(d2, t1);
        }
    }
L_00912E: ;
    ITR(0x912EU);
    { /* 00912E 00912e addi.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009132: ;
    ITR(0x9132U);
    { /* 009132 009132 move.w src=EA(d16 r=5 d=32 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x20U));
        SETW(d0, t1);
        }
    }
L_009136: ;
    ITR(0x9136U);
    { /* 009136 009136 move.w src=EA(d16 r=5 d=34 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x22U));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00913A: ;
    ITR(0x913AU);
    { /* 00913A 00913a movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00913E: ;
    ITR(0x913EU);
    { /* 00913E 00913e bsr src=None dst=None cc=1 */
        CALL(g_0084D8, 0x9142U);
    }
L_009142: ;
    ITR(0x9142U);
    { /* 009142 009142 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_009146: ;
    ITR(0x9146U);
    { /* 009146 009146 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a5 + 0x10U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00914C: ;
    ITR(0x914CU);
    { /* 00914C 00914c rts src=None dst=None */
        RTS();
    }
L_00914E: ;
    ITR(0x914EU);
    { /* 00914E 00914e subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_009152: ;
    ITR(0x9152U);
    { /* 009152 009152 addi.w src=EA(imm r=0 d=0 v=12e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x12EU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009156: ;
    ITR(0x9156U);
    { /* 009156 009156 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00915A: ;
    ITR(0x915AU);
    { /* 00915A 00915a jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x9160U);
    }
L_009160: ;
    ITR(0x9160U);
    { /* 009160 009160 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_009164: ;
    ITR(0x9164U);
    { /* 009164 009164 move.w src=EA(d16 r=4 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x4U));
        SETW(d0, t1);
        }
    }
L_009168: ;
    ITR(0x9168U);
    { /* 009168 009168 andi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00916C: ;
    ITR(0x916CU);
    { /* 00916C 00916c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00917E;
    }
L_00916E: ;
    ITR(0x916EU);
    { /* 00916E 00916e cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009172: ;
    ITR(0x9172U);
    { /* 009172 009172 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x914CU); goto L_00914C; }
    }
L_009174: ;
    ITR(0x9174U);
    { /* 009174 009174 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x9178U);
    }
L_009178: ;
    ITR(0x9178U);
    { /* 009178 009178 andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00917C: ;
    ITR(0x917CU);
    { /* 00917C 00917c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x914CU); goto L_00914C; }
    }
L_00917E: ;
    ITR(0x917EU);
    { /* 00917E 00917e move.w src=EA(d16 r=5 d=16 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x10U));
        SETW(d2, t1);
        }
    }
L_009182: ;
    ITR(0x9182U);
    { /* 009182 009182 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009186: ;
    ITR(0x9186U);
    { /* 009186 009186 move.w src=EA(d16 r=5 d=32 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x20U));
        SETW(d0, t1);
        }
    }
L_00918A: ;
    ITR(0x918AU);
    { /* 00918A 00918a move.w src=EA(d16 r=5 d=34 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x22U));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00918E: ;
    ITR(0x918EU);
    { /* 00918E 00918e movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_009192: ;
    ITR(0x9192U);
    { /* 009192 009192 bsr src=None dst=None cc=1 */
        CALL(g_0084D8, 0x9196U);
    }
L_009196: ;
    ITR(0x9196U);
    { /* 009196 009196 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00919A: ;
    ITR(0x919AU);
    { /* 00919A 00919a move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a5 + 0x10U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0091A0: ;
    ITR(0x91A0U);
    { /* 0091A0 0091a0 rts src=None dst=None */
        RTS();
    }
L_009254: ;
    ITR(0x9254U);
    { /* 009254 009254 bsr src=None dst=None cc=1 */
        CALL(g_00A262, 0x9258U);
    }
L_009258: ;
    ITR(0x9258U);
    { /* 009258 009258 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x9068U); goto L_009068; }
    }
}

void g_009D4A(void)
{
    FN_ENTER(0x9D4AU);
L_009D4A: ;
    ITR(0x9D4AU);
    { /* 009D4A 009d4a movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d6);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        }
    }
L_009D4E: ;
    ITR(0x9D4EU);
    { /* 009D4E 009d4e move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_009D50: ;
    ITR(0x9D50U);
    { /* 009D50 009d50 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_009D54: ;
    ITR(0x9D54U);
    { /* 009D54 009d54 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009D58: ;
    ITR(0x9D58U);
    { /* 009D58 009d58 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_009D5C: ;
    ITR(0x9D5CU);
    { /* 009D5C 009d5c lea.l src=EA(absl r=0 d=0 v=9e1a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x9E1AU;
    }
L_009D62: ;
    ITR(0x9D62U);
    { /* 009D62 009d62 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_009D64: ;
    ITR(0x9D64U);
    { /* 009D64 009d64 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_009D66: ;
    ITR(0x9D66U);
    { /* 009D66 009d66 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_009D6A: ;
    ITR(0x9D6AU);
    { /* 009D6A 009d6a addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009D6E: ;
    ITR(0x9D6EU);
    { /* 009D6E 009d6e moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x6U;
    }
L_009D70: ;
    ITR(0x9D70U);
    { /* 009D70 009d70 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_009D72: ;
    ITR(0x9D72U);
    { /* 009D72 009d72 cmp.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t4 = a1; a1 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009D74: ;
    ITR(0x9D74U);
    { /* 009D74 009d74 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_009D8C;
    }
L_009D76: ;
    ITR(0x9D76U);
    { /* 009D76 009d76 cmp.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t4 = a1; a1 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009D78: ;
    ITR(0x9D78U);
    { /* 009D78 009d78 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_009D8C;
    }
L_009D7A: ;
    ITR(0x9D7AU);
    { /* 009D7A 009d7a cmp.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a1; a1 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009D7C: ;
    ITR(0x9D7CU);
    { /* 009D7C 009d7c bcc src=None dst=None cc=14 */
        if (COND_14) goto L_009D8C;
    }
L_009D7E: ;
    ITR(0x9D7EU);
    { /* 009D7E 009d7e cmp.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a1; a1 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009D80: ;
    ITR(0x9D80U);
    { /* 009D80 009d80 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_009D8C;
    }
L_009D82: ;
    ITR(0x9D82U);
    { /* 009D82 009d82 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x7U;
    }
L_009D84: ;
    ITR(0x9D84U);
    { /* 009D84 009d84 sub.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009D86: ;
    ITR(0x9D86U);
    { /* 009D86 009d86 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_009D8A: ;
    ITR(0x9D8AU);
    { /* 009D8A 009d8a rts src=None dst=None */
        RTS();
    }
L_009D8C: ;
    ITR(0x9D8CU);
    { /* 009D8C 009d8c addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_009D8E: ;
    ITR(0x9D8EU);
    { /* 009D8E 009d8e dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x9D70U); goto L_009D70; }
        }
    }
L_009D92: ;
    ITR(0x9D92U);
    { /* 009D92 009d92 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_009D94: ;
    ITR(0x9D94U);
    { /* 009D94 009d94 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_009D98: ;
    ITR(0x9D98U);
    { /* 009D98 009d98 rts src=None dst=None */
        RTS();
    }
}

void g_00A000(void)
{
    FN_ENTER(0xA000U);
    goto L_00A000;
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
L_00A000: ;
    ITR(0xA000U);
    { /* 00A000 00a000 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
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

void g_00A9E6(void)
{
    FN_ENTER(0xA9E6U);
L_00A9E6: ;
    ITR(0xA9E6U);
    { /* 00A9E6 00a9e6 clr.w src=None dst=EA(absw r=0 d=0 v=776) */
        wr16(0x776U, 0);
    }
L_00A9EA: ;
    ITR(0xA9EAU);
    { /* 00A9EA 00a9ea clr.l src=None dst=EA(absw r=0 d=0 v=778) */
        wr32(0x778U, 0);
    }
L_00A9EE: ;
    ITR(0xA9EEU);
    { /* 00A9EE 00a9ee clr.l src=None dst=EA(absw r=0 d=0 v=77c) */
        wr32(0x77CU, 0);
    }
L_00A9F2: ;
    ITR(0xA9F2U);
    { /* 00A9F2 00a9f2 clr.l src=None dst=EA(absw r=0 d=0 v=780) */
        wr32(0x780U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00A9F6: ;
    ITR(0xA9F6U);
    { /* 00A9F6 00a9f6 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00A9FA: ;
    ITR(0xA9FAU);
    { /* 00A9FA 00a9fa bsr src=None dst=None cc=1 */
        CALL(g_00B110, 0xA9FEU);
    }
L_00A9FE: ;
    ITR(0xA9FEU);
    { /* 00A9FE 00a9fe movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00AA02: ;
    ITR(0xAA02U);
    { /* 00AA02 00aa02 bsr src=None dst=None cc=1 */
        CALL(g_00B1D2, 0xAA06U);
    }
L_00AA06: ;
    ITR(0xAA06U);
    { /* 00AA06 00aa06 bsr src=None dst=None cc=1 */
        CALL(g_00B098, 0xAA0AU);
    }
L_00AA0A: ;
    ITR(0xAA0AU);
    { /* 00AA0A 00aa0a bsr src=None dst=None cc=1 */
        CALL(g_00AF76, 0xAA0EU);
    }
L_00AA0E: ;
    ITR(0xAA0EU);
    { /* 00AA0E 00aa0e rts src=None dst=None */
        RTS();
    }
}

void g_00AA10(void)
{
    FN_ENTER(0xAA10U);
L_00AA10: ;
    ITR(0xAA10U);
    { /* 00AA10 00aa10 lea.l src=EA(absl r=0 d=0 v=1ac6a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AC6AU;
    }
L_00AA16: ;
    ITR(0xAA16U);
    { /* 00AA16 00aa16 movem_to_reg.w src=EA(absw r=0 d=0 v=5f8e) dst=None */
        {
        uint32_t ad = 0x5F8EU;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d4 = SX16(rd16(ad)); ad += 2;
        d5 = SX16(rd16(ad)); ad += 2;
        d6 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        a1 = SX16(rd16(ad)); ad += 2;
        a2 = SX16(rd16(ad)); ad += 2;
        a3 = SX16(rd16(ad)); ad += 2;
        a4 = SX16(rd16(ad)); ad += 2;
        a5 = SX16(rd16(ad)); ad += 2;
        a6 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00AA1C: ;
    ITR(0xAA1CU);
    { /* 00AA1C 00aa1c movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 4; wr32(a0, a6);
        a0 -= 4; wr32(a0, a5);
        a0 -= 4; wr32(a0, a4);
        a0 -= 4; wr32(a0, a3);
        a0 -= 4; wr32(a0, a2);
        a0 -= 4; wr32(a0, a1);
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
L_00AA20: ;
    ITR(0xAA20U);
    { /* 00AA20 00aa20 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 4; wr32(a0, a6);
        a0 -= 4; wr32(a0, a5);
        a0 -= 4; wr32(a0, a4);
        a0 -= 4; wr32(a0, a3);
        a0 -= 4; wr32(a0, a2);
        a0 -= 4; wr32(a0, a1);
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
L_00AA24: ;
    ITR(0xAA24U);
    { /* 00AA24 00aa24 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 4; wr32(a0, a6);
        a0 -= 4; wr32(a0, a5);
        a0 -= 4; wr32(a0, a4);
        a0 -= 4; wr32(a0, a3);
        a0 -= 4; wr32(a0, a2);
        a0 -= 4; wr32(a0, a1);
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
L_00AA28: ;
    ITR(0xAA28U);
    { /* 00AA28 00aa28 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 4; wr32(a0, a6);
        a0 -= 4; wr32(a0, a5);
        a0 -= 4; wr32(a0, a4);
        a0 -= 4; wr32(a0, a3);
        a0 -= 4; wr32(a0, a2);
        a0 -= 4; wr32(a0, a1);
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
L_00AA2C: ;
    ITR(0xAA2CU);
    { /* 00AA2C 00aa2c movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
        {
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
L_00AA30: ;
    ITR(0xAA30U);
    { /* 00AA30 00aa30 clr.w src=None dst=EA(absw r=0 d=0 v=770) */
        wr16(0x770U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00AA34: ;
    ITR(0xAA34U);
    { /* 00AA34 00aa34 rts src=None dst=None */
        RTS();
    }
}

void g_00AB3E(void)
{
    FN_ENTER(0xAB3EU);
    goto L_00AB3E;
L_00AABE: ;
    ITR(0xAABEU);
    { /* 00AABE 00aabe exg.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = d2; d2 = d3; d3 = t; }
    }
L_00AAC0: ;
    ITR(0xAAC0U);
    { /* 00AAC0 00aac0 lea.l src=EA(absl r=0 d=0 v=aad0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xAAD0U;
    }
L_00AAC6: ;
    ITR(0xAAC6U);
    { /* 00AAC6 00aac6 asl.b src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFF), 2, 8);
        SETB(d2, t1);
        }
    }
L_00AAC8: ;
    ITR(0xAAC8U);
    { /* 00AAC8 00aac8 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
        FLAGS_LOGIC((d2 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_00AACA: ;
    ITR(0xAACAU);
    { /* 00AACA 00aaca movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
    }
L_00AACE: ;
    ITR(0xAACEU);
    { /* 00AACE 00aace jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_00AB3E: ;
    ITR(0xAB3EU);
    { /* 00AB3E 00ab3e tst.w src=None dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t = rd16(0x153EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00AB42: ;
    ITR(0xAB42U);
    { /* 00AB42 00ab42 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xAABEU); goto L_00AABE; }
    }
L_00AB46: ;
    ITR(0xAB46U);
    { /* 00AB46 00ab46 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00AB4A: ;
    ITR(0xAB4AU);
    { /* 00AB4A 00ab4a move.w src=EA(absw r=0 d=0 v=153e) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x153EU);
        SETW(d7, t1);
        }
    }
L_00AB4E: ;
    ITR(0xAB4EU);
    { /* 00AB4E 00ab4e cmpi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AB52: ;
    ITR(0xAB52U);
    { /* 00AB52 00ab52 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00AB56;
    }
L_00AB54: ;
    ITR(0xAB54U);
    { /* 00AB54 00ab54 moveq.l src=EA(imm r=0 d=0 v=14) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x14U;
    }
L_00AB56: ;
    ITR(0xAB56U);
    { /* 00AB56 00ab56 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00AB58: ;
    ITR(0xAB58U);
    { /* 00AB58 00ab58 lea.l src=EA(absw r=0 d=0 v=14c6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14C6U;
    }
L_00AB5C: ;
    ITR(0xAB5CU);
    { /* 00AB5C 00ab5c bclr.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00AB62: ;
    ITR(0xAB62U);
    { /* 00AB62 00ab62 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d4, t1);
        }
    }
L_00AB64: ;
    ITR(0xAB64U);
    { /* 00AB64 00ab64 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d5, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00AB66: ;
    ITR(0xAB66U);
    { /* 00AB66 00ab66 bsr src=None dst=None cc=1 */
        CALL(g_00AB86, 0xAB6AU);
    }
L_00AB6A: ;
    ITR(0xAB6AU);
    { /* 00AB6A 00ab6a addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2U;
    }
L_00AB6C: ;
    ITR(0xAB6CU);
    { /* 00AB6C 00ab6c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xAB62U); goto L_00AB62; }
        }
    }
L_00AB70: ;
    ITR(0xAB70U);
    { /* 00AB70 00ab70 move.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=76e) */
        { uint32_t t1 = 0x2U;
        wr16(0x76EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00AB76: ;
    ITR(0xAB76U);
    { /* 00AB76 00ab76 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00AB7A: ;
    ITR(0xAB7AU);
    { /* 00AB7A 00ab7a btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00AB80: ;
    ITR(0xAB80U);
    { /* 00AB80 00ab80 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xAABEU); goto L_00AABE; }
    }
L_00AB84: ;
    ITR(0xAB84U);
    { /* 00AB84 00ab84 rts src=None dst=None */
        RTS();
    }
}

void g_00AD0E(void)
{
    FN_ENTER(0xAD0EU);
L_00AD0E: ;
    ITR(0xAD0EU);
    { /* 00AD0E 00ad0e move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00AD10: ;
    ITR(0xAD10U);
    { /* 00AD10 00ad10 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00AD12: ;
    ITR(0xAD12U);
    { /* 00AD12 00ad12 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00AD16: ;
    ITR(0xAD16U);
    { /* 00AD16 00ad16 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00AD1A: ;
    ITR(0xAD1AU);
    { /* 00AD1A 00ad1a asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 5, 16);
        SETW(d2, t1);
        }
    }
L_00AD1C: ;
    ITR(0xAD1CU);
    { /* 00AD1C 00ad1c asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00AD1E: ;
    ITR(0xAD1EU);
    { /* 00AD1E 00ad1e addq.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00AD20: ;
    ITR(0xAD20U);
    { /* 00AD20 00ad20 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_00AD22: ;
    ITR(0xAD22U);
    { /* 00AD22 00ad22 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00AD24: ;
    ITR(0xAD24U);
    { /* 00AD24 00ad24 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_00AD26: ;
    ITR(0xAD26U);
    { /* 00AD26 00ad26 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00AD28: ;
    ITR(0xAD28U);
    { /* 00AD28 00ad28 addi.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00AD2C: ;
    ITR(0xAD2CU);
    { /* 00AD2C 00ad2c movea.l src=EA(absw r=0 d=0 v=52a) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x52AU);
    }
L_00AD30: ;
    ITR(0xAD30U);
    { /* 00AD30 00ad30 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_00AD32: ;
    ITR(0xAD32U);
    { /* 00AD32 00ad32 rts src=None dst=None */
        RTS();
    }
}

void g_00B110(void)
{
    FN_ENTER(0xB110U);
L_00B110: ;
    ITR(0xB110U);
    { /* 00B110 00b110 bsr src=None dst=None cc=1 */
        CALL(g_00A90E, 0xB114U);
    }
L_00B114: ;
    ITR(0xB114U);
    { /* 00B114 00b114 bsr src=None dst=None cc=1 */
        CALL(g_00AD0E, 0xB118U);
    }
L_00B118: ;
    ITR(0xB118U);
    { /* 00B118 00b118 lea.l src=EA(d16 r=3 d=20 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x14U);
    }
L_00B11C: ;
    ITR(0xB11CU);
    { /* 00B11C 00b11c cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=256 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x100U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B122: ;
    ITR(0xB122U);
    { /* 00B122 00b122 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00B1AC;
    }
L_00B126: ;
    ITR(0xB126U);
    { /* 00B126 00b126 lea.l src=EA(absl r=0 d=0 v=1ac6a) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x1AC6AU;
    }
L_00B12C: ;
    ITR(0xB12CU);
    { /* 00B12C 00b12c move.w src=EA(absw r=0 d=0 v=766) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x766U);
        SETW(d7, t1);
        }
    }
L_00B130: ;
    ITR(0xB130U);
    { /* 00B130 00b130 cmp.b src=EA(ind r=3 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a3);
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B132: ;
    ITR(0xB132U);
    { /* 00B132 00b132 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00B1AC;
    }
L_00B136: ;
    ITR(0xB136U);
    { /* 00B136 00b136 moveq.l src=EA(imm r=0 d=0 v=20) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x20U;
    }
L_00B138: ;
    ITR(0xB138U);
    { /* 00B138 00b138 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00B13A: ;
    ITR(0xB13AU);
    { /* 00B13A 00b13a sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00B13E: ;
    ITR(0xB13EU);
    { /* 00B13E 00b13e move.w src=EA(absw r=0 d=0 v=768) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x768U);
        SETW(d5, t1);
        }
    }
L_00B142: ;
    ITR(0xB142U);
    { /* 00B142 00b142 tst.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = (d7 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00B144: ;
    ITR(0xB144U);
    { /* 00B144 00b144 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00B148;
    }
L_00B146: ;
    ITR(0xB146U);
    { /* 00B146 00b146 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x1U;
    }
L_00B148: ;
    ITR(0xB148U);
    { /* 00B148 00b148 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_00B14A: ;
    ITR(0xB14AU);
    { /* 00B14A 00b14a move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_00B14C: ;
    ITR(0xB14CU);
    { /* 00B14C 00b14c move.w src=EA(dn r=7 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_00B14E: ;
    ITR(0xB14EU);
    { /* 00B14E 00b14e move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_00B150: ;
    ITR(0xB150U);
    { /* 00B150 00b150 move.b src=EA(dn r=7 d=0 v=0) dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFF);
        wr8(a3, t1);
        }
    }
L_00B152: ;
    ITR(0xB152U);
    { /* 00B152 00b152 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=776) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x776U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00B156: ;
    ITR(0xB156U);
    { /* 00B156 00b156 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00B158: ;
    ITR(0xB158U);
    { /* 00B158 00b158 cmp.b src=EA(d16 r=4 d=13 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xDU));
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B15C: ;
    ITR(0xB15CU);
    { /* 00B15C 00b15c bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00B1AC;
    }
L_00B160: ;
    ITR(0xB160U);
    { /* 00B160 00b160 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x1U;
    }
L_00B162: ;
    ITR(0xB162U);
    { /* 00B162 00b162 add.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00B164: ;
    ITR(0xB164U);
    { /* 00B164 00b164 add.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00B166: ;
    ITR(0xB166U);
    { /* 00B166 00b166 cmpi.w src=EA(imm r=0 d=0 v=160) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x160U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00B16A: ;
    ITR(0xB16AU);
    { /* 00B16A 00b16a bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00B1AC;
    }
L_00B16C: ;
    ITR(0xB16CU);
    { /* 00B16C 00b16c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x1U;
    }
L_00B16E: ;
    ITR(0xB16EU);
    { /* 00B16E 00b16e cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a2;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B172: ;
    ITR(0xB172U);
    { /* 00B172 00b172 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00B1AC;
    }
L_00B174: ;
    ITR(0xB174U);
    { /* 00B174 00b174 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=128 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B17A: ;
    ITR(0xB17AU);
    { /* 00B17A 00b17a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00B1AC;
    }
L_00B17C: ;
    ITR(0xB17CU);
    { /* 00B17C 00b17c tst.b src=None dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t = rd8(a3);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00B17E: ;
    ITR(0xB17EU);
    { /* 00B17E 00b17e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00B186;
    }
L_00B180: ;
    ITR(0xB180U);
    { /* 00B180 00b180 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00B1AE;
    }
L_00B182: ;
    ITR(0xB182U);
    { /* 00B182 00b182 cmp.b src=EA(ind r=3 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a3);
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B184: ;
    ITR(0xB184U);
    { /* 00B184 00b184 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00B1AC;
    }
L_00B186: ;
    ITR(0xB186U);
    { /* 00B186 00b186 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=256 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x100U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B18C: ;
    ITR(0xB18CU);
    { /* 00B18C 00b18c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xB148U); goto L_00B148; }
    }
L_00B18E: ;
    ITR(0xB18EU);
    { /* 00B18E 00b18e move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=778) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x778U, t1);
        }
    }
L_00B192: ;
    ITR(0xB192U);
    { /* 00B192 00b192 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=77a) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x77AU, t1);
        }
    }
L_00B196: ;
    ITR(0xB196U);
    { /* 00B196 00b196 move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=77c) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x77CU, t1);
        }
    }
L_00B19A: ;
    ITR(0xB19AU);
    { /* 00B19A 00b19a move.w src=EA(absw r=0 d=0 v=768) dst=EA(absw r=0 d=0 v=77e) */
        { uint32_t t1 = rd16(0x768U);
        wr16(0x77EU, t1);
        }
    }
L_00B1A0: ;
    ITR(0xB1A0U);
    { /* 00B1A0 00b1a0 tst.w src=None dst=EA(absw r=0 d=0 v=766) */
        { uint32_t t = rd16(0x766U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00B1A4: ;
    ITR(0xB1A4U);
    { /* 00B1A4 00b1a4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00B1AC;
    }
L_00B1A6: ;
    ITR(0xB1A6U);
    { /* 00B1A6 00b1a6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=77e) */
        { uint32_t t1 = 0x1U;
        wr16(0x77EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B1AC: ;
    ITR(0xB1ACU);
    { /* 00B1AC 00b1ac rts src=None dst=None */
        RTS();
    }
L_00B1AE: ;
    ITR(0xB1AEU);
    { /* 00B1AE 00b1ae clr.w src=None dst=EA(absw r=0 d=0 v=776) */
        wr16(0x776U, 0);
    }
L_00B1B2: ;
    ITR(0xB1B2U);
    { /* 00B1B2 00b1b2 move.w src=EA(absw r=0 d=0 v=768) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x768U);
        SETW(d6, t1);
        }
    }
L_00B1B6: ;
    ITR(0xB1B6U);
    { /* 00B1B6 00b1b6 tst.w src=None dst=EA(absw r=0 d=0 v=766) */
        { uint32_t t = rd16(0x766U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00B1BA: ;
    ITR(0xB1BAU);
    { /* 00B1BA 00b1ba bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00B1BE;
    }
L_00B1BC: ;
    ITR(0xB1BCU);
    { /* 00B1BC 00b1bc moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x1U;
    }
L_00B1BE: ;
    ITR(0xB1BEU);
    { /* 00B1BE 00b1be cmp.w src=EA(absw r=0 d=0 v=76c) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x76CU);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00B1C2: ;
    ITR(0xB1C2U);
    { /* 00B1C2 00b1c2 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_00B1C8;
    }
L_00B1C6: ;
    ITR(0xB1C6U);
    { /* 00B1C6 00b1c6 rts src=None dst=None */
        RTS();
    }
L_00B1C8: ;
    ITR(0xB1C8U);
    { /* 00B1C8 00b1c8 move.w src=EA(dn r=6 d=0 v=0) dst=EA(absw r=0 d=0 v=76a) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16(0x76AU, t1);
        }
    }
L_00B1CC: ;
    ITR(0xB1CCU);
    { /* 00B1CC 00b1cc move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=76c) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x76CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B1D0: ;
    ITR(0xB1D0U);
    { /* 00B1D0 00b1d0 rts src=None dst=None */
        RTS();
    }
}

void g_00BB80(void)
{
    FN_ENTER(0xBB80U);
L_00BB80: ;
    ITR(0xBB80U);
    { /* 00BB80 00bb80 rts src=None dst=None */
        RTS();
    }
}

void g_00BB82(void)
{
    FN_ENTER(0xBB82U);
L_00BB82: ;
    ITR(0xBB82U);
    { /* 00BB82 00bb82 movea.l src=EA(absw r=0 d=0 v=f58) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF58U);
    }
L_00BB86: ;
    ITR(0xBB86U);
    { /* 00BB86 00bb86 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_00BB88: ;
    ITR(0xBB88U);
    { /* 00BB88 00bb88 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a0;
    }
L_00BB8A: ;
    ITR(0xBB8AU);
    { /* 00BB8A 00bb8a clr.l src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = 0;
    }
L_00BB8C: ;
    ITR(0xBB8CU);
    { /* 00BB8C 00bb8c movem_to_reg.l src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        a0 = ad;
        }
    }
L_00BB90: ;
    ITR(0xBB90U);
    { /* 00BB90 00bb90 tst.l src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = d1;
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00BB92: ;
    ITR(0xBB92U);
    { /* 00BB92 00bb92 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00BB9C;
    }
L_00BB94: ;
    ITR(0xBB94U);
    { /* 00BB94 00bb94 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00BB96: ;
    ITR(0xBB96U);
    { /* 00BB96 00bb96 movea.l src=EA(dn r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = d1;
    }
L_00BB98: ;
    ITR(0xBB98U);
    { /* 00BB98 00bb98 move.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d2;
        d3 = t1;
        }
    }
L_00BB9A: ;
    ITR(0xBB9AU);
    { /* 00BB9A 00bb9a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xBB8CU); goto L_00BB8C; }
    }
L_00BB9C: ;
    ITR(0xBB9CU);
    { /* 00BB9C 00bb9c rts src=None dst=None */
        RTS();
    }
}

void g_00BF00(void)
{
    FN_ENTER(0xBF00U);
L_00BF00: ;
    ITR(0xBF00U);
    { /* 00BF00 00bf00 bclr.b src=EA(dn r=1 d=0 v=0) dst=EA(pre r=2 d=0 v=0) */
        { uint32_t t1 = (d1) & 7;
        a2 -= 1;
        uint32_t t3 = a2;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00BF02: ;
    ITR(0xBF02U);
    { /* 00BF02 00bf02 cmp.w src=EA(absw r=0 d=0 v=902) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x902U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00BF06: ;
    ITR(0xBF06U);
    { /* 00BF06 00bf06 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00BF0E;
    }
L_00BF08: ;
    ITR(0xBF08U);
    { /* 00BF08 00bf08 bset.b src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_00BF0E: ;
    ITR(0xBF0EU);
    { /* 00BF0E 00bf0e movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_00BF12: ;
    ITR(0xBF12U);
    { /* 00BF12 00bf12 lea.l src=EA(d16 r=0 d=12816 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x3210U);
    }
L_00BF16: ;
    ITR(0xBF16U);
    { /* 00BF16 00bf16 movea.l src=EA(absw r=0 d=0 v=fe8) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xFE8U);
    }
L_00BF1A: ;
    ITR(0xBF1AU);
    { /* 00BF1A 00bf1a moveq.l src=EA(imm r=0 d=0 v=6f) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x6FU;
    }
L_00BF1C: ;
    ITR(0xBF1CU);
    { /* 00BF1C 00bf1c move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_00BF1E: ;
    ITR(0xBF1EU);
    { /* 00BF1E 00bf1e move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_00BF20: ;
    ITR(0xBF20U);
    { /* 00BF20 00bf20 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_00BF22: ;
    ITR(0xBF22U);
    { /* 00BF22 00bf22 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_00BF24: ;
    ITR(0xBF24U);
    { /* 00BF24 00bf24 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_00BF26: ;
    ITR(0xBF26U);
    { /* 00BF26 00bf26 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_00BF28: ;
    ITR(0xBF28U);
    { /* 00BF28 00bf28 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_00BF2A: ;
    ITR(0xBF2AU);
    { /* 00BF2A 00bf2a move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_00BF2C: ;
    ITR(0xBF2CU);
    { /* 00BF2C 00bf2c move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_00BF2E: ;
    ITR(0xBF2EU);
    { /* 00BF2E 00bf2e move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_00BF30: ;
    ITR(0xBF30U);
    { /* 00BF30 00bf30 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_00BF32: ;
    ITR(0xBF32U);
    { /* 00BF32 00bf32 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00BF34: ;
    ITR(0xBF34U);
    { /* 00BF34 00bf34 lea.l src=EA(d16 r=0 d=112 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x70U);
    }
L_00BF38: ;
    ITR(0xBF38U);
    { /* 00BF38 00bf38 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xBF1CU); goto L_00BF1C; }
        }
    }
L_00BF3C: ;
    ITR(0xBF3CU);
    { /* 00BF3C 00bf3c rts src=None dst=None */
        RTS();
    }
}

void g_00C660(void)
{
    FN_ENTER(0xC660U);
L_00C660: ;
    ITR(0xC660U);
    { /* 00C660 00c660 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=7b8) */
        { uint32_t t1 = a0;
        wr32(0x7B8U, t1);
        }
    }
L_00C664: ;
    ITR(0xC664U);
    { /* 00C664 00c664 cmpi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C668: ;
    ITR(0xC668U);
    { /* 00C668 00c668 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00C670;
    }
L_00C66A: ;
    ITR(0xC66AU);
    { /* 00C66A 00c66a bsr src=None dst=None cc=1 */
        CALL(g_00C930, 0xC66EU);
    }
L_00C66E: ;
    ITR(0xC66EU);
    { /* 00C66E 00c66e bra src=None dst=None cc=0 */
        goto L_00C67A;
    }
L_00C670: ;
    ITR(0xC670U);
    { /* 00C670 00c670 cmpi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C674: ;
    ITR(0xC674U);
    { /* 00C674 00c674 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00C67A;
    }
L_00C676: ;
    ITR(0xC676U);
    { /* 00C676 00c676 bsr src=None dst=None cc=1 */
        CALL(g_00C79C, 0xC67AU);
    }
L_00C67A: ;
    ITR(0xC67AU);
    { /* 00C67A 00c67a cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C67E: ;
    ITR(0xC67EU);
    { /* 00C67E 00c67e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00C68C;
    }
L_00C680: ;
    ITR(0xC680U);
    { /* 00C680 00c680 cmpi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C684: ;
    ITR(0xC684U);
    { /* 00C684 00c684 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00C68C;
    }
L_00C686: ;
    ITR(0xC686U);
    { /* 00C686 00c686 cmpi.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C68A: ;
    ITR(0xC68AU);
    { /* 00C68A 00c68a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00C6A2;
    }
L_00C68C: ;
    ITR(0xC68CU);
    { /* 00C68C 00c68c move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00C68E: ;
    ITR(0xC68EU);
    { /* 00C68E 00c68e move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_00C690(); return; }
L_00C6A2: ;
    ITR(0xC6A2U);
    { /* 00C6A2 00c6a2 cmpi.w src=EA(imm r=0 d=0 v=e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xEU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C6A6: ;
    ITR(0xC6A6U);
    { /* 00C6A6 00c6a6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00C6BE;
    }
L_00C6A8: ;
    ITR(0xC6A8U);
    { /* 00C6A8 00c6a8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00C6AA: ;
    ITR(0xC6AAU);
    { /* 00C6AA 00c6aa move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00C6AC: ;
    ITR(0xC6ACU);
    { /* 00C6AC 00c6ac move.w src=EA(imm r=0 d=0 v=29) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x29U;
        SETW(d1, t1);
        }
    }
L_00C6B0: ;
    ITR(0xC6B0U);
    { /* 00C6B0 00c6b0 move.w src=EA(imm r=0 d=0 v=30) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C6B4: ;
    ITR(0xC6B4U);
    { /* 00C6B4 00c6b4 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0xC6BAU);
    }
L_00C6BA: ;
    ITR(0xC6BAU);
    { /* 00C6BA 00c6ba move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00C6BC: ;
    ITR(0xC6BCU);
    { /* 00C6BC 00c6bc move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00C6BE: ;
    ITR(0xC6BEU);
    { /* 00C6BE 00c6be move.w src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=7b0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x7B0U, t1);
        }
    }
L_00C6C2: ;
    ITR(0xC6C2U);
    { /* 00C6C2 00c6c2 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_00C6C4: ;
    ITR(0xC6C4U);
    { /* 00C6C4 00c6c4 addi.w src=EA(imm r=0 d=0 v=1c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1C0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00C6C8: ;
    ITR(0xC6C8U);
    { /* 00C6C8 00c6c8 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
    { g_00C6CC(); return; }
}

void g_00C818(void)
{
    FN_ENTER(0xC818U);
L_00C818: ;
    ITR(0xC818U);
    { /* 00C818 00c818 rts src=None dst=None */
        RTS();
    }
}

void g_00C9A0(void)
{
    FN_ENTER(0xC9A0U);
L_00C9A0: ;
    ITR(0xC9A0U);
    { /* 00C9A0 00c9a0 rts src=None dst=None */
        RTS();
    }
}

void g_00CC90(void)
{
    FN_ENTER(0xCC90U);
L_00CC90: ;
    ITR(0xCC90U);
    { /* 00CC90 00cc90 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00CC96: ;
    ITR(0xCC96U);
    { /* 00CC96 00cc96 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00CCB8;
    }
L_00CC98: ;
    ITR(0xCC98U);
    { /* 00CC98 00cc98 movea.l src=EA(absw r=0 d=0 v=d52) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xD52U);
    }
L_00CC9C: ;
    ITR(0xCC9CU);
    { /* 00CC9C 00cc9c movea.l src=EA(absw r=0 d=0 v=fe8) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xFE8U);
    }
L_00CCA0: ;
    ITR(0xCCA0U);
    { /* 00CCA0 00cca0 lea.l src=EA(d16 r=1 d=1600 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x640U);
    }
L_00CCA4: ;
    ITR(0xCCA4U);
    { /* 00CCA4 00cca4 move.w src=EA(imm r=0 d=0 v=9ff) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x9FFU;
        SETW(d7, t1);
        }
    }
L_00CCA8: ;
    ITR(0xCCA8U);
    { /* 00CCA8 00cca8 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00CCAA: ;
    ITR(0xCCAAU);
    { /* 00CCAA 00ccaa or.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a0; a0 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00CCAC: ;
    ITR(0xCCACU);
    { /* 00CCAC 00ccac or.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a0; a0 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00CCAE: ;
    ITR(0xCCAEU);
    { /* 00CCAE 00ccae or.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a0; a0 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00CCB0: ;
    ITR(0xCCB0U);
    { /* 00CCB0 00ccb0 not.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d0, t2);
        }
    }
L_00CCB2: ;
    ITR(0xCCB2U);
    { /* 00CCB2 00ccb2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00CCB4: ;
    ITR(0xCCB4U);
    { /* 00CCB4 00ccb4 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xCCA8U); goto L_00CCA8; }
        }
    }
L_00CCB8: ;
    ITR(0xCCB8U);
    { /* 00CCB8 00ccb8 rts src=None dst=None */
        RTS();
    }
}

void g_00D820(void)
{
    FN_ENTER(0xD820U);
    goto L_00D820;
L_00D802: ;
    ITR(0xD802U);
    { /* 00D802 00d802 jmp src=EA(ind r=1 d=0 v=0) dst=None */
        { call_dynamic(a1); return; }
    }
L_00D820: ;
    ITR(0xD820U);
    { /* 00D820 00d820 tst.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00D822: ;
    ITR(0xD822U);
    { /* 00D822 00d822 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00D83C;
    }
L_00D824: ;
    ITR(0xD824U);
    { /* 00D824 00d824 tst.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00D826: ;
    ITR(0xD826U);
    { /* 00D826 00d826 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00D83C;
    }
L_00D828: ;
    ITR(0xD828U);
    { /* 00D828 00d828 tst.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00D82A: ;
    ITR(0xD82AU);
    { /* 00D82A 00d82a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00D83C;
    }
L_00D82C: ;
    ITR(0xD82CU);
    { /* 00D82C 00d82c adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d5 & 0xFFFF));
    }
L_00D82E: ;
    ITR(0xD82EU);
    { /* 00D82E 00d82e dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xD802U); goto L_00D802; }
        }
    }
L_00D832: ;
    ITR(0xD832U);
    { /* 00D832 00d832 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00D836: ;
    ITR(0xD836U);
    { /* 00D836 00d836 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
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
L_00D83A: ;
    ITR(0xD83AU);
    { /* 00D83A 00d83a rts src=None dst=None */
        RTS();
    }
L_00D83C: ;
    ITR(0xD83CU);
    { /* 00D83C 00d83c move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00D83E: ;
    ITR(0xD83EU);
    { /* 00D83E 00d83e jsr src=EA(absl r=0 d=0 v=15f8c) dst=None */
        CALL(g_015F8C, 0xD844U);
    }
L_00D844: ;
    ITR(0xD844U);
    { /* 00D844 00d844 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_00D846: ;
    ITR(0xD846U);
    { /* 00D846 00d846 move.w src=EA(absw r=0 d=0 v=34a) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x34AU);
        SETW(d3, t1);
        }
    }
L_00D84A: ;
    ITR(0xD84AU);
    { /* 00D84A 00d84a tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00D84C: ;
    ITR(0xD84CU);
    { /* 00D84C 00d84c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00D85A;
    }
L_00D84E: ;
    ITR(0xD84EU);
    { /* 00D84E 00d84e sub.w src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = 0x8D14U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00D854: ;
    ITR(0xD854U);
    { /* 00D854 00d854 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00D85A;
    }
L_00D856: ;
    ITR(0xD856U);
    { /* 00D856 00d856 bsr src=None dst=None cc=1 */
        CALL(g_008CA6, 0xD85AU);
    }
L_00D85A: ;
    ITR(0xD85AU);
    { /* 00D85A 00d85a tst.w src=None dst=EA(absw r=0 d=0 v=402) */
        { uint32_t t = rd16(0x402U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00D85E: ;
    ITR(0xD85EU);
    { /* 00D85E 00d85e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00D898;
    }
L_00D860: ;
    ITR(0xD860U);
    { /* 00D860 00d860 move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00D862: ;
    ITR(0xD862U);
    { /* 00D862 00d862 move.l src=EA(imm r=0 d=0 v=873b4953) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x873B4953U;
        d5 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00D868: ;
    ITR(0xD868U);
    { /* 00D868 00d868 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00D86C;
    }
L_00D86A: ;
    ITR(0xD86AU);
    { /* 00D86A 00d86a moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
    }
L_00D86C: ;
    ITR(0xD86CU);
    { /* 00D86C 00d86c sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00D86E: ;
    ITR(0xD86EU);
    { /* 00D86E 00d86e moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x3U;
    }
L_00D870: ;
    ITR(0xD870U);
    { /* 00D870 00d870 sub.w src=EA(absw r=0 d=0 v=402) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x402U);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00D874: ;
    ITR(0xD874U);
    { /* 00D874 00d874 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00D878;
    }
L_00D876: ;
    ITR(0xD876U);
    { /* 00D876 00d876 clr.w src=None dst=EA(dn r=5 d=0 v=0) */
        SETW(d5, 0);
    }
L_00D878: ;
    ITR(0xD878U);
    { /* 00D878 00d878 move.w src=EA(dn r=3 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00D87A: ;
    ITR(0xD87AU);
    { /* 00D87A 00d87a lsr.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), d5 & 63, 16);
        SETW(d3, t1);
        }
    }
L_00D87C: ;
    ITR(0xD87CU);
    { /* 00D87C 00d87c cmp.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t4 = a7; a7 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00D87E: ;
    ITR(0xD87EU);
    { /* 00D87E 00d87e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00D88A;
    }
L_00D880: ;
    ITR(0xD880U);
    { /* 00D880 00d880 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_00D882: ;
    ITR(0xD882U);
    { /* 00D882 00d882 lsr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_00D884: ;
    ITR(0xD884U);
    { /* 00D884 00d884 sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00D886: ;
    ITR(0xD886U);
    { /* 00D886 00d886 asr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_00D888: ;
    ITR(0xD888U);
    { /* 00D888 00d888 add.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00D88A: ;
    ITR(0xD88AU);
    { /* 00D88A 00d88a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d5, t1);
        }
    }
L_00D88C: ;
    ITR(0xD88CU);
    { /* 00D88C 00d88c add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00D88E: ;
    ITR(0xD88EU);
    { /* 00D88E 00d88e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00D89E;
    }
L_00D890: ;
    ITR(0xD890U);
    { /* 00D890 00d890 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00D89E;
    }
L_00D892: ;
    ITR(0xD892U);
    { /* 00D892 00d892 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00D894: ;
    ITR(0xD894U);
    { /* 00D894 00d894 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00D896: ;
    ITR(0xD896U);
    { /* 00D896 00d896 bra src=None dst=None cc=0 */
        goto L_00D8FE;
    }
L_00D898: ;
    ITR(0xD898U);
    { /* 00D898 00d898 sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00D89A: ;
    ITR(0xD89AU);
    { /* 00D89A 00d89a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00D89E;
    }
L_00D89C: ;
    ITR(0xD89CU);
    { /* 00D89C 00d89c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00D8FE;
    }
L_00D89E: ;
    ITR(0xD89EU);
    { /* 00D89E 00d89e tst.w src=None dst=EA(absw r=0 d=0 v=524) */
        { uint32_t t = rd16(0x524U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00D8A2: ;
    ITR(0xD8A2U);
    { /* 00D8A2 00d8a2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00D8C6;
    }
L_00D8A4: ;
    ITR(0xD8A4U);
    { /* 00D8A4 00d8a4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00D8A6: ;
    ITR(0xD8A6U);
    { /* 00D8A6 00d8a6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00D8A8: ;
    ITR(0xD8A8U);
    { /* 00D8A8 00d8a8 move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d1, t1);
        }
    }
L_00D8AC: ;
    ITR(0xD8ACU);
    { /* 00D8AC 00d8ac move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00D8B0: ;
    ITR(0xD8B0U);
    { /* 00D8B0 00d8b0 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0xD8B6U);
    }
L_00D8B6: ;
    ITR(0xD8B6U);
    { /* 00D8B6 00d8b6 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00D8B8: ;
    ITR(0xD8B8U);
    { /* 00D8B8 00d8b8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00D8BA: ;
    ITR(0xD8BAU);
    { /* 00D8BA 00d8ba movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00D8BE: ;
    ITR(0xD8BEU);
    { /* 00D8BE 00d8be movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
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
L_00D8C2: ;
    ITR(0xD8C2U);
    { /* 00D8C2 00d8c2 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_00D8C4: ;
    ITR(0xD8C4U);
    { /* 00D8C4 00d8c4 rts src=None dst=None */
        RTS();
    }
L_00D8C6: ;
    ITR(0xD8C6U);
    { /* 00D8C6 00d8c6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00D8C8: ;
    ITR(0xD8C8U);
    { /* 00D8C8 00d8c8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00D8CA: ;
    ITR(0xD8CAU);
    { /* 00D8CA 00d8ca move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d1, t1);
        }
    }
L_00D8CE: ;
    ITR(0xD8CEU);
    { /* 00D8CE 00d8ce move.w src=EA(imm r=0 d=0 v=31) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x31U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00D8D2: ;
    ITR(0xD8D2U);
    { /* 00D8D2 00d8d2 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0xD8D8U);
    }
L_00D8D8: ;
    ITR(0xD8D8U);
    { /* 00D8D8 00d8d8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00D8DA: ;
    ITR(0xD8DAU);
    { /* 00D8DA 00d8da move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00D8DC: ;
    ITR(0xD8DCU);
    { /* 00D8DC 00d8dc move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00D8DE: ;
    ITR(0xD8DEU);
    { /* 00D8DE 00d8de move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00D8E0: ;
    ITR(0xD8E0U);
    { /* 00D8E0 00d8e0 move.w src=EA(imm r=0 d=0 v=e) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xEU;
        SETW(d1, t1);
        }
    }
L_00D8E4: ;
    ITR(0xD8E4U);
    { /* 00D8E4 00d8e4 move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00D8E8: ;
    ITR(0xD8E8U);
    { /* 00D8E8 00d8e8 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0xD8EEU);
    }
L_00D8EE: ;
    ITR(0xD8EEU);
    { /* 00D8EE 00d8ee move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00D8F0: ;
    ITR(0xD8F0U);
    { /* 00D8F0 00d8f0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00D8F2: ;
    ITR(0xD8F2U);
    { /* 00D8F2 00d8f2 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xD8BAU); goto L_00D8BA; }
    }
L_00D8F4: ;
    ITR(0xD8F4U);
    { /* 00D8F4 00d8f4 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00D8F8: ;
    ITR(0xD8F8U);
    { /* 00D8F8 00d8f8 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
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
L_00D8FC: ;
    ITR(0xD8FCU);
    { /* 00D8FC 00d8fc rts src=None dst=None */
        RTS();
    }
L_00D8FE: ;
    ITR(0xD8FEU);
    { /* 00D8FE 00d8fe move.w src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=522) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x522U, t1);
        }
    }
L_00D902: ;
    ITR(0xD902U);
    { /* 00D902 00d902 tst.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00D904: ;
    ITR(0xD904U);
    { /* 00D904 00d904 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xD8F4U); goto L_00D8F4; }
    }
L_00D906: ;
    ITR(0xD906U);
    { /* 00D906 00d906 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00D90A: ;
    ITR(0xD90AU);
    { /* 00D90A 00d90a movem_to_reg.w src=EA(ind r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00D90E: ;
    ITR(0xD90EU);
    { /* 00D90E 00d90e move.w src=EA(absw r=0 d=0 v=51e) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x51EU);
        SETW(d4, t1);
        }
    }
L_00D912: ;
    ITR(0xD912U);
    { /* 00D912 00d912 asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_00D914: ;
    ITR(0xD914U);
    { /* 00D914 00d914 add.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00D916: ;
    ITR(0xD916U);
    { /* 00D916 00d916 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00D91A: ;
    ITR(0xD91AU);
    { /* 00D91A 00d91a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00D91E;
    }
L_00D91C: ;
    ITR(0xD91CU);
    { /* 00D91C 00d91c moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x10U;
    }
L_00D91E: ;
    ITR(0xD91EU);
    { /* 00D91E 00d91e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00D920: ;
    ITR(0xD920U);
    { /* 00D920 00d920 jsr src=EA(absw r=0 d=0 v=631e) dst=None */
        CALL(g_00631E, 0xD924U);
    }
L_00D924: ;
    ITR(0xD924U);
    { /* 00D924 00d924 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00D926: ;
    ITR(0xD926U);
    { /* 00D926 00d926 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00D92E;
    }
L_00D928: ;
    ITR(0xD928U);
    { /* 00D928 00d928 and.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00D92A: ;
    ITR(0xD92AU);
    { /* 00D92A 00d92a add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00D92C: ;
    ITR(0xD92CU);
    { /* 00D92C 00d92c bra src=None dst=None cc=0 */
        goto L_00D932;
    }
L_00D92E: ;
    ITR(0xD92EU);
    { /* 00D92E 00d92e and.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00D930: ;
    ITR(0xD930U);
    { /* 00D930 00d930 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00D932: ;
    ITR(0xD932U);
    { /* 00D932 00d932 move.w src=EA(absw r=0 d=0 v=520) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x520U);
        SETW(d4, t1);
        }
    }
L_00D936: ;
    ITR(0xD936U);
    { /* 00D936 00d936 asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_00D938: ;
    ITR(0xD938U);
    { /* 00D938 00d938 add.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00D93A: ;
    ITR(0xD93AU);
    { /* 00D93A 00d93a andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00D93E: ;
    ITR(0xD93EU);
    { /* 00D93E 00d93e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00D942;
    }
L_00D940: ;
    ITR(0xD940U);
    { /* 00D940 00d940 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x10U;
    }
L_00D942: ;
    ITR(0xD942U);
    { /* 00D942 00d942 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00D944: ;
    ITR(0xD944U);
    { /* 00D944 00d944 jsr src=EA(absw r=0 d=0 v=631e) dst=None */
        CALL(g_00631E, 0xD948U);
    }
L_00D948: ;
    ITR(0xD948U);
    { /* 00D948 00d948 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00D94A: ;
    ITR(0xD94AU);
    { /* 00D94A 00d94a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00D952;
    }
L_00D94C: ;
    ITR(0xD94CU);
    { /* 00D94C 00d94c and.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00D94E: ;
    ITR(0xD94EU);
    { /* 00D94E 00d94e add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00D950: ;
    ITR(0xD950U);
    { /* 00D950 00d950 bra src=None dst=None cc=0 */
        goto L_00D956;
    }
L_00D952: ;
    ITR(0xD952U);
    { /* 00D952 00d952 and.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00D954: ;
    ITR(0xD954U);
    { /* 00D954 00d954 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00D956: ;
    ITR(0xD956U);
    { /* 00D956 00d956 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00D958: ;
    ITR(0xD958U);
    { /* 00D958 00d958 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00D95A: ;
    ITR(0xD95AU);
    { /* 00D95A 00d95a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_00D95C: ;
    ITR(0xD95CU);
    { /* 00D95C 00d95c move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_00D95E: ;
    ITR(0xD95EU);
    { /* 00D95E 00d95e clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_00D960: ;
    ITR(0xD960U);
    { /* 00D960 00d960 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_00D962: ;
    ITR(0xD962U);
    { /* 00D962 00d962 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00D966: ;
    ITR(0xD966U);
    { /* 00D966 00d966 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00D96A: ;
    ITR(0xD96AU);
    { /* 00D96A 00d96a jsr src=EA(absl r=0 d=0 v=199ca) dst=None */
        CALL(g_0199CA, 0xD970U);
    }
L_00D970: ;
    ITR(0xD970U);
    { /* 00D970 00d970 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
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
L_00D974: ;
    ITR(0xD974U);
    { /* 00D974 00d974 move.w src=EA(absw r=0 d=0 v=522) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x522U);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00D978: ;
    ITR(0xD978U);
    { /* 00D978 00d978 rts src=None dst=None */
        RTS();
    }
}

void g_00F752(void)
{
    FN_ENTER(0xF752U);
    goto L_00F752;
L_00F750: ;
    ITR(0xF750U);
    { /* 00F750 00f750 rts src=None dst=None */
        RTS();
    }
L_00F752: ;
    ITR(0xF752U);
    { /* 00F752 00f752 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=19c09) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x19C09U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00F75A: ;
    ITR(0xF75AU);
    { /* 00F75A 00f75a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xF750U); goto L_00F750; }
    }
L_00F75C: ;
    ITR(0xF75CU);
    { /* 00F75C 00f75c btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=19c09) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x19C09U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00F764: ;
    ITR(0xF764U);
    { /* 00F764 00f764 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F812;
    }
L_00F768: ;
    ITR(0xF768U);
    { /* 00F768 00f768 movea.l src=EA(absw r=0 d=0 v=fb4) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xFB4U);
    }
L_00F76C: ;
    ITR(0xF76CU);
    { /* 00F76C 00f76c clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_00F76E: ;
    ITR(0xF76EU);
    { /* 00F76E 00f76e clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_00F770: ;
    ITR(0xF770U);
    { /* 00F770 00f770 clr.w src=None dst=EA(absl r=0 d=0 v=fa38) */
        wr16(0xFA38U, 0);
    }
L_00F776: ;
    ITR(0xF776U);
    { /* 00F776 00f776 lea.l src=EA(absl r=0 d=0 v=19c08) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x19C08U;
    }
L_00F77C: ;
    ITR(0xF77CU);
    { /* 00F77C 00f77c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_00F77E: ;
    ITR(0xF77EU);
    { /* 00F77E 00f77e move.b src=EA(d16 r=1 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x1U));
        SETB(d0, t1);
        }
    }
L_00F782: ;
    ITR(0xF782U);
    { /* 00F782 00f782 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00F784: ;
    ITR(0xF784U);
    { /* 00F784 00f784 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_00F786: ;
    ITR(0xF786U);
    { /* 00F786 00f786 movea.l src=EA(absw r=0 d=0 v=f58) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xF58U);
    }
L_00F78A: ;
    ITR(0xF78AU);
    { /* 00F78A 00f78a move.l src=EA(idx r=6 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32((a6 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)));
        d1 = t1;
        }
    }
L_00F78E: ;
    ITR(0xF78EU);
    { /* 00F78E 00f78e movea.l src=EA(idx r=6 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32((a6 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_00F792: ;
    ITR(0xF792U);
    { /* 00F792 00f792 add.l src=EA(an r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = a6;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_00F794: ;
    ITR(0xF794U);
    { /* 00F794 00f794 move.l src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=f2e) */
        { uint32_t t1 = d1;
        wr32(0xF2EU, t1);
        }
    }
L_00F798: ;
    ITR(0xF798U);
    { /* 00F798 00f798 move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        }
    }
L_00F79A: ;
    ITR(0xF79AU);
    { /* 00F79A 00f79a cmpi.w src=EA(imm r=0 d=0 v=2345) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2345U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F79E: ;
    ITR(0xF79EU);
    { /* 00F79E 00f79e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F7AE;
    }
L_00F7A0: ;
    ITR(0xF7A0U);
    { /* 00F7A0 00f7a0 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x2U;
    }
L_00F7A2: ;
    ITR(0xF7A2U);
    { /* 00F7A2 00f7a2 move.w src=EA(post r=6 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(a5, t1);
        }
    }
L_00F7A4: ;
    ITR(0xF7A4U);
    { /* 00F7A4 00f7a4 move.w src=EA(post r=6 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00F7A8: ;
    ITR(0xF7A8U);
    { /* 00F7A8 00f7a8 move.l src=EA(an r=6 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = a6;
        wr32((a5 + 0x8U), t1);
        }
    }
L_00F7AC: ;
    ITR(0xF7ACU);
    { /* 00F7AC 00f7ac bra src=None dst=None cc=0 */
        goto L_00F7C8;
    }
L_00F7AE: ;
    ITR(0xF7AEU);
    { /* 00F7AE 00f7ae add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F7B2: ;
    ITR(0xF7B2U);
    { /* 00F7B2 00f7b2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_00F7B4: ;
    ITR(0xF7B4U);
    { /* 00F7B4 00f7b4 move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d0, t1);
        }
    }
L_00F7B8: ;
    ITR(0xF7B8U);
    { /* 00F7B8 00f7b8 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F7BC: ;
    ITR(0xF7BCU);
    { /* 00F7BC 00f7bc move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00F7C0: ;
    ITR(0xF7C0U);
    { /* 00F7C0 00f7c0 move.l src=EA(an r=6 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = a6;
        wr32((a5 + 0x8U), t1);
        }
    }
L_00F7C4: ;
    ITR(0xF7C4U);
    { /* 00F7C4 00f7c4 addq.l src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a5 + 0x8U);
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_00F7C8: ;
    ITR(0xF7C8U);
    { /* 00F7C8 00f7c8 clr.w src=None dst=EA(d16 r=5 d=4 v=0) */
        wr16((a5 + 0x4U), 0);
    }
L_00F7CC: ;
    ITR(0xF7CCU);
    { /* 00F7CC 00f7cc move.w src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16((a5 + 0x6U), t1);
        }
    }
L_00F7D0: ;
    ITR(0xF7D0U);
    { /* 00F7D0 00f7d0 clr.w src=None dst=EA(d16 r=5 d=14 v=0) */
        wr16((a5 + 0xEU), 0);
    }
L_00F7D4: ;
    ITR(0xF7D4U);
    { /* 00F7D4 00f7d4 move.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        SETB(d0, t1);
        }
    }
L_00F7D8: ;
    ITR(0xF7D8U);
    { /* 00F7D8 00f7d8 sub.b src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x6U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00F7DC: ;
    ITR(0xF7DCU);
    { /* 00F7DC 00f7dc ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00F7DE: ;
    ITR(0xF7DEU);
    { /* 00F7DE 00f7de asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_00F7E0: ;
    ITR(0xF7E0U);
    { /* 00F7E0 00f7e0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=18 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x12U), t1);
        }
    }
L_00F7E4: ;
    ITR(0xF7E4U);
    { /* 00F7E4 00f7e4 move.b src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x4U));
        SETB(d0, t1);
        }
    }
L_00F7E8: ;
    ITR(0xF7E8U);
    { /* 00F7E8 00f7e8 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F7EC: ;
    ITR(0xF7ECU);
    { /* 00F7EC 00f7ec move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xCU), t1);
        }
    }
L_00F7F0: ;
    ITR(0xF7F0U);
    { /* 00F7F0 00f7f0 add.w src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_00F7F4: ;
    ITR(0xF7F4U);
    { /* 00F7F4 00f7f4 lea.l src=EA(d16 r=5 d=20 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x14U);
    }
L_00F7F8: ;
    ITR(0xF7F8U);
    { /* 00F7F8 00f7f8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F7FA: ;
    ITR(0xF7FAU);
    { /* 00F7FA 00f7fa cmp.b src=EA(ind r=1 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a1);
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00F7FC: ;
    ITR(0xF7FCU);
    { /* 00F7FC 00f7fc bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0xF770U); goto L_00F770; }
    }
L_00F800: ;
    ITR(0xF800U);
    { /* 00F800 00f800 move.b src=EA(ind r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a1);
        SETB(d0, t1);
        }
    }
L_00F802: ;
    ITR(0xF802U);
    { /* 00F802 00f802 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00F804: ;
    ITR(0xF804U);
    { /* 00F804 00f804 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f3e) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xF3EU, t1);
        }
    }
L_00F808: ;
    ITR(0xF808U);
    { /* 00F808 00f808 move.w src=EA(imm r=0 d=0 v=3) dst=EA(absl r=0 d=0 v=19c08) */
        { uint32_t t1 = 0x3U;
        wr16(0x19C08U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00F810: ;
    ITR(0xF810U);
    { /* 00F810 00f810 rts src=None dst=None */
        RTS();
    }
L_00F812: ;
    ITR(0xF812U);
    { /* 00F812 00f812 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_00F814: ;
    ITR(0xF814U);
    { /* 00F814 00f814 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_00F816: ;
    ITR(0xF816U);
    { /* 00F816 00f816 clr.w src=None dst=EA(absl r=0 d=0 v=fa3a) */
        wr16(0xFA3AU, 0);
    }
L_00F81C: ;
    ITR(0xF81CU);
    { /* 00F81C 00f81c clr.w src=None dst=EA(absl r=0 d=0 v=fa3c) */
        wr16(0xFA3CU, 0);
    }
L_00F822: ;
    ITR(0xF822U);
    { /* 00F822 00f822 move.b src=EA(absl r=0 d=0 v=19c10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x19C10U);
        SETB(d0, t1);
        }
    }
L_00F828: ;
    ITR(0xF828U);
    { /* 00F828 00f828 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00F82A: ;
    ITR(0xF82AU);
    { /* 00F82A 00f82a move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=833c) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x833CU, t1);
        }
    }
L_00F830: ;
    ITR(0xF830U);
    { /* 00F830 00f830 move.b src=EA(absl r=0 d=0 v=19c0f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x19C0FU);
        SETB(d0, t1);
        }
    }
L_00F836: ;
    ITR(0xF836U);
    { /* 00F836 00f836 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00F838: ;
    ITR(0xF838U);
    { /* 00F838 00f838 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=833e) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x833EU, t1);
        }
    }
L_00F83E: ;
    ITR(0xF83EU);
    { /* 00F83E 00f83e movea.l src=EA(absw r=0 d=0 v=fb4) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xFB4U);
    }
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
        FLAGS_LOGIC((d2 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
    { g_00F8C0(); if (ret_addr == 0xF91AU) goto L_00F91A; return; }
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

void g_00FCA2(void)
{
    FN_ENTER(0xFCA2U);
L_00FCA2: ;
    ITR(0xFCA2U);
    { /* 00FCA2 00fca2 movea.l src=EA(absw r=0 d=0 v=f60) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF60U);
    }
L_00FCA6: ;
    ITR(0xFCA6U);
    { /* 00FCA6 00fca6 move.w src=EA(imm r=0 d=0 v=960) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x960U;
        SETW(d7, t1);
        }
    }
L_00FCAA: ;
    ITR(0xFCAAU);
    { /* 00FCAA 00fcaa subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00FCAC: ;
    ITR(0xFCACU);
    { /* 00FCAC 00fcac clr.b src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 1;
        wr8(t1, 0);
    }
L_00FCAE: ;
    ITR(0xFCAEU);
    { /* 00FCAE 00fcae dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xFCACU); goto L_00FCAC; }
        }
    }
L_00FCB2: ;
    ITR(0xFCB2U);
    { /* 00FCB2 00fcb2 movea.l src=EA(absw r=0 d=0 v=f60) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF60U);
    }
L_00FCB6: ;
    ITR(0xFCB6U);
    { /* 00FCB6 00fcb6 move.w src=EA(imm r=0 d=0 v=960) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x960U;
        SETW(d7, t1);
        }
    }
L_00FCBA: ;
    ITR(0xFCBAU);
    { /* 00FCBA 00fcba subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00FCBC: ;
    ITR(0xFCBCU);
    { /* 00FCBC 00fcbc move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00FCBE: ;
    ITR(0xFCBEU);
    { /* 00FCBE 00fcbe dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xFCBCU); goto L_00FCBC; }
        }
    }
L_00FCC2: ;
    ITR(0xFCC2U);
    { /* 00FCC2 00fcc2 rts src=None dst=None */
        RTS();
    }
}

void g_00FF00(void)
{
    FN_ENTER(0xFF00U);
L_00FF00: ;
    ITR(0xFF00U);
    { /* 00FF00 00ff00 jsr src=EA(absw r=0 d=0 v=56fc) dst=None */
        CALL(g_0056FC, 0xFF04U);
    }
L_00FF04: ;
    ITR(0xFF04U);
    { /* 00FF04 00ff04 clr.l src=None dst=EA(absw r=0 d=0 v=450) */
        wr32(0x450U, 0);
    }
L_00FF08: ;
    ITR(0xFF08U);
    { /* 00FF08 00ff08 clr.l src=None dst=EA(absw r=0 d=0 v=454) */
        wr32(0x454U, 0);
    }
L_00FF0C: ;
    ITR(0xFF0CU);
    { /* 00FF0C 00ff0c move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_00FF10: ;
    ITR(0xFF10U);
    { /* 00FF10 00ff10 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00FF12: ;
    ITR(0xFF12U);
    { /* 00FF12 00ff12 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_00FF14: ;
    ITR(0xFF14U);
    { /* 00FF14 00ff14 lea.l src=EA(absw r=0 d=0 v=5bac) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5BACU;
    }
L_00FF18: ;
    ITR(0xFF18U);
    { /* 00FF18 00ff18 move.l src=EA(idx r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e54) */
        { uint32_t t1 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0xE54U, t1);
        }
    }
L_00FF1E: ;
    ITR(0xFF1EU);
    { /* 00FF1E 00ff1e lea.l src=EA(absw r=0 d=0 v=5bc0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5BC0U;
    }
L_00FF22: ;
    ITR(0xFF22U);
    { /* 00FF22 00ff22 move.l src=EA(idx r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e58) */
        { uint32_t t1 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0xE58U, t1);
        }
    }
L_00FF28: ;
    ITR(0xFF28U);
    { /* 00FF28 00ff28 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3fa) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x3FAU, t1);
        }
    }
L_00FF2C: ;
    ITR(0xFF2CU);
    { /* 00FF2C 00ff2c move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3fc) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x3FCU, t1);
        }
    }
L_00FF30: ;
    ITR(0xFF30U);
    { /* 00FF30 00ff30 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=44e) */
        { uint32_t t1 = 0x1U;
        wr16(0x44EU, t1);
        }
    }
L_00FF36: ;
    ITR(0xFF36U);
    { /* 00FF36 00ff36 move.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x18U;
        wr16(0xF40U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00FF3C: ;
    ITR(0xFF3CU);
    { /* 00FF3C 00ff3c jsr src=EA(absl r=0 d=0 v=102a4) dst=None */
        CALL(g_0102A4, 0xFF42U);
    }
L_00FF42: ;
    ITR(0xFF42U);
    { /* 00FF42 00ff42 jsr src=EA(absl r=0 d=0 v=17198) dst=None */
        CALL(g_017198, 0xFF48U);
    }
L_00FF48: ;
    ITR(0xFF48U);
    { /* 00FF48 00ff48 bsr src=None dst=None cc=1 */
        CALL(g_008CA6, 0xFF4CU);
    }
L_00FF4C: ;
    ITR(0xFF4CU);
    { /* 00FF4C 00ff4c move.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3a2) */
        { uint32_t t1 = 0x2U;
        wr16(0x3A2U, t1);
        }
    }
L_00FF52: ;
    ITR(0xFF52U);
    { /* 00FF52 00ff52 clr.l src=None dst=EA(absw r=0 d=0 v=37a) */
        wr32(0x37AU, 0);
    }
L_00FF56: ;
    ITR(0xFF56U);
    { /* 00FF56 00ff56 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=be94) */
        { uint32_t t1 = 0x4E75U;
        wr16(0xBE94U, t1);
        }
    }
L_00FF5E: ;
    ITR(0xFF5EU);
    { /* 00FF5E 00ff5e bclr.b src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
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

void g_00FFF0(void)
{
    FN_ENTER(0xFFF0U);
L_00FFF0: ;
    ITR(0xFFF0U);
    { /* 00FFF0 00fff0 jsr src=EA(absl r=0 d=0 v=13b7a) dst=None */
        CALL(g_013B7A, 0xFFF6U);
    }
L_00FFF6: ;
    ITR(0xFFF6U);
    { /* 00FFF6 00fff6 lea.l src=EA(absl r=0 d=0 v=10f84) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x10F84U;
    }
L_00FFFC: ;
    ITR(0xFFFCU);
    { /* 00FFFC 00fffc move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_010000(); return; }
}

void g_010000(void)
{
    FN_ENTER(0x10000U);
L_010000: ;
    ITR(0x10000U);
    { /* 010000 010000 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
    { g_010002(); return; }
}

void g_01000A(void)
{
    FN_ENTER(0x1000AU);
L_01000A: ;
    ITR(0x1000AU);
    { /* 01000A 01000a bsr src=None dst=None cc=1 */
        CALL(g_01024E, 0x1000EU);
    }
    { g_01000E(); return; }
}

void g_01000E(void)
{
    FN_ENTER(0x1000EU);
L_01000E: ;
    ITR(0x1000EU);
    { /* 01000E 01000e moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x13U;
    }
L_010010: ;
    ITR(0x10010U);
    { /* 010010 010010 lea.l src=EA(absw r=0 d=0 v=26b6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x26B6U;
    }
L_010014: ;
    ITR(0x10014U);
    { /* 010014 010014 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010018: ;
    ITR(0x10018U);
    { /* 010018 010018 lea.l src=EA(d16 r=0 d=12 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xCU);
    }
L_01001C: ;
    ITR(0x1001CU);
    { /* 01001C 01001c dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x10014U); goto L_010014; }
        }
    }
    { g_010020(); return; }
}

void g_0100FE(void)
{
    FN_ENTER(0x100FEU);
L_0100FE: ;
    ITR(0x100FEU);
    { /* 0100FE 0100fe subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
    { g_010100(); return; }
}

void g_010126(void)
{
    FN_ENTER(0x10126U);
L_010126: ;
    ITR(0x10126U);
    { /* 010126 010126 lea.l src=EA(absl r=0 d=0 v=1b9da) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1B9DAU;
    }
L_01012C: ;
    ITR(0x1012CU);
    { /* 01012C 01012c lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x15288U;
    }
L_010132: ;
    ITR(0x10132U);
    { /* 010132 010132 link.w src=None dst=EA(an r=6 d=0 v=0) */
        PUSH32(a6); a6 = a7; a7 += 0xFFFFFF00U;
    }
L_010136: ;
    ITR(0x10136U);
    { /* 010136 010136 lea.l src=EA(d16 r=6 d=-256 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a6 + 0xFFFFFF00U);
    }
L_01013A: ;
    ITR(0x1013AU);
    { /* 01013A 01013a movea.l src=EA(an r=5 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = a5;
    }
L_01013C: ;
    ITR(0x1013CU);
    { /* 01013C 01013c moveq.l src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x3FU;
    }
L_01013E: ;
    ITR(0x1013EU);
    { /* 01013E 01013e moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0xFFFFFFFFU;
    }
L_010140: ;
    ITR(0x10140U);
    { /* 010140 010140 move.l src=EA(dn r=6 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = a4; a4 += 4;
        wr32(t2, t1);
        }
    }
L_010142: ;
    ITR(0x10142U);
    { /* 010142 010142 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x10140U); goto L_010140; }
        }
    }
L_010146: ;
    ITR(0x10146U);
    { /* 010146 010146 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d7, t1);
        }
    }
L_01014A: ;
    ITR(0x1014AU);
    { /* 01014A 01014a movem_to_reg.w src=EA(ind r=1 d=0 v=0) dst=None */
        {
        uint32_t ad = a1;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        }
    }
L_01014E: ;
    ITR(0x1014EU);
    { /* 01014E 01014e cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010152: ;
    ITR(0x10152U);
    { /* 010152 010152 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_01017A;
    }
L_010154: ;
    ITR(0x10154U);
    { /* 010154 010154 mulu.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF) * 0xAU;
        d2 = t1;
        }
    }
L_010158: ;
    ITR(0x10158U);
    { /* 010158 010158 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(idx r=2 d=4 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a2 + 0x4U + ((uint32_t)(int32_t)(int16_t)d2));
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01015E: ;
    ITR(0x1015EU);
    { /* 01015E 01015e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01017A;
    }
L_010160: ;
    ITR(0x10160U);
    { /* 010160 010160 jsr src=EA(absw r=0 d=0 v=4308) dst=None */
        CALL(g_004308, 0x10164U);
    }
L_010164: ;
    ITR(0x10164U);
    { /* 010164 010164 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01016E;
    }
L_010166: ;
    ITR(0x10166U);
    { /* 010166 010166 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a1 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01016C: ;
    ITR(0x1016CU);
    { /* 01016C 01016c bra src=None dst=None cc=0 */
        goto L_01017A;
    }
L_01016E: ;
    ITR(0x1016EU);
    { /* 01016E 01016e bsr src=None dst=None cc=1 */
        CALL(g_01019C, 0x10172U);
    }
L_010172: ;
    ITR(0x10172U);
    { /* 010172 010172 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_010184;
    }
L_010174: ;
    ITR(0x10174U);
    { /* 010174 010174 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a1 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01017A: ;
    ITR(0x1017AU);
    { /* 01017A 01017a addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x6U;
    }
L_01017C: ;
    ITR(0x1017CU);
    { /* 01017C 01017c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1014AU); goto L_01014A; }
        }
    }
L_010180: ;
    ITR(0x10180U);
    { /* 010180 010180 unlk src=None dst=EA(an r=6 d=0 v=0) */
        a7 = a6; a6 = POP32();
    }
L_010182: ;
    ITR(0x10182U);
    { /* 010182 010182 rts src=None dst=None */
        RTS();
    }
L_010184: ;
    ITR(0x10184U);
    { /* 010184 010184 movea.l src=EA(an r=5 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = a5;
    }
L_010186: ;
    ITR(0x10186U);
    { /* 010186 010186 moveq.l src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x3FU;
    }
L_010188: ;
    ITR(0x10188U);
    { /* 010188 010188 tst.l src=None dst=EA(post r=4 d=0 v=0) */
        uint32_t t1 = a4; a4 += 4;
        { uint32_t t = rd32(t1);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01018A: ;
    ITR(0x1018AU);
    { /* 01018A 01018a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_010192;
    }
L_01018C: ;
    ITR(0x1018CU);
    { /* 01018C 01018c dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x10188U); goto L_010188; }
        }
    }
L_010190: ;
    ITR(0x10190U);
    { /* 010190 010190 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1017AU); goto L_01017A; }
    }
L_010192: ;
    ITR(0x10192U);
    { /* 010192 010192 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=-4 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0xFFFFFFFCU), t1);
        }
    }
L_010196: ;
    ITR(0x10196U);
    { /* 010196 010196 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=4 d=-2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a4 + 0xFFFFFFFEU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01019A: ;
    ITR(0x1019AU);
    { /* 01019A 01019a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1017AU); goto L_01017A; }
    }
}

void g_0105C4(void)
{
    FN_ENTER(0x105C4U);
    goto L_0105C4;
L_0105C0: ;
    ITR(0x105C0U);
    { /* 0105C0 0105c0 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0105C2: ;
    ITR(0x105C2U);
    { /* 0105C2 0105c2 rts src=None dst=None */
        RTS();
    }
L_0105C4: ;
    ITR(0x105C4U);
    { /* 0105C4 0105c4 tst.w src=None dst=EA(absw r=0 d=0 v=3a0) */
        { uint32_t t = rd16(0x3A0U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0105C8: ;
    ITR(0x105C8U);
    { /* 0105C8 0105c8 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x105C0U); goto L_0105C0; }
    }
L_0105CA: ;
    ITR(0x105CAU);
    { /* 0105CA 0105ca move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a0) */
        { uint32_t t1 = 0x1U;
        wr16(0x3A0U, t1);
        }
    }
L_0105D0: ;
    ITR(0x105D0U);
    { /* 0105D0 0105d0 clr.w src=None dst=EA(absw r=0 d=0 v=46e) */
        wr16(0x46EU, 0);
    }
L_0105D4: ;
    ITR(0x105D4U);
    { /* 0105D4 0105d4 lea.l src=EA(absw r=0 d=0 v=95e) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x95EU;
    }
L_0105D8: ;
    ITR(0x105D8U);
    { /* 0105D8 0105d8 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x2U;
    }
L_0105DA: ;
    ITR(0x105DAU);
    { /* 0105DA 0105da clr.l src=None dst=EA(absw r=0 d=0 v=e3c) */
        wr32(0xE3CU, 0);
    }
L_0105DE: ;
    ITR(0x105DEU);
    { /* 0105DE 0105de moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
    }
L_0105E0: ;
    ITR(0x105E0U);
    { /* 0105E0 0105e0 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x1U;
    }
L_0105E2: ;
    ITR(0x105E2U);
    { /* 0105E2 0105e2 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_0105E4: ;
    ITR(0x105E4U);
    { /* 0105E4 0105e4 tst.w src=None dst=EA(d16 r=6 d=-2 v=0) */
        { uint32_t t = rd16((a6 + 0xFFFFFFFEU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0105E8: ;
    ITR(0x105E8U);
    { /* 0105E8 0105e8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_010644;
    }
L_0105EA: ;
    ITR(0x105EAU);
    { /* 0105EA 0105ea move.w src=EA(d16 r=6 d=-2 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFFEU));
        SETW(d4, t1);
        }
    }
L_0105EE: ;
    ITR(0x105EEU);
    { /* 0105EE 0105ee asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 4, 16);
        SETW(d4, t1);
        }
    }
L_0105F0: ;
    ITR(0x105F0U);
    { /* 0105F0 0105f0 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_0105F2: ;
    ITR(0x105F2U);
    { /* 0105F2 0105f2 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_0105F4: ;
    ITR(0x105F4U);
    { /* 0105F4 0105f4 add.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0105F6: ;
    ITR(0x105F6U);
    { /* 0105F6 0105f6 lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x14F18U;
    }
L_0105FC: ;
    ITR(0x105FCU);
    { /* 0105FC 0105fc move.w src=EA(idx r=2 d=10 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a2 + 0xAU + ((uint32_t)(int32_t)(int16_t)d4)));
        SETW(d4, t1);
        }
    }
L_010600: ;
    ITR(0x10600U);
    { /* 010600 010600 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010602: ;
    ITR(0x10602U);
    { /* 010602 010602 bsr src=None dst=None cc=1 */
        CALL(g_010728, 0x10606U);
    }
L_010606: ;
    ITR(0x10606U);
    { /* 010606 010606 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01062E;
    }
L_010608: ;
    ITR(0x10608U);
    { /* 010608 010608 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01060A: ;
    ITR(0x1060AU);
    { /* 01060A 01060a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010644;
    }
L_01060C: ;
    ITR(0x1060CU);
    { /* 01060C 01060c lea.l src=EA(d16 r=6 d=24 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x18U);
    }
L_010610: ;
    ITR(0x10610U);
    { /* 010610 010610 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_010612: ;
    ITR(0x10612U);
    { /* 010612 010612 addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_010614: ;
    ITR(0x10614U);
    { /* 010614 010614 bsr src=None dst=None cc=1 */
        CALL(g_010728, 0x10618U);
    }
L_010618: ;
    ITR(0x10618U);
    { /* 010618 010618 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01062E;
    }
L_01061A: ;
    ITR(0x1061AU);
    { /* 01061A 01061a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01061C: ;
    ITR(0x1061CU);
    { /* 01061C 01061c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010644;
    }
L_01061E: ;
    ITR(0x1061EU);
    { /* 01061E 01061e lea.l src=EA(d16 r=6 d=24 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x18U);
    }
L_010622: ;
    ITR(0x10622U);
    { /* 010622 010622 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_010624: ;
    ITR(0x10624U);
    { /* 010624 010624 addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_010626: ;
    ITR(0x10626U);
    { /* 010626 010626 bsr src=None dst=None cc=1 */
        CALL(g_010728, 0x1062AU);
    }
L_01062A: ;
    ITR(0x1062AU);
    { /* 01062A 01062a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01062E;
    }
L_01062C: ;
    ITR(0x1062CU);
    { /* 01062C 01062c bra src=None dst=None cc=0 */
        goto L_010644;
    }
L_01062E: ;
    ITR(0x1062EU);
    { /* 01062E 01062e move.l src=EA(an r=6 d=0 v=0) dst=EA(absw r=0 d=0 v=e3c) */
        { uint32_t t1 = a6;
        wr32(0xE3CU, t1);
        }
    }
L_010632: ;
    ITR(0x10632U);
    { /* 010632 010632 move.w src=EA(dn r=5 d=0 v=0) dst=EA(absw r=0 d=0 v=468) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16(0x468U, t1);
        }
    }
L_010636: ;
    ITR(0x10636U);
    { /* 010636 010636 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_010638: ;
    ITR(0x10638U);
    { /* 010638 010638 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01063C: ;
    ITR(0x1063CU);
    { /* 01063C 01063c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_010644;
    }
L_01063E: ;
    ITR(0x1063EU);
    { /* 01063E 01063e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=46e) */
        { uint32_t t1 = 0x1U;
        wr16(0x46EU, t1);
        }
    }
L_010644: ;
    ITR(0x10644U);
    { /* 010644 010644 lea.l src=EA(absw r=0 d=0 v=9f0) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x9F0U;
    }
L_010648: ;
    ITR(0x10648U);
    { /* 010648 010648 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x2U;
    }
L_01064A: ;
    ITR(0x1064AU);
    { /* 01064A 01064a clr.l src=None dst=EA(absw r=0 d=0 v=e40) */
        wr32(0xE40U, 0);
    }
L_01064E: ;
    ITR(0x1064EU);
    { /* 01064E 01064e clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_010650: ;
    ITR(0x10650U);
    { /* 010650 010650 tst.w src=None dst=EA(d16 r=6 d=-2 v=0) */
        { uint32_t t = rd16((a6 + 0xFFFFFFFEU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010654: ;
    ITR(0x10654U);
    { /* 010654 010654 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0106B4;
    }
L_010656: ;
    ITR(0x10656U);
    { /* 010656 010656 move.w src=EA(d16 r=6 d=-2 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFFEU));
        SETW(d5, t1);
        }
    }
L_01065A: ;
    ITR(0x1065AU);
    { /* 01065A 01065a asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 4, 16);
        SETW(d5, t1);
        }
    }
L_01065C: ;
    ITR(0x1065CU);
    { /* 01065C 01065c move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_01065E: ;
    ITR(0x1065EU);
    { /* 01065E 01065e asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 2, 16);
        SETW(d5, t1);
        }
    }
L_010660: ;
    ITR(0x10660U);
    { /* 010660 010660 add.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_010662: ;
    ITR(0x10662U);
    { /* 010662 010662 lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x14F18U;
    }
L_010668: ;
    ITR(0x10668U);
    { /* 010668 010668 move.w src=EA(idx r=2 d=10 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a2 + 0xAU + ((uint32_t)(int32_t)(int16_t)d4)));
        SETW(d4, t1);
        }
    }
L_01066C: ;
    ITR(0x1066CU);
    { /* 01066C 01066c move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01066E: ;
    ITR(0x1066EU);
    { /* 01066E 01066e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0106B4;
    }
L_010670: ;
    ITR(0x10670U);
    { /* 010670 010670 moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0xAU;
        FLAGS_LOGIC(d5, 0xFFFFFFFFU, 0x80000000U);
    }
L_010672: ;
    ITR(0x10672U);
    { /* 010672 010672 bsr src=None dst=None cc=1 */
        CALL(g_010728, 0x10676U);
    }
L_010676: ;
    ITR(0x10676U);
    { /* 010676 010676 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01069E;
    }
L_010678: ;
    ITR(0x10678U);
    { /* 010678 010678 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01067A: ;
    ITR(0x1067AU);
    { /* 01067A 01067a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0106B4;
    }
L_01067C: ;
    ITR(0x1067CU);
    { /* 01067C 01067c lea.l src=EA(d16 r=6 d=24 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x18U);
    }
L_010680: ;
    ITR(0x10680U);
    { /* 010680 010680 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_010682: ;
    ITR(0x10682U);
    { /* 010682 010682 addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_010684: ;
    ITR(0x10684U);
    { /* 010684 010684 bsr src=None dst=None cc=1 */
        CALL(g_010728, 0x10688U);
    }
L_010688: ;
    ITR(0x10688U);
    { /* 010688 010688 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01069E;
    }
L_01068A: ;
    ITR(0x1068AU);
    { /* 01068A 01068a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01068C: ;
    ITR(0x1068CU);
    { /* 01068C 01068c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0106B4;
    }
L_01068E: ;
    ITR(0x1068EU);
    { /* 01068E 01068e lea.l src=EA(d16 r=6 d=24 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x18U);
    }
L_010692: ;
    ITR(0x10692U);
    { /* 010692 010692 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_010694: ;
    ITR(0x10694U);
    { /* 010694 010694 addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_010696: ;
    ITR(0x10696U);
    { /* 010696 010696 bsr src=None dst=None cc=1 */
        CALL(g_010728, 0x1069AU);
    }
L_01069A: ;
    ITR(0x1069AU);
    { /* 01069A 01069a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01069E;
    }
L_01069C: ;
    ITR(0x1069CU);
    { /* 01069C 01069c bra src=None dst=None cc=0 */
        goto L_0106B4;
    }
L_01069E: ;
    ITR(0x1069EU);
    { /* 01069E 01069e cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0106A2: ;
    ITR(0x106A2U);
    { /* 0106A2 0106a2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0106AA;
    }
L_0106A4: ;
    ITR(0x106A4U);
    { /* 0106A4 0106a4 tst.w src=None dst=EA(absw r=0 d=0 v=46e) */
        { uint32_t t = rd16(0x46EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0106A8: ;
    ITR(0x106A8U);
    { /* 0106A8 0106a8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0106B4;
    }
L_0106AA: ;
    ITR(0x106AAU);
    { /* 0106AA 0106aa move.l src=EA(an r=6 d=0 v=0) dst=EA(absw r=0 d=0 v=e40) */
        { uint32_t t1 = a6;
        wr32(0xE40U, t1);
        }
    }
L_0106AE: ;
    ITR(0x106AEU);
    { /* 0106AE 0106ae move.w src=EA(dn r=5 d=0 v=0) dst=EA(absw r=0 d=0 v=46a) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16(0x46AU, t1);
        }
    }
L_0106B2: ;
    ITR(0x106B2U);
    { /* 0106B2 0106b2 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_0106B4: ;
    ITR(0x106B4U);
    { /* 0106B4 0106b4 lea.l src=EA(absw r=0 d=0 v=a82) dst=EA(an r=6 d=0 v=0) */
        a6 = 0xA82U;
    }
L_0106B8: ;
    ITR(0x106B8U);
    { /* 0106B8 0106b8 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x2U;
    }
L_0106BA: ;
    ITR(0x106BAU);
    { /* 0106BA 0106ba clr.l src=None dst=EA(absw r=0 d=0 v=e44) */
        wr32(0xE44U, 0);
    }
L_0106BE: ;
    ITR(0x106BEU);
    { /* 0106BE 0106be clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_0106C0: ;
    ITR(0x106C0U);
    { /* 0106C0 0106c0 tst.w src=None dst=EA(d16 r=6 d=-2 v=0) */
        { uint32_t t = rd16((a6 + 0xFFFFFFFEU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0106C4: ;
    ITR(0x106C4U);
    { /* 0106C4 0106c4 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_010724;
    }
L_0106C6: ;
    ITR(0x106C6U);
    { /* 0106C6 0106c6 move.w src=EA(d16 r=6 d=-2 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFFEU));
        SETW(d5, t1);
        }
    }
L_0106CA: ;
    ITR(0x106CAU);
    { /* 0106CA 0106ca asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 4, 16);
        SETW(d5, t1);
        }
    }
L_0106CC: ;
    ITR(0x106CCU);
    { /* 0106CC 0106cc move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_0106CE: ;
    ITR(0x106CEU);
    { /* 0106CE 0106ce asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 2, 16);
        SETW(d5, t1);
        }
    }
L_0106D0: ;
    ITR(0x106D0U);
    { /* 0106D0 0106d0 add.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0106D2: ;
    ITR(0x106D2U);
    { /* 0106D2 0106d2 lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x14F18U;
    }
L_0106D8: ;
    ITR(0x106D8U);
    { /* 0106D8 0106d8 move.w src=EA(idx r=2 d=10 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a2 + 0xAU + ((uint32_t)(int32_t)(int16_t)d4)));
        SETW(d4, t1);
        }
    }
L_0106DC: ;
    ITR(0x106DCU);
    { /* 0106DC 0106dc move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0106DE: ;
    ITR(0x106DEU);
    { /* 0106DE 0106de bcc src=None dst=None cc=11 */
        if (COND_11) goto L_010724;
    }
L_0106E0: ;
    ITR(0x106E0U);
    { /* 0106E0 0106e0 moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x13U;
        FLAGS_LOGIC(d5, 0xFFFFFFFFU, 0x80000000U);
    }
L_0106E2: ;
    ITR(0x106E2U);
    { /* 0106E2 0106e2 bsr src=None dst=None cc=1 */
        CALL(g_010728, 0x106E6U);
    }
L_0106E6: ;
    ITR(0x106E6U);
    { /* 0106E6 0106e6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01070E;
    }
L_0106E8: ;
    ITR(0x106E8U);
    { /* 0106E8 0106e8 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0106EA: ;
    ITR(0x106EAU);
    { /* 0106EA 0106ea bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010724;
    }
L_0106EC: ;
    ITR(0x106ECU);
    { /* 0106EC 0106ec lea.l src=EA(d16 r=6 d=24 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x18U);
    }
L_0106F0: ;
    ITR(0x106F0U);
    { /* 0106F0 0106f0 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_0106F2: ;
    ITR(0x106F2U);
    { /* 0106F2 0106f2 addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0106F4: ;
    ITR(0x106F4U);
    { /* 0106F4 0106f4 bsr src=None dst=None cc=1 */
        CALL(g_010728, 0x106F8U);
    }
L_0106F8: ;
    ITR(0x106F8U);
    { /* 0106F8 0106f8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01070E;
    }
L_0106FA: ;
    ITR(0x106FAU);
    { /* 0106FA 0106fa subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0106FC: ;
    ITR(0x106FCU);
    { /* 0106FC 0106fc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010724;
    }
L_0106FE: ;
    ITR(0x106FEU);
    { /* 0106FE 0106fe lea.l src=EA(d16 r=6 d=24 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x18U);
    }
L_010702: ;
    ITR(0x10702U);
    { /* 010702 010702 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_010704: ;
    ITR(0x10704U);
    { /* 010704 010704 addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_010706: ;
    ITR(0x10706U);
    { /* 010706 010706 bsr src=None dst=None cc=1 */
        CALL(g_010728, 0x1070AU);
    }
L_01070A: ;
    ITR(0x1070AU);
    { /* 01070A 01070a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01070E;
    }
L_01070C: ;
    ITR(0x1070CU);
    { /* 01070C 01070c bra src=None dst=None cc=0 */
        goto L_010724;
    }
L_01070E: ;
    ITR(0x1070EU);
    { /* 01070E 01070e cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010712: ;
    ITR(0x10712U);
    { /* 010712 010712 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01071A;
    }
L_010714: ;
    ITR(0x10714U);
    { /* 010714 010714 tst.w src=None dst=EA(absw r=0 d=0 v=46e) */
        { uint32_t t = rd16(0x46EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010718: ;
    ITR(0x10718U);
    { /* 010718 010718 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_010724;
    }
L_01071A: ;
    ITR(0x1071AU);
    { /* 01071A 01071a move.l src=EA(an r=6 d=0 v=0) dst=EA(absw r=0 d=0 v=e44) */
        { uint32_t t1 = a6;
        wr32(0xE44U, t1);
        }
    }
L_01071E: ;
    ITR(0x1071EU);
    { /* 01071E 01071e move.w src=EA(dn r=5 d=0 v=0) dst=EA(absw r=0 d=0 v=46c) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16(0x46CU, t1);
        }
    }
L_010722: ;
    ITR(0x10722U);
    { /* 010722 010722 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_010724: ;
    ITR(0x10724U);
    { /* 010724 010724 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010726: ;
    ITR(0x10726U);
    { /* 010726 010726 rts src=None dst=None */
        RTS();
    }
}

void g_011B06(void)
{
    FN_ENTER(0x11B06U);
L_011B06: ;
    ITR(0x11B06U);
    { /* 011B06 011b06 cmpi.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011B0A: ;
    ITR(0x11B0AU);
    { /* 011B0A 011b0a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011B18;
    }
L_011B0C: ;
    ITR(0x11B0CU);
    { /* 011B0C 011b0c cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011B12: ;
    ITR(0x11B12U);
    { /* 011B12 011b12 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_011B30;
    }
L_011B14: ;
    ITR(0x11B14U);
    { /* 011B14 011b14 moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x6U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_011B16: ;
    ITR(0x11B16U);
    { /* 011B16 011b16 bra src=None dst=None cc=0 */
        goto L_011B30;
    }
L_011B18: ;
    ITR(0x11B18U);
    { /* 011B18 011b18 cmpi.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011B1C: ;
    ITR(0x11B1CU);
    { /* 011B1C 011b1c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011B30;
    }
L_011B1E: ;
    ITR(0x11B1EU);
    { /* 011B1E 011b1e tst.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = (d7 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011B20: ;
    ITR(0x11B20U);
    { /* 011B20 011b20 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011B2E;
    }
L_011B22: ;
    ITR(0x11B22U);
    { /* 011B22 011b22 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011B28: ;
    ITR(0x11B28U);
    { /* 011B28 011b28 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_011B30;
    }
L_011B2A: ;
    ITR(0x11B2AU);
    { /* 011B2A 011b2a addq.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011B2C: ;
    ITR(0x11B2CU);
    { /* 011B2C 011b2c bra src=None dst=None cc=0 */
        goto L_011B30;
    }
L_011B2E: ;
    ITR(0x11B2EU);
    { /* 011B2E 011b2e moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x6U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_011B30: ;
    ITR(0x11B30U);
    { /* 011B30 011b30 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x11B34U);
    }
L_011B34: ;
    ITR(0x11B34U);
    { /* 011B34 011b34 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_011B38: ;
    ITR(0x11B38U);
    { /* 011B38 011b38 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_011B3C: ;
    ITR(0x11B3CU);
    { /* 011B3C 011b3c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011B5C;
    }
L_011B3E: ;
    ITR(0x11B3EU);
    { /* 011B3E 011b3e cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=-1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFFFFFFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011B44: ;
    ITR(0x11B44U);
    { /* 011B44 011b44 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011B68;
    }
L_011B48: ;
    ITR(0x11B48U);
    { /* 011B48 011b48 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=127 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x7FU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011B4E: ;
    ITR(0x11B4EU);
    { /* 011B4E 011b4e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011B68;
    }
L_011B52: ;
    ITR(0x11B52U);
    { /* 011B52 011b52 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=255 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011B58: ;
    ITR(0x11B58U);
    { /* 011B58 011b58 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011B68;
    }
L_011B5C: ;
    ITR(0x11B5CU);
    { /* 011B5C 011b5c cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011B62: ;
    ITR(0x11B62U);
    { /* 011B62 011b62 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_011B68;
    }
L_011B64: ;
    ITR(0x11B64U);
    { /* 011B64 011b64 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011B68: ;
    ITR(0x11B68U);
    { /* 011B68 011b68 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_011B6E: ;
    ITR(0x11B6EU);
    { /* 011B6E 011b6e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011BAE;
    }
L_011B70: ;
    ITR(0x11B70U);
    { /* 011B70 011b70 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_011B74: ;
    ITR(0x11B74U);
    { /* 011B74 011b74 cmp.w src=EA(absw r=0 d=0 v=396) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x396U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011B78: ;
    ITR(0x11B78U);
    { /* 011B78 011b78 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011BAE;
    }
L_011B7A: ;
    ITR(0x11B7AU);
    { /* 011B7A 011b7a andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_011B7E: ;
    ITR(0x11B7EU);
    { /* 011B7E 011b7e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011BAE;
    }
L_011B80: ;
    ITR(0x11B80U);
    { /* 011B80 011b80 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011B84: ;
    ITR(0x11B84U);
    { /* 011B84 011b84 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011BAE;
    }
L_011B86: ;
    ITR(0x11B86U);
    { /* 011B86 011b86 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011B8C: ;
    ITR(0x11B8CU);
    { /* 011B8C 011b8c andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011B92: ;
    ITR(0x11B92U);
    { /* 011B92 011b92 clr.w src=None dst=EA(absw r=0 d=0 v=4ee) */
        wr16(0x4EEU, 0);
    }
L_011B96: ;
    ITR(0x11B96U);
    { /* 011B96 011b96 move.w src=EA(imm r=0 d=0 v=e) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xEU;
        wr16(0x31AU, t1);
        }
    }
L_011B9C: ;
    ITR(0x11B9CU);
    { /* 011B9C 011b9c moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
    }
L_011B9E: ;
    ITR(0x11B9EU);
    { /* 011B9E 011b9e clr.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        wr16(0x4F4U, 0);
    }
L_011BA2: ;
    ITR(0x11BA2U);
    { /* 011BA2 011ba2 clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_011BA6: ;
    ITR(0x11BA6U);
    { /* 011BA6 011ba6 clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_011BAA: ;
    ITR(0x11BAAU);
    { /* 011BAA 011baa bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_011BAE: ;
    ITR(0x11BAEU);
    { /* 011BAE 011bae btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_011BB4: ;
    ITR(0x11BB4U);
    { /* 011BB4 011bb4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011BFC;
    }
L_011BB6: ;
    ITR(0x11BB6U);
    { /* 011BB6 011bb6 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_011BBA: ;
    ITR(0x11BBAU);
    { /* 011BBA 011bba cmp.w src=EA(absw r=0 d=0 v=396) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x396U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011BBE: ;
    ITR(0x11BBEU);
    { /* 011BBE 011bbe bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011BFC;
    }
L_011BC0: ;
    ITR(0x11BC0U);
    { /* 011BC0 011bc0 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_011BC4: ;
    ITR(0x11BC4U);
    { /* 011BC4 011bc4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011BFC;
    }
L_011BC6: ;
    ITR(0x11BC6U);
    { /* 011BC6 011bc6 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011BCA: ;
    ITR(0x11BCAU);
    { /* 011BCA 011bca bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011BD4;
    }
L_011BCC: ;
    ITR(0x11BCCU);
    { /* 011BCC 011bcc cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=128 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011BD2: ;
    ITR(0x11BD2U);
    { /* 011BD2 011bd2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011BFC;
    }
L_011BD4: ;
    ITR(0x11BD4U);
    { /* 011BD4 011bd4 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011BDA: ;
    ITR(0x11BDAU);
    { /* 011BDA 011bda andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011BE0: ;
    ITR(0x11BE0U);
    { /* 011BE0 011be0 clr.w src=None dst=EA(absw r=0 d=0 v=4ee) */
        wr16(0x4EEU, 0);
    }
L_011BE4: ;
    ITR(0x11BE4U);
    { /* 011BE4 011be4 move.w src=EA(imm r=0 d=0 v=d) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xDU;
        wr16(0x31AU, t1);
        }
    }
L_011BEA: ;
    ITR(0x11BEAU);
    { /* 011BEA 011bea moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
    }
L_011BEC: ;
    ITR(0x11BECU);
    { /* 011BEC 011bec clr.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        wr16(0x4F4U, 0);
    }
L_011BF0: ;
    ITR(0x11BF0U);
    { /* 011BF0 011bf0 clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_011BF4: ;
    ITR(0x11BF4U);
    { /* 011BF4 011bf4 clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_011BF8: ;
    ITR(0x11BF8U);
    { /* 011BF8 011bf8 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_011BFC: ;
    ITR(0x11BFCU);
    { /* 011BFC 011bfc cmpi.w src=EA(imm r=0 d=0 v=16) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x16U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011C02: ;
    ITR(0x11C02U);
    { /* 011C02 011c02 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_011C38;
    }
L_011C04: ;
    ITR(0x11C04U);
    { /* 011C04 011c04 bsr src=None dst=None cc=1 */
        CALL(g_011ABC, 0x11C08U);
    }
L_011C08: ;
    ITR(0x11C08U);
    { /* 011C08 011c08 tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011C0A: ;
    ITR(0x11C0AU);
    { /* 011C0A 011c0a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011C38;
    }
L_011C0C: ;
    ITR(0x11C0CU);
    { /* 011C0C 011c0c move.w src=EA(imm r=0 d=0 v=11) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x11U;
        wr16(0x31AU, t1);
        }
    }
L_011C12: ;
    ITR(0x11C12U);
    { /* 011C12 011c12 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011C18: ;
    ITR(0x11C18U);
    { /* 011C18 011c18 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_011C1A: ;
    ITR(0x11C1AU);
    { /* 011C1A 011c1a clr.w src=None dst=EA(absw r=0 d=0 v=364) */
        wr16(0x364U, 0);
    }
L_011C1E: ;
    ITR(0x11C1EU);
    { /* 011C1E 011c1e move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_011C20: ;
    ITR(0x11C20U);
    { /* 011C20 011c20 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_011C22: ;
    ITR(0x11C22U);
    { /* 011C22 011c22 move.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        SETW(d1, t1);
        }
    }
L_011C26: ;
    ITR(0x11C26U);
    { /* 011C26 011c26 move.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_011C2A: ;
    ITR(0x11C2AU);
    { /* 011C2A 011c2a jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x11C30U);
    }
L_011C30: ;
    ITR(0x11C30U);
    { /* 011C30 011c30 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_011C32: ;
    ITR(0x11C32U);
    { /* 011C32 011c32 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_011C34: ;
    ITR(0x11C34U);
    { /* 011C34 011c34 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_011C38: ;
    ITR(0x11C38U);
    { /* 011C38 011c38 lea.l src=EA(pcd r=0 d=0 v=11a8e) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x11A8EU;
    }
L_011C3C: ;
    ITR(0x11C3CU);
    { /* 011C3C 011c3c move.w src=EA(absw r=0 d=0 v=4ea) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4EAU);
        SETW(d0, t1);
        }
    }
L_011C40: ;
    ITR(0x11C40U);
    { /* 011C40 011c40 move.w src=EA(idx r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d0, t1);
        }
    }
L_011C44: ;
    ITR(0x11C44U);
    { /* 011C44 011c44 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011C48: ;
    ITR(0x11C48U);
    { /* 011C48 011c48 tst.w src=None dst=EA(absw r=0 d=0 v=39e) */
        { uint32_t t = rd16(0x39EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011C4C: ;
    ITR(0x11C4CU);
    { /* 011C4C 011c4c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011C52;
    }
L_011C4E: ;
    ITR(0x11C4EU);
    { /* 011C4E 011c4e sub.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011C52: ;
    ITR(0x11C52U);
    { /* 011C52 011c52 bsr src=None dst=None cc=1 */
        CALL(g_011AE2, 0x11C56U);
    }
L_011C56: ;
    ITR(0x11C56U);
    { /* 011C56 011c56 tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011C58: ;
    ITR(0x11C58U);
    { /* 011C58 011c58 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011C80;
    }
L_011C5C: ;
    ITR(0x11C5CU);
    { /* 011C5C 011c5c andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011C62: ;
    ITR(0x11C62U);
    { /* 011C62 011c62 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x10U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011C68: ;
    ITR(0x11C68U);
    { /* 011C68 011c68 move.w src=EA(imm r=0 d=0 v=b) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xBU;
        wr16(0x31AU, t1);
        }
    }
L_011C6E: ;
    ITR(0x11C6EU);
    { /* 011C6E 011c6e clr.w src=None dst=EA(absw r=0 d=0 v=366) */
        wr16(0x366U, 0);
    }
L_011C72: ;
    ITR(0x11C72U);
    { /* 011C72 011c72 clr.w src=None dst=EA(absw r=0 d=0 v=39c) */
        wr16(0x39CU, 0);
    }
L_011C76: ;
    ITR(0x11C76U);
    { /* 011C76 011c76 clr.w src=None dst=EA(absw r=0 d=0 v=4e8) */
        wr16(0x4E8U, 0);
    }
L_011C7A: ;
    ITR(0x11C7AU);
    { /* 011C7A 011c7a clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_011C7C: ;
    ITR(0x11C7CU);
    { /* 011C7C 011c7c bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_011C80: ;
    ITR(0x11C80U);
    { /* 011C80 011c80 cmpi.w src=EA(imm r=0 d=0 v=12) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x12U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011C86: ;
    ITR(0x11C86U);
    { /* 011C86 011c86 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_011C92;
    }
L_011C88: ;
    ITR(0x11C88U);
    { /* 011C88 011c88 bsr src=None dst=None cc=1 */
        CALL(g_011ABC, 0x11C8CU);
    }
L_011C8C: ;
    ITR(0x11C8CU);
    { /* 011C8C 011c8c tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011C8E: ;
    ITR(0x11C8EU);
    { /* 011C8E 011c8e bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x11C0CU); goto L_011C0C; }
    }
L_011C92: ;
    ITR(0x11C92U);
    { /* 011C92 011c92 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011C98: ;
    ITR(0x11C98U);
    { /* 011C98 011c98 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_011CC8;
    }
L_011C9A: ;
    ITR(0x11C9AU);
    { /* 011C9A 011c9a btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_011CA0: ;
    ITR(0x11CA0U);
    { /* 011CA0 011ca0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011CC8;
    }
L_011CA2: ;
    ITR(0x11CA2U);
    { /* 011CA2 011ca2 bsr src=None dst=None cc=1 */
        CALL(g_0105C4, 0x11CA6U);
    }
L_011CA6: ;
    ITR(0x11CA6U);
    { /* 011CA6 011ca6 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011CA8: ;
    ITR(0x11CA8U);
    { /* 011CA8 011ca8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011CC8;
    }
L_011CAA: ;
    ITR(0x11CAAU);
    { /* 011CAA 011caa cmpi.w src=EA(imm r=0 d=0 v=2c) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x2CU;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011CB0: ;
    ITR(0x11CB0U);
    { /* 011CB0 011cb0 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_011CC8;
    }
L_011CB2: ;
    ITR(0x11CB2U);
    { /* 011CB2 011cb2 move.w src=EA(imm r=0 d=0 v=15) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x15U;
        wr16(0x31AU, t1);
        }
    }
L_011CB8: ;
    ITR(0x11CB8U);
    { /* 011CB8 011cb8 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x1U;
    }
L_011CBA: ;
    ITR(0x11CBAU);
    { /* 011CBA 011cba move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4ec) */
        { uint32_t t1 = 0x1U;
        wr16(0x4ECU, t1);
        }
    }
L_011CC0: ;
    ITR(0x11CC0U);
    { /* 011CC0 011cc0 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011CC4: ;
    ITR(0x11CC4U);
    { /* 011CC4 011cc4 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_011CC8: ;
    ITR(0x11CC8U);
    { /* 011CC8 011cc8 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011CCC: ;
    ITR(0x11CCCU);
    { /* 011CCC 011ccc cmpi.w src=EA(imm r=0 d=0 v=2e) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x2EU;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011CD2: ;
    ITR(0x11CD2U);
    { /* 011CD2 011cd2 bcc src=None dst=None cc=13 */
        if (COND_13) { g_012D58(); return; }
    }
L_011CD6: ;
    ITR(0x11CD6U);
    { /* 011CD6 011cd6 move.w src=EA(imm r=0 d=0 v=b) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xBU;
        wr16(0x31AU, t1);
        }
    }
L_011CDC: ;
    ITR(0x11CDCU);
    { /* 011CDC 011cdc clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_011CDE: ;
    ITR(0x11CDEU);
    { /* 011CDE 011cde clr.w src=None dst=EA(absw r=0 d=0 v=39c) */
        wr16(0x39CU, 0);
    }
L_011CE2: ;
    ITR(0x11CE2U);
    { /* 011CE2 011ce2 clr.w src=None dst=EA(absw r=0 d=0 v=366) */
        wr16(0x366U, 0);
    }
L_011CE6: ;
    ITR(0x11CE6U);
    { /* 011CE6 011ce6 clr.w src=None dst=EA(absw r=0 d=0 v=4e8) */
        wr16(0x4E8U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_011CEA: ;
    ITR(0x11CEAU);
    { /* 011CEA 011cea bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_012BFC(void)
{
    FN_ENTER(0x12BFCU);
L_012BFC: ;
    ITR(0x12BFCU);
    { /* 012BFC 012bfc lea.l src=EA(absl r=0 d=0 v=12cca) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x12CCAU;
    }
L_012C02: ;
    ITR(0x12C02U);
    { /* 012C02 012c02 move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=318) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x318U, t1);
        }
    }
L_012C06: ;
    ITR(0x12C06U);
    { /* 012C06 012c06 asl.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d7 & 0xFFFF), 1, 16);
        SETW(d7, t1);
        }
    }
L_012C08: ;
    ITR(0x12C08U);
    { /* 012C08 012c08 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d7)));
        SETW(d7, t1);
        }
    }
L_012C0C: ;
    ITR(0x12C0CU);
    { /* 012C0C 012c0c bra src=None dst=None cc=0 */
        goto L_012D5C;
    }
L_012D5C: ;
    ITR(0x12D5CU);
    { /* 012D5C 012d5c move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_012D5E: ;
    ITR(0x12D5EU);
    { /* 012D5E 012d5e bsr src=None dst=None cc=1 */
        CALL(g_012E2E, 0x12D62U);
    }
L_012D62: ;
    ITR(0x12D62U);
    { /* 012D62 012d62 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_012D64: ;
    ITR(0x12D64U);
    { /* 012D64 012d64 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_012D68: ;
    ITR(0x12D68U);
    { /* 012D68 012d68 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_012D6C: ;
    ITR(0x12D6CU);
    { /* 012D6C 012d6c sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_012D70: ;
    ITR(0x12D70U);
    { /* 012D70 012d70 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012D74: ;
    ITR(0x12D74U);
    { /* 012D74 012d74 tst.w src=None dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t = rd16(0x4FAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_012D78: ;
    ITR(0x12D78U);
    { /* 012D78 012d78 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012D82;
    }
L_012D7A: ;
    ITR(0x12D7AU);
    { /* 012D7A 012d7a bsr src=None dst=None cc=1 */
        CALL(g_012CD6, 0x12D7EU);
    }
L_012D7E: ;
    ITR(0x12D7EU);
    { /* 012D7E 012d7e bra src=None dst=None cc=0 */
        goto L_012DFC;
    }
L_012D82: ;
    ITR(0x12D82U);
    { /* 012D82 012d82 cmp.w src=EA(pcd r=0 d=0 v=12cd4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x12CD4U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012D86: ;
    ITR(0x12D86U);
    { /* 012D86 012d86 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_012D94;
    }
L_012D88: ;
    ITR(0x12D88U);
    { /* 012D88 012d88 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x4D6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012D8C: ;
    ITR(0x12D8CU);
    { /* 012D8C 012d8c bcc src=None dst=None cc=10 */
        if (COND_10) goto L_012DB8;
    }
L_012D8E: ;
    ITR(0x12D8EU);
    { /* 012D8E 012d8e clr.w src=None dst=EA(absw r=0 d=0 v=4d6) */
        wr16(0x4D6U, 0);
    }
L_012D92: ;
    ITR(0x12D92U);
    { /* 012D92 012d92 bra src=None dst=None cc=0 */
        goto L_012DB8;
    }
L_012D94: ;
    ITR(0x12D94U);
    { /* 012D94 012d94 move.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        SETW(d3, t1);
        }
    }
L_012D98: ;
    ITR(0x12D98U);
    { /* 012D98 012d98 sub.w src=EA(pcd r=0 d=0 v=12cd4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x12CD4U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_012D9C: ;
    ITR(0x12D9CU);
    { /* 012D9C 012d9c subi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_012DA0: ;
    ITR(0x12DA0U);
    { /* 012DA0 012da0 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012DA2: ;
    ITR(0x12DA2U);
    { /* 012DA2 012da2 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_012DB8;
    }
L_012DA6: ;
    ITR(0x12DA6U);
    { /* 012DA6 012da6 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x4D6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012DAA: ;
    ITR(0x12DAAU);
    { /* 012DAA 012daa cmpi.w src=EA(imm r=0 d=0 v=ec0) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = 0xEC0U;
        uint32_t t4 = 0x4D6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012DB0: ;
    ITR(0x12DB0U);
    { /* 012DB0 012db0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_012DB8;
    }
L_012DB2: ;
    ITR(0x12DB2U);
    { /* 012DB2 012db2 move.w src=EA(imm r=0 d=0 v=ec0) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = 0xEC0U;
        wr16(0x4D6U, t1);
        }
    }
L_012DB8: ;
    ITR(0x12DB8U);
    { /* 012DB8 012db8 cmpi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012DBC: ;
    ITR(0x12DBCU);
    { /* 012DBC 012dbc bcc src=None dst=None cc=15 */
        if (COND_15) goto L_012DE0;
    }
L_012DBE: ;
    ITR(0x12DBEU);
    { /* 012DBE 012dbe move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_012DC0: ;
    ITR(0x12DC0U);
    { /* 012DC0 012dc0 subi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_012DC4: ;
    ITR(0x12DC4U);
    { /* 012DC4 012dc4 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_012DC6: ;
    ITR(0x12DC6U);
    { /* 012DC6 012dc6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012DCC;
    }
L_012DC8: ;
    ITR(0x12DC8U);
    { /* 012DC8 012dc8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012DCC: ;
    ITR(0x12DCCU);
    { /* 012DCC 012dcc add.w src=EA(dn r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = 0x4D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012DD0: ;
    ITR(0x12DD0U);
    { /* 012DD0 012dd0 cmpi.w src=EA(imm r=0 d=0 v=340) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = 0x340U;
        uint32_t t4 = 0x4D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012DD6: ;
    ITR(0x12DD6U);
    { /* 012DD6 012dd6 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_012DFC;
    }
L_012DD8: ;
    ITR(0x12DD8U);
    { /* 012DD8 012dd8 move.w src=EA(imm r=0 d=0 v=340) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = 0x340U;
        wr16(0x4D8U, t1);
        }
    }
L_012DDE: ;
    ITR(0x12DDEU);
    { /* 012DDE 012dde bra src=None dst=None cc=0 */
        goto L_012DFC;
    }
L_012DE0: ;
    ITR(0x12DE0U);
    { /* 012DE0 012de0 cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012DE4: ;
    ITR(0x12DE4U);
    { /* 012DE4 012de4 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_012DFC;
    }
L_012DE6: ;
    ITR(0x12DE6U);
    { /* 012DE6 012de6 moveq.l src=EA(imm r=0 d=0 v=20) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x20U;
    }
L_012DE8: ;
    ITR(0x12DE8U);
    { /* 012DE8 012de8 sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_012DEA: ;
    ITR(0x12DEAU);
    { /* 012DEA 012dea asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_012DEC: ;
    ITR(0x12DECU);
    { /* 012DEC 012dec bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012DF2;
    }
L_012DEE: ;
    ITR(0x12DEEU);
    { /* 012DEE 012dee subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012DF2: ;
    ITR(0x12DF2U);
    { /* 012DF2 012df2 sub.w src=EA(dn r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = 0x4D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012DF6: ;
    ITR(0x12DF6U);
    { /* 012DF6 012df6 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_012DFC;
    }
L_012DF8: ;
    ITR(0x12DF8U);
    { /* 012DF8 012df8 clr.w src=None dst=EA(absw r=0 d=0 v=4d8) */
        wr16(0x4D8U, 0);
    }
L_012DFC: ;
    ITR(0x12DFCU);
    { /* 012DFC 012dfc move.w src=EA(absw r=0 d=0 v=31a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x31AU);
        SETW(d2, t1);
        }
    }
L_012E00: ;
    ITR(0x12E00U);
    { /* 012E00 012e00 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_012E02: ;
    ITR(0x12E02U);
    { /* 012E02 012e02 lea.l src=EA(pcd r=0 d=0 v=10a8a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x10A8AU;
    }
L_012E06: ;
    ITR(0x12E06U);
    { /* 012E06 012e06 move.l src=EA(idx r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        d2 = t1;
        }
    }
L_012E0A: ;
    ITR(0x12E0AU);
    { /* 012E0A 012e0a add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012E0C: ;
    ITR(0x12E0CU);
    { /* 012E0C 012e0c cmpi.w src=EA(imm r=0 d=0 v=34) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x34U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012E10: ;
    ITR(0x12E10U);
    { /* 012E10 012e10 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012E16;
    }
L_012E12: ;
    ITR(0x12E12U);
    { /* 012E12 012e12 moveq.l src=EA(imm r=0 d=0 v=19) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x19U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_012E14: ;
    ITR(0x12E14U);
    { /* 012E14 012e14 bra src=None dst=None cc=0 */
        goto L_012E28;
    }
L_012E16: ;
    ITR(0x12E16U);
    { /* 012E16 012e16 cmpi.w src=EA(imm r=0 d=0 v=36) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x36U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012E1A: ;
    ITR(0x12E1AU);
    { /* 012E1A 012e1a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012E20;
    }
L_012E1C: ;
    ITR(0x12E1CU);
    { /* 012E1C 012e1c moveq.l src=EA(imm r=0 d=0 v=23) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x23U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_012E1E: ;
    ITR(0x12E1EU);
    { /* 012E1E 012e1e bra src=None dst=None cc=0 */
        goto L_012E28;
    }
L_012E20: ;
    ITR(0x12E20U);
    { /* 012E20 012e20 cmpi.w src=EA(imm r=0 d=0 v=37) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x37U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012E24: ;
    ITR(0x12E24U);
    { /* 012E24 012e24 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012E28;
    }
L_012E26: ;
    ITR(0x12E26U);
    { /* 012E26 012e26 moveq.l src=EA(imm r=0 d=0 v=26) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x26U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_012E28: ;
    ITR(0x12E28U);
    { /* 012E28 012e28 bsr src=None dst=None cc=1 */
        CALL(g_01302A, 0x12E2CU);
    }
L_012E2C: ;
    ITR(0x12E2CU);
    { /* 012E2C 012e2c rts src=None dst=None */
        RTS();
    }
}

void g_01341A(void)
{
    FN_ENTER(0x1341AU);
L_01341A: ;
    ITR(0x1341AU);
    { /* 01341A 01341a movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_01341E: ;
    ITR(0x1341EU);
    { /* 01341E 01341e movea.l src=EA(absw r=0 d=0 v=e70) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xE70U);
    }
L_013422: ;
    ITR(0x13422U);
    { /* 013422 013422 move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        }
    }
L_013424: ;
    ITR(0x13424U);
    { /* 013424 013424 cmp.w src=EA(absw r=0 d=0 v=3ac) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3ACU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013428: ;
    ITR(0x13428U);
    { /* 013428 013428 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_013436;
    }
L_01342A: ;
    ITR(0x1342AU);
    { /* 01342A 01342a move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3ae) */
        { uint32_t t1 = 0x1U;
        wr16(0x3AEU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013430: ;
    ITR(0x13430U);
    { /* 013430 013430 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_013434: ;
    ITR(0x13434U);
    { /* 013434 013434 rts src=None dst=None */
        RTS();
    }
L_013436: ;
    ITR(0x13436U);
    { /* 013436 013436 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01343C: ;
    ITR(0x1343CU);
    { /* 01343C 01343c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x13430U); goto L_013430; }
    }
L_01343E: ;
    ITR(0x1343EU);
    { /* 01343E 01343e tst.w src=None dst=EA(absw r=0 d=0 v=3e4) */
        { uint32_t t = rd16(0x3E4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_013442: ;
    ITR(0x13442U);
    { /* 013442 013442 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x13430U); goto L_013430; }
    }
L_013444: ;
    ITR(0x13444U);
    { /* 013444 013444 cmpi.w src=EA(imm r=0 d=0 v=450) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x450U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01344A: ;
    ITR(0x1344AU);
    { /* 01344A 01344a bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x13430U); goto L_013430; }
    }
L_01344C: ;
    ITR(0x1344CU);
    { /* 01344C 01344c cmpi.w src=EA(imm r=0 d=0 v=310) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x310U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013452: ;
    ITR(0x13452U);
    { /* 013452 013452 bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x13430U); goto L_013430; }
    }
L_013454: ;
    ITR(0x13454U);
    { /* 013454 013454 cmpi.w src=EA(imm r=0 d=0 v=300) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x300U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01345A: ;
    ITR(0x1345AU);
    { /* 01345A 01345a bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x13430U); goto L_013430; }
    }
L_01345C: ;
    ITR(0x1345CU);
    { /* 01345C 01345c clr.w src=None dst=EA(absw r=0 d=0 v=3ac) */
        wr16(0x3ACU, 0);
    }
L_013460: ;
    ITR(0x13460U);
    { /* 013460 013460 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1342AU); goto L_01342A; }
    }
}

void g_0134CC(void)
{
    FN_ENTER(0x134CCU);
L_0134CC: ;
    ITR(0x134CCU);
    { /* 0134CC 0134cc lea.l src=EA(pcd r=0 d=0 v=108b3) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x108B3U;
    }
L_0134D0: ;
    ITR(0x134D0U);
    { /* 0134D0 0134d0 bsr src=None dst=None cc=1 */
        CALL(g_01348C, 0x134D2U);
    }
L_0134D2: ;
    ITR(0x134D2U);
    { /* 0134D2 0134d2 rts src=None dst=None */
        RTS();
    }
}

void g_013510(void)
{
    FN_ENTER(0x13510U);
L_013510: ;
    ITR(0x13510U);
    { /* 013510 013510 movea.l src=EA(absw r=0 d=0 v=e70) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xE70U);
    }
L_013514: ;
    ITR(0x13514U);
    { /* 013514 013514 addi.l src=EA(imm r=0 d=0 v=22) dst=EA(absw r=0 d=0 v=e70) */
        { uint32_t t1 = 0x22U;
        uint32_t t4 = 0xE70U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_01351C: ;
    ITR(0x1351CU);
    { /* 01351C 01351c clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013520: ;
    ITR(0x13520U);
    { /* 013520 013520 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x13526U);
    }
L_013526: ;
    ITR(0x13526U);
    { /* 013526 013526 jsr src=EA(absl r=0 d=0 v=1e8b8) dst=None */
        CALL(g_01E8B8, 0x1352CU);
    }
L_01352C: ;
    ITR(0x1352CU);
    { /* 01352C 01352c bsr src=None dst=None cc=1 */
        CALL(g_0174CE, 0x13530U);
    }
L_013530: ;
    ITR(0x13530U);
    { /* 013530 013530 move.l src=EA(d16 r=6 d=28 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd32((a6 + 0x1CU));
        d7 = t1;
        }
    }
L_013534: ;
    ITR(0x13534U);
    { /* 013534 013534 tst.l src=None dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t = rd32((a6 + 0x2U));
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_013538: ;
    ITR(0x13538U);
    { /* 013538 013538 bcc src=None dst=None cc=7 */
        if (COND_7) { g_01391A(); return; }
    }
L_01353C: ;
    ITR(0x1353CU);
    { /* 01353C 01353c clr.w src=None dst=EA(absw r=0 d=0 v=3e6) */
        wr16(0x3E6U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013540: ;
    ITR(0x13540U);
    { /* 013540 013540 jsr src=EA(absl r=0 d=0 v=13b7a) dst=None */
        CALL(g_013B7A, 0x13546U);
    }
L_013546: ;
    ITR(0x13546U);
    { /* 013546 013546 bsr src=None dst=None cc=1 */
        CALL(g_0138AC, 0x1354AU);
    }
L_01354A: ;
    ITR(0x1354AU);
    { /* 01354A 01354a lea.l src=EA(d16 r=6 d=6 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x6U);
    }
L_01354E: ;
    ITR(0x1354EU);
    { /* 01354E 01354e clr.l src=None dst=EA(absl r=0 d=0 v=13886) */
        wr32(0x13886U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013554: ;
    ITR(0x13554U);
    { /* 013554 013554 bsr src=None dst=None cc=1 */
        CALL(g_0134D4, 0x13558U);
    }
L_013558: ;
    ITR(0x13558U);
    { /* 013558 013558 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01355C: ;
    ITR(0x1355CU);
    { /* 01355C 01355c lea.l src=EA(d16 r=1 d=21840 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x5550U);
    }
L_013560: ;
    ITR(0x13560U);
    { /* 013560 013560 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x526U);
    }
L_013564: ;
    ITR(0x13564U);
    { /* 013564 013564 jsr src=EA(absl r=0 d=0 v=138e6) dst=None */
        CALL(g_0138E6, 0x1356AU);
    }
L_01356A: ;
    ITR(0x1356AU);
    { /* 01356A 01356a move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01356C: ;
    ITR(0x1356CU);
    { /* 01356C 01356c move.w src=EA(absw r=0 d=0 v=394) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x394U);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013570: ;
    ITR(0x13570U);
    { /* 013570 013570 bsr src=None dst=None cc=1 */
        CALL(g_01388A, 0x13574U);
    }
L_013574: ;
    ITR(0x13574U);
    { /* 013574 013574 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x1357AU);
    }
L_01357A: ;
    ITR(0x1357AU);
    { /* 01357A 01357a jsr src=EA(absl r=0 d=0 v=1e8b8) dst=None */
        CALL(g_01E8B8, 0x13580U);
    }
L_013580: ;
    ITR(0x13580U);
    { /* 013580 013580 bsr src=None dst=None cc=1 */
        CALL(g_013B7A, 0x13584U);
    }
L_013584: ;
    ITR(0x13584U);
    { /* 013584 013584 movea.l src=EA(d16 r=7 d=2 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32((a7 + 0x2U));
    }
L_013588: ;
    ITR(0x13588U);
    { /* 013588 013588 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x0U;
    }
L_01358A: ;
    ITR(0x1358AU);
    { /* 01358A 01358a move.w src=EA(absw r=0 d=0 v=3a2) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x3A2U);
        SETW(d7, t1);
        }
    }
L_01358E: ;
    ITR(0x1358EU);
    { /* 01358E 01358e move.w src=EA(imm r=0 d=0 v=2c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2CU;
        SETW(d0, t1);
        }
    }
L_013592: ;
    ITR(0x13592U);
    { /* 013592 013592 moveq.l src=EA(imm r=0 d=0 v=40) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x40U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_013594: ;
    ITR(0x13594U);
    { /* 013594 013594 bsr src=None dst=None cc=1 */
        CALL(g_014BA8, 0x13598U);
    }
L_013598: ;
    ITR(0x13598U);
    { /* 013598 013598 move.w src=EA(imm r=0 d=0 v=30) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        SETW(d0, t1);
        }
    }
L_01359C: ;
    ITR(0x1359CU);
    { /* 01359C 01359c move.w src=EA(imm r=0 d=0 v=3b) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3BU;
        SETW(d1, t1);
        }
    }
L_0135A0: ;
    ITR(0x135A0U);
    { /* 0135A0 0135a0 move.w src=EA(imm r=0 d=0 v=77) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x77U;
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0135A4: ;
    ITR(0x135A4U);
    { /* 0135A4 0135a4 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x135AAU);
    }
L_0135AA: ;
    ITR(0x135AAU);
    { /* 0135AA 0135aa move.w src=EA(imm r=0 d=0 v=34) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x34U;
        SETW(d0, t1);
        }
    }
L_0135AE: ;
    ITR(0x135AEU);
    { /* 0135AE 0135ae move.w src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        SETW(d1, t1);
        }
    }
L_0135B2: ;
    ITR(0x135B2U);
    { /* 0135B2 0135b2 move.w src=EA(imm r=0 d=0 v=d4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xD4U;
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0135B6: ;
    ITR(0x135B6U);
    { /* 0135B6 0135b6 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x135BCU);
    }
L_0135BC: ;
    ITR(0x135BCU);
    { /* 0135BC 0135bc move.w src=EA(imm r=0 d=0 v=9a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9AU;
        SETW(d0, t1);
        }
    }
L_0135C0: ;
    ITR(0x135C0U);
    { /* 0135C0 0135c0 move.w src=EA(imm r=0 d=0 v=40) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0135C4: ;
    ITR(0x135C4U);
    { /* 0135C4 0135c4 movea.l src=EA(imm r=0 d=0 v=10773) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x10773U;
    }
L_0135CA: ;
    ITR(0x135CAU);
    { /* 0135CA 0135ca jsr src=EA(absw r=0 d=0 v=4120) dst=None */
        CALL(g_004120, 0x135CEU);
    }
L_0135CE: ;
    ITR(0x135CEU);
    { /* 0135CE 0135ce jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x135D4U);
    }
L_0135D4: ;
    ITR(0x135D4U);
    { /* 0135D4 0135d4 jsr src=EA(absl r=0 d=0 v=1e8b8) dst=None */
        CALL(g_01E8B8, 0x135DAU);
    }
L_0135DA: ;
    ITR(0x135DAU);
    { /* 0135DA 0135da move.l src=EA(imm r=0 d=0 v=7d0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x7D0U;
        d5 = t1;
        }
    }
L_0135E0: ;
    ITR(0x135E0U);
    { /* 0135E0 0135e0 move.w src=EA(absw r=0 d=0 v=3a2) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x3A2U);
        SETW(d4, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0135E4: ;
    ITR(0x135E4U);
    { /* 0135E4 0135e4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0135EE;
    }
L_0135E6: ;
    ITR(0x135E6U);
    { /* 0135E6 0135e6 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_0135E8: ;
    ITR(0x135E8U);
    { /* 0135E8 0135e8 jsr src=EA(absl r=0 d=0 v=137ae) dst=None */
        CALL(g_0137AE, 0x135EEU);
    }
L_0135EE: ;
    ITR(0x135EEU);
    { /* 0135EE 0135ee moveq.l src=EA(imm r=0 d=0 v=1e) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1EU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0135F0: ;
    ITR(0x135F0U);
    { /* 0135F0 0135f0 jsr src=EA(absl r=0 d=0 v=1e52e) dst=None */
        CALL(g_01E52E, 0x135F6U);
    }
L_0135F6: ;
    ITR(0x135F6U);
    { /* 0135F6 0135f6 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x0U;
    }
L_0135F8: ;
    ITR(0x135F8U);
    { /* 0135F8 0135f8 move.w src=EA(absw r=0 d=0 v=f40) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF40U);
        SETW(d7, t1);
        }
    }
L_0135FC: ;
    ITR(0x135FCU);
    { /* 0135FC 0135fc move.w src=EA(imm r=0 d=0 v=2c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2CU;
        SETW(d0, t1);
        }
    }
L_013600: ;
    ITR(0x13600U);
    { /* 013600 013600 moveq.l src=EA(imm r=0 d=0 v=58) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x58U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_013602: ;
    ITR(0x13602U);
    { /* 013602 013602 bsr src=None dst=None cc=1 */
        CALL(g_014BA8, 0x13606U);
    }
L_013606: ;
    ITR(0x13606U);
    { /* 013606 013606 move.l src=EA(absw r=0 d=0 v=110a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x110AU);
        d0 = t1;
        }
    }
L_01360A: ;
    ITR(0x1360AU);
    { /* 01360A 01360a move.l src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01360C: ;
    ITR(0x1360CU);
    { /* 01360C 01360c subi.l src=EA(imm r=0 d=0 v=2f70) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2F70U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_013612: ;
    ITR(0x13612U);
    { /* 013612 013612 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=110a) */
        { uint32_t t1 = d0;
        wr32(0x110AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_013616: ;
    ITR(0x13616U);
    { /* 013616 013616 jsr src=EA(absw r=0 d=0 v=5dfe) dst=None */
        CALL(g_005DFE, 0x1361AU);
    }
L_01361A: ;
    ITR(0x1361AU);
    { /* 01361A 01361a jsr src=EA(absw r=0 d=0 v=5d80) dst=None */
        CALL(g_005D80, 0x1361EU);
    }
L_01361E: ;
    ITR(0x1361EU);
    { /* 01361E 01361e move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=110a) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x110AU, t1);
        }
    }
L_013622: ;
    ITR(0x13622U);
    { /* 013622 013622 move.w src=EA(imm r=0 d=0 v=9a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9AU;
        SETW(d0, t1);
        }
    }
L_013626: ;
    ITR(0x13626U);
    { /* 013626 013626 moveq.l src=EA(imm r=0 d=0 v=58) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x58U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_013628: ;
    ITR(0x13628U);
    { /* 013628 013628 movea.l src=EA(imm r=0 d=0 v=10767) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x10767U;
    }
L_01362E: ;
    ITR(0x1362EU);
    { /* 01362E 01362e jsr src=EA(absw r=0 d=0 v=4120) dst=None */
        CALL(g_004120, 0x13632U);
    }
L_013632: ;
    ITR(0x13632U);
    { /* 013632 013632 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x13638U);
    }
L_013638: ;
    ITR(0x13638U);
    { /* 013638 013638 jsr src=EA(absl r=0 d=0 v=1e8b8) dst=None */
        CALL(g_01E8B8, 0x1363EU);
    }
L_01363E: ;
    ITR(0x1363EU);
    { /* 01363E 01363e move.w src=EA(absw r=0 d=0 v=f40) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0xF40U);
        SETW(d4, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013642: ;
    ITR(0x13642U);
    { /* 013642 013642 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_01364E;
    }
L_013644: ;
    ITR(0x13644U);
    { /* 013644 013644 move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d5, t1);
        }
    }
L_013648: ;
    ITR(0x13648U);
    { /* 013648 013648 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01364A: ;
    ITR(0x1364AU);
    { /* 01364A 01364a bsr src=None dst=None cc=1 */
        CALL(g_0137AE, 0x1364EU);
    }
L_01364E: ;
    ITR(0x1364EU);
    { /* 01364E 01364e moveq.l src=EA(imm r=0 d=0 v=1e) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1EU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_013650: ;
    ITR(0x13650U);
    { /* 013650 013650 jsr src=EA(absl r=0 d=0 v=1e52e) dst=None */
        CALL(g_01E52E, 0x13656U);
    }
L_013656: ;
    ITR(0x13656U);
    { /* 013656 013656 move.l src=EA(absw r=0 d=0 v=37a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x37AU);
        d7 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01365A: ;
    ITR(0x1365AU);
    { /* 01365A 01365a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01365E;
    }
L_01365C: ;
    ITR(0x1365CU);
    { /* 01365C 01365c lsr.l src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d7, 3, 32);
        d7 = t1;
        }
    }
L_01365E: ;
    ITR(0x1365EU);
    { /* 01365E 01365e ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_013660: ;
    ITR(0x13660U);
    { /* 013660 013660 move.l src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d7;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_013662: ;
    ITR(0x13662U);
    { /* 013662 013662 move.w src=EA(imm r=0 d=0 v=ac) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xACU;
        SETW(d0, t1);
        }
    }
L_013666: ;
    ITR(0x13666U);
    { /* 013666 013666 moveq.l src=EA(imm r=0 d=0 v=70) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x70U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_013668: ;
    ITR(0x13668U);
    { /* 013668 013668 bsr src=None dst=None cc=1 */
        CALL(g_014BA8, 0x1366CU);
    }
L_01366C: ;
    ITR(0x1366CU);
    { /* 01366C 01366c move.w src=EA(imm r=0 d=0 v=7a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7AU;
        SETW(d0, t1);
        }
    }
L_013670: ;
    ITR(0x13670U);
    { /* 013670 013670 moveq.l src=EA(imm r=0 d=0 v=70) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x70U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_013672: ;
    ITR(0x13672U);
    { /* 013672 013672 movea.l src=EA(imm r=0 d=0 v=1076f) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1076FU;
    }
L_013678: ;
    ITR(0x13678U);
    { /* 013678 013678 jsr src=EA(absw r=0 d=0 v=4120) dst=None */
        CALL(g_004120, 0x1367CU);
    }
L_01367C: ;
    ITR(0x1367CU);
    { /* 01367C 01367c move.w src=EA(imm r=0 d=0 v=30) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        SETW(d0, t1);
        }
    }
L_013680: ;
    ITR(0x13680U);
    { /* 013680 013680 moveq.l src=EA(imm r=0 d=0 v=6c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x6CU;
    }
L_013682: ;
    ITR(0x13682U);
    { /* 013682 013682 move.w src=EA(imm r=0 d=0 v=77) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x77U;
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013686: ;
    ITR(0x13686U);
    { /* 013686 013686 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x1368CU);
    }
L_01368C: ;
    ITR(0x1368CU);
    { /* 01368C 01368c move.w src=EA(imm r=0 d=0 v=34) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x34U;
        SETW(d0, t1);
        }
    }
L_013690: ;
    ITR(0x13690U);
    { /* 013690 013690 moveq.l src=EA(imm r=0 d=0 v=70) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x70U;
    }
L_013692: ;
    ITR(0x13692U);
    { /* 013692 013692 move.w src=EA(imm r=0 d=0 v=af) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xAFU;
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013696: ;
    ITR(0x13696U);
    { /* 013696 013696 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x1369CU);
    }
L_01369C: ;
    ITR(0x1369CU);
    { /* 01369C 01369c jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x136A2U);
    }
L_0136A2: ;
    ITR(0x136A2U);
    { /* 0136A2 0136a2 jsr src=EA(absl r=0 d=0 v=1e8b8) dst=None */
        CALL(g_01E8B8, 0x136A8U);
    }
L_0136A8: ;
    ITR(0x136A8U);
    { /* 0136A8 0136a8 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d7 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0136AA: ;
    ITR(0x136AAU);
    { /* 0136AA 0136aa bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0136B6;
    }
L_0136AC: ;
    ITR(0x136ACU);
    { /* 0136AC 0136ac move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d7;
        d4 = t1;
        }
    }
L_0136AE: ;
    ITR(0x136AEU);
    { /* 0136AE 0136ae moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x1U;
    }
L_0136B0: ;
    ITR(0x136B0U);
    { /* 0136B0 0136b0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_0136B2: ;
    ITR(0x136B2U);
    { /* 0136B2 0136b2 bsr src=None dst=None cc=1 */
        CALL(g_0137AE, 0x136B6U);
    }
L_0136B6: ;
    ITR(0x136B6U);
    { /* 0136B6 0136b6 moveq.l src=EA(imm r=0 d=0 v=1e) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1EU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0136B8: ;
    ITR(0x136B8U);
    { /* 0136B8 0136b8 jsr src=EA(absl r=0 d=0 v=1e52e) dst=None */
        CALL(g_01E52E, 0x136BEU);
    }
L_0136BE: ;
    ITR(0x136BEU);
    { /* 0136BE 0136be move.l src=EA(absl r=0 d=0 v=13886) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x13886U);
        d7 = t1;
        }
    }
L_0136C4: ;
    ITR(0x136C4U);
    { /* 0136C4 0136c4 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_0136C6: ;
    ITR(0x136C6U);
    { /* 0136C6 0136c6 move.l src=EA(imm r=0 d=0 v=90) dst=EA(absl r=0 d=0 v=10a76) */
        { uint32_t t1 = 0x90U;
        wr32(0x10A76U, t1);
        }
    }
L_0136D0: ;
    ITR(0x136D0U);
    { /* 0136D0 0136d0 move.l src=EA(imm r=0 d=0 v=5a) dst=EA(absl r=0 d=0 v=10a7a) */
        { uint32_t t1 = 0x5AU;
        wr32(0x10A7AU, t1);
        }
    }
L_0136DA: ;
    ITR(0x136DAU);
    { /* 0136DA 0136da move.l src=EA(pcd r=0 d=0 v=10a7a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x10A7AU);
        d0 = t1;
        }
    }
L_0136DE: ;
    ITR(0x136DEU);
    { /* 0136DE 0136de tst.l src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = d7;
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0136E0: ;
    ITR(0x136E0U);
    { /* 0136E0 0136e0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013786;
    }
L_0136E4: ;
    ITR(0x136E4U);
    { /* 0136E4 0136e4 sub.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = d7;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d7 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0136E6: ;
    ITR(0x136E6U);
    { /* 0136E6 0136e6 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01371E;
    }
L_0136EA: ;
    ITR(0x136EAU);
    { /* 0136EA 0136ea add.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = d7;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d7 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0136EC: ;
    ITR(0x136ECU);
    { /* 0136EC 0136ec cmpi.b src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0136F0: ;
    ITR(0x136F0U);
    { /* 0136F0 0136f0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013708;
    }
L_0136F2: ;
    ITR(0x136F2U);
    { /* 0136F2 0136f2 move.l src=EA(imm r=0 d=0 v=10) dst=EA(absl r=0 d=0 v=10a76) */
        { uint32_t t1 = 0x10U;
        wr32(0x10A76U, t1);
        }
    }
L_0136FC: ;
    ITR(0x136FCU);
    { /* 0136FC 0136fc move.l src=EA(imm r=0 d=0 v=a) dst=EA(absl r=0 d=0 v=10a7a) */
        { uint32_t t1 = 0xAU;
        wr32(0x10A7AU, t1);
        }
    }
L_013706: ;
    ITR(0x13706U);
    { /* 013706 013706 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x136DAU); goto L_0136DA; }
    }
L_013708: ;
    ITR(0x13708U);
    { /* 013708 013708 move.l src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=10a76) */
        { uint32_t t1 = 0x1U;
        wr32(0x10A76U, t1);
        }
    }
L_013712: ;
    ITR(0x13712U);
    { /* 013712 013712 move.l src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=10a7a) */
        { uint32_t t1 = 0x1U;
        wr32(0x10A7AU, t1);
        }
    }
L_01371C: ;
    ITR(0x1371CU);
    { /* 01371C 01371c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x136DAU); goto L_0136DA; }
    }
L_01371E: ;
    ITR(0x1371EU);
    { /* 01371E 01371e move.l src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d7;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_013720: ;
    ITR(0x13720U);
    { /* 013720 013720 lea.l src=EA(absw r=0 d=0 v=450) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x450U;
    }
L_013724: ;
    ITR(0x13724U);
    { /* 013724 013724 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_013728: ;
    ITR(0x13728U);
    { /* 013728 013728 move.l src=EA(pcd r=0 d=0 v=10a76) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x10A76U);
        d7 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01372C: ;
    ITR(0x1372CU);
    { /* 01372C 01372c jsr src=EA(absw r=0 d=0 v=5ab6) dst=None */
        CALL(g_005AB6, 0x13730U);
    }
L_013730: ;
    ITR(0x13730U);
    { /* 013730 013730 move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013732: ;
    ITR(0x13732U);
    { /* 013732 013732 jsr src=EA(absw r=0 d=0 v=584e) dst=None */
        CALL(g_00584E, 0x13736U);
    }
L_013736: ;
    ITR(0x13736U);
    { /* 013736 013736 jsr src=EA(absw r=0 d=0 v=5812) dst=None */
        CALL(g_005812, 0x1373AU);
    }
L_01373A: ;
    ITR(0x1373AU);
    { /* 01373A 01373a jsr src=EA(absw r=0 d=0 v=3cc6) dst=None */
        CALL(g_003CC6, 0x1373EU);
    }
L_01373E: ;
    ITR(0x1373EU);
    { /* 01373E 01373e move.l src=EA(d16 r=7 d=2 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd32((a7 + 0x2U));
        d7 = t1;
        }
    }
L_013742: ;
    ITR(0x13742U);
    { /* 013742 013742 move.l src=EA(dn r=7 d=0 v=0) dst=EA(absl r=0 d=0 v=13886) */
        { uint32_t t1 = d7;
        wr32(0x13886U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_013748: ;
    ITR(0x13748U);
    { /* 013748 013748 bsr src=None dst=None cc=1 */
        CALL(g_01388A, 0x1374CU);
    }
L_01374C: ;
    ITR(0x1374CU);
    { /* 01374C 01374c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        }
    }
L_01374E: ;
    ITR(0x1374EU);
    { /* 01374E 01374e move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d7 = t1;
        }
    }
L_013750: ;
    ITR(0x13750U);
    { /* 013750 013750 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013752: ;
    ITR(0x13752U);
    { /* 013752 013752 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013756: ;
    ITR(0x13756U);
    { /* 013756 013756 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_013770;
    }
L_013758: ;
    ITR(0x13758U);
    { /* 013758 013758 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01375A: ;
    ITR(0x1375AU);
    { /* 01375A 01375a move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01375C: ;
    ITR(0x1375CU);
    { /* 01375C 01375c move.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        SETW(d1, t1);
        }
    }
L_013760: ;
    ITR(0x13760U);
    { /* 013760 013760 move.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013764: ;
    ITR(0x13764U);
    { /* 013764 013764 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x1376AU);
    }
L_01376A: ;
    ITR(0x1376AU);
    { /* 01376A 01376a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01376C: ;
    ITR(0x1376CU);
    { /* 01376C 01376c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01376E: ;
    ITR(0x1376EU);
    { /* 01376E 01376e clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013770: ;
    ITR(0x13770U);
    { /* 013770 013770 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_013774: ;
    ITR(0x13774U);
    { /* 013774 013774 jsr src=EA(absw r=0 d=0 v=3cc6) dst=None */
        CALL(g_003CC6, 0x13778U);
    }
L_013778: ;
    ITR(0x13778U);
    { /* 013778 013778 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01377C: ;
    ITR(0x1377CU);
    { /* 01377C 01377c jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x13782U);
    }
L_013782: ;
    ITR(0x13782U);
    { /* 013782 013782 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x136DAU); goto L_0136DA; }
    }
L_013786: ;
    ITR(0x13786U);
    { /* 013786 013786 move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=394) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x394U, t1);
        }
    }
L_01378A: ;
    ITR(0x1378AU);
    { /* 01378A 01378a movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_01378C: ;
    ITR(0x1378CU);
    { /* 01378C 01378c moveq.l src=EA(imm r=0 d=0 v=32) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x32U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01378E: ;
    ITR(0x1378EU);
    { /* 01378E 01378e jsr src=EA(absl r=0 d=0 v=1e52e) dst=None */
        CALL(g_01E52E, 0x13794U);
    }
L_013794: ;
    ITR(0x13794U);
    { /* 013794 013794 bsr src=None dst=None cc=1 */
        CALL(g_013B7A, 0x13798U);
    }
L_013798: ;
    ITR(0x13798U);
    { /* 013798 013798 clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01379C: ;
    ITR(0x1379CU);
    { /* 01379C 01379c bsr src=None dst=None cc=1 */
        CALL(g_0174CE, 0x137A0U);
    }
L_0137A0: ;
    ITR(0x137A0U);
    { /* 0137A0 0137a0 move.l src=EA(d16 r=6 d=28 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd32((a6 + 0x1CU));
        d7 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0137A4: ;
    ITR(0x137A4U);
    { /* 0137A4 0137a4 bsr src=None dst=None cc=1 */
        CALL(g_01391A, 0x137A8U);
    }
L_0137A8: ;
    ITR(0x137A8U);
    { /* 0137A8 0137a8 bsr src=None dst=None cc=1 */
        CALL(g_0174CE, 0x137ACU);
    }
L_0137AC: ;
    ITR(0x137ACU);
    { /* 0137AC 0137ac rts src=None dst=None */
        RTS();
    }
}

void g_0142FC(void)
{
    FN_ENTER(0x142FCU);
L_0142FC: ;
    ITR(0x142FCU);
    { /* 0142FC 0142fc movea.l src=EA(absw r=0 d=0 v=e1c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE1CU);
    }
L_014300: ;
    ITR(0x14300U);
    { /* 014300 014300 moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x8U;
    }
L_014302: ;
    ITR(0x14302U);
    { /* 014302 014302 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFU;
    }
L_014304: ;
    ITR(0x14304U);
    { /* 014304 014304 clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_014306: ;
    ITR(0x14306U);
    { /* 014306 014306 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14304U); goto L_014304; }
        }
    }
L_01430A: ;
    ITR(0x1430AU);
    { /* 01430A 01430a dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14302U); goto L_014302; }
        }
    }
L_01430E: ;
    ITR(0x1430EU);
    { /* 01430E 01430e rts src=None dst=None */
        RTS();
    }
}

void g_014310(void)
{
    FN_ENTER(0x14310U);
L_014310: ;
    ITR(0x14310U);
    { /* 014310 014310 movea.l src=EA(absw r=0 d=0 v=e1c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE1CU);
    }
L_014314: ;
    ITR(0x14314U);
    { /* 014314 014314 movea.l src=EA(absw r=0 d=0 v=110e) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110EU);
    }
L_014318: ;
    ITR(0x14318U);
    { /* 014318 014318 lea.l src=EA(d16 r=1 d=28056 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x6D98U);
    }
L_01431C: ;
    ITR(0x1431CU);
    { /* 01431C 01431c moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x8U;
    }
L_01431E: ;
    ITR(0x1431EU);
    { /* 01431E 01431e moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x7U;
    }
L_014320: ;
    ITR(0x14320U);
    { /* 014320 014320 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_014322: ;
    ITR(0x14322U);
    { /* 014322 014322 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_014324: ;
    ITR(0x14324U);
    { /* 014324 014324 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14320U); goto L_014320; }
        }
    }
L_014328: ;
    ITR(0x14328U);
    { /* 014328 014328 lea.l src=EA(d16 r=1 d=96 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x60U);
    }
L_01432C: ;
    ITR(0x1432CU);
    { /* 01432C 01432c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1431EU); goto L_01431E; }
        }
    }
L_014330: ;
    ITR(0x14330U);
    { /* 014330 014330 move.l src=EA(absw r=0 d=0 v=110a) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x110AU);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_014334: ;
    ITR(0x14334U);
    { /* 014334 014334 move.l src=EA(absw r=0 d=0 v=110e) dst=EA(absw r=0 d=0 v=110a) */
        { uint32_t t1 = rd32(0x110EU);
        wr32(0x110AU, t1);
        }
    }
L_01433A: ;
    ITR(0x1433AU);
    { /* 01433A 01433a move.w src=EA(absw r=0 d=0 v=410) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x410U);
        SETW(d2, t1);
        }
    }
L_01433E: ;
    ITR(0x1433EU);
    { /* 01433E 01433e addi.w src=EA(imm r=0 d=0 v=29) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x29U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014342: ;
    ITR(0x14342U);
    { /* 014342 014342 moveq.l src=EA(imm r=0 d=0 v=70) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x70U;
    }
L_014344: ;
    ITR(0x14344U);
    { /* 014344 014344 move.w src=EA(imm r=0 d=0 v=ae) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xAEU;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014348: ;
    ITR(0x14348U);
    { /* 014348 014348 bsr src=None dst=None cc=1 */
        CALL(g_017B7A, 0x1434CU);
    }
L_01434C: ;
    ITR(0x1434CU);
    { /* 01434C 01434c move.w src=EA(absw r=0 d=0 v=410) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x410U);
        SETW(d2, t1);
        }
    }
L_014350: ;
    ITR(0x14350U);
    { /* 014350 014350 addi.w src=EA(imm r=0 d=0 v=2a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x2AU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014354: ;
    ITR(0x14354U);
    { /* 014354 014354 move.w src=EA(imm r=0 d=0 v=e0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xE0U;
        SETW(d0, t1);
        }
    }
L_014358: ;
    ITR(0x14358U);
    { /* 014358 014358 move.w src=EA(imm r=0 d=0 v=ae) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xAEU;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01435C: ;
    ITR(0x1435CU);
    { /* 01435C 01435c bsr src=None dst=None cc=1 */
        CALL(g_017B7A, 0x14360U);
    }
L_014360: ;
    ITR(0x14360U);
    { /* 014360 014360 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=110a) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x110AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_014364: ;
    ITR(0x14364U);
    { /* 014364 014364 rts src=None dst=None */
        RTS();
    }
}

void g_014366(void)
{
    FN_ENTER(0x14366U);
L_014366: ;
    ITR(0x14366U);
    { /* 014366 014366 movea.l src=EA(absw r=0 d=0 v=e1c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE1CU);
    }
L_01436A: ;
    ITR(0x1436AU);
    { /* 01436A 01436a moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x8U;
    }
L_01436C: ;
    ITR(0x1436CU);
    { /* 01436C 01436c move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01436E: ;
    ITR(0x1436EU);
    { /* 01436E 01436e moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x3U;
        FLAGS_LOGIC(d6, 0xFFFFFFFFU, 0x80000000U);
    }
L_014370: ;
    ITR(0x14370U);
    { /* 014370 014370 andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_014374: ;
    ITR(0x14374U);
    { /* 014374 014374 roxl.w src=None dst=EA(d16 r=0 d=56 v=0) */
        { uint32_t t1 = (a0 + 0x38U);
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_014378: ;
    ITR(0x14378U);
    { /* 014378 014378 roxl.w src=None dst=EA(d16 r=0 d=48 v=0) */
        { uint32_t t1 = (a0 + 0x30U);
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_01437C: ;
    ITR(0x1437CU);
    { /* 01437C 01437c roxl.w src=None dst=EA(d16 r=0 d=40 v=0) */
        { uint32_t t1 = (a0 + 0x28U);
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_014380: ;
    ITR(0x14380U);
    { /* 014380 014380 roxl.w src=None dst=EA(d16 r=0 d=32 v=0) */
        { uint32_t t1 = (a0 + 0x20U);
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_014384: ;
    ITR(0x14384U);
    { /* 014384 014384 roxl.w src=None dst=EA(d16 r=0 d=24 v=0) */
        { uint32_t t1 = (a0 + 0x18U);
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_014388: ;
    ITR(0x14388U);
    { /* 014388 014388 roxl.w src=None dst=EA(d16 r=0 d=16 v=0) */
        { uint32_t t1 = (a0 + 0x10U);
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_01438C: ;
    ITR(0x1438CU);
    { /* 01438C 01438c roxl.w src=None dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = (a0 + 0x8U);
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_014390: ;
    ITR(0x14390U);
    { /* 014390 014390 roxl.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_014392: ;
    ITR(0x14392U);
    { /* 014392 014392 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2U;
    }
L_014394: ;
    ITR(0x14394U);
    { /* 014394 014394 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14370U); goto L_014370; }
        }
    }
L_014398: ;
    ITR(0x14398U);
    { /* 014398 014398 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_01439A: ;
    ITR(0x1439AU);
    { /* 01439A 01439a lea.l src=EA(d16 r=0 d=64 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x40U);
    }
L_01439E: ;
    ITR(0x1439EU);
    { /* 01439E 01439e dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1436CU); goto L_01436C; }
        }
    }
L_0143A2: ;
    ITR(0x143A2U);
    { /* 0143A2 0143a2 rts src=None dst=None */
        RTS();
    }
}

void g_0143A4(void)
{
    FN_ENTER(0x143A4U);
L_0143A4: ;
    ITR(0x143A4U);
    { /* 0143A4 0143a4 cmp.w src=EA(absw r=0 d=0 v=476) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x476U);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0143A8: ;
    ITR(0x143A8U);
    { /* 0143A8 0143a8 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0143C2;
    }
L_0143AA: ;
    ITR(0x143AAU);
    { /* 0143AA 0143aa tst.w src=None dst=EA(absw r=0 d=0 v=472) */
        { uint32_t t = rd16(0x472U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0143AE: ;
    ITR(0x143AEU);
    { /* 0143AE 0143ae bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0143D0;
    }
L_0143B0: ;
    ITR(0x143B0U);
    { /* 0143B0 0143b0 movea.l src=EA(absw r=0 d=0 v=ddc) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xDDCU);
    }
L_0143B4: ;
    ITR(0x143B4U);
    { /* 0143B4 0143b4 movea.l src=EA(absw r=0 d=0 v=dd8) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xDD8U);
    }
L_0143B8: ;
    ITR(0x143B8U);
    { /* 0143B8 0143b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0143BA: ;
    ITR(0x143BAU);
    { /* 0143BA 0143ba bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0143C2;
    }
L_0143BC: ;
    ITR(0x143BCU);
    { /* 0143BC 0143bc cmp.b src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a1; a1 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0143BE: ;
    ITR(0x143BEU);
    { /* 0143BE 0143be bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0143C6;
    }
L_0143C0: ;
    ITR(0x143C0U);
    { /* 0143C0 0143c0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x143B8U); goto L_0143B8; }
    }
L_0143C2: ;
    ITR(0x143C2U);
    { /* 0143C2 0143c2 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0143C4: ;
    ITR(0x143C4U);
    { /* 0143C4 0143c4 rts src=None dst=None */
        RTS();
    }
L_0143C6: ;
    ITR(0x143C6U);
    { /* 0143C6 0143c6 tst.w src=None dst=EA(absw r=0 d=0 v=472) */
        { uint32_t t = rd16(0x472U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0143CA: ;
    ITR(0x143CAU);
    { /* 0143CA 0143ca bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0143D0;
    }
L_0143CC: ;
    ITR(0x143CCU);
    { /* 0143CC 0143cc bsr src=None dst=None cc=1 */
        CALL(g_0142FC, 0x143D0U);
    }
L_0143D0: ;
    ITR(0x143D0U);
    { /* 0143D0 0143d0 move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=476) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x476U, t1);
        }
    }
L_0143D4: ;
    ITR(0x143D4U);
    { /* 0143D4 0143d4 move.l src=EA(absw r=0 d=0 v=ddc) dst=EA(absw r=0 d=0 v=dd8) */
        { uint32_t t1 = rd32(0xDDCU);
        wr32(0xDD8U, t1);
        }
    }
L_0143DA: ;
    ITR(0x143DAU);
    { /* 0143DA 0143da clr.w src=None dst=EA(absw r=0 d=0 v=de2) */
        wr16(0xDE2U, 0);
    }
L_0143DE: ;
    ITR(0x143DEU);
    { /* 0143DE 0143de move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=472) */
        { uint32_t t1 = 0x1U;
        wr16(0x472U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0143E4: ;
    ITR(0x143E4U);
    { /* 0143E4 0143e4 bsr src=None dst=None cc=1 */
        CALL(g_0142FC, 0x143E8U);
    }
L_0143E8: ;
    ITR(0x143E8U);
    { /* 0143E8 0143e8 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0143EA: ;
    ITR(0x143EAU);
    { /* 0143EA 0143ea rts src=None dst=None */
        RTS();
    }
}

void g_014402(void)
{
    FN_ENTER(0x14402U);
L_014402: ;
    ITR(0x14402U);
    { /* 014402 014402 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_014404: ;
    ITR(0x14404U);
    { /* 014404 014404 move.w src=EA(absw r=0 d=0 v=de2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xDE2U);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014408: ;
    ITR(0x14408U);
    { /* 014408 014408 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_014490;
    }
L_01440C: ;
    ITR(0x1440CU);
    { /* 01440C 01440c movea.l src=EA(absw r=0 d=0 v=dd8) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xDD8U);
    }
L_014410: ;
    ITR(0x14410U);
    { /* 014410 014410 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_014412: ;
    ITR(0x14412U);
    { /* 014412 014412 divu.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_014416: ;
    ITR(0x14416U);
    { /* 014416 014416 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_014418: ;
    ITR(0x14418U);
    { /* 014418 014418 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0xFU;
    }
L_01441A: ;
    ITR(0x1441AU);
    { /* 01441A 01441a swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_01441C: ;
    ITR(0x1441CU);
    { /* 01441C 01441c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_01441E: ;
    ITR(0x1441EU);
    { /* 01441E 01441e sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_014420: ;
    ITR(0x14420U);
    { /* 014420 014420 move.w src=EA(imm r=0 d=0 v=8000) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x8000U;
        SETW(d3, t1);
        }
    }
L_014424: ;
    ITR(0x14424U);
    { /* 014424 014424 lsr.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), d1 & 63, 16);
        SETW(d3, t1);
        }
    }
L_014426: ;
    ITR(0x14426U);
    { /* 014426 014426 move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_014428: ;
    ITR(0x14428U);
    { /* 014428 014428 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_014480;
    }
L_01442C: ;
    ITR(0x1442CU);
    { /* 01442C 01442c movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_014430: ;
    ITR(0x14430U);
    { /* 014430 014430 ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_014432: ;
    ITR(0x14432U);
    { /* 014432 014432 add.w src=EA(absw r=0 d=0 v=410) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x410U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_014436: ;
    ITR(0x14436U);
    { /* 014436 014436 addi.w src=EA(imm r=0 d=0 v=2b) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2BU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01443A: ;
    ITR(0x1443AU);
    { /* 01443A 01443a asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_01443C: ;
    ITR(0x1443CU);
    { /* 01443C 01443c move.w src=EA(idx r=0 d=2 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U + ((uint32_t)(int32_t)(int16_t)d1)));
        SETW(d6, t1);
        }
    }
L_014440: ;
    ITR(0x14440U);
    { /* 014440 014440 movea.l src=EA(idx r=0 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x4U + ((uint32_t)(int32_t)(int16_t)d1)));
    }
L_014444: ;
    ITR(0x14444U);
    { /* 014444 014444 movea.l src=EA(absw r=0 d=0 v=e1c) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE1CU);
    }
L_014448: ;
    ITR(0x14448U);
    { /* 014448 014448 lea.l src=EA(d16 r=1 d=56 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x38U);
    }
L_01444C: ;
    ITR(0x1444CU);
    { /* 01444C 01444c move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01444E: ;
    ITR(0x1444EU);
    { /* 01444E 01444e and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014450: ;
    ITR(0x14450U);
    { /* 014450 014450 lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_014452: ;
    ITR(0x14452U);
    { /* 014452 014452 or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_014454: ;
    ITR(0x14454U);
    { /* 014454 014454 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_014456: ;
    ITR(0x14456U);
    { /* 014456 014456 and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014458: ;
    ITR(0x14458U);
    { /* 014458 014458 lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_01445A: ;
    ITR(0x1445AU);
    { /* 01445A 01445a or.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a1 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01445E: ;
    ITR(0x1445EU);
    { /* 01445E 01445e move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_014460: ;
    ITR(0x14460U);
    { /* 014460 014460 and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014462: ;
    ITR(0x14462U);
    { /* 014462 014462 lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_014464: ;
    ITR(0x14464U);
    { /* 014464 014464 or.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a1 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_014468: ;
    ITR(0x14468U);
    { /* 014468 014468 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01446A: ;
    ITR(0x1446AU);
    { /* 01446A 01446a and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01446C: ;
    ITR(0x1446CU);
    { /* 01446C 01446c lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_01446E: ;
    ITR(0x1446EU);
    { /* 01446E 01446e or.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a1 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_014472: ;
    ITR(0x14472U);
    { /* 014472 014472 lea.l src=EA(d16 r=1 d=64 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x40U);
    }
L_014476: ;
    ITR(0x14476U);
    { /* 014476 014476 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1444CU); goto L_01444C; }
        }
    }
L_01447A: ;
    ITR(0x1447AU);
    { /* 01447A 01447a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=de2) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xDE2U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01447E: ;
    ITR(0x1447EU);
    { /* 01447E 01447e rts src=None dst=None */
        RTS();
    }
L_014480: ;
    ITR(0x14480U);
    { /* 014480 014480 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=de2) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0xDE2U, t1);
        }
    }
L_014486: ;
    ITR(0x14486U);
    { /* 014486 014486 clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_01448A: ;
    ITR(0x1448AU);
    { /* 01448A 01448a clr.w src=None dst=EA(absw r=0 d=0 v=de0) */
        wr16(0xDE0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01448E: ;
    ITR(0x1448EU);
    { /* 01448E 01448e rts src=None dst=None */
        RTS();
    }
L_014490: ;
    ITR(0x14490U);
    { /* 014490 014490 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=de0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xDE0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014494: ;
    ITR(0x14494U);
    { /* 014494 014494 cmpi.w src=EA(imm r=0 d=0 v=8c) dst=EA(absw r=0 d=0 v=de0) */
        { uint32_t t1 = 0x8CU;
        uint32_t t4 = 0xDE0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01449A: ;
    ITR(0x1449AU);
    { /* 01449A 01449a bcc src=None dst=None cc=12 */
        if (COND_12) goto L_01449E;
    }
L_01449C: ;
    ITR(0x1449CU);
    { /* 01449C 01449c rts src=None dst=None */
        RTS();
    }
L_01449E: ;
    ITR(0x1449EU);
    { /* 01449E 01449e clr.w src=None dst=EA(absw r=0 d=0 v=de0) */
        wr16(0xDE0U, 0);
    }
L_0144A2: ;
    ITR(0x144A2U);
    { /* 0144A2 0144a2 clr.w src=None dst=EA(absw r=0 d=0 v=de2) */
        wr16(0xDE2U, 0);
    }
L_0144A6: ;
    ITR(0x144A6U);
    { /* 0144A6 0144a6 clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_0144AA: ;
    ITR(0x144AAU);
    { /* 0144AA 0144aa clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0144AE: ;
    ITR(0x144AEU);
    { /* 0144AE 0144ae bsr src=None dst=None cc=1 */
        CALL(g_0142FC, 0x144B2U);
    }
L_0144B2: ;
    ITR(0x144B2U);
    { /* 0144B2 0144b2 rts src=None dst=None */
        RTS();
    }
}

void g_0145EA(void)
{
    FN_ENTER(0x145EAU);
L_0145EA: ;
    ITR(0x145EAU);
    { /* 0145EA 0145ea tst.w src=None dst=EA(absw r=0 d=0 v=3f6) */
        { uint32_t t = rd16(0x3F6U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0145EE: ;
    ITR(0x145EEU);
    { /* 0145EE 0145ee bcc src=None dst=None cc=7 */
        if (COND_7) goto L_014604;
    }
L_0145F0: ;
    ITR(0x145F0U);
    { /* 0145F0 0145f0 lea.l src=EA(absl r=0 d=0 v=148d4) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x148D4U;
    }
L_0145F6: ;
    ITR(0x145F6U);
    { /* 0145F6 0145f6 move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_0145FA: ;
    ITR(0x145FAU);
    { /* 0145FA 0145fa subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0145FC: ;
    ITR(0x145FCU);
    { /* 0145FC 0145fc asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_0145FE: ;
    ITR(0x145FEU);
    { /* 0145FE 0145fe movea.l src=EA(idx r=6 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32((a6 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_014602: ;
    ITR(0x14602U);
    { /* 014602 014602 bra src=None dst=None cc=0 */
        goto L_01461E;
    }
L_014604: ;
    ITR(0x14604U);
    { /* 014604 014604 lea.l src=EA(absl r=0 d=0 v=14792) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14792U;
    }
L_01460A: ;
    ITR(0x1460AU);
    { /* 01460A 01460a move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_01460E: ;
    ITR(0x1460EU);
    { /* 01460E 01460e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014610: ;
    ITR(0x14610U);
    { /* 014610 014610 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_014612: ;
    ITR(0x14612U);
    { /* 014612 014612 add.w src=EA(absw r=0 d=0 v=412) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x412U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014616: ;
    ITR(0x14616U);
    { /* 014616 014616 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014618: ;
    ITR(0x14618U);
    { /* 014618 014618 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_01461A: ;
    ITR(0x1461AU);
    { /* 01461A 01461a adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_01461C: ;
    ITR(0x1461CU);
    { /* 01461C 01461c movea.l src=EA(ind r=0 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(a0);
    }
L_01461E: ;
    ITR(0x1461EU);
    { /* 01461E 01461e lea.l src=EA(absw r=0 d=0 v=d56) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xD56U;
    }
L_014622: ;
    ITR(0x14622U);
    { /* 014622 014622 moveq.l src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1DU;
    }
L_014624: ;
    ITR(0x14624U);
    { /* 014624 014624 move.w src=EA(post r=6 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a0; a0 += 2;
        wr16(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014626: ;
    ITR(0x14626U);
    { /* 014626 014626 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14624U); goto L_014624; }
        }
    }
L_01462A: ;
    ITR(0x1462AU);
    { /* 01462A 01462a bsr src=None dst=None cc=1 */
        CALL(g_014630, 0x1462EU);
    }
L_01462E: ;
    ITR(0x1462EU);
    { /* 01462E 01462e rts src=None dst=None */
        RTS();
    }
}

void g_014630(void)
{
    FN_ENTER(0x14630U);
L_014630: ;
    ITR(0x14630U);
    { /* 014630 014630 lea.l src=EA(absw r=0 d=0 v=d56) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xD56U;
    }
L_014634: ;
    ITR(0x14634U);
    { /* 014634 014634 lea.l src=EA(absw r=0 d=0 v=d92) dst=EA(an r=2 d=0 v=0) */
        a2 = 0xD92U;
    }
L_014638: ;
    ITR(0x14638U);
    { /* 014638 014638 moveq.l src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1DU;
    }
L_01463A: ;
    ITR(0x1463AU);
    { /* 01463A 01463a move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01463E: ;
    ITR(0x1463EU);
    { /* 01463E 01463e dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1463AU); goto L_01463A; }
        }
    }
L_014642: ;
    ITR(0x14642U);
    { /* 014642 014642 lea.l src=EA(absw r=0 d=0 v=d92) dst=EA(an r=2 d=0 v=0) */
        a2 = 0xD92U;
    }
L_014646: ;
    ITR(0x14646U);
    { /* 014646 014646 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014648: ;
    ITR(0x14648U);
    { /* 014648 014648 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01468A;
    }
L_01464A: ;
    ITR(0x1464AU);
    { /* 01464A 01464a cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01464E: ;
    ITR(0x1464EU);
    { /* 01464E 01464e bcc src=None dst=None cc=12 */
        if (COND_12) goto L_014784;
    }
L_014652: ;
    ITR(0x14652U);
    { /* 014652 014652 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_014654: ;
    ITR(0x14654U);
    { /* 014654 014654 lea.l src=EA(absw r=0 d=0 v=5178) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x5178U;
    }
L_014658: ;
    ITR(0x14658U);
    { /* 014658 014658 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_01465A: ;
    ITR(0x1465AU);
    { /* 01465A 01465a move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_01465C: ;
    ITR(0x1465CU);
    { /* 01465C 01465c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01465E: ;
    ITR(0x1465EU);
    { /* 01465E 01465e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01466A;
    }
L_014660: ;
    ITR(0x14660U);
    { /* 014660 014660 cmp.b src=EA(post r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a5; a5 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_014662: ;
    ITR(0x14662U);
    { /* 014662 014662 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_014666;
    }
L_014664: ;
    ITR(0x14664U);
    { /* 014664 014664 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014666: ;
    ITR(0x14666U);
    { /* 014666 014666 dbcc.w src=None dst=EA(dn r=2 d=0 v=0) cc=1 */
        {
        SETW(d2, d2 - 1); if ((d2 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14660U); goto L_014660; }
        }
    }
L_01466A: ;
    ITR(0x1466AU);
    { /* 01466A 01466a move.l src=EA(absw r=0 d=0 v=e18) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0xE18U);
        d2 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01466E: ;
    ITR(0x1466EU);
    { /* 01466E 01466e btst.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        }
    }
L_014670: ;
    ITR(0x14670U);
    { /* 014670 014670 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01468A;
    }
L_014672: ;
    ITR(0x14672U);
    { /* 014672 014672 bsr src=None dst=None cc=1 */
        CALL(g_0146C8, 0x14676U);
    }
L_014676: ;
    ITR(0x14676U);
    { /* 014676 014676 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01468A;
    }
L_014678: ;
    ITR(0x14678U);
    { /* 014678 014678 bsr src=None dst=None cc=1 */
        CALL(g_0146E8, 0x1467CU);
    }
L_01467C: ;
    ITR(0x1467CU);
    { /* 01467C 01467c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01468A;
    }
L_01467E: ;
    ITR(0x1467EU);
    { /* 01467E 01467e bsr src=None dst=None cc=1 */
        CALL(g_01474E, 0x14682U);
    }
L_014682: ;
    ITR(0x14682U);
    { /* 014682 014682 cmp.l src=EA(absw r=0 d=0 v=37a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x37AU);
        uint32_t t2 = d2;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_014686: ;
    ITR(0x14686U);
    { /* 014686 014686 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01468A;
    }
L_014688: ;
    ITR(0x14688U);
    { /* 014688 014688 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01468A: ;
    ITR(0x1468AU);
    { /* 01468A 01468a cmpi.w src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01468E: ;
    ITR(0x1468EU);
    { /* 01468E 01468e bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x14646U); goto L_014646; }
    }
L_014690: ;
    ITR(0x14690U);
    { /* 014690 014690 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_014692: ;
    ITR(0x14692U);
    { /* 014692 014692 lea.l src=EA(absw r=0 d=0 v=d56) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xD56U;
    }
L_014696: ;
    ITR(0x14696U);
    { /* 014696 014696 lea.l src=EA(absw r=0 d=0 v=d92) dst=EA(an r=2 d=0 v=0) */
        a2 = 0xD92U;
    }
L_01469A: ;
    ITR(0x1469AU);
    { /* 01469A 01469a moveq.l src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1DU;
    }
L_01469C: ;
    ITR(0x1469CU);
    { /* 01469C 01469c clr.w src=None dst=EA(absw r=0 d=0 v=510) */
        wr16(0x510U, 0);
    }
L_0146A0: ;
    ITR(0x146A0U);
    { /* 0146A0 0146a0 move.w src=EA(post r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a0; a0 += 2;
        wr16(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0146A2: ;
    ITR(0x146A2U);
    { /* 0146A2 0146a2 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0146A8;
    }
L_0146A4: ;
    ITR(0x146A4U);
    { /* 0146A4 0146a4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=510) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x510U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0146A8: ;
    ITR(0x146A8U);
    { /* 0146A8 0146a8 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x146A0U); goto L_0146A0; }
        }
    }
L_0146AC: ;
    ITR(0x146ACU);
    { /* 0146AC 0146ac move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_0146B0: ;
    ITR(0x146B0U);
    { /* 0146B0 0146b0 tst.w src=None dst=EA(absw r=0 d=0 v=510) */
        { uint32_t t = rd16(0x510U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0146B4: ;
    ITR(0x146B4U);
    { /* 0146B4 0146b4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0146BE;
    }
L_0146B6: ;
    ITR(0x146B6U);
    { /* 0146B6 0146b6 move.w src=EA(imm r=0 d=0 v=11) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x11U;
        wr16(0x50CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0146BC: ;
    ITR(0x146BCU);
    { /* 0146BC 0146bc rts src=None dst=None */
        RTS();
    }
L_0146BE: ;
    ITR(0x146BEU);
    { /* 0146BE 0146be cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=510) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x510U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0146C4: ;
    ITR(0x146C4U);
    { /* 0146C4 0146c4 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_014700;
    }
L_0146C6: ;
    ITR(0x146C6U);
    { /* 0146C6 0146c6 rts src=None dst=None */
        RTS();
    }
L_014700: ;
    ITR(0x14700U);
    { /* 014700 014700 lea.l src=EA(absw r=0 d=0 v=d56) dst=EA(an r=2 d=0 v=0) */
        a2 = 0xD56U;
    }
L_014704: ;
    ITR(0x14704U);
    { /* 014704 014704 move.w src=EA(absw r=0 d=0 v=510) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x510U);
        SETW(d7, t1);
        }
    }
L_014708: ;
    ITR(0x14708U);
    { /* 014708 014708 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01470A: ;
    ITR(0x1470AU);
    { /* 01470A 01470a move.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_01470C: ;
    ITR(0x1470CU);
    { /* 01470C 01470c move.w src=EA(post r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        uint32_t t2 = a2; a2 += 2;
        { uint32_t t1 = rd16(t2);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01470E: ;
    ITR(0x1470EU);
    { /* 01470E 01470e dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1470CU); goto L_01470C; }
        }
    }
L_014712: ;
    ITR(0x14712U);
    { /* 014712 014712 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_014714: ;
    ITR(0x14714U);
    { /* 014714 014714 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014716: ;
    ITR(0x14716U);
    { /* 014716 014716 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_014718: ;
    ITR(0x14718U);
    { /* 014718 014718 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_01471A: ;
    ITR(0x1471AU);
    { /* 01471A 01471a movea.l src=EA(an r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a7;
    }
L_01471C: ;
    ITR(0x1471CU);
    { /* 01471C 01471c move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01471E: ;
    ITR(0x1471EU);
    { /* 01471E 01471e bsr src=None dst=None cc=1 */
        CALL(g_01474E, 0x14722U);
    }
L_014722: ;
    ITR(0x14722U);
    { /* 014722 014722 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_014724: ;
    ITR(0x14724U);
    { /* 014724 014724 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014726: ;
    ITR(0x14726U);
    { /* 014726 014726 bsr src=None dst=None cc=1 */
        CALL(g_01474E, 0x1472AU);
    }
L_01472A: ;
    ITR(0x1472AU);
    { /* 01472A 01472a cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01472C: ;
    ITR(0x1472CU);
    { /* 01472C 01472c bcc src=None dst=None cc=15 */
        if (COND_15) goto L_014736;
    }
L_01472E: ;
    ITR(0x1472EU);
    { /* 01472E 01472e move.w src=EA(d16 r=0 d=-2 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0xFFFFFFFEU));
        wr16(a0, t1);
        }
    }
L_014732: ;
    ITR(0x14732U);
    { /* 014732 014732 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=-2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0xFFFFFFFEU), t1);
        }
    }
L_014736: ;
    ITR(0x14736U);
    { /* 014736 014736 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1471CU); goto L_01471C; }
        }
    }
L_01473A: ;
    ITR(0x1473AU);
    { /* 01473A 01473a dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14718U); goto L_014718; }
        }
    }
L_01473E: ;
    ITR(0x1473EU);
    { /* 01473E 01473e lea.l src=EA(absw r=0 d=0 v=d56) dst=EA(an r=2 d=0 v=0) */
        a2 = 0xD56U;
    }
L_014742: ;
    ITR(0x14742U);
    { /* 014742 014742 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_014744: ;
    ITR(0x14744U);
    { /* 014744 014744 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014746: ;
    ITR(0x14746U);
    { /* 014746 014746 move.w src=EA(post r=7 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a2; a2 += 2;
        wr16(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014748: ;
    ITR(0x14748U);
    { /* 014748 014748 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14746U); goto L_014746; }
        }
    }
L_01474C: ;
    ITR(0x1474CU);
    { /* 01474C 01474c rts src=None dst=None */
        RTS();
    }
L_014784: ;
    ITR(0x14784U);
    { /* 014784 014784 bsr src=None dst=None cc=1 */
        CALL(g_01474E, 0x14786U);
    }
L_014786: ;
    ITR(0x14786U);
    { /* 014786 014786 cmp.l src=EA(absw r=0 d=0 v=37a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x37AU);
        uint32_t t2 = d2;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_01478A: ;
    ITR(0x1478AU);
    { /* 01478A 01478a bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x14688U); goto L_014688; }
    }
L_01478E: ;
    ITR(0x1478EU);
    { /* 01478E 01478e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1468AU); goto L_01468A; }
    }
}

void g_015B0C(void)
{
    FN_ENTER(0x15B0CU);
L_015B0C: ;
    ITR(0x15B0CU);
    { /* 015B0C 015b0c move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015B0E: ;
    ITR(0x15B0EU);
    { /* 015B0E 015b0e move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015B10: ;
    ITR(0x15B10U);
    { /* 015B10 015b10 move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015B14: ;
    ITR(0x15B14U);
    { /* 015B14 015b14 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015B18: ;
    ITR(0x15B18U);
    { /* 015B18 015b18 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15B1EU);
    }
L_015B1E: ;
    ITR(0x15B1EU);
    { /* 015B1E 015b1e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015B20: ;
    ITR(0x15B20U);
    { /* 015B20 015b20 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015B22: ;
    ITR(0x15B22U);
    { /* 015B22 015b22 subq.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_015B24: ;
    ITR(0x15B24U);
    { /* 015B24 015b24 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_015B26: ;
    ITR(0x15B26U);
    { /* 015B26 015b26 sub.w src=EA(pcd r=0 d=0 v=10334) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x10334U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015B2A: ;
    ITR(0x15B2AU);
    { /* 015B2A 015b2a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015B2C: ;
    ITR(0x15B2CU);
    { /* 015B2C 015b2c asl.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d6 & 0xFFFF), 1, 16);
        SETW(d6, t1);
        }
    }
L_015B2E: ;
    ITR(0x15B2EU);
    { /* 015B2E 015b2e lea.l src=EA(absw r=0 d=0 v=94c) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x94CU;
    }
L_015B32: ;
    ITR(0x15B32U);
    { /* 015B32 015b32 adda.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 += SX16((d6 & 0xFFFF));
    }
L_015B34: ;
    ITR(0x15B34U);
    { /* 015B34 015b34 move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d6, t1);
        }
    }
L_015B38: ;
    ITR(0x15B38U);
    { /* 015B38 015b38 sub.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015B3C: ;
    ITR(0x15B3CU);
    { /* 015B3C 015b3c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015B3E: ;
    ITR(0x15B3EU);
    { /* 015B3E 015b3e move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015B40: ;
    ITR(0x15B40U);
    { /* 015B40 015b40 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015B42: ;
    ITR(0x15B42U);
    { /* 015B42 015b42 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015B44: ;
    ITR(0x15B44U);
    { /* 015B44 015b44 move.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015B48: ;
    ITR(0x15B48U);
    { /* 015B48 015b48 move.w src=EA(imm r=0 d=0 v=fffa) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFFAU;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015B4C: ;
    ITR(0x15B4CU);
    { /* 015B4C 015b4c move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a1 + 0xEU), t1);
        }
    }
L_015B52: ;
    ITR(0x15B52U);
    { /* 015B52 015b52 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015B54: ;
    ITR(0x15B54U);
    { /* 015B54 015b54 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015B7A;
    }
L_015B56: ;
    ITR(0x15B56U);
    { /* 015B56 015b56 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_015B58: ;
    ITR(0x15B58U);
    { /* 015B58 015b58 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015B5A: ;
    ITR(0x15B5AU);
    { /* 015B5A 015b5a move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015B5C: ;
    ITR(0x15B5CU);
    { /* 015B5C 015b5c move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015B5E: ;
    ITR(0x15B5EU);
    { /* 015B5E 015b5e move.w src=EA(imm r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015B62: ;
    ITR(0x15B62U);
    { /* 015B62 015b62 move.w src=EA(imm r=0 d=0 v=fffa) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFFAU;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015B66: ;
    ITR(0x15B66U);
    { /* 015B66 015b66 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015B68: ;
    ITR(0x15B68U);
    { /* 015B68 015b68 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015B7A;
    }
L_015B6A: ;
    ITR(0x15B6AU);
    { /* 015B6A 015b6a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015B6C: ;
    ITR(0x15B6CU);
    { /* 015B6C 015b6c move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015B6E: ;
    ITR(0x15B6EU);
    { /* 015B6E 015b6e move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015B70: ;
    ITR(0x15B70U);
    { /* 015B70 015b70 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015B72: ;
    ITR(0x15B72U);
    { /* 015B72 015b72 move.w src=EA(imm r=0 d=0 v=2) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015B76: ;
    ITR(0x15B76U);
    { /* 015B76 015b76 move.w src=EA(imm r=0 d=0 v=fffa) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFFAU;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015B7A: ;
    ITR(0x15B7AU);
    { /* 015B7A 015b7a rts src=None dst=None */
        RTS();
    }
}

void g_015E00(void)
{
    FN_ENTER(0x15E00U);
L_015E00: ;
    ITR(0x15E00U);
    { /* 015E00 015e00 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015E02: ;
    ITR(0x15E02U);
    { /* 015E02 015e02 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015E04: ;
    ITR(0x15E04U);
    { /* 015E04 015e04 move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015E08: ;
    ITR(0x15E08U);
    { /* 015E08 015e08 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015E0C: ;
    ITR(0x15E0CU);
    { /* 015E0C 015e0c jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15E12U);
    }
L_015E12: ;
    ITR(0x15E12U);
    { /* 015E12 015e12 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015E14: ;
    ITR(0x15E14U);
    { /* 015E14 015e14 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015E16: ;
    ITR(0x15E16U);
    { /* 015E16 015e16 move.w src=EA(imm r=0 d=0 v=fffc) dst=EA(absw r=0 d=0 v=384) */
        { uint32_t t1 = 0xFFFCU;
        wr16(0x384U, t1);
        }
    }
L_015E1C: ;
    ITR(0x15E1CU);
    { /* 015E1C 015e1c clr.w src=None dst=EA(absw r=0 d=0 v=386) */
        wr16(0x386U, 0);
    }
L_015E20: ;
    ITR(0x15E20U);
    { /* 015E20 015e20 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=388) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x388U, t1);
        }
    }
L_015E26: ;
    ITR(0x15E26U);
    { /* 015E26 015e26 bra src=None dst=None cc=0 */
        goto L_015E52;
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

void g_015E9E(void)
{
    FN_ENTER(0x15E9EU);
L_015E9E: ;
    ITR(0x15E9EU);
    { /* 015E9E 015e9e move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015EA0: ;
    ITR(0x15EA0U);
    { /* 015EA0 015ea0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015EA2: ;
    ITR(0x15EA2U);
    { /* 015EA2 015ea2 move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015EA6: ;
    ITR(0x15EA6U);
    { /* 015EA6 015ea6 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015EAA: ;
    ITR(0x15EAAU);
    { /* 015EAA 015eaa jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15EB0U);
    }
L_015EB0: ;
    ITR(0x15EB0U);
    { /* 015EB0 015eb0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015EB2: ;
    ITR(0x15EB2U);
    { /* 015EB2 015eb2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015EB4: ;
    ITR(0x15EB4U);
    { /* 015EB4 015eb4 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_015EB8: ;
    ITR(0x15EB8U);
    { /* 015EB8 015eb8 subi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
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
}

void g_01632C(void)
{
    FN_ENTER(0x1632CU);
    goto L_01632C;
L_01624A: ;
    ITR(0x1624AU);
    { /* 01624A 01624a addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x6U;
    }
L_01624C: ;
    ITR(0x1624CU);
    { /* 01624C 01624c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) goto L_016286;
        }
    }
L_016250: ;
    ITR(0x16250U);
    { /* 016250 016250 bra src=None dst=None cc=0 */
        goto L_016334;
    }
L_016286: ;
    ITR(0x16286U);
    { /* 016286 016286 tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016288: ;
    ITR(0x16288U);
    { /* 016288 016288 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x1624AU); goto L_01624A; }
    }
L_01628A: ;
    ITR(0x1628AU);
    { /* 01628A 01628a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01628C: ;
    ITR(0x1628CU);
    { /* 01628C 01628c move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01628E: ;
    ITR(0x1628EU);
    { /* 01628E 01628e move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_016290: ;
    ITR(0x16290U);
    { /* 016290 016290 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d4, t1);
        }
    }
L_016292: ;
    ITR(0x16292U);
    { /* 016292 016292 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d5, t1);
        }
    }
L_016294: ;
    ITR(0x16294U);
    { /* 016294 016294 ext.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, SX8(d4));
    }
L_016296: ;
    ITR(0x16296U);
    { /* 016296 016296 ext.w src=None dst=EA(dn r=5 d=0 v=0) */
        SETW(d5, SX8(d5));
    }
L_016298: ;
    ITR(0x16298U);
    { /* 016298 016298 add.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01629A: ;
    ITR(0x1629AU);
    { /* 01629A 01629a add.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01629C: ;
    ITR(0x1629CU);
    { /* 01629C 01629c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=-6 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0xFFFFFFFAU), t1);
        }
    }
L_0162A0: ;
    ITR(0x162A0U);
    { /* 0162A0 0162a0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=-4 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0xFFFFFFFCU), t1);
        }
    }
L_0162A4: ;
    ITR(0x162A4U);
    { /* 0162A4 0162a4 tst.w src=None dst=EA(absw r=0 d=0 v=cf8) */
        { uint32_t t = rd16(0xCF8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0162A8: ;
    ITR(0x162A8U);
    { /* 0162A8 0162a8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0162AE;
    }
L_0162AA: ;
    ITR(0x162AAU);
    { /* 0162AA 0162aa addq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=-1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFFFFFFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_0162AE: ;
    ITR(0x162AEU);
    { /* 0162AE 0162ae move.w src=EA(imm r=0 d=0 v=4d) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4DU;
        SETW(d2, t1);
        }
    }
L_0162B2: ;
    ITR(0x162B2U);
    { /* 0162B2 0162b2 add.w src=EA(absw r=0 d=0 v=cf6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0xCF6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0162B6: ;
    ITR(0x162B6U);
    { /* 0162B6 0162b6 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0162BA: ;
    ITR(0x162BAU);
    { /* 0162BA 0162ba sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0162BE: ;
    ITR(0x162BEU);
    { /* 0162BE 0162be cmpi.w src=EA(imm r=0 d=0 v=13f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0162C2: ;
    ITR(0x162C2U);
    { /* 0162C2 0162c2 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0162D6;
    }
L_0162C4: ;
    ITR(0x162C4U);
    { /* 0162C4 0162c4 cmpi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0162C8: ;
    ITR(0x162C8U);
    { /* 0162C8 0162c8 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0162D6;
    }
L_0162CA: ;
    ITR(0x162CAU);
    { /* 0162CA 0162ca cmpi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0162CE: ;
    ITR(0x162CEU);
    { /* 0162CE 0162ce bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0162D6;
    }
L_0162D0: ;
    ITR(0x162D0U);
    { /* 0162D0 0162d0 cmpi.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0162D4: ;
    ITR(0x162D4U);
    { /* 0162D4 0162d4 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0162E4;
    }
L_0162D6: ;
    ITR(0x162D6U);
    { /* 0162D6 0162d6 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=-6 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0xFFFFFFFAU), t1);
        }
    }
L_0162DC: ;
    ITR(0x162DCU);
    { /* 0162DC 0162dc dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x16286U); goto L_016286; }
        }
    }
L_0162E0: ;
    ITR(0x162E0U);
    { /* 0162E0 0162e0 bra src=None dst=None cc=0 */
        goto L_016334;
    }
L_0162E4: ;
    ITR(0x162E4U);
    { /* 0162E4 0162e4 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_0162E8: ;
    ITR(0x162E8U);
    { /* 0162E8 0162e8 lea.l src=EA(pcd r=0 d=0 v=16248) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x16248U;
    }
L_0162EC: ;
    ITR(0x162ECU);
    { /* 0162EC 0162ec bsr src=None dst=None cc=1 */
        CALL(g_016F94, 0x162F0U);
    }
L_0162F0: ;
    ITR(0x162F0U);
    { /* 0162F0 0162f0 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x162F6U);
    }
L_0162F6: ;
    ITR(0x162F6U);
    { /* 0162F6 0162f6 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0162FA: ;
    ITR(0x162FAU);
    { /* 0162FA 0162fa tst.w src=None dst=EA(absw r=0 d=0 v=cfc) */
        { uint32_t t = rd16(0xCFCU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0162FE: ;
    ITR(0x162FEU);
    { /* 0162FE 0162fe bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016330;
    }
L_016300: ;
    ITR(0x16300U);
    { /* 016300 016300 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016302: ;
    ITR(0x16302U);
    { /* 016302 016302 jsr src=EA(absw r=0 d=0 v=631e) dst=None */
        CALL(g_00631E, 0x16306U);
    }
L_016306: ;
    ITR(0x16306U);
    { /* 016306 016306 move.w src=EA(imm r=0 d=0 v=be) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xBEU;
        SETW(d3, t1);
        }
    }
L_01630A: ;
    ITR(0x1630AU);
    { /* 01630A 01630a sub.w src=EA(absw r=0 d=0 v=cfa) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0xCFAU);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_01630E: ;
    ITR(0x1630EU);
    { /* 01630E 01630e asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_016310: ;
    ITR(0x16310U);
    { /* 016310 016310 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016312: ;
    ITR(0x16312U);
    { /* 016312 016312 bcc src=None dst=None cc=2 */
        if (COND_2) goto L_016330;
    }
L_016314: ;
    ITR(0x16314U);
    { /* 016314 016314 move.w src=EA(imm r=0 d=0 v=fff6) dst=EA(absw r=0 d=0 v=cfc) */
        { uint32_t t1 = 0xFFF6U;
        wr16(0xCFCU, t1);
        }
    }
L_01631A: ;
    ITR(0x1631AU);
    { /* 01631A 01631a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01631C: ;
    ITR(0x1631CU);
    { /* 01631C 01631c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_016320: ;
    ITR(0x16320U);
    { /* 016320 016320 move.w src=EA(d16 r=0 d=-6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0xFFFFFFFAU));
        SETW(d0, t1);
        }
    }
L_016324: ;
    ITR(0x16324U);
    { /* 016324 016324 move.w src=EA(d16 r=0 d=-4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0xFFFFFFFCU));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016328: ;
    ITR(0x16328U);
    { /* 016328 016328 bsr src=None dst=None cc=1 */
        CALL(g_0161E4, 0x1632CU);
    }
L_01632C: ;
    ITR(0x1632CU);
    { /* 01632C 01632c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_016330: ;
    ITR(0x16330U);
    { /* 016330 016330 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x16286U); goto L_016286; }
        }
    }
L_016334: ;
    ITR(0x16334U);
    { /* 016334 016334 tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016336: ;
    ITR(0x16336U);
    { /* 016336 016336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01633A;
    }
L_016338: ;
    ITR(0x16338U);
    { /* 016338 016338 rts src=None dst=None */
        RTS();
    }
L_01633A: ;
    ITR(0x1633AU);
    { /* 01633A 01633a clr.w src=None dst=EA(absw r=0 d=0 v=cf4) */
        wr16(0xCF4U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01633E: ;
    ITR(0x1633EU);
    { /* 01633E 01633e rts src=None dst=None */
        RTS();
    }
}

void g_016D5C(void)
{
    FN_ENTER(0x16D5CU);
    goto L_016D5C;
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
L_016D5C: ;
    ITR(0x16D5CU);
    { /* 016D5C 016d5c bsr src=None dst=None cc=1 */
        CALL(g_016EEC, 0x16D60U);
    }
L_016D60: ;
    ITR(0x16D60U);
    { /* 016D60 016d60 bsr src=None dst=None cc=1 */
        CALL(g_017B7A, 0x16D64U);
    }
L_016D64: ;
    ITR(0x16D64U);
    { /* 016D64 016d64 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_016D66: ;
    ITR(0x16D66U);
    { /* 016D66 016d66 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_016D68: ;
    ITR(0x16D68U);
    { /* 016D68 016d68 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_016D6A: ;
    ITR(0x16D6AU);
    { /* 016D6A 016d6a bra src=None dst=None cc=0 */
        goto L_016DFC;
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

void g_016EEC(void)
{
    FN_ENTER(0x16EECU);
L_016EEC: ;
    ITR(0x16EECU);
    { /* 016EEC 016eec tst.b src=None dst=EA(d16 r=1 d=72 v=0) */
        { uint32_t t = rd8((a1 + 0x48U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_016EF0: ;
    ITR(0x16EF0U);
    { /* 016EF0 016ef0 bcc src=None dst=None cc=7 */
        if (COND_7) { g_016F94(); return; }
    }
L_016EF4: ;
    ITR(0x16EF4U);
    { /* 016EF4 016ef4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_016EF6: ;
    ITR(0x16EF6U);
    { /* 016EF6 016ef6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_016EF8: ;
    ITR(0x16EF8U);
    { /* 016EF8 016ef8 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_016EFC: ;
    ITR(0x16EFCU);
    { /* 016EFC 016efc add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_016F00: ;
    ITR(0x16F00U);
    { /* 016F00 016f00 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_016F02: ;
    ITR(0x16F02U);
    { /* 016F02 016f02 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_016F04: ;
    ITR(0x16F04U);
    { /* 016F04 016f04 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_016F08: ;
    ITR(0x16F08U);
    { /* 016F08 016f08 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_016F0C: ;
    ITR(0x16F0CU);
    { /* 016F0C 016f0c movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a1;
    }
L_016F0E: ;
    ITR(0x16F0EU);
    { /* 016F0E 016f0e movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE30U);
    }
L_016F12: ;
    ITR(0x16F12U);
    { /* 016F12 016f12 lea.l src=EA(d16 r=1 d=8192 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x2000U);
    }
L_016F16: ;
    ITR(0x16F16U);
    { /* 016F16 016f16 asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 5, 16);
        SETW(d4, t1);
        }
    }
L_016F18: ;
    ITR(0x16F18U);
    { /* 016F18 016f18 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 3, 16);
        SETW(d5, t1);
        }
    }
L_016F1A: ;
    ITR(0x16F1AU);
    { /* 016F1A 016f1a adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_016F1C: ;
    ITR(0x16F1CU);
    { /* 016F1C 016f1c adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d5 & 0xFFFF));
    }
L_016F1E: ;
    ITR(0x16F1EU);
    { /* 016F1E 016f1e cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a1;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_016F22: ;
    ITR(0x16F22U);
    { /* 016F22 016f22 bcc src=None dst=None cc=6 */
        if (COND_6) { g_016F94(); return; }
    }
L_016F26: ;
    ITR(0x16F26U);
    { /* 016F26 016f26 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_016F28: ;
    ITR(0x16F28U);
    { /* 016F28 016f28 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_016F2A: ;
    ITR(0x16F2AU);
    { /* 016F2A 016f2a move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_016F2E: ;
    ITR(0x16F2EU);
    { /* 016F2E 016f2e move.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016F32: ;
    ITR(0x16F32U);
    { /* 016F32 016f32 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x16F38U);
    }
L_016F38: ;
    ITR(0x16F38U);
    { /* 016F38 016f38 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_016F3A: ;
    ITR(0x16F3AU);
    { /* 016F3A 016f3a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_016F3C: ;
    ITR(0x16F3CU);
    { /* 016F3C 016f3c cmpi.b src=EA(imm r=0 d=0 v=15) dst=EA(d16 r=1 d=-8192 v=0) */
        { uint32_t t1 = 0x15U;
        uint32_t t4 = (a1 + 0xFFFFE000U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_016F42: ;
    ITR(0x16F42U);
    { /* 016F42 016f42 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016F52;
    }
L_016F44: ;
    ITR(0x16F44U);
    { /* 016F44 016f44 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016F4A: ;
    ITR(0x16F4AU);
    { /* 016F4A 016f4a bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016F52;
    }
L_016F4C: ;
    ITR(0x16F4CU);
    { /* 016F4C 016f4c jsr src=EA(absl r=0 d=0 v=18f2e) dst=None */
        CALL(g_018F2E, 0x16F52U);
    }
L_016F52: ;
    ITR(0x16F52U);
    { /* 016F52 016f52 lea.l src=EA(absw r=0 d=0 v=26b6) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x26B6U;
    }
L_016F56: ;
    ITR(0x16F56U);
    { /* 016F56 016f56 moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x13U;
    }
L_016F58: ;
    ITR(0x16F58U);
    { /* 016F58 016f58 tst.w src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd16(a1);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016F5A: ;
    ITR(0x16F5AU);
    { /* 016F5A 016f5a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016F66;
    }
L_016F5C: ;
    ITR(0x16F5CU);
    { /* 016F5C 016f5c lea.l src=EA(d16 r=1 d=12 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xCU);
    }
L_016F60: ;
    ITR(0x16F60U);
    { /* 016F60 016f60 dbcc.w src=None dst=EA(dn r=4 d=0 v=0) cc=1 */
        {
        SETW(d4, d4 - 1); if ((d4 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x16F58U); goto L_016F58; }
        }
    }
L_016F64: ;
    ITR(0x16F64U);
    { /* 016F64 016f64 bra src=None dst=None cc=0 */
        goto L_016F90;
    }
L_016F66: ;
    ITR(0x16F66U);
    { /* 016F66 016f66 clr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 2;
        wr16(t1, 0);
    }
L_016F68: ;
    ITR(0x16F68U);
    { /* 016F68 016f68 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_016F6A: ;
    ITR(0x16F6AU);
    { /* 016F6A 016f6a move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_016F6C: ;
    ITR(0x16F6CU);
    { /* 016F6C 016f6c add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_016F70: ;
    ITR(0x16F70U);
    { /* 016F70 016f70 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_016F74: ;
    ITR(0x16F74U);
    { /* 016F74 016f74 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_016F76: ;
    ITR(0x16F76U);
    { /* 016F76 016f76 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_016F78: ;
    ITR(0x16F78U);
    { /* 016F78 016f78 sub.w src=EA(absw r=0 d=0 v=372) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x372U);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_016F7C: ;
    ITR(0x16F7CU);
    { /* 016F7C 016f7c sub.w src=EA(absw r=0 d=0 v=374) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x374U);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_016F80: ;
    ITR(0x16F80U);
    { /* 016F80 016f80 asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_016F82: ;
    ITR(0x16F82U);
    { /* 016F82 016f82 asr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d5 & 0xFFFF), 2, 16);
        SETW(d5, t1);
        }
    }
L_016F84: ;
    ITR(0x16F84U);
    { /* 016F84 016f84 clr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 2;
        wr16(t1, 0);
    }
L_016F86: ;
    ITR(0x16F86U);
    { /* 016F86 016f86 clr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 2;
        wr16(t1, 0);
    }
L_016F88: ;
    ITR(0x16F88U);
    { /* 016F88 016f88 move.w src=EA(imm r=0 d=0 v=3a) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x3AU;
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_016F8C: ;
    ITR(0x16F8CU);
    { /* 016F8C 016f8c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=426) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x426U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016F90: ;
    ITR(0x16F90U);
    { /* 016F90 016f90 clr.w src=None dst=EA(ind r=6 d=0 v=0) */
        wr16(a6, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_016F92: ;
    ITR(0x16F92U);
    { /* 016F92 016f92 rts src=None dst=None */
        RTS();
    }
}

void g_017458(void)
{
    FN_ENTER(0x17458U);
L_017458: ;
    ITR(0x17458U);
    { /* 017458 017458 clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
    }
L_01745A: ;
    ITR(0x1745AU);
    { /* 01745A 01745a dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17458U); goto L_017458; }
        }
    }
L_01745E: ;
    ITR(0x1745EU);
    { /* 01745E 01745e move.l src=EA(imm r=0 d=0 v=3200532) dst=EA(absw r=0 d=0 v=537c) */
        { uint32_t t1 = 0x3200532U;
        wr32(0x537CU, t1);
        }
    }
L_017466: ;
    ITR(0x17466U);
    { /* 017466 017466 move.l src=EA(imm r=0 d=0 v=7540765) dst=EA(absw r=0 d=0 v=5380) */
        { uint32_t t1 = 0x7540765U;
        wr32(0x5380U, t1);
        }
    }
L_01746E: ;
    ITR(0x1746EU);
    { /* 01746E 01746e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=dd4) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0xDD4U, t1);
        }
    }
L_017474: ;
    ITR(0x17474U);
    { /* 017474 017474 move.w src=EA(imm r=0 d=0 v=a) dst=EA(absw r=0 d=0 v=dd6) */
        { uint32_t t1 = 0xAU;
        wr16(0xDD6U, t1);
        }
    }
L_01747A: ;
    ITR(0x1747AU);
    { /* 01747A 01747a move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=472) */
        { uint32_t t1 = 0x1U;
        wr16(0x472U, t1);
        }
    }
L_017480: ;
    ITR(0x17480U);
    { /* 017480 017480 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_017482: ;
    ITR(0x17482U);
    { /* 017482 017482 bsr src=None dst=None cc=1 */
        CALL(g_017578, 0x17486U);
    }
L_017486: ;
    ITR(0x17486U);
    { /* 017486 017486 rts src=None dst=None */
        RTS();
    }
}

void g_017578(void)
{
    FN_ENTER(0x17578U);
L_017578: ;
    ITR(0x17578U);
    { /* 017578 017578 movea.l src=EA(absw r=0 d=0 v=dd8) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xDD8U);
    }
L_01757C: ;
    ITR(0x1757CU);
    { /* 01757C 01757c clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_01757E: ;
    ITR(0x1757EU);
    { /* 01757E 01757e tst.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_017580: ;
    ITR(0x17580U);
    { /* 017580 017580 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_017586;
    }
L_017582: ;
    ITR(0x17582U);
    { /* 017582 017582 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_017584: ;
    ITR(0x17584U);
    { /* 017584 017584 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1757EU); goto L_01757E; }
    }
L_017586: ;
    ITR(0x17586U);
    { /* 017586 017586 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=de2) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0xDE2U, t1);
        }
    }
L_01758C: ;
    ITR(0x1758CU);
    { /* 01758C 01758c moveq.l src=EA(imm r=0 d=0 v=28) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x28U;
    }
L_01758E: ;
    ITR(0x1758EU);
    { /* 01758E 01758e sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_017590: ;
    ITR(0x17590U);
    { /* 017590 017590 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_017592: ;
    ITR(0x17592U);
    { /* 017592 017592 move.w src=EA(dn r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=de0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16(0xDE0U, t1);
        }
    }
L_017596: ;
    ITR(0x17596U);
    { /* 017596 017596 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=de0) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = 0xDE0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01759A: ;
    ITR(0x1759AU);
    { /* 01759A 01759a tst.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01759C: ;
    ITR(0x1759CU);
    { /* 01759C 01759c bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0175AC;
    }
L_01759E: ;
    ITR(0x1759EU);
    { /* 01759E 01759e clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_0175A0: ;
    ITR(0x175A0U);
    { /* 0175A0 0175a0 clr.w src=None dst=EA(absw r=0 d=0 v=de0) */
        wr16(0xDE0U, 0);
    }
L_0175A4: ;
    ITR(0x175A4U);
    { /* 0175A4 0175a4 move.w src=EA(imm r=0 d=0 v=140) dst=EA(absw r=0 d=0 v=de2) */
        { uint32_t t1 = 0x140U;
        wr16(0xDE2U, t1);
        }
    }
L_0175AA: ;
    ITR(0x175AAU);
    { /* 0175AA 0175aa moveq.l src=EA(imm r=0 d=0 v=28) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x28U;
    }
L_0175AC: ;
    ITR(0x175ACU);
    { /* 0175AC 0175ac movea.l src=EA(absw r=0 d=0 v=f54) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF54U);
    }
L_0175B0: ;
    ITR(0x175B0U);
    { /* 0175B0 0175b0 lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_0175B4: ;
    ITR(0x175B4U);
    { /* 0175B4 0175b4 adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d3 & 0xFFFF));
    }
L_0175B6: ;
    ITR(0x175B6U);
    { /* 0175B6 0175b6 movea.l src=EA(absw r=0 d=0 v=dd8) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xDD8U);
    }
L_0175BA: ;
    ITR(0x175BAU);
    { /* 0175BA 0175ba lea.l src=EA(absl r=0 d=0 v=1f3e4) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x1F3E4U;
    }
L_0175C0: ;
    ITR(0x175C0U);
    { /* 0175C0 0175c0 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0175C2: ;
    ITR(0x175C2U);
    { /* 0175C2 0175c2 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0175EC;
    }
L_0175C4: ;
    ITR(0x175C4U);
    { /* 0175C4 0175c4 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0175C6: ;
    ITR(0x175C6U);
    { /* 0175C6 0175c6 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_0175C8: ;
    ITR(0x175C8U);
    { /* 0175C8 0175c8 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_0175CA: ;
    ITR(0x175CAU);
    { /* 0175CA 0175ca movea.l src=EA(an r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a2;
    }
L_0175CC: ;
    ITR(0x175CCU);
    { /* 0175CC 0175cc adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d0 & 0xFFFF));
    }
L_0175CE: ;
    ITR(0x175CEU);
    { /* 0175CE 0175ce move.b src=EA(post r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        }
    }
L_0175D0: ;
    ITR(0x175D0U);
    { /* 0175D0 0175d0 move.b src=EA(post r=3 d=0 v=0) dst=EA(d16 r=1 d=39 v=0) */
        uint32_t t2 = a3; a3 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x27U), t1);
        }
    }
L_0175D4: ;
    ITR(0x175D4U);
    { /* 0175D4 0175d4 move.b src=EA(post r=3 d=0 v=0) dst=EA(d16 r=1 d=79 v=0) */
        uint32_t t2 = a3; a3 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x4FU), t1);
        }
    }
L_0175D8: ;
    ITR(0x175D8U);
    { /* 0175D8 0175d8 move.b src=EA(post r=3 d=0 v=0) dst=EA(d16 r=1 d=119 v=0) */
        uint32_t t2 = a3; a3 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x77U), t1);
        }
    }
L_0175DC: ;
    ITR(0x175DCU);
    { /* 0175DC 0175dc move.b src=EA(post r=3 d=0 v=0) dst=EA(d16 r=1 d=159 v=0) */
        uint32_t t2 = a3; a3 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x9FU), t1);
        }
    }
L_0175E0: ;
    ITR(0x175E0U);
    { /* 0175E0 0175e0 move.b src=EA(post r=3 d=0 v=0) dst=EA(d16 r=1 d=199 v=0) */
        uint32_t t2 = a3; a3 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0xC7U), t1);
        }
    }
L_0175E4: ;
    ITR(0x175E4U);
    { /* 0175E4 0175e4 move.b src=EA(post r=3 d=0 v=0) dst=EA(d16 r=1 d=239 v=0) */
        uint32_t t2 = a3; a3 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0xEFU), t1);
        }
    }
L_0175E8: ;
    ITR(0x175E8U);
    { /* 0175E8 0175e8 dbcc.w src=None dst=EA(dn r=2 d=0 v=0) cc=1 */
        {
        SETW(d2, d2 - 1); if ((d2 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x175C4U); goto L_0175C4; }
        }
    }
L_0175EC: ;
    ITR(0x175ECU);
    { /* 0175EC 0175ec move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=472) */
        { uint32_t t1 = 0x1U;
        wr16(0x472U, t1);
        }
    }
L_0175F2: ;
    ITR(0x175F2U);
    { /* 0175F2 0175f2 move.l src=EA(imm r=0 d=0 v=3200532) dst=EA(absw r=0 d=0 v=537c) */
        { uint32_t t1 = 0x3200532U;
        wr32(0x537CU, t1);
        }
    }
L_0175FA: ;
    ITR(0x175FAU);
    { /* 0175FA 0175fa move.l src=EA(imm r=0 d=0 v=7540765) dst=EA(absw r=0 d=0 v=5380) */
        { uint32_t t1 = 0x7540765U;
        wr32(0x5380U, t1);
        }
    }
L_017602: ;
    ITR(0x17602U);
    { /* 017602 017602 move.l src=EA(absw r=0 d=0 v=5374) dst=EA(absw r=0 d=0 v=536c) */
        { uint32_t t1 = rd32(0x5374U);
        wr32(0x536CU, t1);
        }
    }
L_017608: ;
    ITR(0x17608U);
    { /* 017608 017608 move.l src=EA(absw r=0 d=0 v=5378) dst=EA(absw r=0 d=0 v=5370) */
        { uint32_t t1 = rd32(0x5378U);
        wr32(0x5370U, t1);
        }
    }
L_01760E: ;
    ITR(0x1760EU);
    { /* 01760E 01760e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=dd4) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0xDD4U, t1);
        }
    }
L_017614: ;
    ITR(0x17614U);
    { /* 017614 017614 move.w src=EA(imm r=0 d=0 v=a) dst=EA(absw r=0 d=0 v=dd6) */
        { uint32_t t1 = 0xAU;
        wr16(0xDD6U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01761A: ;
    ITR(0x1761AU);
    { /* 01761A 01761a rts src=None dst=None */
        RTS();
    }
}

void g_017FA6(void)
{
    FN_ENTER(0x17FA6U);
    goto L_017FA6;
L_017FA2: ;
    ITR(0x17FA2U);
    { /* 017FA2 017fa2 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_017FA4: ;
    ITR(0x17FA4U);
    { /* 017FA4 017fa4 rts src=None dst=None */
        RTS();
    }
L_017FA6: ;
    ITR(0x17FA6U);
    { /* 017FA6 017fa6 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_017FA8: ;
    ITR(0x17FA8U);
    { /* 017FA8 017fa8 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_017FAA: ;
    ITR(0x17FAAU);
    { /* 017FAA 017faa move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_017FAC: ;
    ITR(0x17FACU);
    { /* 017FAC 017fac movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_017FAE: ;
    ITR(0x17FAEU);
    { /* 017FAE 017fae asl.l src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d2, 7, 32);
        d2 = t1;
        }
    }
L_017FB0: ;
    ITR(0x17FB0U);
    { /* 017FB0 017fb0 adda.l src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d2;
    }
L_017FB2: ;
    ITR(0x17FB2U);
    { /* 017FB2 017fb2 asl.l src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d2, 1, 32);
        d2 = t1;
        }
    }
L_017FB4: ;
    ITR(0x17FB4U);
    { /* 017FB4 017fb4 adda.l src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d2;
    }
L_017FB6: ;
    ITR(0x17FB6U);
    { /* 017FB6 017fb6 asl.l src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d2, 2, 32);
        d2 = t1;
        }
    }
L_017FB8: ;
    ITR(0x17FB8U);
    { /* 017FB8 017fb8 adda.l src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d2;
    }
L_017FBA: ;
    ITR(0x17FBAU);
    { /* 017FBA 017fba moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xFU;
    }
L_017FBC: ;
    ITR(0x17FBCU);
    { /* 017FBC 017fbc tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017FBE: ;
    ITR(0x17FBEU);
    { /* 017FBE 017fbe bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017FD6;
    }
L_017FC0: ;
    ITR(0x17FC0U);
    { /* 017FC0 017fc0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_017FC2: ;
    ITR(0x17FC2U);
    { /* 017FC2 017fc2 neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017FC4: ;
    ITR(0x17FC4U);
    { /* 017FC4 017fc4 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017FC6: ;
    ITR(0x17FC6U);
    { /* 017FC6 017fc6 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17FA2U); goto L_017FA2; }
    }
L_017FC8: ;
    ITR(0x17FC8U);
    { /* 017FC8 017fc8 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 4, 16);
        SETW(d4, t1);
        }
    }
L_017FCA: ;
    ITR(0x17FCAU);
    { /* 017FCA 017fca adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d4 & 0xFFFF));
    }
L_017FCC: ;
    ITR(0x17FCCU);
    { /* 017FCC 017fcc asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_017FCE: ;
    ITR(0x17FCEU);
    { /* 017FCE 017fce adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d4 & 0xFFFF));
    }
L_017FD0: ;
    ITR(0x17FD0U);
    { /* 017FD0 017fd0 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017FD2: ;
    ITR(0x17FD2U);
    { /* 017FD2 017fd2 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d4 & 0xFFFF));
    }
L_017FD4: ;
    ITR(0x17FD4U);
    { /* 017FD4 017fd4 bra src=None dst=None cc=0 */
        goto L_017FE6;
    }
L_017FD6: ;
    ITR(0x17FD6U);
    { /* 017FD6 017fd6 move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d2, t1);
        }
    }
L_017FDA: ;
    ITR(0x17FDAU);
    { /* 017FDA 017fda sub.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_017FDC: ;
    ITR(0x17FDCU);
    { /* 017FDC 017fdc move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_017FDE: ;
    ITR(0x17FDEU);
    { /* 017FDE 017fde sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017FE0: ;
    ITR(0x17FE0U);
    { /* 017FE0 017fe0 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_017FE6;
    }
L_017FE2: ;
    ITR(0x17FE2U);
    { /* 017FE2 017fe2 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017FE4: ;
    ITR(0x17FE4U);
    { /* 017FE4 017fe4 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17FA2U); goto L_017FA2; }
    }
L_017FE6: ;
    ITR(0x17FE6U);
    { /* 017FE6 017fe6 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017FE8: ;
    ITR(0x17FE8U);
    { /* 017FE8 017fe8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01800A;
    }
L_017FEC: ;
    ITR(0x17FECU);
    { /* 017FEC 017fec cmpi.w src=EA(imm r=0 d=0 v=130) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x130U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017FF0: ;
    ITR(0x17FF0U);
    { /* 017FF0 017ff0 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_018022;
    }
L_017FF4: ;
    ITR(0x17FF4U);
    { /* 017FF4 017ff4 movea.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x90U;
    }
L_017FF8: ;
    ITR(0x17FF8U);
    { /* 017FF8 017ff8 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_017FFA: ;
    ITR(0x17FFAU);
    { /* 017FFA 017ffa move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_017FFC: ;
    ITR(0x17FFCU);
    { /* 017FFC 017ffc move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_017FFE: ;
    ITR(0x17FFEU);
    { /* 017FFE 017ffe move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
    { g_018000(); return; }
L_01800A: ;
    ITR(0x1800AU);
    { /* 01800A 01800a movea.w src=EA(imm r=0 d=0 v=98) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x98U;
    }
L_01800E: ;
    ITR(0x1800EU);
    { /* 01800E 01800e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_018010: ;
    ITR(0x18010U);
    { /* 018010 018010 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x8U;
    }
L_018012: ;
    ITR(0x18012U);
    { /* 018012 018012 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018014: ;
    ITR(0x18014U);
    { /* 018014 018014 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_018016: ;
    ITR(0x18016U);
    { /* 018016 018016 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_018018: ;
    ITR(0x18018U);
    { /* 018018 018018 adda.w src=EA(an r=5 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((a5 & 0xFFFF));
    }
L_01801A: ;
    ITR(0x1801AU);
    { /* 01801A 01801a dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18012U); goto L_018012; }
        }
    }
L_01801E: ;
    ITR(0x1801EU);
    { /* 01801E 01801e movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_018020: ;
    ITR(0x18020U);
    { /* 018020 018020 rts src=None dst=None */
        RTS();
    }
L_018022: ;
    ITR(0x18022U);
    { /* 018022 018022 movea.w src=EA(imm r=0 d=0 v=98) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x98U;
    }
L_018026: ;
    ITR(0x18026U);
    { /* 018026 018026 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018028: ;
    ITR(0x18028U);
    { /* 018028 018028 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01802A: ;
    ITR(0x1802AU);
    { /* 01802A 01802a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_01802C: ;
    ITR(0x1802CU);
    { /* 01802C 01802c adda.w src=EA(an r=5 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((a5 & 0xFFFF));
    }
L_01802E: ;
    ITR(0x1802EU);
    { /* 01802E 01802e dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18026U); goto L_018026; }
        }
    }
L_018032: ;
    ITR(0x18032U);
    { /* 018032 018032 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_018034: ;
    ITR(0x18034U);
    { /* 018034 018034 rts src=None dst=None */
        RTS();
    }
}

void g_0184EE(void)
{
    FN_ENTER(0x184EEU);
L_0184EE: ;
    ITR(0x184EEU);
    { /* 0184EE 0184ee move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0184F0: ;
    ITR(0x184F0U);
    { /* 0184F0 0184f0 move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d6, t1);
        }
    }
L_0184F4: ;
    ITR(0x184F4U);
    { /* 0184F4 0184f4 movem_to_reg.l src=EA(post r=3 d=0 v=0) dst=None */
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
L_0184F8: ;
    ITR(0x184F8U);
    { /* 0184F8 0184f8 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0184FA: ;
    ITR(0x184FAU);
    { /* 0184FA 0184fa or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0184FC: ;
    ITR(0x184FCU);
    { /* 0184FC 0184fc or.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0184FE: ;
    ITR(0x184FEU);
    { /* 0184FE 0184fe or.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_018500: ;
    ITR(0x18500U);
    { /* 018500 018500 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018502: ;
    ITR(0x18502U);
    { /* 018502 018502 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018504: ;
    ITR(0x18504U);
    { /* 018504 018504 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018506: ;
    ITR(0x18506U);
    { /* 018506 018506 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018508: ;
    ITR(0x18508U);
    { /* 018508 018508 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01850A: ;
    ITR(0x1850AU);
    { /* 01850A 01850a move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01850C: ;
    ITR(0x1850CU);
    { /* 01850C 01850c move.l src=EA(dn r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01850E: ;
    ITR(0x1850EU);
    { /* 01850E 01850e move.l src=EA(dn r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018510: ;
    ITR(0x18510U);
    { /* 018510 018510 lea.l src=EA(d16 r=2 d=120 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x78U);
    }
L_018514: ;
    ITR(0x18514U);
    { /* 018514 018514 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x184F4U); goto L_0184F4; }
        }
    }
L_018518: ;
    ITR(0x18518U);
    { /* 018518 018518 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01851A: ;
    ITR(0x1851AU);
    { /* 01851A 01851a rts src=None dst=None */
        RTS();
    }
}

void g_01851C(void)
{
    FN_ENTER(0x1851CU);
L_01851C: ;
    ITR(0x1851CU);
    { /* 01851C 01851c move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01851E: ;
    ITR(0x1851EU);
    { /* 01851E 01851e move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d6, t1);
        }
    }
L_018522: ;
    ITR(0x18522U);
    { /* 018522 018522 movem_to_reg.l src=EA(post r=3 d=0 v=0) dst=None */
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
L_018526: ;
    ITR(0x18526U);
    { /* 018526 018526 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018528: ;
    ITR(0x18528U);
    { /* 018528 018528 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        FLAGS_LOGIC(t3, 0xFFFFFFFFU, 0x80000000U);
        }
    }
    { g_01852A(); return; }
}

void g_01852A(void)
{
    FN_ENTER(0x1852AU);
    goto L_01852A;
L_018522: ;
    ITR(0x18522U);
    { /* 018522 018522 movem_to_reg.l src=EA(post r=3 d=0 v=0) dst=None */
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
L_018526: ;
    ITR(0x18526U);
    { /* 018526 018526 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018528: ;
    ITR(0x18528U);
    { /* 018528 018528 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_01852A: ;
    ITR(0x1852AU);
    { /* 01852A 01852a or.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01852C: ;
    ITR(0x1852CU);
    { /* 01852C 01852c or.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_01852E: ;
    ITR(0x1852EU);
    { /* 01852E 01852e move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018530: ;
    ITR(0x18530U);
    { /* 018530 018530 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018532: ;
    ITR(0x18532U);
    { /* 018532 018532 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018534: ;
    ITR(0x18534U);
    { /* 018534 018534 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018536: ;
    ITR(0x18536U);
    { /* 018536 018536 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018538: ;
    ITR(0x18538U);
    { /* 018538 018538 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01853A: ;
    ITR(0x1853AU);
    { /* 01853A 01853a move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01853C: ;
    ITR(0x1853CU);
    { /* 01853C 01853c move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01853E: ;
    ITR(0x1853EU);
    { /* 01853E 01853e move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018540: ;
    ITR(0x18540U);
    { /* 018540 018540 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018542: ;
    ITR(0x18542U);
    { /* 018542 018542 move.l src=EA(dn r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018544: ;
    ITR(0x18544U);
    { /* 018544 018544 move.l src=EA(dn r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018546: ;
    ITR(0x18546U);
    { /* 018546 018546 lea.l src=EA(d16 r=2 d=104 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x68U);
    }
L_01854A: ;
    ITR(0x1854AU);
    { /* 01854A 01854a dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18522U); goto L_018522; }
        }
    }
L_01854E: ;
    ITR(0x1854EU);
    { /* 01854E 01854e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_018550: ;
    ITR(0x18550U);
    { /* 018550 018550 rts src=None dst=None */
        RTS();
    }
}

void g_018572(void)
{
    FN_ENTER(0x18572U);
    goto L_018572;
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
        }
    }
L_018572: ;
    ITR(0x18572U);
    { /* 018572 018572 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018574: ;
    ITR(0x18574U);
    { /* 018574 018574 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018576: ;
    ITR(0x18576U);
    { /* 018576 018576 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018578: ;
    ITR(0x18578U);
    { /* 018578 018578 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01857A: ;
    ITR(0x1857AU);
    { /* 01857A 01857a move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01857C: ;
    ITR(0x1857CU);
    { /* 01857C 01857c move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01857E: ;
    ITR(0x1857EU);
    { /* 01857E 01857e move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018580: ;
    ITR(0x18580U);
    { /* 018580 018580 move.l src=EA(dn r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018582: ;
    ITR(0x18582U);
    { /* 018582 018582 move.l src=EA(dn r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018584: ;
    ITR(0x18584U);
    { /* 018584 018584 lea.l src=EA(d16 r=2 d=88 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x58U);
    }
L_018588: ;
    ITR(0x18588U);
    { /* 018588 018588 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18558U); goto L_018558; }
        }
    }
L_01858C: ;
    ITR(0x1858CU);
    { /* 01858C 01858c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01858E: ;
    ITR(0x1858EU);
    { /* 01858E 01858e rts src=None dst=None */
        RTS();
    }
}

void g_0185D6(void)
{
    FN_ENTER(0x185D6U);
L_0185D6: ;
    ITR(0x185D6U);
    { /* 0185D6 0185d6 move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0185D8: ;
    ITR(0x185D8U);
    { /* 0185D8 0185d8 move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d6, t1);
        }
    }
L_0185DC: ;
    ITR(0x185DCU);
    { /* 0185DC 0185dc movem_to_reg.l src=EA(post r=3 d=0 v=0) dst=None */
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
L_0185E0: ;
    ITR(0x185E0U);
    { /* 0185E0 0185e0 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0185E2: ;
    ITR(0x185E2U);
    { /* 0185E2 0185e2 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0185E4: ;
    ITR(0x185E4U);
    { /* 0185E4 0185e4 or.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0185E6: ;
    ITR(0x185E6U);
    { /* 0185E6 0185e6 or.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_0185E8: ;
    ITR(0x185E8U);
    { /* 0185E8 0185e8 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185EA: ;
    ITR(0x185EAU);
    { /* 0185EA 0185ea move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185EC: ;
    ITR(0x185ECU);
    { /* 0185EC 0185ec move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185EE: ;
    ITR(0x185EEU);
    { /* 0185EE 0185ee move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185F0: ;
    ITR(0x185F0U);
    { /* 0185F0 0185f0 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185F2: ;
    ITR(0x185F2U);
    { /* 0185F2 0185f2 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185F4: ;
    ITR(0x185F4U);
    { /* 0185F4 0185f4 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185F6: ;
    ITR(0x185F6U);
    { /* 0185F6 0185f6 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185F8: ;
    ITR(0x185F8U);
    { /* 0185F8 0185f8 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185FA: ;
    ITR(0x185FAU);
    { /* 0185FA 0185fa move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185FC: ;
    ITR(0x185FCU);
    { /* 0185FC 0185fc move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0185FE: ;
    ITR(0x185FEU);
    { /* 0185FE 0185fe move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018600: ;
    ITR(0x18600U);
    { /* 018600 018600 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018602: ;
    ITR(0x18602U);
    { /* 018602 018602 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018604: ;
    ITR(0x18604U);
    { /* 018604 018604 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018606: ;
    ITR(0x18606U);
    { /* 018606 018606 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018608: ;
    ITR(0x18608U);
    { /* 018608 018608 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01860A: ;
    ITR(0x1860AU);
    { /* 01860A 01860a move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01860C: ;
    ITR(0x1860CU);
    { /* 01860C 01860c move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01860E: ;
    ITR(0x1860EU);
    { /* 01860E 01860e move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018610: ;
    ITR(0x18610U);
    { /* 018610 018610 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018612: ;
    ITR(0x18612U);
    { /* 018612 018612 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018614: ;
    ITR(0x18614U);
    { /* 018614 018614 move.l src=EA(dn r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018616: ;
    ITR(0x18616U);
    { /* 018616 018616 move.l src=EA(dn r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018618: ;
    ITR(0x18618U);
    { /* 018618 018618 lea.l src=EA(d16 r=2 d=56 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x38U);
    }
L_01861C: ;
    ITR(0x1861CU);
    { /* 01861C 01861c dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x185DCU); goto L_0185DC; }
        }
    }
L_018620: ;
    ITR(0x18620U);
    { /* 018620 018620 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_018622: ;
    ITR(0x18622U);
    { /* 018622 018622 rts src=None dst=None */
        RTS();
    }
}

void g_01867A(void)
{
    FN_ENTER(0x1867AU);
L_01867A: ;
    ITR(0x1867AU);
    { /* 01867A 01867a move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01867C: ;
    ITR(0x1867CU);
    { /* 01867C 01867c move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d6, t1);
        }
    }
L_018680: ;
    ITR(0x18680U);
    { /* 018680 018680 movem_to_reg.l src=EA(post r=3 d=0 v=0) dst=None */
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
L_018684: ;
    ITR(0x18684U);
    { /* 018684 018684 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018686: ;
    ITR(0x18686U);
    { /* 018686 018686 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018688: ;
    ITR(0x18688U);
    { /* 018688 018688 or.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01868A: ;
    ITR(0x1868AU);
    { /* 01868A 01868a or.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_01868C: ;
    ITR(0x1868CU);
    { /* 01868C 01868c move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01868E: ;
    ITR(0x1868EU);
    { /* 01868E 01868e move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018690: ;
    ITR(0x18690U);
    { /* 018690 018690 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018692: ;
    ITR(0x18692U);
    { /* 018692 018692 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018694: ;
    ITR(0x18694U);
    { /* 018694 018694 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018696: ;
    ITR(0x18696U);
    { /* 018696 018696 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018698: ;
    ITR(0x18698U);
    { /* 018698 018698 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01869A: ;
    ITR(0x1869AU);
    { /* 01869A 01869a move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01869C: ;
    ITR(0x1869CU);
    { /* 01869C 01869c move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01869E: ;
    ITR(0x1869EU);
    { /* 01869E 01869e move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186A0: ;
    ITR(0x186A0U);
    { /* 0186A0 0186a0 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186A2: ;
    ITR(0x186A2U);
    { /* 0186A2 0186a2 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186A4: ;
    ITR(0x186A4U);
    { /* 0186A4 0186a4 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186A6: ;
    ITR(0x186A6U);
    { /* 0186A6 0186a6 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186A8: ;
    ITR(0x186A8U);
    { /* 0186A8 0186a8 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186AA: ;
    ITR(0x186AAU);
    { /* 0186AA 0186aa move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186AC: ;
    ITR(0x186ACU);
    { /* 0186AC 0186ac move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186AE: ;
    ITR(0x186AEU);
    { /* 0186AE 0186ae move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186B0: ;
    ITR(0x186B0U);
    { /* 0186B0 0186b0 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186B2: ;
    ITR(0x186B2U);
    { /* 0186B2 0186b2 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186B4: ;
    ITR(0x186B4U);
    { /* 0186B4 0186b4 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186B6: ;
    ITR(0x186B6U);
    { /* 0186B6 0186b6 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186B8: ;
    ITR(0x186B8U);
    { /* 0186B8 0186b8 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186BA: ;
    ITR(0x186BAU);
    { /* 0186BA 0186ba move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186BC: ;
    ITR(0x186BCU);
    { /* 0186BC 0186bc move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186BE: ;
    ITR(0x186BEU);
    { /* 0186BE 0186be move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186C0: ;
    ITR(0x186C0U);
    { /* 0186C0 0186c0 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186C2: ;
    ITR(0x186C2U);
    { /* 0186C2 0186c2 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186C4: ;
    ITR(0x186C4U);
    { /* 0186C4 0186c4 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186C6: ;
    ITR(0x186C6U);
    { /* 0186C6 0186c6 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186C8: ;
    ITR(0x186C8U);
    { /* 0186C8 0186c8 move.l src=EA(dn r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186CA: ;
    ITR(0x186CAU);
    { /* 0186CA 0186ca move.l src=EA(dn r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186CC: ;
    ITR(0x186CCU);
    { /* 0186CC 0186cc lea.l src=EA(d16 r=2 d=24 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x18U);
    }
L_0186D0: ;
    ITR(0x186D0U);
    { /* 0186D0 0186d0 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18680U); goto L_018680; }
        }
    }
L_0186D4: ;
    ITR(0x186D4U);
    { /* 0186D4 0186d4 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0186D6: ;
    ITR(0x186D6U);
    { /* 0186D6 0186d6 rts src=None dst=None */
        RTS();
    }
}

void g_01887E(void)
{
    FN_ENTER(0x1887EU);
L_01887E: ;
    ITR(0x1887EU);
    { /* 01887E 01887e clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_018880: ;
    ITR(0x18880U);
    { /* 018880 018880 move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d0, t1);
        }
    }
L_018882: ;
    ITR(0x18882U);
    { /* 018882 018882 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_018884: ;
    ITR(0x18884U);
    { /* 018884 018884 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_018886: ;
    ITR(0x18886U);
    { /* 018886 018886 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_018888: ;
    ITR(0x18888U);
    { /* 018888 018888 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_01888A: ;
    ITR(0x1888AU);
    { /* 01888A 01888a asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_01888C: ;
    ITR(0x1888CU);
    { /* 01888C 01888c adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_01888E: ;
    ITR(0x1888EU);
    { /* 01888E 01888e asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018890: ;
    ITR(0x18890U);
    { /* 018890 018890 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018892: ;
    ITR(0x18892U);
    { /* 018892 018892 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018894: ;
    ITR(0x18894U);
    { /* 018894 018894 tst.w src=None dst=EA(absw r=0 d=0 v=310) */
        { uint32_t t = rd16(0x310U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018898: ;
    ITR(0x18898U);
    { /* 018898 018898 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0189A0;
    }
L_01889C: ;
    ITR(0x1889CU);
    { /* 01889C 01889c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01889E: ;
    ITR(0x1889EU);
    { /* 01889E 01889e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_0188A0: ;
    ITR(0x188A0U);
    { /* 0188A0 0188a0 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0188A2: ;
    ITR(0x188A2U);
    { /* 0188A2 0188a2 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0188A4: ;
    ITR(0x188A4U);
    { /* 0188A4 0188a4 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_0188A8: ;
    ITR(0x188A8U);
    { /* 0188A8 0188a8 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_0188AC: ;
    ITR(0x188ACU);
    { /* 0188AC 0188ac move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_0188AE: ;
    ITR(0x188AEU);
    { /* 0188AE 0188ae move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_0188B0: ;
    ITR(0x188B0U);
    { /* 0188B0 0188b0 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0188B2: ;
    ITR(0x188B2U);
    { /* 0188B2 0188b2 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0188B4: ;
    ITR(0x188B4U);
    { /* 0188B4 0188b4 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_0188B8: ;
    ITR(0x188B8U);
    { /* 0188B8 0188b8 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_0188BC: ;
    ITR(0x188BCU);
    { /* 0188BC 0188bc move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_0188BE: ;
    ITR(0x188BEU);
    { /* 0188BE 0188be move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_0188C0: ;
    ITR(0x188C0U);
    { /* 0188C0 0188c0 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0188C2: ;
    ITR(0x188C2U);
    { /* 0188C2 0188c2 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0188C4: ;
    ITR(0x188C4U);
    { /* 0188C4 0188c4 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_0188C8: ;
    ITR(0x188C8U);
    { /* 0188C8 0188c8 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_0188CC: ;
    ITR(0x188CCU);
    { /* 0188CC 0188cc move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_0188CE: ;
    ITR(0x188CEU);
    { /* 0188CE 0188ce move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_0188D0: ;
    ITR(0x188D0U);
    { /* 0188D0 0188d0 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0188D2: ;
    ITR(0x188D2U);
    { /* 0188D2 0188d2 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0188D4: ;
    ITR(0x188D4U);
    { /* 0188D4 0188d4 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_0188D8: ;
    ITR(0x188D8U);
    { /* 0188D8 0188d8 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_0188DC: ;
    ITR(0x188DCU);
    { /* 0188DC 0188dc move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_0188DE: ;
    ITR(0x188DEU);
    { /* 0188DE 0188de move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_0188E0: ;
    ITR(0x188E0U);
    { /* 0188E0 0188e0 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0188E2: ;
    ITR(0x188E2U);
    { /* 0188E2 0188e2 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0188E4: ;
    ITR(0x188E4U);
    { /* 0188E4 0188e4 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_0188E8: ;
    ITR(0x188E8U);
    { /* 0188E8 0188e8 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_0188EC: ;
    ITR(0x188ECU);
    { /* 0188EC 0188ec move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_0188EE: ;
    ITR(0x188EEU);
    { /* 0188EE 0188ee move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_0188F0: ;
    ITR(0x188F0U);
    { /* 0188F0 0188f0 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0188F2: ;
    ITR(0x188F2U);
    { /* 0188F2 0188f2 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0188F4: ;
    ITR(0x188F4U);
    { /* 0188F4 0188f4 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_0188F8: ;
    ITR(0x188F8U);
    { /* 0188F8 0188f8 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_0188FC: ;
    ITR(0x188FCU);
    { /* 0188FC 0188fc move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_0188FE: ;
    ITR(0x188FEU);
    { /* 0188FE 0188fe move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018900: ;
    ITR(0x18900U);
    { /* 018900 018900 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018902: ;
    ITR(0x18902U);
    { /* 018902 018902 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018904: ;
    ITR(0x18904U);
    { /* 018904 018904 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018908: ;
    ITR(0x18908U);
    { /* 018908 018908 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_01890C: ;
    ITR(0x1890CU);
    { /* 01890C 01890c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01890E: ;
    ITR(0x1890EU);
    { /* 01890E 01890e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018910: ;
    ITR(0x18910U);
    { /* 018910 018910 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018912: ;
    ITR(0x18912U);
    { /* 018912 018912 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018914: ;
    ITR(0x18914U);
    { /* 018914 018914 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018918: ;
    ITR(0x18918U);
    { /* 018918 018918 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_01891C: ;
    ITR(0x1891CU);
    { /* 01891C 01891c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01891E: ;
    ITR(0x1891EU);
    { /* 01891E 01891e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018920: ;
    ITR(0x18920U);
    { /* 018920 018920 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018922: ;
    ITR(0x18922U);
    { /* 018922 018922 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018924: ;
    ITR(0x18924U);
    { /* 018924 018924 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018928: ;
    ITR(0x18928U);
    { /* 018928 018928 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_01892C: ;
    ITR(0x1892CU);
    { /* 01892C 01892c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01892E: ;
    ITR(0x1892EU);
    { /* 01892E 01892e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018930: ;
    ITR(0x18930U);
    { /* 018930 018930 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018932: ;
    ITR(0x18932U);
    { /* 018932 018932 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018934: ;
    ITR(0x18934U);
    { /* 018934 018934 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018938: ;
    ITR(0x18938U);
    { /* 018938 018938 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_01893C: ;
    ITR(0x1893CU);
    { /* 01893C 01893c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01893E: ;
    ITR(0x1893EU);
    { /* 01893E 01893e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018940: ;
    ITR(0x18940U);
    { /* 018940 018940 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018942: ;
    ITR(0x18942U);
    { /* 018942 018942 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018944: ;
    ITR(0x18944U);
    { /* 018944 018944 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018948: ;
    ITR(0x18948U);
    { /* 018948 018948 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_01894C: ;
    ITR(0x1894CU);
    { /* 01894C 01894c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01894E: ;
    ITR(0x1894EU);
    { /* 01894E 01894e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018950: ;
    ITR(0x18950U);
    { /* 018950 018950 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018952: ;
    ITR(0x18952U);
    { /* 018952 018952 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018954: ;
    ITR(0x18954U);
    { /* 018954 018954 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018958: ;
    ITR(0x18958U);
    { /* 018958 018958 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_01895C: ;
    ITR(0x1895CU);
    { /* 01895C 01895c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01895E: ;
    ITR(0x1895EU);
    { /* 01895E 01895e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018960: ;
    ITR(0x18960U);
    { /* 018960 018960 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018962: ;
    ITR(0x18962U);
    { /* 018962 018962 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018964: ;
    ITR(0x18964U);
    { /* 018964 018964 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018968: ;
    ITR(0x18968U);
    { /* 018968 018968 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_01896C: ;
    ITR(0x1896CU);
    { /* 01896C 01896c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01896E: ;
    ITR(0x1896EU);
    { /* 01896E 01896e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018970: ;
    ITR(0x18970U);
    { /* 018970 018970 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018972: ;
    ITR(0x18972U);
    { /* 018972 018972 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018974: ;
    ITR(0x18974U);
    { /* 018974 018974 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018978: ;
    ITR(0x18978U);
    { /* 018978 018978 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_01897C: ;
    ITR(0x1897CU);
    { /* 01897C 01897c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01897E: ;
    ITR(0x1897EU);
    { /* 01897E 01897e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018980: ;
    ITR(0x18980U);
    { /* 018980 018980 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018982: ;
    ITR(0x18982U);
    { /* 018982 018982 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018984: ;
    ITR(0x18984U);
    { /* 018984 018984 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018988: ;
    ITR(0x18988U);
    { /* 018988 018988 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_01898C: ;
    ITR(0x1898CU);
    { /* 01898C 01898c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01898E: ;
    ITR(0x1898EU);
    { /* 01898E 01898e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018990: ;
    ITR(0x18990U);
    { /* 018990 018990 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018992: ;
    ITR(0x18992U);
    { /* 018992 018992 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        FLAGS_LOGIC(t3, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_018994: ;
    ITR(0x18994U);
    { /* 018994 018994 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018998: ;
    ITR(0x18998U);
    { /* 018998 018998 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_01899C: ;
    ITR(0x1899CU);
    { /* 01899C 01899c bra src=None dst=None cc=0 */
        goto L_0189B8;
    }
L_0189A0: ;
    ITR(0x189A0U);
    { /* 0189A0 0189a0 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFU;
    }
L_0189A2: ;
    ITR(0x189A2U);
    { /* 0189A2 0189a2 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_0189A4: ;
    ITR(0x189A4U);
    { /* 0189A4 0189a4 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_0189A6: ;
    ITR(0x189A6U);
    { /* 0189A6 0189a6 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0189A8: ;
    ITR(0x189A8U);
    { /* 0189A8 0189a8 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0189AA: ;
    ITR(0x189AAU);
    { /* 0189AA 0189aa move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0189AC: ;
    ITR(0x189ACU);
    { /* 0189AC 0189ac move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0189AE: ;
    ITR(0x189AEU);
    { /* 0189AE 0189ae addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_0189B0: ;
    ITR(0x189B0U);
    { /* 0189B0 0189b0 lea.l src=EA(d16 r=2 d=144 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x90U);
    }
L_0189B4: ;
    ITR(0x189B4U);
    { /* 0189B4 0189b4 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x189A2U); goto L_0189A2; }
        }
    }
L_0189B8: ;
    ITR(0x189B8U);
    { /* 0189B8 0189b8 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_0189BA: ;
    ITR(0x189BAU);
    { /* 0189BA 0189ba rts src=None dst=None */
        RTS();
    }
}

void g_018CF6(void)
{
    FN_ENTER(0x18CF6U);
L_018CF6: ;
    ITR(0x18CF6U);
    { /* 018CF6 018cf6 lea.l src=EA(pcd r=0 d=0 v=18ce6) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x18CE6U;
    }
L_018CFA: ;
    ITR(0x18CFAU);
    { /* 018CFA 018cfa move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_018CFE: ;
    ITR(0x18CFEU);
    { /* 018CFE 018cfe subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_018D00: ;
    ITR(0x18D00U);
    { /* 018D00 018d00 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_018D02: ;
    ITR(0x18D02U);
    { /* 018D02 018d02 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 += SX16((d0 & 0xFFFF));
    }
L_018D04: ;
    ITR(0x18D04U);
    { /* 018D04 018d04 move.w src=EA(absw r=0 d=0 v=3e4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3E4U);
        SETW(d0, t1);
        }
    }
L_018D08: ;
    ITR(0x18D08U);
    { /* 018D08 018d08 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_018D0A: ;
    ITR(0x18D0AU);
    { /* 018D0A 018d0a moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x0U;
    }
L_018D0C: ;
    ITR(0x18D0CU);
    { /* 018D0C 018d0c move.w src=EA(idx r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d7, t1);
        }
    }
L_018D10: ;
    ITR(0x18D10U);
    { /* 018D10 018d10 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_018D12: ;
    ITR(0x18D12U);
    { /* 018D12 018d12 mulu.w src=EA(imm r=0 d=0 v=580) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF) * 0x580U;
        d7 = t1;
        }
    }
L_018D16: ;
    ITR(0x18D16U);
    { /* 018D16 018d16 movea.l src=EA(absw r=0 d=0 v=e00) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xE00U);
    }
L_018D1A: ;
    ITR(0x18D1AU);
    { /* 018D1A 018d1a adda.l src=EA(imm r=0 d=0 v=21000) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x21000U;
    }
L_018D20: ;
    ITR(0x18D20U);
    { /* 018D20 018d20 suba.l src=EA(dn r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 -= d7;
    }
L_018D22: ;
    ITR(0x18D22U);
    { /* 018D22 018d22 move.l src=EA(an r=6 d=0 v=0) dst=EA(absw r=0 d=0 v=300) */
        { uint32_t t1 = a6;
        wr32(0x300U, t1);
        }
    }
L_018D26: ;
    ITR(0x18D26U);
    { /* 018D26 018d26 suba.w src=EA(imm r=0 d=0 v=580) dst=EA(an r=6 d=0 v=0) */
        a6 -= 0x580U;
    }
L_018D2A: ;
    ITR(0x18D2AU);
    { /* 018D2A 018d2a move.l src=EA(an r=6 d=0 v=0) dst=EA(absw r=0 d=0 v=f1a) */
        { uint32_t t1 = a6;
        wr32(0xF1AU, t1);
        }
    }
L_018D2E: ;
    ITR(0x18D2EU);
    { /* 018D2E 018d2e clr.w src=None dst=EA(absw r=0 d=0 v=3f4) */
        wr16(0x3F4U, 0);
    }
L_018D32: ;
    ITR(0x18D32U);
    { /* 018D32 018d32 move.l src=EA(absw r=0 d=0 v=110a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x110AU);
        d0 = t1;
        }
    }
L_018D36: ;
    ITR(0x18D36U);
    { /* 018D36 018d36 move.l src=EA(imm r=0 d=0 v=7d22) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7D22U;
        d1 = t1;
        }
    }
L_018D3C: ;
    ITR(0x18D3CU);
    { /* 018D3C 018d3c subi.l src=EA(imm r=0 d=0 v=22) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x22U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_018D42: ;
    ITR(0x18D42U);
    { /* 018D42 018d42 move.l src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018D44: ;
    ITR(0x18D44U);
    { /* 018D44 018d44 move.l src=EA(absw r=0 d=0 v=300) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x300U);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_018D48: ;
    ITR(0x18D48U);
    { /* 018D48 018d48 jsr src=EA(absw r=0 d=0 v=2c32) dst=None */
        CALL_DYN(0x2C32U, 0x18D4CU);
    }
L_018D4C: ;
    ITR(0x18D4CU);
    { /* 018D4C 018d4c movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_018D4E: ;
    ITR(0x18D4EU);
    { /* 018D4E 018d4e movea.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x300U);
    }
L_018D52: ;
    ITR(0x18D52U);
    { /* 018D52 018d52 move.w src=EA(imm r=0 d=0 v=1f47) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1F47U;
        SETW(d0, t1);
        }
    }
L_018D56: ;
    ITR(0x18D56U);
    { /* 018D56 018d56 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_018D58: ;
    ITR(0x18D58U);
    { /* 018D58 018d58 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18D56U); goto L_018D56; }
        }
    }
L_018D5C: ;
    ITR(0x18D5CU);
    { /* 018D5C 018d5c move.w src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a0; a0 += 2;
        wr16(t3, t1);
        }
    }
L_018D5E: ;
    ITR(0x18D5EU);
    { /* 018D5E 018d5e move.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        SETW(d7, t1);
        }
    }
L_018D60: ;
    ITR(0x18D60U);
    { /* 018D60 018d60 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_018D62: ;
    ITR(0x18D62U);
    { /* 018D62 018d62 cmpi.w src=EA(imm r=0 d=0 v=77) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x77U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018D66: ;
    ITR(0x18D66U);
    { /* 018D66 018d66 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_018D6A;
    }
L_018D68: ;
    ITR(0x18D68U);
    { /* 018D68 018d68 moveq.l src=EA(imm r=0 d=0 v=77) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x77U;
    }
L_018D6A: ;
    ITR(0x18D6AU);
    { /* 018D6A 018d6a move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=478) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x478U, t1);
        }
    }
L_018D6E: ;
    ITR(0x18D6EU);
    { /* 018D6E 018d6e clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_018D70: ;
    ITR(0x18D70U);
    { /* 018D70 018d70 clr.w src=None dst=EA(dn r=5 d=0 v=0) */
        SETW(d5, 0);
    }
L_018D72: ;
    ITR(0x18D72U);
    { /* 018D72 018d72 movea.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x300U);
    }
L_018D76: ;
    ITR(0x18D76U);
    { /* 018D76 018d76 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018D7C: ;
    ITR(0x18D7CU);
    { /* 018D7C 018d7c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018D92;
    }
L_018D7E: ;
    ITR(0x18D7EU);
    { /* 018D7E 018d7e tst.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t = rd16(0x3B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018D82: ;
    ITR(0x18D82U);
    { /* 018D82 018d82 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_018D92;
    }
L_018D84: ;
    ITR(0x18D84U);
    { /* 018D84 018d84 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_018D86: ;
    ITR(0x18D86U);
    { /* 018D86 018d86 addi.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_018D8A: ;
    ITR(0x18D8AU);
    { /* 018D8A 018d8a adda.w src=EA(imm r=0 d=0 v=2c00) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2C00U;
    }
L_018D8E: ;
    ITR(0x18D8EU);
    { /* 018D8E 018d8e move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=2e6) */
        { uint32_t t1 = a0;
        wr32(0x2E6U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_018D92: ;
    ITR(0x18D92U);
    { /* 018D92 018d92 bsr src=None dst=None cc=1 */
        CALL(g_018DA4, 0x18D96U);
    }
L_018D96: ;
    ITR(0x18D96U);
    { /* 018D96 018d96 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_018D98: ;
    ITR(0x18D98U);
    { /* 018D98 018d98 cmpi.w src=EA(imm r=0 d=0 v=78) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x78U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018D9C: ;
    ITR(0x18D9CU);
    { /* 018D9C 018d9c bcc src=None dst=None cc=15 */
        if (COND_15) goto L_018F2C;
    }
L_018DA0: ;
    ITR(0x18DA0U);
    { /* 018DA0 018da0 bra src=None dst=None cc=0 */
        goto L_018F2C;
    }
L_018F2C: ;
    ITR(0x18F2CU);
    { /* 018F2C 018f2c rts src=None dst=None */
        RTS();
    }
}

void g_018F34(void)
{
    FN_ENTER(0x18F34U);
L_018F34: ;
    ITR(0x18F34U);
    { /* 018F34 018f34 ori.b src=EA(imm r=0 d=0 v=5a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x5AU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_018F38: ;
    ITR(0x18F38U);
    { /* 018F38 018f38 moveq.l src=EA(imm r=0 d=0 v=27) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x27U;
    }
L_018F3A: ;
    ITR(0x18F3AU);
    { /* 018F3A 018f3a tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018F3C: ;
    ITR(0x18F3CU);
    { /* 018F3C 018f3c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_018F46;
    }
L_018F3E: ;
    ITR(0x18F3EU);
    { /* 018F3E 018f3e addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x6U;
    }
L_018F40: ;
    ITR(0x18F40U);
    { /* 018F40 018f40 dbcc.w src=None dst=EA(dn r=4 d=0 v=0) cc=1 */
        {
        SETW(d4, d4 - 1); if ((d4 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18F3AU); goto L_018F3A; }
        }
    }
L_018F44: ;
    ITR(0x18F44U);
    { /* 018F44 018f44 rts src=None dst=None */
        RTS();
    }
L_018F46: ;
    ITR(0x18F46U);
    { /* 018F46 018f46 move.l src=EA(an r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = a1;
        d4 = t1;
        }
    }
L_018F48: ;
    ITR(0x18F48U);
    { /* 018F48 018f48 subi.l src=EA(imm r=0 d=0 v=2000) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x2000U;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_018F4E: ;
    ITR(0x18F4EU);
    { /* 018F4E 018f4e sub.l src=EA(absw r=0 d=0 v=e30) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd32(0xE30U);
        uint32_t t2 = d4;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_018F52: ;
    ITR(0x18F52U);
    { /* 018F52 018f52 move.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = d4;
        d5 = t1;
        }
    }
L_018F54: ;
    ITR(0x18F54U);
    { /* 018F54 018f54 andi.l src=EA(imm r=0 d=0 v=ffff80) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFFF80U;
        uint32_t t2 = d5;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d5 = t3;
        }
    }
L_018F5A: ;
    ITR(0x18F5AU);
    { /* 018F5A 018f5a andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_018F5E: ;
    ITR(0x18F5EU);
    { /* 018F5E 018f5e lsl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d4 & 0xFFFF), 5, 16);
        SETW(d4, t1);
        }
    }
L_018F60: ;
    ITR(0x18F60U);
    { /* 018F60 018f60 lsr.l src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d5, 3, 32);
        d5 = t1;
        }
    }
L_018F62: ;
    ITR(0x18F62U);
    { /* 018F62 018f62 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_018F64: ;
    ITR(0x18F64U);
    { /* 018F64 018f64 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_018F66: ;
    ITR(0x18F66U);
    { /* 018F66 018f66 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a0, t1);
        }
    }
L_018F6A: ;
    ITR(0x18F6AU);
    { /* 018F6A 018f6a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=61c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x61CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_018F6E: ;
    ITR(0x18F6EU);
    { /* 018F6E 018f6e move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=19056) */
        { uint32_t t1 = 0x4E71U;
        wr16(0x19056U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_018F76: ;
    ITR(0x18F76U);
    { /* 018F76 018f76 rts src=None dst=None */
        RTS();
    }
}

void g_018FFE(void)
{
    FN_ENTER(0x18FFEU);
L_018FFE: ;
    ITR(0x18FFEU);
    { /* 018FFE 018ffe lea.l src=EA(absl r=0 d=0 v=1b75a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1B75AU;
    }
L_019004: ;
    ITR(0x19004U);
    { /* 019004 019004 moveq.l src=EA(imm r=0 d=0 v=27) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x27U;
    }
L_019006: ;
    ITR(0x19006U);
    { /* 019006 019006 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFFFU;
    }
L_019008: ;
    ITR(0x19008U);
    { /* 019008 019008 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_01900A: ;
    ITR(0x1900AU);
    { /* 01900A 01900a move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01900C: ;
    ITR(0x1900CU);
    { /* 01900C 01900c dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x19008U); goto L_019008; }
        }
    }
L_019010: ;
    ITR(0x19010U);
    { /* 019010 019010 rts src=None dst=None */
        RTS();
    }
}

void g_019012(void)
{
    FN_ENTER(0x19012U);
L_019012: ;
    ITR(0x19012U);
    { /* 019012 019012 lea.l src=EA(absl r=0 d=0 v=1b84a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1B84AU;
    }
L_019018: ;
    ITR(0x19018U);
    { /* 019018 019018 moveq.l src=EA(imm r=0 d=0 v=63) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x63U;
    }
L_01901A: ;
    ITR(0x1901AU);
    { /* 01901A 01901a movea.l src=EA(ind r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(a0);
    }
L_01901C: ;
    ITR(0x1901CU);
    { /* 01901C 01901c cmpa.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(an r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFFFFFFFU; uint32_t t2 = a1; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_019022: ;
    ITR(0x19022U);
    { /* 019022 019022 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01903A;
    }
L_019024: ;
    ITR(0x19024U);
    { /* 019024 019024 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a1;
    }
L_019026: ;
    ITR(0x19026U);
    { /* 019026 019026 suba.l src=EA(imm r=0 d=0 v=2000) dst=EA(an r=2 d=0 v=0) */
        a2 -= 0x2000U;
    }
L_01902C: ;
    ITR(0x1902CU);
    { /* 01902C 01902c move.b src=EA(imm r=0 d=0 v=15) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0x15U;
        wr8(a2, t1);
        }
    }
L_019030: ;
    ITR(0x19030U);
    { /* 019030 019030 move.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        wr8(a1, t1);
        }
    }
L_019034: ;
    ITR(0x19034U);
    { /* 019034 019034 move.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFFFFFU;
        wr32(a0, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01903A: ;
    ITR(0x1903AU);
    { /* 01903A 01903a addq.w src=EA(imm r=0 d=0 v=4) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x4U;
    }
L_01903C: ;
    ITR(0x1903CU);
    { /* 01903C 01903c dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1901AU); goto L_01901A; }
        }
    }
L_019040: ;
    ITR(0x19040U);
    { /* 019040 019040 rts src=None dst=None */
        RTS();
    }
}

void g_019170(void)
{
    FN_ENTER(0x19170U);
L_019170: ;
    ITR(0x19170U);
    { /* 019170 019170 movea.l src=EA(post r=5 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a5; a5 += 4;
        a1 = rd32(t1);
    }
L_019172: ;
    ITR(0x19172U);
    { /* 019172 019172 move.w src=EA(post r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a5; a5 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_019174: ;
    ITR(0x19174U);
    { /* 019174 019174 cmpa.l src=EA(imm r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        { uint32_t t1 = 0x0U; uint32_t t2 = a1; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_01917A: ;
    ITR(0x1917AU);
    { /* 01917A 01917a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019186;
    }
L_01917C: ;
    ITR(0x1917CU);
    { /* 01917C 01917c move.b src=EA(dn r=1 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(a1, t1);
        }
    }
L_01917E: ;
    ITR(0x1917EU);
    { /* 01917E 01917e clr.l src=None dst=EA(d16 r=5 d=-6 v=0) */
        wr32((a5 + 0xFFFFFFFAU), 0);
    }
L_019182: ;
    ITR(0x19182U);
    { /* 019182 019182 clr.w src=None dst=EA(d16 r=5 d=-2 v=0) */
        wr16((a5 + 0xFFFFFFFEU), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_019186: ;
    ITR(0x19186U);
    { /* 019186 019186 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x19170U); goto L_019170; }
        }
    }
L_01918A: ;
    ITR(0x1918AU);
    { /* 01918A 01918a rts src=None dst=None */
        RTS();
    }
}

void g_0191A4(void)
{
    FN_ENTER(0x191A4U);
L_0191A4: ;
    ITR(0x191A4U);
    { /* 0191A4 0191a4 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
    }
L_0191A6: ;
    ITR(0x191A6U);
    { /* 0191A6 0191a6 bra src=None dst=None cc=0 */
        goto L_0191AA;
    }
L_0191AA: ;
    ITR(0x191AAU);
    { /* 0191AA 0191aa move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d0, t1);
        }
    }
L_0191AE: ;
    ITR(0x191AEU);
    { /* 0191AE 0191ae move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_0191B0: ;
    ITR(0x191B0U);
    { /* 0191B0 0191b0 movea.l src=EA(absw r=0 d=0 v=f44) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF44U);
    }
L_0191B4: ;
    ITR(0x191B4U);
    { /* 0191B4 0191b4 muls.w src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d0 * (int32_t)(int16_t)0x1CU);
        d0 = t1;
        }
    }
L_0191B8: ;
    ITR(0x191B8U);
    { /* 0191B8 0191b8 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_0191BA: ;
    ITR(0x191BAU);
    { /* 0191BA 0191ba move.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        SETW(d0, t1);
        }
    }
L_0191BE: ;
    ITR(0x191BEU);
    { /* 0191BE 0191be or.w src=EA(d16 r=1 d=10 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xAU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0191C2: ;
    ITR(0x191C2U);
    { /* 0191C2 0191c2 or.w src=EA(d16 r=1 d=14 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xEU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0191C6: ;
    ITR(0x191C6U);
    { /* 0191C6 0191c6 or.w src=EA(d16 r=1 d=18 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x12U));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0191CA: ;
    ITR(0x191CAU);
    { /* 0191CA 0191ca tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0191CC: ;
    ITR(0x191CCU);
    { /* 0191CC 0191cc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0191D0;
    }
L_0191CE: ;
    ITR(0x191CEU);
    { /* 0191CE 0191ce rts src=None dst=None */
        RTS();
    }
L_0191D0: ;
    ITR(0x191D0U);
    { /* 0191D0 0191d0 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a0, t1);
        }
    }
L_0191D4: ;
    ITR(0x191D4U);
    { /* 0191D4 0191d4 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d0, t1);
        }
    }
L_0191D8: ;
    ITR(0x191D8U);
    { /* 0191D8 0191d8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=74a) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x74AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0191DC: ;
    ITR(0x191DCU);
    { /* 0191DC 0191dc move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=1922e) */
        { uint32_t t1 = 0x4E71U;
        wr16(0x1922EU, t1);
        }
    }
L_0191E4: ;
    ITR(0x191E4U);
    { /* 0191E4 0191e4 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a1;
    }
L_0191E6: ;
    ITR(0x191E6U);
    { /* 0191E6 0191e6 movea.l src=EA(absw r=0 d=0 v=f48) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xF48U);
    }
L_0191EA: ;
    ITR(0x191EAU);
    { /* 0191EA 0191ea move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_0191EC: ;
    ITR(0x191ECU);
    { /* 0191EC 0191ec muls.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d1 * (int32_t)(int16_t)0x18U);
        d1 = t1;
        }
    }
L_0191F0: ;
    ITR(0x191F0U);
    { /* 0191F0 0191f0 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 += SX16((d1 & 0xFFFF));
    }
L_0191F2: ;
    ITR(0x191F2U);
    { /* 0191F2 0191f2 tst.b src=None dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t = rd8((a6 + 0x4U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0191F6: ;
    ITR(0x191F6U);
    { /* 0191F6 0191f6 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_019200;
    }
L_0191F8: ;
    ITR(0x191F8U);
    { /* 0191F8 0191f8 move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        }
    }
L_0191FA: ;
    ITR(0x191FAU);
    { /* 0191FA 0191fa move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d1, t1);
        }
    }
L_0191FE: ;
    ITR(0x191FEU);
    { /* 0191FE 0191fe bra src=None dst=None cc=0 */
        goto L_019206;
    }
L_019200: ;
    ITR(0x19200U);
    { /* 019200 019200 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        }
    }
L_019202: ;
    ITR(0x19202U);
    { /* 019202 019202 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d1, t1);
        }
    }
L_019206: ;
    ITR(0x19206U);
    { /* 019206 019206 move.b src=EA(d16 r=0 d=5 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x5U));
        SETB(d4, t1);
        }
    }
L_01920A: ;
    ITR(0x1920AU);
    { /* 01920A 01920a ext.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, SX8(d4));
    }
L_01920C: ;
    ITR(0x1920CU);
    { /* 01920C 01920c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01920E: ;
    ITR(0x1920EU);
    { /* 01920E 01920e move.w src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=19a24) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16(0x19A24U, t1);
        }
    }
L_019214: ;
    ITR(0x19214U);
    { /* 019214 019214 clr.b src=None dst=EA(d16 r=6 d=5 v=0) */
        wr8((a6 + 0x5U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_019218: ;
    ITR(0x19218U);
    { /* 019218 019218 bsr src=None dst=None cc=1 */
        CALL(g_0194BC, 0x1921CU);
    }
L_01921C: ;
    ITR(0x1921CU);
    { /* 01921C 01921c move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01921E: ;
    ITR(0x1921EU);
    { /* 01921E 01921e addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x6U;
    }
L_019220: ;
    ITR(0x19220U);
    { /* 019220 019220 bsr src=None dst=None cc=1 */
        CALL(g_01972E, 0x19224U);
    }
L_019224: ;
    ITR(0x19224U);
    { /* 019224 019224 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_019226: ;
    ITR(0x19226U);
    { /* 019226 019226 move.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16(a6, t1);
        }
    }
L_019228: ;
    ITR(0x19228U);
    { /* 019228 019228 move.w src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16((a6 + 0x2U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01922C: ;
    ITR(0x1922CU);
    { /* 01922C 01922c rts src=None dst=None */
        RTS();
    }
}

void g_0193F2(void)
{
    FN_ENTER(0x193F2U);
L_0193F2: ;
    ITR(0x193F2U);
    { /* 0193F2 0193f2 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_0193F6: ;
    ITR(0x193F6U);
    { /* 0193F6 0193f6 lea.l src=EA(d16 r=1 d=6 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a1 + 0x6U);
    }
L_0193FA: ;
    ITR(0x193FAU);
    { /* 0193FA 0193fa move.b src=EA(d16 r=2 d=5 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x5U));
        SETB(d4, t1);
        }
    }
L_0193FE: ;
    ITR(0x193FEU);
    { /* 0193FE 0193fe ext.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, SX8(d4));
    }
L_019400: ;
    ITR(0x19400U);
    { /* 019400 019400 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019402: ;
    ITR(0x19402U);
    { /* 019402 019402 move.w src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=19a24) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16(0x19A24U, t1);
        }
    }
L_019408: ;
    ITR(0x19408U);
    { /* 019408 019408 tst.b src=None dst=EA(d16 r=1 d=5 v=0) */
        { uint32_t t = rd8((a1 + 0x5U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01940C: ;
    ITR(0x1940CU);
    { /* 01940C 01940c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_019424;
    }
L_01940E: ;
    ITR(0x1940EU);
    { /* 01940E 01940e bsr src=None dst=None cc=1 */
        CALL(g_01971A, 0x19412U);
    }
L_019412: ;
    ITR(0x19412U);
    { /* 019412 019412 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_019414: ;
    ITR(0x19414U);
    { /* 019414 019414 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_019418: ;
    ITR(0x19418U);
    { /* 019418 019418 move.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16(a1, t1);
        }
    }
L_01941A: ;
    ITR(0x1941AU);
    { /* 01941A 01941a move.w src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16((a1 + 0x2U), t1);
        }
    }
L_01941E: ;
    ITR(0x1941EU);
    { /* 01941E 01941e tst.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = (d7 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_019420: ;
    ITR(0x19420U);
    { /* 019420 019420 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01942A;
    }
L_019422: ;
    ITR(0x19422U);
    { /* 019422 019422 rts src=None dst=None */
        RTS();
    }
L_019424: ;
    ITR(0x19424U);
    { /* 019424 019424 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_019428: ;
    ITR(0x19428U);
    { /* 019428 019428 rts src=None dst=None */
        RTS();
    }
L_01942A: ;
    ITR(0x1942AU);
    { /* 01942A 01942a move.b src=EA(d16 r=1 d=5 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x5U));
        SETB(d3, t1);
        }
    }
L_01942E: ;
    ITR(0x1942EU);
    { /* 01942E 01942e ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_019430: ;
    ITR(0x19430U);
    { /* 019430 019430 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_019432: ;
    ITR(0x19432U);
    { /* 019432 019432 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_019434: ;
    ITR(0x19434U);
    { /* 019434 019434 move.w src=EA(idx r=2 d=6 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a2 + 0x6U + ((uint32_t)(int32_t)(int16_t)d3)));
        wr16(a1, t1);
        }
    }
L_019438: ;
    ITR(0x19438U);
    { /* 019438 019438 move.w src=EA(idx r=2 d=8 v=0) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = rd16((a2 + 0x8U + ((uint32_t)(int32_t)(int16_t)d3)));
        wr16((a1 + 0x2U), t1);
        }
    }
L_01943E: ;
    ITR(0x1943EU);
    { /* 01943E 01943e cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x4U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_019444: ;
    ITR(0x19444U);
    { /* 019444 019444 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_019486;
    }
L_019446: ;
    ITR(0x19446U);
    { /* 019446 019446 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=1 d=5 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a1 + 0x5U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01944C: ;
    ITR(0x1944CU);
    { /* 01944C 01944c rts src=None dst=None */
        RTS();
    }
L_019486: ;
    ITR(0x19486U);
    { /* 019486 019486 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = a1;
    }
L_019488: ;
    ITR(0x19488U);
    { /* 019488 019488 movea.l src=EA(an r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a2;
    }
L_01948A: ;
    ITR(0x1948AU);
    { /* 01948A 01948a movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d5 & 0xFFFF);
        a7 -= 2; wr16(a7, d4 & 0xFFFF);
        }
    }
L_01948E: ;
    ITR(0x1948EU);
    { /* 01948E 01948e tst.b src=None dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t = rd8((a1 + 0x4U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_019492: ;
    ITR(0x19492U);
    { /* 019492 019492 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01949A;
    }
L_019494: ;
    ITR(0x19494U);
    { /* 019494 019494 bsr src=None dst=None cc=1 */
        CALL(g_0194E4, 0x19498U);
    }
L_019498: ;
    ITR(0x19498U);
    { /* 019498 019498 bra src=None dst=None cc=0 */
        goto L_01949E;
    }
L_01949A: ;
    ITR(0x1949AU);
    { /* 01949A 01949a bsr src=None dst=None cc=1 */
        CALL(g_019512, 0x1949EU);
    }
L_01949E: ;
    ITR(0x1949EU);
    { /* 01949E 01949e movea.l src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a6;
    }
L_0194A0: ;
    ITR(0x194A0U);
    { /* 0194A0 0194a0 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a0;
    }
L_0194A2: ;
    ITR(0x194A2U);
    { /* 0194A2 0194a2 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_0194A6: ;
    ITR(0x194A6U);
    { /* 0194A6 0194a6 move.b src=EA(d16 r=2 d=5 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x5U));
        SETB(d4, t1);
        }
    }
L_0194AA: ;
    ITR(0x194AAU);
    { /* 0194AA 0194aa ext.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, SX8(d4));
    }
L_0194AC: ;
    ITR(0x194ACU);
    { /* 0194AC 0194ac addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0194AE: ;
    ITR(0x194AEU);
    { /* 0194AE 0194ae move.w src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=19a24) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16(0x19A24U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0194B4: ;
    ITR(0x194B4U);
    { /* 0194B4 0194b4 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x6U;
    }
L_0194B6: ;
    ITR(0x194B6U);
    { /* 0194B6 0194b6 bsr src=None dst=None cc=1 */
        CALL(g_01972E, 0x194BAU);
    }
L_0194BA: ;
    ITR(0x194BAU);
    { /* 0194BA 0194ba rts src=None dst=None */
        RTS();
    }
}

void g_019A10(void)
{
    FN_ENTER(0x19A10U);
L_019A10: ;
    ITR(0x19A10U);
    { /* 019A10 019a10 movea.l src=EA(an r=6 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = a6;
    }
L_019A12: ;
    ITR(0x19A12U);
    { /* 019A12 019a12 movea.l src=EA(post r=6 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a6; a6 += 4;
        a0 = rd32(t1);
    }
L_019A14: ;
    ITR(0x19A14U);
    { /* 019A14 019a14 move.w src=EA(post r=6 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d4, t1);
        }
    }
L_019A16: ;
    ITR(0x19A16U);
    { /* 019A16 019a16 move.w src=EA(post r=6 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        }
    }
L_019A18: ;
    ITR(0x19A18U);
    { /* 019A18 019a18 move.w src=EA(post r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019A1A: ;
    ITR(0x19A1AU);
    { /* 019A1A 019a1a movem_to_reg.w src=EA(post r=6 d=0 v=0) dst=None */
        {
        uint32_t ad = a6;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d5 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        a6 = ad;
        }
    }
L_019A1E: ;
    ITR(0x19A1EU);
    { /* 019A1E 019a1e movea.l src=EA(an r=5 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = a5;
    }
L_019A20: ;
    ITR(0x19A20U);
    { /* 019A20 019a20 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
}

void g_019CCA(void)
{
    FN_ENTER(0x19CCAU);
L_019CCA: ;
    ITR(0x19CCAU);
    { /* 019CCA 019cca move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_019CCC: ;
    ITR(0x19CCCU);
    { /* 019CCC 019ccc move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_019CCE: ;
    ITR(0x19CCEU);
    { /* 019CCE 019cce subi.w src=EA(imm r=0 d=0 v=40) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_019CD2: ;
    ITR(0x19CD2U);
    { /* 019CD2 019cd2 subi.w src=EA(imm r=0 d=0 v=40) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_019CD6: ;
    ITR(0x19CD6U);
    { /* 019CD6 019cd6 addi.w src=EA(imm r=0 d=0 v=40) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_019CDA: ;
    ITR(0x19CDAU);
    { /* 019CDA 019cda addi.w src=EA(imm r=0 d=0 v=40) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019CDE: ;
    ITR(0x19CDEU);
    { /* 019CDE 019cde cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019CE0: ;
    ITR(0x19CE0U);
    { /* 019CE0 019ce0 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_019CF2;
    }
L_019CE2: ;
    ITR(0x19CE2U);
    { /* 019CE2 019ce2 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019CE4: ;
    ITR(0x19CE4U);
    { /* 019CE4 019ce4 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_019CF2;
    }
L_019CE6: ;
    ITR(0x19CE6U);
    { /* 019CE6 019ce6 cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019CE8: ;
    ITR(0x19CE8U);
    { /* 019CE8 019ce8 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_019CF2;
    }
L_019CEA: ;
    ITR(0x19CEAU);
    { /* 019CEA 019cea cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019CEC: ;
    ITR(0x19CECU);
    { /* 019CEC 019cec bcc src=None dst=None cc=13 */
        if (COND_13) goto L_019CF2;
    }
L_019CEE: ;
    ITR(0x19CEEU);
    { /* 019CEE 019cee clr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_019CF0: ;
    ITR(0x19CF0U);
    { /* 019CF0 019cf0 rtr src=None dst=None */
        RTR();
    }
L_019CF2: ;
    ITR(0x19CF2U);
    { /* 019CF2 019cf2 move.w src=EA(imm r=0 d=0 v=8) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019CF6: ;
    ITR(0x19CF6U);
    { /* 019CF6 019cf6 rtr src=None dst=None */
        RTR();
    }
}

void g_019D68(void)
{
    FN_ENTER(0x19D68U);
L_019D68: ;
    ITR(0x19D68U);
    { /* 019D68 019d68 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a0, t1);
        }
    }
L_019D6C: ;
    ITR(0x19D6CU);
    { /* 019D6C 019d6c move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d0, t1);
        }
    }
L_019D70: ;
    ITR(0x19D70U);
    { /* 019D70 019d70 movea.l src=EA(absw r=0 d=0 v=f5c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF5CU);
    }
L_019D74: ;
    ITR(0x19D74U);
    { /* 019D74 019d74 lea.l src=EA(pcd r=0 d=0 v=19ba8) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x19BA8U;
    }
L_019D78: ;
    ITR(0x19D78U);
    { /* 019D78 019d78 moveq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x4U;
    }
L_019D7A: ;
    ITR(0x19D7AU);
    { /* 019D7A 019d7a tst.w src=None dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t = rd16(a2);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_019D7C: ;
    ITR(0x19D7CU);
    { /* 019D7C 019d7c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019D88;
    }
L_019D7E: ;
    ITR(0x19D7EU);
    { /* 019D7E 019d7e lea.l src=EA(d16 r=2 d=24 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x18U);
    }
L_019D82: ;
    ITR(0x19D82U);
    { /* 019D82 019d82 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x19D7AU); goto L_019D7A; }
        }
    }
L_019D86: ;
    ITR(0x19D86U);
    { /* 019D86 019d86 rts src=None dst=None */
        RTS();
    }
L_019D88: ;
    ITR(0x19D88U);
    { /* 019D88 019d88 move.w src=EA(imm r=0 d=0 v=2) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_019D8C: ;
    ITR(0x19D8CU);
    { /* 019D8C 019d8c asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_019D8E: ;
    ITR(0x19D8EU);
    { /* 019D8E 019d8e adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_019D90: ;
    ITR(0x19D90U);
    { /* 019D90 019d90 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a2; a2 += 1;
        wr8(t3, t1);
        }
    }
L_019D92: ;
    ITR(0x19D92U);
    { /* 019D92 019d92 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a2; a2 += 1;
        wr8(t3, t1);
        }
    }
L_019D94: ;
    ITR(0x19D94U);
    { /* 019D94 019d94 move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a2; a2 += 2;
        wr16(t3, t1);
        }
    }
L_019D96: ;
    ITR(0x19D96U);
    { /* 019D96 019d96 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a2; a2 += 1;
        wr8(t3, t1);
        }
    }
L_019D98: ;
    ITR(0x19D98U);
    { /* 019D98 019d98 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_019D9A: ;
    ITR(0x19D9AU);
    { /* 019D9A 019d9a move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d1, t1);
        }
    }
L_019D9C: ;
    ITR(0x19D9CU);
    { /* 019D9C 019d9c lsr.b src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d1 & 0xFF), 4, 8);
        SETB(d1, t1);
        }
    }
L_019D9E: ;
    ITR(0x19D9EU);
    { /* 019D9E 019d9e move.b src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = a2; a2 += 1;
        wr8(t2, t1);
        }
    }
L_019DA0: ;
    ITR(0x19DA0U);
    { /* 019DA0 019da0 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_019DA2: ;
    ITR(0x19DA2U);
    { /* 019DA2 019da2 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_019DA6: ;
    ITR(0x19DA6U);
    { /* 019DA6 019da6 move.b src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = a2; a2 += 1;
        wr8(t2, t1);
        }
    }
L_019DA8: ;
    ITR(0x19DA8U);
    { /* 019DA8 019da8 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_019DAA: ;
    ITR(0x19DAAU);
    { /* 019DAA 019daa asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_019DAC: ;
    ITR(0x19DACU);
    { /* 019DAC 019dac movea.l src=EA(absw r=0 d=0 v=e28) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE28U);
    }
L_019DB0: ;
    ITR(0x19DB0U);
    { /* 019DB0 019db0 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x2U;
    }
L_019DB2: ;
    ITR(0x19DB2U);
    { /* 019DB2 019db2 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_019DB4: ;
    ITR(0x19DB4U);
    { /* 019DB4 019db4 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_019DB6: ;
    ITR(0x19DB6U);
    { /* 019DB6 019db6 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a2; a2 += 1;
        wr8(t2, t1);
        }
    }
L_019DB8: ;
    ITR(0x19DB8U);
    { /* 019DB8 019db8 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_019DBA: ;
    ITR(0x19DBAU);
    { /* 019DBA 019dba move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_019DBC: ;
    ITR(0x19DBCU);
    { /* 019DBC 019dbc move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_019DBE: ;
    ITR(0x19DBEU);
    { /* 019DBE 019dbe move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a2; a2 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_019DC0: ;
    ITR(0x19DC0U);
    { /* 019DC0 019dc0 rts src=None dst=None */
        RTS();
    }
}

void g_019FD4(void)
{
    FN_ENTER(0x19FD4U);
L_019FD4: ;
    ITR(0x19FD4U);
    { /* 019FD4 019fd4 cmp.w src=EA(absw r=0 d=0 v=48a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x48AU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019FD8: ;
    ITR(0x19FD8U);
    { /* 019FD8 019fd8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019FE2;
    }
L_019FDA: ;
    ITR(0x19FDAU);
    { /* 019FDA 019fda move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=48a) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x48AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019FE0: ;
    ITR(0x19FE0U);
    { /* 019FE0 019fe0 rts src=None dst=None */
        RTS();
    }
L_019FE2: ;
    ITR(0x19FE2U);
    { /* 019FE2 019fe2 cmp.w src=EA(absw r=0 d=0 v=48c) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x48CU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019FE6: ;
    ITR(0x19FE6U);
    { /* 019FE6 019fe6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019FF0;
    }
L_019FE8: ;
    ITR(0x19FE8U);
    { /* 019FE8 019fe8 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=48c) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x48CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019FEE: ;
    ITR(0x19FEEU);
    { /* 019FEE 019fee rts src=None dst=None */
        RTS();
    }
L_019FF0: ;
    ITR(0x19FF0U);
    { /* 019FF0 019ff0 cmp.w src=EA(absw r=0 d=0 v=48e) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x48EU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019FF4: ;
    ITR(0x19FF4U);
    { /* 019FF4 019ff4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019FFE;
    }
L_019FF6: ;
    ITR(0x19FF6U);
    { /* 019FF6 019ff6 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=48e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x48EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019FFC: ;
    ITR(0x19FFCU);
    { /* 019FFC 019ffc rts src=None dst=None */
        RTS();
    }
L_019FFE: ;
    ITR(0x19FFEU);
    { /* 019FFE 019ffe cmp.w src=EA(absw r=0 d=0 v=490) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x490U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A002: ;
    ITR(0x1A002U);
    { /* 01A002 01a002 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01A00A;
    }
L_01A004: ;
    ITR(0x1A004U);
    { /* 01A004 01a004 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=490) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x490U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A00A: ;
    ITR(0x1A00AU);
    { /* 01A00A 01a00a rts src=None dst=None */
        RTS();
    }
}

void g_01A1CE(void)
{
    FN_ENTER(0x1A1CEU);
    goto L_01A1CE;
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
L_01A1CE: ;
    ITR(0x1A1CEU);
    { /* 01A1CE 01a1ce move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01A1D0: ;
    ITR(0x1A1D0U);
    { /* 01A1D0 01a1d0 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01A1D2: ;
    ITR(0x1A1D2U);
    { /* 01A1D2 01a1d2 move.w src=EA(d16 r=1 d=18 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x12U));
        SETW(d0, t1);
        }
    }
L_01A1D6: ;
    ITR(0x1A1D6U);
    { /* 01A1D6 01a1d6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A1D8: ;
    ITR(0x1A1D8U);
    { /* 01A1D8 01a1d8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A1DA: ;
    ITR(0x1A1DAU);
    { /* 01A1DA 01a1da jmp src=EA(pcd r=0 d=0 v=12ebe) dst=None */
        { BUDGET_CHECK(0x12EBEU); goto L_012EBE; }
    }
}

void g_01A43C(void)
{
    FN_ENTER(0x1A43CU);
L_01A43C: ;
    ITR(0x1A43CU);
    { /* 01A43C 01a43c move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01A43E: ;
    ITR(0x1A43EU);
    { /* 01A43E 01a43e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01A440: ;
    ITR(0x1A440U);
    { /* 01A440 01a440 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_01A442: ;
    ITR(0x1A442U);
    { /* 01A442 01a442 movea.l src=EA(absw r=0 d=0 v=f68) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0xF68U);
    }
L_01A446: ;
    ITR(0x1A446U);
    { /* 01A446 01a446 tst.w src=None dst=EA(idx r=4 d=0 v=0) */
        { uint32_t t = rd16((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A44A: ;
    ITR(0x1A44AU);
    { /* 01A44A 01a44a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A44E;
    }
L_01A44C: ;
    ITR(0x1A44CU);
    { /* 01A44C 01a44c rts src=None dst=None */
        RTS();
    }
L_01A44E: ;
    ITR(0x1A44EU);
    { /* 01A44E 01a44e clr.w src=None dst=EA(ind r=3 d=0 v=0) */
        wr16(a3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A450: ;
    ITR(0x1A450U);
    { /* 01A450 01a450 rts src=None dst=None */
        RTS();
    }
}

void g_01A4DE(void)
{
    FN_ENTER(0x1A4DEU);
    goto L_01A4DE;
L_01A466: ;
    ITR(0x1A466U);
    { /* 01A466 01a466 clr.w src=None dst=EA(ind r=3 d=0 v=0) */
        wr16(a3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A468: ;
    ITR(0x1A468U);
    { /* 01A468 01a468 rts src=None dst=None */
        RTS();
    }
L_01A4DE: ;
    ITR(0x1A4DEU);
    { /* 01A4DE 01a4de cmp.w src=EA(absw r=0 d=0 v=3a2) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x3A2U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A4E2: ;
    ITR(0x1A4E2U);
    { /* 01A4E2 01a4e2 bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x1A466U); goto L_01A466; }
    }
L_01A4E4: ;
    ITR(0x1A4E4U);
    { /* 01A4E4 01a4e4 rts src=None dst=None */
        RTS();
    }
}

void g_01A55A(void)
{
    FN_ENTER(0x1A55AU);
L_01A55A: ;
    ITR(0x1A55AU);
    { /* 01A55A 01a55a lea.l src=EA(absw r=0 d=0 v=4c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x4C4U;
    }
L_01A55E: ;
    ITR(0x1A55EU);
    { /* 01A55E 01a55e clr.l src=None dst=EA(ind r=0 d=0 v=0) */
        wr32(a0, 0);
    }
L_01A560: ;
    ITR(0x1A560U);
    { /* 01A560 01a560 clr.l src=None dst=EA(d16 r=0 d=4 v=0) */
        wr32((a0 + 0x4U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A564: ;
    ITR(0x1A564U);
    { /* 01A564 01a564 jsr src=EA(absw r=0 d=0 v=4c02) dst=None */
        CALL(g_004C02, 0x1A568U);
    }
L_01A568: ;
    ITR(0x1A568U);
    { /* 01A568 01a568 rts src=None dst=None */
        RTS();
    }
}

void g_01A6FA(void)
{
    FN_ENTER(0x1A6FAU);
L_01A6FA: ;
    ITR(0x1A6FAU);
    { /* 01A6FA 01a6fa move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01A6FC: ;
    ITR(0x1A6FCU);
    { /* 01A6FC 01a6fc lea.l src=EA(absl r=0 d=0 v=1a7ae) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1A7AEU;
    }
L_01A702: ;
    ITR(0x1A702U);
    { /* 01A702 01a702 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x9U;
    }
L_01A704: ;
    ITR(0x1A704U);
    { /* 01A704 01a704 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_01A706: ;
    ITR(0x1A706U);
    { /* 01A706 01a706 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_01A708: ;
    ITR(0x1A708U);
    { /* 01A708 01a708 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_01A70A: ;
    ITR(0x1A70AU);
    { /* 01A70A 01a70a cmp.l src=EA(ind r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd32(a1);
        uint32_t t2 = d3;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_01A70C: ;
    ITR(0x1A70CU);
    { /* 01A70C 01a70c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A718;
    }
L_01A70E: ;
    ITR(0x1A70EU);
    { /* 01A70E 01a70e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8U;
    }
L_01A710: ;
    ITR(0x1A710U);
    { /* 01A710 01a710 dbcc.w src=None dst=EA(dn r=2 d=0 v=0) cc=1 */
        {
        SETW(d2, d2 - 1); if ((d2 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1A70AU); goto L_01A70A; }
        }
    }
L_01A714: ;
    ITR(0x1A714U);
    { /* 01A714 01a714 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_01A716: ;
    ITR(0x1A716U);
    { /* 01A716 01a716 rts src=None dst=None */
        RTS();
    }
L_01A718: ;
    ITR(0x1A718U);
    { /* 01A718 01a718 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_01A71A: ;
    ITR(0x1A71AU);
    { /* 01A71A 01a71a addq.w src=EA(imm r=0 d=0 v=4) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x4U;
    }
L_01A71C: ;
    ITR(0x1A71CU);
    { /* 01A71C 01a71c rts src=None dst=None */
        RTS();
    }
}

void g_01A934(void)
{
    FN_ENTER(0x1A934U);
L_01A934: ;
    ITR(0x1A934U);
    { /* 01A934 01a934 rts src=None dst=None */
        RTS();
    }
}

void g_01A9C2(void)
{
    FN_ENTER(0x1A9C2U);
L_01A9C2: ;
    ITR(0x1A9C2U);
    { /* 01A9C2 01a9c2 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4d4) */
        { uint32_t t1 = 0x1U;
        wr16(0x4D4U, t1);
        }
    }
L_01A9C8: ;
    ITR(0x1A9C8U);
    { /* 01A9C8 01a9c8 lea.l src=EA(absl r=0 d=0 v=1d6d8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1D6D8U;
    }
L_01A9CE: ;
    ITR(0x1A9CEU);
    { /* 01A9CE 01a9ce lea.l src=EA(pcd r=0 d=0 v=1a8ba) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1A8BAU;
    }
L_01A9D2: ;
    ITR(0x1A9D2U);
    { /* 01A9D2 01a9d2 moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x13U;
    }
L_01A9D4: ;
    ITR(0x1A9D4U);
    { /* 01A9D4 01a9d4 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_01A9D8: ;
    ITR(0x1A9D8U);
    { /* 01A9D8 01a9d8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_01A9DA: ;
    ITR(0x1A9DAU);
    { /* 01A9DA 01a9da move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_01A9DC: ;
    ITR(0x1A9DCU);
    { /* 01A9DC 01a9dc move.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_01A9DE: ;
    ITR(0x1A9DEU);
    { /* 01A9DE 01a9de tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A9E0: ;
    ITR(0x1A9E0U);
    { /* 01A9E0 01a9e0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01AA06;
    }
L_01A9E2: ;
    ITR(0x1A9E2U);
    { /* 01A9E2 01a9e2 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0xE30U);
    }
L_01A9E6: ;
    ITR(0x1A9E6U);
    { /* 01A9E6 01a9e6 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_01A9E8: ;
    ITR(0x1A9E8U);
    { /* 01A9E8 01a9e8 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_01A9EA: ;
    ITR(0x1A9EAU);
    { /* 01A9EA 01a9ea adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d1 & 0xFFFF));
    }
L_01A9EC: ;
    ITR(0x1A9ECU);
    { /* 01A9EC 01a9ec adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_01A9EE: ;
    ITR(0x1A9EEU);
    { /* 01A9EE 01a9ee tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A9F0: ;
    ITR(0x1A9F0U);
    { /* 01A9F0 01a9f0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A9F8;
    }
L_01A9F2: ;
    ITR(0x1A9F2U);
    { /* 01A9F2 01a9f2 move.b src=EA(absw r=0 d=0 v=3cf) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0x3CFU);
        wr8(a2, t1);
        }
    }
L_01A9F6: ;
    ITR(0x1A9F6U);
    { /* 01A9F6 01a9f6 bra src=None dst=None cc=0 */
        goto L_01A9FC;
    }
L_01A9F8: ;
    ITR(0x1A9F8U);
    { /* 01A9F8 01a9f8 move.b src=EA(absw r=0 d=0 v=3d1) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0x3D1U);
        wr8(a2, t1);
        }
    }
L_01A9FC: ;
    ITR(0x1A9FCU);
    { /* 01A9FC 01a9fc lea.l src=EA(d16 r=2 d=8192 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x2000U);
    }
L_01AA00: ;
    ITR(0x1AA00U);
    { /* 01AA00 01aa00 bchg.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        d2 = t2 ^ (1u << t1);
        }
    }
L_01AA04: ;
    ITR(0x1AA04U);
    { /* 01AA04 01aa04 move.b src=EA(dn r=2 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8(a2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01AA06: ;
    ITR(0x1AA06U);
    { /* 01AA06 01aa06 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1A9D4U); goto L_01A9D4; }
        }
    }
L_01AA0A: ;
    ITR(0x1AA0AU);
    { /* 01AA0A 01aa0a rts src=None dst=None */
        RTS();
    }
}

void g_01E52E(void)
{
    FN_ENTER(0x1E52EU);
L_01E52E: ;
    ITR(0x1E52EU);
    { /* 01E52E 01e52e move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e558) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x1E558U, t1);
        }
    }
L_01E534: ;
    ITR(0x1E534U);
    { /* 01E534 01e534 clr.l src=None dst=EA(absl r=0 d=0 v=1e5d8) */
        wr32(0x1E5D8U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01E53A: ;
    ITR(0x1E53AU);
    { /* 01E53A 01e53a bsr src=None dst=None cc=1 */
        CALL(g_01E522, 0x1E53CU);
    }
L_01E53C: ;
    ITR(0x1E53CU);
    { /* 01E53C 01e53c tst.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = d0;
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E53E: ;
    ITR(0x1E53EU);
    { /* 01E53E 01e53e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01E556;
    }
L_01E542: ;
    ITR(0x1E542U);
    { /* 01E542 01e542 tst.w src=None dst=EA(absl r=0 d=0 v=1e558) */
        { uint32_t t = rd16(0x1E558U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01E548: ;
    ITR(0x1E548U);
    { /* 01E548 01e548 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x1E52EU); goto L_01E52E; }
    }
L_01E54A: ;
    ITR(0x1E54AU);
    { /* 01E54A 01e54a bsr src=None dst=None cc=1 */
        CALL(g_01E930, 0x1E54EU);
    }
L_01E54E: ;
    ITR(0x1E54EU);
    { /* 01E54E 01e54e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1e558) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1E558U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01E554: ;
    ITR(0x1E554U);
    { /* 01E554 01e554 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1E53AU); goto L_01E53A; }
    }
L_01E556: ;
    ITR(0x1E556U);
    { /* 01E556 01e556 rts src=None dst=None */
        RTS();
    }
}

void g_01E778(void)
{
    FN_ENTER(0x1E778U);
    goto L_01E778;
L_01E76A: ;
    ITR(0x1E76AU);
    { /* 01E76A 01e76a move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_01E76C: ;
    ITR(0x1E76CU);
    { /* 01E76C 01e76c cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01E770: ;
    ITR(0x1E770U);
    { /* 01E770 01e770 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E77A;
    }
L_01E774: ;
    ITR(0x1E774U);
    { /* 01E774 01e774 bsr src=None dst=None cc=1 */
        CALL(g_01E77C, 0x1E778U);
    }
L_01E778: ;
    ITR(0x1E778U);
    { /* 01E778 01e778 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1E76AU); goto L_01E76A; }
    }
L_01E77A: ;
    ITR(0x1E77AU);
    { /* 01E77A 01e77a rts src=None dst=None */
        RTS();
    }
}

void g_01E890(void)
{
    FN_ENTER(0x1E890U);
L_01E890: ;
    ITR(0x1E890U);
    { /* 01E890 01e890 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_01E894: ;
    ITR(0x1E894U);
    { /* 01E894 01e894 move.w src=EA(imm r=0 d=0 v=1f3f) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1F3FU;
        SETW(d7, t1);
        }
    }
L_01E898: ;
    ITR(0x1E898U);
    { /* 01E898 01e898 clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01E89A: ;
    ITR(0x1E89AU);
    { /* 01E89A 01e89a dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1E898U); goto L_01E898; }
        }
    }
L_01E89E: ;
    ITR(0x1E89EU);
    { /* 01E89E 01e89e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01E8A2: ;
    ITR(0x1E8A2U);
    { /* 01E8A2 01e8a2 rts src=None dst=None */
        RTS();
    }
}

void g_01E930(void)
{
    FN_ENTER(0x1E930U);
L_01E930: ;
    ITR(0x1E930U);
    { /* 01E930 01e930 move.l src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01E932: ;
    ITR(0x1E932U);
    { /* 01E932 01e932 move.w src=EA(pcd r=0 d=0 v=1e92e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1E92EU);
        SETW(d0, t1);
        }
    }
L_01E936: ;
    ITR(0x1E936U);
    { /* 01E936 01e936 cmp.w src=EA(pcd r=0 d=0 v=1e92e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1E92EU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01E93A: ;
    ITR(0x1E93AU);
    { /* 01E93A 01e93a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1E936U); goto L_01E936; }
    }
L_01E93C: ;
    ITR(0x1E93CU);
    { /* 01E93C 01e93c move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E93E: ;
    ITR(0x1E93EU);
    { /* 01E93E 01e93e rts src=None dst=None */
        RTS();
    }
}

void g_01EC30(void)
{
    FN_ENTER(0x1EC30U);
L_01EC30: ;
    ITR(0x1EC30U);
    { /* 01EC30 01ec30 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01EC34: ;
    ITR(0x1EC34U);
    { /* 01EC34 01ec34 movea.l src=EA(absw r=0 d=0 v=f84) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF84U);
    }
L_01EC38: ;
    ITR(0x1EC38U);
    { /* 01EC38 01ec38 move.w src=EA(absw r=0 d=0 v=36a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x36AU);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EC3C: ;
    ITR(0x1EC3CU);
    { /* 01EC3C 01ec3c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EC7C;
    }
L_01EC40: ;
    ITR(0x1EC40U);
    { /* 01EC40 01ec40 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01EC42: ;
    ITR(0x1EC42U);
    { /* 01EC42 01ec42 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01EC44: ;
    ITR(0x1EC44U);
    { /* 01EC44 01ec44 move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d0, t1);
        }
    }
L_01EC46: ;
    ITR(0x1EC46U);
    { /* 01EC46 01ec46 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_01EC48: ;
    ITR(0x1EC48U);
    { /* 01EC48 01ec48 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01EC4A: ;
    ITR(0x1EC4AU);
    { /* 01EC4A 01ec4a andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EC4E: ;
    ITR(0x1EC4EU);
    { /* 01EC4E 01ec4e andi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01EC52: ;
    ITR(0x1EC52U);
    { /* 01EC52 01ec52 andi.w src=EA(imm r=0 d=0 v=700) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x700U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01EC56: ;
    ITR(0x1EC56U);
    { /* 01EC56 01ec56 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EC58: ;
    ITR(0x1EC58U);
    { /* 01EC58 01ec58 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01EC5C;
    }
L_01EC5A: ;
    ITR(0x1EC5AU);
    { /* 01EC5A 01ec5a clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_01EC5C: ;
    ITR(0x1EC5CU);
    { /* 01EC5C 01ec5c subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EC60: ;
    ITR(0x1EC60U);
    { /* 01EC60 01ec60 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01EC64;
    }
L_01EC62: ;
    ITR(0x1EC62U);
    { /* 01EC62 01ec62 clr.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, 0);
    }
L_01EC64: ;
    ITR(0x1EC64U);
    { /* 01EC64 01ec64 subi.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EC68: ;
    ITR(0x1EC68U);
    { /* 01EC68 01ec68 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01EC6C;
    }
L_01EC6A: ;
    ITR(0x1EC6AU);
    { /* 01EC6A 01ec6a clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_01EC6C: ;
    ITR(0x1EC6CU);
    { /* 01EC6C 01ec6c or.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EC6E: ;
    ITR(0x1EC6EU);
    { /* 01EC6E 01ec6e or.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EC70: ;
    ITR(0x1EC70U);
    { /* 01EC70 01ec70 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_01EC72: ;
    ITR(0x1EC72U);
    { /* 01EC72 01ec72 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EC76: ;
    ITR(0x1EC76U);
    { /* 01EC76 01ec76 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EC7C;
    }
L_01EC78: ;
    ITR(0x1EC78U);
    { /* 01EC78 01ec78 lea.l src=EA(absw r=0 d=0 v=536c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x536CU;
    }
L_01EC7C: ;
    ITR(0x1EC7CU);
    { /* 01EC7C 01ec7c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EC44U); goto L_01EC44; }
        }
    }
L_01EC80: ;
    ITR(0x1EC80U);
    { /* 01EC80 01ec80 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01EC84: ;
    ITR(0x1EC84U);
    { /* 01EC84 01ec84 rts src=None dst=None */
        RTS();
    }
}

void g_01F066(void)
{
    FN_ENTER(0x1F066U);
L_01F066: ;
    ITR(0x1F066U);
    { /* 01F066 01f066 move.w src=EA(imm r=0 d=0 v=9f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9FU;
        SETW(d0, t1);
        }
    }
L_01F06A: ;
    ITR(0x1F06AU);
    { /* 01F06A 01f06a move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_01F06C: ;
    ITR(0x1F06CU);
    { /* 01F06C 01f06c move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_01F06E: ;
    ITR(0x1F06EU);
    { /* 01F06E 01f06e move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_01F070: ;
    ITR(0x1F070U);
    { /* 01F070 01f070 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01F072: ;
    ITR(0x1F072U);
    { /* 01F072 01f072 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1F06AU); goto L_01F06A; }
        }
    }
L_01F076: ;
    ITR(0x1F076U);
    { /* 01F076 01f076 rts src=None dst=None */
        RTS();
    }
}

void g_01F116(void)
{
    FN_ENTER(0x1F116U);
L_01F116: ;
    ITR(0x1F116U);
    { /* 01F116 01f116 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01F11A: ;
    ITR(0x1F11AU);
    { /* 01F11A 01f11a movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_01F11E: ;
    ITR(0x1F11EU);
    { /* 01F11E 01f11e lea.l src=EA(d16 r=0 d=16000 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x3E80U);
    }
L_01F122: ;
    ITR(0x1F122U);
    { /* 01F122 01f122 move.w src=EA(pcd r=0 d=0 v=1ed86) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED86U);
        SETW(d0, t1);
        }
    }
L_01F126: ;
    ITR(0x1F126U);
    { /* 01F126 01f126 move.w src=EA(imm r=0 d=0 v=16) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x16U;
        SETW(d1, t1);
        }
    }
L_01F12A: ;
    ITR(0x1F12AU);
    { /* 01F12A 01f12a move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d2, t1);
        }
    }
L_01F12E: ;
    ITR(0x1F12EU);
    { /* 01F12E 01f12e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01F130: ;
    ITR(0x1F130U);
    { /* 01F130 01f130 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01F134: ;
    ITR(0x1F134U);
    { /* 01F134 01f134 jsr src=EA(absw r=0 d=0 v=6e3a) dst=None */
        CALL(g_006E3A, 0x1F138U);
    }
L_01F138: ;
    ITR(0x1F138U);
    { /* 01F138 01f138 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01F13C: ;
    ITR(0x1F13CU);
    { /* 01F13C 01f13c rts src=None dst=None */
        RTS();
    }
}

void g_01F982(void)
{
    FN_ENTER(0x1F982U);
L_01F982: ;
    ITR(0x1F982U);
    { /* 01F982 01f982 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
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
L_01F986: ;
    ITR(0x1F986U);
    { /* 01F986 01f986 move.l src=EA(an r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=fe8) */
        { uint32_t t1 = a3;
        wr32(0xFE8U, t1);
        }
    }
L_01F98A: ;
    ITR(0x1F98AU);
    { /* 01F98A 01f98a move.l src=EA(an r=4 d=0 v=0) dst=EA(absw r=0 d=0 v=fe4) */
        { uint32_t t1 = a4;
        wr32(0xFE4U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01F98E: ;
    ITR(0x1F98EU);
    { /* 01F98E 01f98e movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a1;
    }
L_01F990: ;
    ITR(0x1F990U);
    { /* 01F990 01f990 bsr src=None dst=None cc=1 */
        CALL(g_01F7EA, 0x1F994U);
    }
L_01F994: ;
    ITR(0x1F994U);
    { /* 01F994 01f994 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01F9A4;
    }
L_01F996: ;
    ITR(0x1F996U);
    { /* 01F996 01f996 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_01F998: ;
    ITR(0x1F998U);
    { /* 01F998 01f998 move.l src=EA(an r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=fe8) */
        { uint32_t t1 = a3;
        wr32(0xFE8U, t1);
        }
    }
L_01F99C: ;
    ITR(0x1F99CU);
    { /* 01F99C 01f99c move.l src=EA(an r=4 d=0 v=0) dst=EA(absw r=0 d=0 v=fe4) */
        { uint32_t t1 = a4;
        wr32(0xFE4U, t1);
        }
    }
L_01F9A0: ;
    ITR(0x1F9A0U);
    { /* 01F9A0 01f9a0 tst.b src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd8(a1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01F9A2: ;
    ITR(0x1F9A2U);
    { /* 01F9A2 01f9a2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01F9AA;
    }
L_01F9A4: ;
    ITR(0x1F9A4U);
    { /* 01F9A4 01f9a4 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01F9A8: ;
    ITR(0x1F9A8U);
    { /* 01F9A8 01f9a8 rts src=None dst=None */
        RTS();
    }
L_01F9AA: ;
    ITR(0x1F9AAU);
    { /* 01F9AA 01f9aa lea.l src=EA(absw r=0 d=0 v=fc8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFC8U;
    }
L_01F9AE: ;
    ITR(0x1F9AEU);
    { /* 01F9AE 01f9ae move.b src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_01F9B0: ;
    ITR(0x1F9B0U);
    { /* 01F9B0 01f9b0 tst.b src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd8(a1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01F9B2: ;
    ITR(0x1F9B2U);
    { /* 01F9B2 01f9b2 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1F9AEU); goto L_01F9AE; }
    }
L_01F9B4: ;
    ITR(0x1F9B4U);
    { /* 01F9B4 01f9b4 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01F9B6: ;
    ITR(0x1F9B6U);
    { /* 01F9B6 01f9b6 addq.l src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_01F9B8: ;
    ITR(0x1F9B8U);
    { /* 01F9B8 01f9b8 lea.l src=EA(absw r=0 d=0 v=fd8) dst=EA(an r=5 d=0 v=0) */
        a5 = 0xFD8U;
    }
L_01F9BC: ;
    ITR(0x1F9BCU);
    { /* 01F9BC 01f9bc move.b src=EA(post r=5 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a5; a5 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_01F9BE: ;
    ITR(0x1F9BEU);
    { /* 01F9BE 01f9be tst.b src=None dst=EA(d16 r=5 d=-1 v=0) */
        { uint32_t t = rd8((a5 + 0xFFFFFFFFU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01F9C2: ;
    ITR(0x1F9C2U);
    { /* 01F9C2 01f9c2 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1F9BCU); goto L_01F9BC; }
    }
L_01F9C4: ;
    ITR(0x1F9C4U);
    { /* 01F9C4 01f9c4 lea.l src=EA(absw r=0 d=0 v=fc8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFC8U;
    }
L_01F9C8: ;
    ITR(0x1F9C8U);
    { /* 01F9C8 01f9c8 move.l src=EA(absw r=0 d=0 v=e00) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xE00U);
        d0 = t1;
        }
    }
L_01F9CC: ;
    ITR(0x1F9CCU);
    { /* 01F9CC 01f9cc addi.l src=EA(imm r=0 d=0 v=11000) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x11000U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01F9D2: ;
    ITR(0x1F9D2U);
    { /* 01F9D2 01f9d2 subi.l src=EA(imm r=0 d=0 v=22) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x22U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_01F9D8: ;
    ITR(0x1F9D8U);
    { /* 01F9D8 01f9d8 move.l src=EA(imm r=0 d=0 v=7d22) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7D22U;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01F9DE: ;
    ITR(0x1F9DEU);
    { /* 01F9DE 01f9de jsr src=EA(absw r=0 d=0 v=2c32) dst=None */
        CALL_DYN(0x2C32U, 0x1F9E2U);
    }
L_01F9E2: ;
    ITR(0x1F9E2U);
    { /* 01F9E2 01f9e2 movea.l src=EA(absw r=0 d=0 v=e00) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE00U);
    }
L_01F9E6: ;
    ITR(0x1F9E6U);
    { /* 01F9E6 01f9e6 adda.l src=EA(imm r=0 d=0 v=11000) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x11000U;
    }
L_01F9EC: ;
    ITR(0x1F9ECU);
    { /* 01F9EC 01f9ec lea.l src=EA(d16 r=0 d=-34 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xFFFFFFDEU);
    }
L_01F9F0: ;
    ITR(0x1F9F0U);
    { /* 01F9F0 01f9f0 move.w src=EA(post r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=fec) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0xFECU, t1);
        }
    }
L_01F9F4: ;
    ITR(0x1F9F4U);
    { /* 01F9F4 01f9f4 movea.l src=EA(an r=2 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = a2;
    }
L_01F9F6: ;
    ITR(0x1F9F6U);
    { /* 01F9F6 01f9f6 move.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        SETW(d0, t1);
        }
    }
L_01F9FA: ;
    ITR(0x1F9FAU);
    { /* 01F9FA 01f9fa move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a6; a6 += 4;
        wr32(t3, t1);
        }
    }
L_01F9FC: ;
    ITR(0x1F9FCU);
    { /* 01F9FC 01f9fc dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1F9FAU); goto L_01F9FA; }
        }
    }
L_01FA00: ;
    ITR(0x1FA00U);
    { /* 01FA00 01fa00 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_01FA02: ;
    ITR(0x1FA02U);
    { /* 01FA02 01fa02 lea.l src=EA(absw r=0 d=0 v=fde) dst=EA(an r=5 d=0 v=0) */
        a5 = 0xFDEU;
    }
L_01FA06: ;
    ITR(0x1FA06U);
    { /* 01FA06 01fa06 move.b src=EA(post r=5 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a5; a5 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_01FA08: ;
    ITR(0x1FA08U);
    { /* 01FA08 01fa08 tst.b src=None dst=EA(d16 r=5 d=-1 v=0) */
        { uint32_t t = rd8((a5 + 0xFFFFFFFFU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01FA0C: ;
    ITR(0x1FA0CU);
    { /* 01FA0C 01fa0c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1FA06U); goto L_01FA06; }
    }
L_01FA0E: ;
    ITR(0x1FA0EU);
    { /* 01FA0E 01fa0e lea.l src=EA(absw r=0 d=0 v=fc8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFC8U;
    }
L_01FA12: ;
    ITR(0x1FA12U);
    { /* 01FA12 01fa12 move.l src=EA(absw r=0 d=0 v=f94) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xF94U);
        d0 = t1;
        }
    }
L_01FA16: ;
    ITR(0x1FA16U);
    { /* 01FA16 01fa16 addi.l src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_01FA1C: ;
    ITR(0x1FA1CU);
    { /* 01FA1C 01fa1c move.l src=EA(imm r=0 d=0 v=7d0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7D0U;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01FA22: ;
    ITR(0x1FA22U);
    { /* 01FA22 01fa22 bsr src=None dst=None cc=1 */
        CALL(g_01ECEA, 0x1FA26U);
    }
L_01FA26: ;
    ITR(0x1FA26U);
    { /* 01FA26 01fa26 movea.l src=EA(absw r=0 d=0 v=f94) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xF94U);
    }
L_01FA2A: ;
    ITR(0x1FA2AU);
    { /* 01FA2A 01fa2a adda.w src=EA(imm r=0 d=0 v=14) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x14U;
    }
L_01FA2E: ;
    ITR(0x1FA2EU);
    { /* 01FA2E 01fa2e move.w src=EA(post r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_01FA30: ;
    ITR(0x1FA30U);
    { /* 01FA30 01fa30 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01FA32: ;
    ITR(0x1FA32U);
    { /* 01FA32 01fa32 movea.l src=EA(an r=6 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a6;
    }
L_01FA34: ;
    ITR(0x1FA34U);
    { /* 01FA34 01fa34 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d5 = SX16(rd16(ad)); ad += 2;
        d6 = SX16(rd16(ad)); ad += 2;
        }
    }
L_01FA38: ;
    ITR(0x1FA38U);
    { /* 01FA38 01fa38 move.w src=EA(d16 r=0 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        SETW(d0, t1);
        }
    }
L_01FA3C: ;
    ITR(0x1FA3CU);
    { /* 01FA3C 01fa3c ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_01FA3E: ;
    ITR(0x1FA3EU);
    { /* 01FA3E 01fa3e lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_01FA40: ;
    ITR(0x1FA40U);
    { /* 01FA40 01fa40 move.w src=EA(d16 r=0 d=8 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x8U));
        SETW(d1, t1);
        }
    }
L_01FA44: ;
    ITR(0x1FA44U);
    { /* 01FA44 01fa44 lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_01FA46: ;
    ITR(0x1FA46U);
    { /* 01FA46 01fa46 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01FA48: ;
    ITR(0x1FA48U);
    { /* 01FA48 01fa48 lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_01FA4A: ;
    ITR(0x1FA4AU);
    { /* 01FA4A 01fa4a add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01FA4C: ;
    ITR(0x1FA4CU);
    { /* 01FA4C 01fa4c add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FA4E: ;
    ITR(0x1FA4EU);
    { /* 01FA4E 01fa4e tst.w src=None dst=EA(absw r=0 d=0 v=3ba) */
        { uint32_t t = rd16(0x3BAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FA52: ;
    ITR(0x1FA52U);
    { /* 01FA52 01fa52 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01FA90;
    }
L_01FA54: ;
    ITR(0x1FA54U);
    { /* 01FA54 01fa54 move.l src=EA(absw r=0 d=0 v=e64) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd32(0xE64U);
        d4 = t1;
        }
    }
L_01FA58: ;
    ITR(0x1FA58U);
    { /* 01FA58 01fa58 lsl.l src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d4, 1, 32);
        d4 = t1;
        }
    }
L_01FA5A: ;
    ITR(0x1FA5AU);
    { /* 01FA5A 01fa5a move_from_sr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, get_sr());
    }
L_01FA5C: ;
    ITR(0x1FA5CU);
    { /* 01FA5C 01fa5c move.l src=EA(dn r=4 d=0 v=0) dst=EA(absw r=0 d=0 v=e64) */
        { uint32_t t1 = d4;
        wr32(0xE64U, t1);
        }
    }
L_01FA60: ;
    ITR(0x1FA60U);
    { /* 01FA60 01fa60 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3bc) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3BCU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01FA64: ;
    ITR(0x1FA64U);
    { /* 01FA64 01fa64 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FA78;
    }
L_01FA66: ;
    ITR(0x1FA66U);
    { /* 01FA66 01fa66 movea.l src=EA(absw r=0 d=0 v=e68) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE68U);
    }
L_01FA6A: ;
    ITR(0x1FA6AU);
    { /* 01FA6A 01fa6a move.l src=EA(post r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e64) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0xE64U, t1);
        }
    }
L_01FA6E: ;
    ITR(0x1FA6EU);
    { /* 01FA6E 01fa6e move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e68) */
        { uint32_t t1 = a0;
        wr32(0xE68U, t1);
        }
    }
L_01FA72: ;
    ITR(0x1FA72U);
    { /* 01FA72 01fa72 move.w src=EA(imm r=0 d=0 v=1f) dst=EA(absw r=0 d=0 v=3bc) */
        { uint32_t t1 = 0x1FU;
        wr16(0x3BCU, t1);
        }
    }
L_01FA78: ;
    ITR(0x1FA78U);
    { /* 01FA78 01fa78 move_to_sr.w src=EA(post r=7 d=0 v=0) dst=None */
        uint32_t t1 = a7; a7 += 2;
        set_sr(rd16(t1));
    }
L_01FA7A: ;
    ITR(0x1FA7AU);
    { /* 01FA7A 01fa7a bcc src=None dst=None cc=5 */
        if (COND_5) goto L_01FA90;
    }
L_01FA7C: ;
    ITR(0x1FA7CU);
    { /* 01FA7C 01fa7c move.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16(a4, t1);
        }
    }
L_01FA7E: ;
    ITR(0x1FA7EU);
    { /* 01FA7E 01fa7e neg.w src=None dst=EA(post r=4 d=0 v=0) */
        uint32_t t4 = a4; a4 += 2;
        { uint32_t t3 = t4;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        wr16(t3, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FA80: ;
    ITR(0x1FA80U);
    { /* 01FA80 01fa80 move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_01FA82: ;
    ITR(0x1FA82U);
    { /* 01FA82 01fa82 move.l src=EA(an r=3 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = a3;
        uint32_t t2 = a4; a4 += 4;
        wr32(t2, t1);
        }
    }
L_01FA84: ;
    ITR(0x1FA84U);
    { /* 01FA84 01fa84 lea.l src=EA(d16 r=6 d=10 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0xAU);
    }
L_01FA88: ;
    ITR(0x1FA88U);
    { /* 01FA88 01fa88 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FA32U); goto L_01FA32; }
        }
    }
L_01FA8C: ;
    ITR(0x1FA8CU);
    { /* 01FA8C 01fa8c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1F998U); goto L_01F998; }
    }
L_01FA90: ;
    ITR(0x1FA90U);
    { /* 01FA90 01fa90 move.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16(a4, t1);
        }
    }
L_01FA92: ;
    ITR(0x1FA92U);
    { /* 01FA92 01fa92 neg.w src=None dst=EA(post r=4 d=0 v=0) */
        uint32_t t4 = a4; a4 += 2;
        { uint32_t t3 = t4;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_01FA94: ;
    ITR(0x1FA94U);
    { /* 01FA94 01fa94 move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_01FA96: ;
    ITR(0x1FA96U);
    { /* 01FA96 01fa96 move.l src=EA(an r=3 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = a3;
        uint32_t t2 = a4; a4 += 4;
        wr32(t2, t1);
        }
    }
L_01FA98: ;
    ITR(0x1FA98U);
    { /* 01FA98 01fa98 movea.l src=EA(absw r=0 d=0 v=e00) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE00U);
    }
L_01FA9C: ;
    ITR(0x1FA9CU);
    { /* 01FA9C 01fa9c adda.l src=EA(imm r=0 d=0 v=11000) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x11000U;
    }
L_01FAA2: ;
    ITR(0x1FAA2U);
    { /* 01FAA2 01faa2 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_01FAA4: ;
    ITR(0x1FAA4U);
    { /* 01FAA4 01faa4 lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 4, 16);
        SETW(d5, t1);
        }
    }
L_01FAA6: ;
    ITR(0x1FAA6U);
    { /* 01FAA6 01faa6 moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x13U;
    }
L_01FAA8: ;
    ITR(0x1FAA8U);
    { /* 01FAA8 01faa8 sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01FAAA: ;
    ITR(0x1FAAAU);
    { /* 01FAAA 01faaa lsl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_01FAAC: ;
    ITR(0x1FAACU);
    { /* 01FAAC 01faac move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_01FAAE: ;
    ITR(0x1FAAEU);
    { /* 01FAAE 01faae move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a3; a3 += 4;
        wr32(t3, t1);
        }
    }
L_01FAB0: ;
    ITR(0x1FAB0U);
    { /* 01FAB0 01fab0 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a3; a3 += 4;
        wr32(t3, t1);
        }
    }
L_01FAB2: ;
    ITR(0x1FAB2U);
    { /* 01FAB2 01fab2 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FAAEU); goto L_01FAAE; }
        }
    }
L_01FAB6: ;
    ITR(0x1FAB6U);
    { /* 01FAB6 01fab6 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_01FAB8: ;
    ITR(0x1FAB8U);
    { /* 01FAB8 01fab8 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FAACU); goto L_01FAAC; }
        }
    }
L_01FABC: ;
    ITR(0x1FABCU);
    { /* 01FABC 01fabc lea.l src=EA(d16 r=6 d=10 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0xAU);
    }
L_01FAC0: ;
    ITR(0x1FAC0U);
    { /* 01FAC0 01fac0 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FA32U); goto L_01FA32; }
        }
    }
L_01FAC4: ;
    ITR(0x1FAC4U);
    { /* 01FAC4 01fac4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1F998U); goto L_01F998; }
    }
}

void g_0203BA(void)
{
    FN_ENTER(0x203BAU);
L_0203BA: ;
    ITR(0x203BAU);
    { /* 0203BA 0203ba btst.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3) & 31;
        uint32_t t2 = d4;
        }
    }
L_0203BC: ;
    ITR(0x203BCU);
    { /* 0203BC 0203bc ori.b src=EA(imm r=0 d=0 v=94) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x94U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_0203C0: ;
    ITR(0x203C0U);
    { /* 0203C0 0203c0 ori.b src=EA(imm r=0 d=0 v=c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_0203C4: ;
    ITR(0x203C4U);
    { /* 0203C4 0203c4 ori.b src=EA(imm r=0 d=0 v=ec) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xECU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_0203C8: ;
    ITR(0x203C8U);
    { /* 0203C8 0203c8 ori.b src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_0203CC: ;
    ITR(0x203CCU);
    { /* 0203CC 0203cc ori.b src=EA(imm r=0 d=0 v=d8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xD8U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_0203D0: ;
    ITR(0x203D0U);
    { /* 0203D0 0203d0 ori.b src=EA(imm r=0 d=0 v=aa) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xAAU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_0203D4: ;
    ITR(0x203D4U);
    { /* 0203D4 0203d4 ori.b src=EA(imm r=0 d=0 v=bc) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xBCU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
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
}

void g_020604(void)
{
    FN_ENTER(0x20604U);
    goto L_020604;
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
L_020604: ;
    ITR(0x20604U);
    { /* 020604 020604 movea.l src=EA(d16 r=4 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a4 + 0x10U));
    }
L_020608: ;
    ITR(0x20608U);
    { /* 020608 020608 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
}

void g_02067E(void)
{
    FN_ENTER(0x2067EU);
    goto L_02067E;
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
L_02067E: ;
    ITR(0x2067EU);
    { /* 02067E 02067e move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_020680: ;
    ITR(0x20680U);
    { /* 020680 020680 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020682: ;
    ITR(0x20682U);
    { /* 020682 020682 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020684: ;
    ITR(0x20684U);
    { /* 020684 020684 move.l src=EA(imm r=0 d=0 v=bb8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xBB8U;
        d1 = t1;
        }
    }
L_02068A: ;
    ITR(0x2068AU);
    { /* 02068A 02068a divu.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t dv_ = (d0 & 0xFFFF); if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d1, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d1 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_02068C: ;
    ITR(0x2068CU);
    { /* 02068C 02068c move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=14 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0xEU), t1);
        }
    }
L_020690: ;
    ITR(0x20690U);
    { /* 020690 020690 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
}

void g_020736(void)
{
    FN_ENTER(0x20736U);
L_020736: ;
    ITR(0x20736U);
    { /* 020736 020736 move.w src=EA(d16 r=6 d=12 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xCU));
        SETW(d1, t1);
        }
    }
L_02073A: ;
    ITR(0x2073AU);
    { /* 02073A 02073a move.b src=EA(pcx r=0 d=0 v=2074c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((0x2074CU + ((uint32_t)(int32_t)(int16_t)d1)));
        SETB(d1, t1);
        }
    }
L_02073E: ;
    ITR(0x2073EU);
    { /* 02073E 02073e and.b src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_020740: ;
    ITR(0x20740U);
    { /* 020740 020740 not.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (~t1) & 0xFFU;
        SETB(d0, t2);
        }
    }
L_020742: ;
    ITR(0x20742U);
    { /* 020742 020742 or.b src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=25 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t4 = (a6 + 0x19U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_020746: ;
    ITR(0x20746U);
    { /* 020746 020746 and.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=25 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t4 = (a6 + 0x19U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_02074A: ;
    ITR(0x2074AU);
    { /* 02074A 02074a rts src=None dst=None */
        RTS();
    }
}
