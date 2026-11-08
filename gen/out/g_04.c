/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "g.h"

void g_003632(void)
{
    FN_ENTER(0x3632U);
L_003632: ;
    ITR(0x3632U);
    { /* 003632 003632 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=3d8) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x3D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003638: ;
    ITR(0x3638U);
    { /* 003638 003638 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003726;
    }
L_00363C: ;
    ITR(0x363CU);
    { /* 00363C 00363c move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00363E: ;
    ITR(0x363EU);
    { /* 00363E 00363e move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_003640: ;
    ITR(0x3640U);
    { /* 003640 003640 move.w src=EA(imm r=0 d=0 v=96) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x96U;
        SETW(d1, t1);
        }
    }
L_003644: ;
    ITR(0x3644U);
    { /* 003644 003644 move.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003648: ;
    ITR(0x3648U);
    { /* 003648 003648 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x364EU);
    }
L_00364E: ;
    ITR(0x364EU);
    { /* 00364E 00364e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_003650: ;
    ITR(0x3650U);
    { /* 003650 003650 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_003652: ;
    ITR(0x3652U);
    { /* 003652 003652 clr.w src=None dst=EA(absl r=0 d=0 v=20114) */
        wr16(0x20114U, 0);
    }
L_003658: ;
    ITR(0x3658U);
    { /* 003658 003658 clr.w src=None dst=EA(absl r=0 d=0 v=20116) */
        wr16(0x20116U, 0);
    }
L_00365E: ;
    ITR(0x365EU);
    { /* 00365E 00365e clr.w src=None dst=EA(absl r=0 d=0 v=20118) */
        wr16(0x20118U, 0);
    }
L_003664: ;
    ITR(0x3664U);
    { /* 003664 003664 clr.b src=None dst=EA(absl r=0 d=0 v=1ff8c) */
        wr8(0x1FF8CU, 0);
    }
L_00366A: ;
    ITR(0x366AU);
    { /* 00366A 00366a move.l src=EA(absw r=0 d=0 v=f50) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xF50U);
        d0 = t1;
        }
    }
L_00366E: ;
    ITR(0x366EU);
    { /* 00366E 00366e sub.l src=EA(absw r=0 d=0 v=10e6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x10E6U);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_003672: ;
    ITR(0x3672U);
    { /* 003672 003672 asr.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, d0, 3, 32);
        d0 = t1;
        }
    }
L_003674: ;
    ITR(0x3674U);
    { /* 003674 003674 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3ee) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x3EEU, t1);
        }
    }
L_003678: ;
    ITR(0x3678U);
    { /* 003678 003678 lea.l src=EA(absl r=0 d=0 v=36aa) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x36AAU;
    }
L_00367E: ;
    ITR(0x367EU);
    { /* 00367E 00367e lea.l src=EA(absw r=0 d=0 v=2b2) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x2B2U;
    }
L_003682: ;
    ITR(0x3682U);
    { /* 003682 003682 movea.l src=EA(absw r=0 d=0 v=f4c) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0xF4CU);
    }
L_003686: ;
    ITR(0x3686U);
    { /* 003686 003686 movea.l src=EA(absw r=0 d=0 v=f50) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0xF50U);
    }
L_00368A: ;
    ITR(0x368AU);
    { /* 00368A 00368a move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=3ba) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x3BAU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003690: ;
    ITR(0x3690U);
    { /* 003690 003690 bset.b src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x4U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_003696: ;
    ITR(0x3696U);
    { /* 003696 003696 jsr src=EA(absl r=0 d=0 v=1f7e4) dst=None */
        CALL(g_01F7E4, 0x369CU);
    }
L_00369C: ;
    ITR(0x369CU);
    { /* 00369C 00369c clr.w src=None dst=EA(absw r=0 d=0 v=2b2) */
        wr16(0x2B2U, 0);
    }
L_0036A0: ;
    ITR(0x36A0U);
    { /* 0036A0 0036a0 move.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=3d8) */
        { uint32_t t1 = 0x3U;
        wr16(0x3D8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0036A6: ;
    ITR(0x36A6U);
    { /* 0036A6 0036a6 bsr src=None dst=None cc=1 */
        CALL(g_003630, 0x36A8U);
    }
L_0036A8: ;
    ITR(0x36A8U);
    { /* 0036A8 0036a8 rts src=None dst=None */
        RTS();
    }
L_003726: ;
    ITR(0x3726U);
    { /* 003726 003726 rts src=None dst=None */
        RTS();
    }
}

void g_003D5A(void)
{
    FN_ENTER(0x3D5AU);
    goto L_003D5A;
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
        }
    }
L_003D5A: ;
    ITR(0x3D5AU);
    { /* 003D5A 003d5a move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=2400 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x960U), t1);
        }
    }
L_003D5E: ;
    ITR(0x3D5EU);
    { /* 003D5E 003d5e move.l src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=2404 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32((a1 + 0x964U), t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_003D62: ;
    ITR(0x3D62U);
    { /* 003D62 003d62 suba.w src=EA(imm r=0 d=0 v=80) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x80U;
    }
L_003D66: ;
    ITR(0x3D66U);
    { /* 003D66 003d66 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8U;
    }
L_003D68: ;
    ITR(0x3D68U);
    { /* 003D68 003d68 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3CE4U); goto L_003CE4; }
        }
    }
L_003D6C: ;
    ITR(0x3D6CU);
    { /* 003D6C 003d6c rts src=None dst=None */
        RTS();
    }
}

void g_004324(void)
{
    FN_ENTER(0x4324U);
L_004324: ;
    ITR(0x4324U);
    { /* 004324 004324 tst.w src=None dst=EA(absw r=0 d=0 v=426) */
        { uint32_t t = rd16(0x426U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_004328: ;
    ITR(0x4328U);
    { /* 004328 004328 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00432C;
    }
L_00432A: ;
    ITR(0x432AU);
    { /* 00432A 00432a rts src=None dst=None */
        RTS();
    }
L_00432C: ;
    ITR(0x432CU);
    { /* 00432C 00432c lea.l src=EA(absw r=0 d=0 v=26b6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x26B6U;
    }
L_004330: ;
    ITR(0x4330U);
    { /* 004330 004330 moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x13U;
    }
L_004332: ;
    ITR(0x4332U);
    { /* 004332 004332 tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_004334: ;
    ITR(0x4334U);
    { /* 004334 004334 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_004340;
    }
L_004336: ;
    ITR(0x4336U);
    { /* 004336 004336 lea.l src=EA(d16 r=0 d=12 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xCU);
    }
L_00433A: ;
    ITR(0x433AU);
    { /* 00433A 00433a dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x4332U); goto L_004332; }
        }
    }
L_00433E: ;
    ITR(0x433EU);
    { /* 00433E 00433e rts src=None dst=None */
        RTS();
    }
L_004340: ;
    ITR(0x4340U);
    { /* 004340 004340 lea.l src=EA(d16 r=0 d=2 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0x2U);
    }
L_004344: ;
    ITR(0x4344U);
    { /* 004344 004344 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_004346: ;
    ITR(0x4346U);
    { /* 004346 004346 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_004348: ;
    ITR(0x4348U);
    { /* 004348 004348 add.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a1; a1 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00434A: ;
    ITR(0x434AU);
    { /* 00434A 00434a add.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a1; a1 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00434C: ;
    ITR(0x434CU);
    { /* 00434C 00434c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_004350: ;
    ITR(0x4350U);
    { /* 004350 004350 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0x4U), t1);
        }
    }
L_004354: ;
    ITR(0x4354U);
    { /* 004354 004354 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004358: ;
    ITR(0x4358U);
    { /* 004358 004358 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00435C: ;
    ITR(0x435CU);
    { /* 00435C 00435c move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d2, t1);
        }
    }
L_00435E: ;
    ITR(0x435EU);
    { /* 00435E 00435e move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_004360: ;
    ITR(0x4360U);
    { /* 004360 004360 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004362: ;
    ITR(0x4362U);
    { /* 004362 004362 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x4368U);
    }
L_004368: ;
    ITR(0x4368U);
    { /* 004368 004368 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_00436A: ;
    ITR(0x436AU);
    { /* 00436A 00436a movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_00436C: ;
    ITR(0x436CU);
    { /* 00436C 00436c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=10 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xAU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004370: ;
    ITR(0x4370U);
    { /* 004370 004370 cmpi.w src=EA(imm r=0 d=0 v=45) dst=EA(d16 r=0 d=10 v=0) */
        { uint32_t t1 = 0x45U;
        uint32_t t4 = (a0 + 0xAU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004376: ;
    ITR(0x4376U);
    { /* 004376 004376 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x4336U); goto L_004336; }
    }
L_004378: ;
    ITR(0x4378U);
    { /* 004378 004378 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a0, t1);
        }
    }
L_00437C: ;
    ITR(0x437CU);
    { /* 00437C 00437c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=426) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x426U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004380: ;
    ITR(0x4380U);
    { /* 004380 004380 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4336U); goto L_004336; }
    }
}

void g_00453A(void)
{
    FN_ENTER(0x453AU);
L_00453A: ;
    ITR(0x453AU);
    { /* 00453A 00453a movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d4 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00453E: ;
    ITR(0x453EU);
    { /* 00453E 00453e subi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_004542: ;
    ITR(0x4542U);
    { /* 004542 004542 asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_004544: ;
    ITR(0x4544U);
    { /* 004544 004544 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 4, 16);
        SETW(d4, t1);
        }
    }
L_004546: ;
    ITR(0x4546U);
    { /* 004546 004546 lea.l src=EA(absw r=0 d=0 v=44fe) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x44FEU;
    }
L_00454A: ;
    ITR(0x454AU);
    { /* 00454A 00454a adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_00454C: ;
    ITR(0x454CU);
    { /* 00454C 00454c moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x9U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_00454E: ;
    ITR(0x454EU);
    { /* 00454E 00454e lea.l src=EA(absw r=0 d=0 v=236) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x236U;
    }
    { g_004552(); return; }
}

void g_00458E(void)
{
    FN_ENTER(0x458EU);
    goto L_00458E;
L_00458C: ;
    ITR(0x458CU);
    { /* 00458C 00458c rts src=None dst=None */
        RTS();
    }
L_00458E: ;
    ITR(0x458EU);
    { /* 00458E 00458e tst.w src=None dst=EA(absw r=0 d=0 v=42c) */
        { uint32_t t = rd16(0x42CU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_004592: ;
    ITR(0x4592U);
    { /* 004592 004592 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x458CU); goto L_00458C; }
    }
L_004594: ;
    ITR(0x4594U);
    { /* 004594 004594 lea.l src=EA(absw r=0 d=0 v=236) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x236U;
    }
L_004598: ;
    ITR(0x4598U);
    { /* 004598 004598 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x9U;
    }
L_00459A: ;
    ITR(0x459AU);
    { /* 00459A 00459a clr.w src=None dst=EA(absw r=0 d=0 v=42c) */
        wr16(0x42CU, 0);
    }
L_00459E: ;
    ITR(0x459EU);
    { /* 00459E 00459e movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d4 = SX16(rd16(ad)); ad += 2;
        }
    }
L_0045A2: ;
    ITR(0x45A2U);
    { /* 0045A2 0045a2 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0045A4: ;
    ITR(0x45A4U);
    { /* 0045A4 0045a4 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0045A6: ;
    ITR(0x45A6U);
    { /* 0045A6 0045a6 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_004602;
    }
L_0045A8: ;
    ITR(0x45A8U);
    { /* 0045A8 0045a8 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0045AA: ;
    ITR(0x45AAU);
    { /* 0045AA 0045aa add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0045AC: ;
    ITR(0x45ACU);
    { /* 0045AC 0045ac move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a0, t1);
        }
    }
L_0045AE: ;
    ITR(0x45AEU);
    { /* 0045AE 0045ae move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_0045B2: ;
    ITR(0x45B2U);
    { /* 0045B2 0045b2 addi.w src=EA(imm r=0 d=0 v=aa) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xAAU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_0045B6: ;
    ITR(0x45B6U);
    { /* 0045B6 0045b6 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        }
    }
L_0045BA: ;
    ITR(0x45BAU);
    { /* 0045BA 0045ba sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0045BE: ;
    ITR(0x45BEU);
    { /* 0045BE 0045be sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0045C2: ;
    ITR(0x45C2U);
    { /* 0045C2 0045c2 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0045C4: ;
    ITR(0x45C4U);
    { /* 0045C4 0045c4 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x45CAU);
    }
L_0045CA: ;
    ITR(0x45CAU);
    { /* 0045CA 0045ca movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0045CE: ;
    ITR(0x45CEU);
    { /* 0045CE 0045ce addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0045D0: ;
    ITR(0x45D0U);
    { /* 0045D0 0045d0 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0045D4: ;
    ITR(0x45D4U);
    { /* 0045D4 0045d4 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0045D8;
    }
L_0045D6: ;
    ITR(0x45D6U);
    { /* 0045D6 0045d6 moveq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x4U;
    }
L_0045D8: ;
    ITR(0x45D8U);
    { /* 0045D8 0045d8 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0045DA: ;
    ITR(0x45DAU);
    { /* 0045DA 0045da bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0045E4;
    }
L_0045DC: ;
    ITR(0x45DCU);
    { /* 0045DC 0045dc addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0045DE: ;
    ITR(0x45DEU);
    { /* 0045DE 0045de bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0045EA;
    }
L_0045E0: ;
    ITR(0x45E0U);
    { /* 0045E0 0045e0 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_0045E2: ;
    ITR(0x45E2U);
    { /* 0045E2 0045e2 bra src=None dst=None cc=0 */
        goto L_0045EA;
    }
L_0045E4: ;
    ITR(0x45E4U);
    { /* 0045E4 0045e4 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0045E6: ;
    ITR(0x45E6U);
    { /* 0045E6 0045e6 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0045EA;
    }
L_0045E8: ;
    ITR(0x45E8U);
    { /* 0045E8 0045e8 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_0045EA: ;
    ITR(0x45EAU);
    { /* 0045EA 0045ea cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0045EE: ;
    ITR(0x45EEU);
    { /* 0045EE 0045ee bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0045F4;
    }
L_0045F0: ;
    ITR(0x45F0U);
    { /* 0045F0 0045f0 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0045F2: ;
    ITR(0x45F2U);
    { /* 0045F2 0045f2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00460E;
    }
L_0045F4: ;
    ITR(0x45F4U);
    { /* 0045F4 0045f4 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a0 + 0x4U), t1);
        }
    }
L_0045F8: ;
    ITR(0x45F8U);
    { /* 0045F8 0045f8 move.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16((a0 + 0x6U), t1);
        }
    }
L_0045FC: ;
    ITR(0x45FCU);
    { /* 0045FC 0045fc move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=42c) */
        { uint32_t t1 = 0x1U;
        wr16(0x42CU, t1);
        }
    }
L_004602: ;
    ITR(0x4602U);
    { /* 004602 004602 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004604: ;
    ITR(0x4604U);
    { /* 004604 004604 lea.l src=EA(d16 r=0 d=10 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xAU);
    }
L_004608: ;
    ITR(0x4608U);
    { /* 004608 004608 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x459EU); goto L_00459E; }
        }
    }
L_00460C: ;
    ITR(0x460CU);
    { /* 00460C 00460c rts src=None dst=None */
        RTS();
    }
L_00460E: ;
    ITR(0x460EU);
    { /* 00460E 00460e jsr src=EA(absl r=0 d=0 v=1a370) dst=None */
        CALL(g_01A370, 0x4614U);
    }
L_004614: ;
    ITR(0x4614U);
    { /* 004614 004614 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x4602U); goto L_004602; }
    }
L_004616: ;
    ITR(0x4616U);
    { /* 004616 004616 move.w src=EA(ind r=0 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_004618: ;
    ITR(0x4618U);
    { /* 004618 004618 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_00461C: ;
    ITR(0x461CU);
    { /* 00461C 00461c move.w src=EA(d16 r=0 d=8 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x8U));
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_004620: ;
    ITR(0x4620U);
    { /* 004620 004620 move.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_004624: ;
    ITR(0x4624U);
    { /* 004624 004624 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x8U), t1);
        }
    }
L_00462A: ;
    ITR(0x462AU);
    { /* 00462A 00462a lea.l src=EA(absl r=0 d=0 v=1e390) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x1E390U;
    }
L_004630: ;
    ITR(0x4630U);
    { /* 004630 004630 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(idx r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)), t1);
        }
    }
L_004636: ;
    ITR(0x4636U);
    { /* 004636 004636 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4602U); goto L_004602; }
    }
}

void g_004CB2(void)
{
    FN_ENTER(0x4CB2U);
L_004CB2: ;
    ITR(0x4CB2U);
    { /* 004CB2 004cb2 abcd.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t s_ = (d7 & 0xFF);
        uint32_t d_ = (d1 & 0xFF);
        uint32_t r_ = bcd_add(s_, d_);
        SETB(d1, r_);
        }
    }
L_004CB4: ;
    ITR(0x4CB4U);
    { /* 004CB4 004cb4 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { g_004CB6(); return; }
}

void g_004CBA(void)
{
    FN_ENTER(0x4CBAU);
L_004CBA: ;
    ITR(0x4CBAU);
    { /* 004CBA 004cba abcd.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t s_ = (d7 & 0xFF);
        uint32_t d_ = (d3 & 0xFF);
        uint32_t r_ = bcd_add(s_, d_);
        SETB(d3, r_);
        }
    }
L_004CBC: ;
    ITR(0x4CBCU);
    { /* 004CBC 004cbc move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=44e) */
        { uint32_t t1 = 0x1U;
        wr16(0x44EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004CC2: ;
    ITR(0x4CC2U);
    { /* 004CC2 004cc2 movem_to_mem.w src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 2; wr16(a0, d3 & 0xFFFF);
        a0 -= 2; wr16(a0, d2 & 0xFFFF);
        a0 -= 2; wr16(a0, d1 & 0xFFFF);
        a0 -= 2; wr16(a0, d0 & 0xFFFF);
        }
    }
L_004CC6: ;
    ITR(0x4CC6U);
    { /* 004CC6 004cc6 rts src=None dst=None */
        RTS();
    }
}

void g_004D66(void)
{
    FN_ENTER(0x4D66U);
    goto L_004D66;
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
L_004D66: ;
    ITR(0x4D66U);
    { /* 004D66 004d66 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004D6A: ;
    ITR(0x4D6AU);
    { /* 004D6A 004d6a jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x4D70U);
    }
L_004D70: ;
    ITR(0x4D70U);
    { /* 004D70 004d70 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_004D74: ;
    ITR(0x4D74U);
    { /* 004D74 004d74 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4720U); goto L_004720; }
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

void g_0051FC(void)
{
    FN_ENTER(0x51FCU);
L_0051FC: ;
    ITR(0x51FCU);
    { /* 0051FC 0051fc tst.w src=None dst=EA(absl r=0 d=0 v=54f0) */
        { uint32_t t = rd16(0x54F0U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_005202: ;
    ITR(0x5202U);
    { /* 005202 005202 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_005296;
    }
L_005206: ;
    ITR(0x5206U);
    { /* 005206 005206 move.l src=EA(absw r=0 d=0 v=f84) dst=EA(absl r=0 d=0 v=54ea) */
        { uint32_t t1 = rd32(0xF84U);
        wr32(0x54EAU, t1);
        }
    }
L_00520E: ;
    ITR(0x520EU);
    { /* 00520E 00520e clr.w src=None dst=EA(absl r=0 d=0 v=54ee) */
        wr16(0x54EEU, 0);
    }
L_005214: ;
    ITR(0x5214U);
    { /* 005214 005214 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=54f0) */
        { uint32_t t1 = 0x1U;
        wr16(0x54F0U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00521C: ;
    ITR(0x521CU);
    { /* 00521C 00521c move_from_sr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, get_sr());
    }
L_00521E: ;
    ITR(0x521EU);
    { /* 00521E 00521e move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_005222: ;
    ITR(0x5222U);
    { /* 005222 005222 move.l src=EA(imm r=0 d=0 v=5298) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x5298U;
        wr32(0x120U, t1);
        }
    }
L_00522A: ;
    ITR(0x522AU);
    { /* 00522A 00522a move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_005232: ;
    ITR(0x5232U);
    { /* 005232 005232 move.b src=EA(imm r=0 d=0 v=8) dst=EA(absl r=0 d=0 v=fffa1b) */
        { uint32_t t1 = 0x8U;
        wr8(0xFFFA1BU, t1);
        }
    }
L_00523A: ;
    ITR(0x523AU);
    { /* 00523A 00523a bclr.b src=EA(imm r=0 d=0 v=5) dst=EA(absl r=0 d=0 v=fffa15) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0xFFFA15U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_005242: ;
    ITR(0x5242U);
    { /* 005242 005242 bset.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa07) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA07U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_00524A: ;
    ITR(0x524AU);
    { /* 00524A 00524a bset.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa13) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA13U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_005252: ;
    ITR(0x5252U);
    { /* 005252 005252 move_to_sr.w src=EA(post r=7 d=0 v=0) dst=None */
        uint32_t t1 = a7; a7 += 2;
        set_sr(rd16(t1));
    }
L_005254: ;
    ITR(0x5254U);
    { /* 005254 005254 rts src=None dst=None */
        RTS();
    }
L_005296: ;
    ITR(0x5296U);
    { /* 005296 005296 rts src=None dst=None */
        RTS();
    }
}

void g_005258(void)
{
    FN_ENTER(0x5258U);
L_005258: ;
    ITR(0x5258U);
    { /* 005258 005258 ori.b src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_00525C: ;
    ITR(0x525CU);
    { /* 00525C 00525c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_005296;
    }
L_005260: ;
    ITR(0x5260U);
    { /* 005260 005260 clr.w src=None dst=EA(absl r=0 d=0 v=54f0) */
        wr16(0x54F0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_005266: ;
    ITR(0x5266U);
    { /* 005266 005266 move_from_sr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, get_sr());
    }
L_005268: ;
    ITR(0x5268U);
    { /* 005268 005268 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_00526C: ;
    ITR(0x526CU);
    { /* 00526C 00526c move.b src=EA(imm r=0 d=0 v=8) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x8U;
        wr8(0xFFFA21U, t1);
        }
    }
L_005274: ;
    ITR(0x5274U);
    { /* 005274 005274 move.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa1b) */
        { uint32_t t1 = 0x0U;
        wr8(0xFFFA1BU, t1);
        }
    }
L_00527C: ;
    ITR(0x527CU);
    { /* 00527C 00527c bset.b src=EA(imm r=0 d=0 v=5) dst=EA(absl r=0 d=0 v=fffa15) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0xFFFA15U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_005284: ;
    ITR(0x5284U);
    { /* 005284 005284 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa07) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA07U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00528C: ;
    ITR(0x528CU);
    { /* 00528C 00528c bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa13) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA13U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_005294: ;
    ITR(0x5294U);
    { /* 005294 005294 move_to_sr.w src=EA(post r=7 d=0 v=0) dst=None */
        uint32_t t1 = a7; a7 += 2;
        set_sr(rd16(t1));
    }
L_005296: ;
    ITR(0x5296U);
    { /* 005296 005296 rts src=None dst=None */
        RTS();
    }
}

void g_0052EA(void)
{
    FN_ENTER(0x52EAU);
L_0052EA: ;
    ITR(0x52EAU);
    { /* 0052EA 0052ea move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0052EC: ;
    ITR(0x52ECU);
    { /* 0052EC 0052ec movea.l src=EA(absl r=0 d=0 v=54ea) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x54EAU);
    }
L_0052F2: ;
    ITR(0x52F2U);
    { /* 0052F2 0052f2 move.w src=EA(post r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ffff8242) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0xFFFF8242U, t1);
        }
    }
L_0052F8: ;
    ITR(0x52F8U);
    { /* 0052F8 0052f8 addq.l src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=54ea) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x54EAU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0052FE: ;
    ITR(0x52FEU);
    { /* 0052FE 0052fe move.b src=EA(absw r=0 d=0 v=36d) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = rd8(0x36DU);
        wr8(0xFFFA21U, t1);
        }
    }
L_005306: ;
    ITR(0x5306U);
    { /* 005306 005306 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_005308: ;
    ITR(0x5308U);
    { /* 005308 005308 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=54ee) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x54EEU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00530E: ;
    ITR(0x530EU);
    { /* 00530E 00530e move.w src=EA(absl r=0 d=0 v=54ee) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x54EEU);
        SETW(d0, t1);
        }
    }
L_005314: ;
    ITR(0x5314U);
    { /* 005314 005314 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005316: ;
    ITR(0x5316U);
    { /* 005316 005316 cmp.w src=EA(absw r=0 d=0 v=36a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x36AU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00531A: ;
    ITR(0x531AU);
    { /* 00531A 00531a bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00532E;
    }
L_00531C: ;
    ITR(0x531CU);
    { /* 00531C 00531c move.l src=EA(imm r=0 d=0 v=533c) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x533CU;
        wr32(0x120U, t1);
        }
    }
L_005324: ;
    ITR(0x5324U);
    { /* 005324 005324 move.b src=EA(absl r=0 d=0 v=5502) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = rd8(0x5502U);
        wr8(0xFFFA21U, t1);
        }
    }
L_00532E: ;
    ITR(0x532EU);
    { /* 00532E 00532e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005330: ;
    ITR(0x5330U);
    { /* 005330 005330 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_005332: ;
    ITR(0x5332U);
    { /* 005332 005332 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00533A: ;
    ITR(0x533AU);
    { /* 00533A 00533a rte src=None dst=None */
        RTE();
    }
}

void g_0053AE(void)
{
    FN_ENTER(0x53AEU);
L_0053AE: ;
    ITR(0x53AEU);
    { /* 0053AE 0053ae move.w src=EA(absw r=0 d=0 v=5374) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x5374U);
        wr16(0xFFFF8248U, t1);
        }
    }
L_0053B6: ;
    ITR(0x53B6U);
    { /* 0053B6 0053b6 move.w src=EA(absw r=0 d=0 v=536c) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd16(0x536CU);
        wr16(0xFFFF824CU, t1);
        }
    }
L_0053BE: ;
    ITR(0x53BEU);
    { /* 0053BE 0053be move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_0053C6: ;
    ITR(0x53C6U);
    { /* 0053C6 0053c6 move.l src=EA(imm r=0 d=0 v=53d8) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x53D8U;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0053CE: ;
    ITR(0x53CEU);
    { /* 0053CE 0053ce bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0053D6: ;
    ITR(0x53D6U);
    { /* 0053D6 0053d6 rte src=None dst=None */
        RTE();
    }
}

void g_005402(void)
{
    FN_ENTER(0x5402U);
L_005402: ;
    ITR(0x5402U);
    { /* 005402 005402 move.w src=EA(absw r=0 d=0 v=5378) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x5378U);
        wr16(0xFFFF8248U, t1);
        }
    }
L_00540A: ;
    ITR(0x540AU);
    { /* 00540A 00540a move.w src=EA(absw r=0 d=0 v=5370) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd16(0x5370U);
        wr16(0xFFFF824CU, t1);
        }
    }
L_005412: ;
    ITR(0x5412U);
    { /* 005412 005412 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_00541A: ;
    ITR(0x541AU);
    { /* 00541A 00541a move.l src=EA(imm r=0 d=0 v=542c) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x542CU;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_005422: ;
    ITR(0x5422U);
    { /* 005422 005422 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00542A: ;
    ITR(0x542AU);
    { /* 00542A 00542a rte src=None dst=None */
        RTE();
    }
}

void g_005456(void)
{
    FN_ENTER(0x5456U);
L_005456: ;
    ITR(0x5456U);
    { /* 005456 005456 move.w src=EA(absw r=0 d=0 v=5378) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x5378U);
        wr16(0xFFFF8248U, t1);
        }
    }
L_00545E: ;
    ITR(0x545EU);
    { /* 00545E 00545e move.w src=EA(absw r=0 d=0 v=5370) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd16(0x5370U);
        wr16(0xFFFF824CU, t1);
        }
    }
L_005466: ;
    ITR(0x5466U);
    { /* 005466 005466 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_00546E: ;
    ITR(0x546EU);
    { /* 00546E 00546e move.l src=EA(imm r=0 d=0 v=5480) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x5480U;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_005476: ;
    ITR(0x5476U);
    { /* 005476 005476 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00547E: ;
    ITR(0x547EU);
    { /* 00547E 00547e rte src=None dst=None */
        RTE();
    }
}

void g_0054D4(void)
{
    FN_ENTER(0x54D4U);
L_0054D4: ;
    ITR(0x54D4U);
    { /* 0054D4 0054d4 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0054DC: ;
    ITR(0x54DCU);
    { /* 0054DC 0054dc bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0054E4: ;
    ITR(0x54E4U);
    { /* 0054E4 0054e4 rte src=None dst=None */
        RTE();
    }
}

void g_00556E(void)
{
    FN_ENTER(0x556EU);
L_00556E: ;
    ITR(0x556EU);
    { /* 00556E 00556e cmpi.w src=EA(imm r=0 d=0 v=c) dst=EA(absw r=0 d=0 v=43e) */
        { uint32_t t1 = 0xCU;
        uint32_t t4 = 0x43EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_005574: ;
    ITR(0x5574U);
    { /* 005574 005574 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00557E;
    }
L_005576: ;
    ITR(0x5576U);
    { /* 005576 005576 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=43a) */
        { uint32_t t1 = 0x1U;
        wr16(0x43AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00557C: ;
    ITR(0x557CU);
    { /* 00557C 00557c rts src=None dst=None */
        RTS();
    }
L_00557E: ;
    ITR(0x557EU);
    { /* 00557E 00557e move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_005580: ;
    ITR(0x5580U);
    { /* 005580 005580 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_005582: ;
    ITR(0x5582U);
    { /* 005582 005582 move.w src=EA(imm r=0 d=0 v=28) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        SETW(d1, t1);
        }
    }
L_005586: ;
    ITR(0x5586U);
    { /* 005586 005586 move.w src=EA(imm r=0 d=0 v=28) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00558A: ;
    ITR(0x558AU);
    { /* 00558A 00558a jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x5590U);
    }
L_005590: ;
    ITR(0x5590U);
    { /* 005590 005590 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_005592: ;
    ITR(0x5592U);
    { /* 005592 005592 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_005594: ;
    ITR(0x5594U);
    { /* 005594 005594 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=43c) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x43CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00559A: ;
    ITR(0x559AU);
    { /* 00559A 00559a rts src=None dst=None */
        RTS();
    }
}

void g_0056FC(void)
{
    FN_ENTER(0x56FCU);
L_0056FC: ;
    ITR(0x56FCU);
    { /* 0056FC 0056fc movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_005700: ;
    ITR(0x5700U);
    { /* 005700 005700 movea.l src=EA(d16 r=0 d=924 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x39CU));
    }
L_005704: ;
    ITR(0x5704U);
    { /* 005704 005704 move.w src=EA(absw r=0 d=0 v=48a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x48AU);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005708: ;
    ITR(0x5708U);
    { /* 005708 005708 bsr src=None dst=None cc=1 */
        CALL(g_00575C, 0x570AU);
    }
L_00570A: ;
    ITR(0x570AU);
    { /* 00570A 00570a movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_00570E: ;
    ITR(0x570EU);
    { /* 00570E 00570e movea.l src=EA(d16 r=0 d=932 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x3A4U));
    }
L_005712: ;
    ITR(0x5712U);
    { /* 005712 005712 move.w src=EA(absw r=0 d=0 v=48c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x48CU);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005716: ;
    ITR(0x5716U);
    { /* 005716 005716 bsr src=None dst=None cc=1 */
        CALL(g_00575C, 0x5718U);
    }
L_005718: ;
    ITR(0x5718U);
    { /* 005718 005718 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_00571C: ;
    ITR(0x571CU);
    { /* 00571C 00571c movea.l src=EA(d16 r=0 d=940 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x3ACU));
    }
L_005720: ;
    ITR(0x5720U);
    { /* 005720 005720 move.w src=EA(absw r=0 d=0 v=48e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x48EU);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005724: ;
    ITR(0x5724U);
    { /* 005724 005724 bsr src=None dst=None cc=1 */
        CALL(g_00575C, 0x5726U);
    }
L_005726: ;
    ITR(0x5726U);
    { /* 005726 005726 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_00572A: ;
    ITR(0x572AU);
    { /* 00572A 00572a movea.l src=EA(d16 r=0 d=948 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x3B4U));
    }
L_00572E: ;
    ITR(0x572EU);
    { /* 00572E 00572e move.w src=EA(absw r=0 d=0 v=490) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x490U);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005732: ;
    ITR(0x5732U);
    { /* 005732 005732 bsr src=None dst=None cc=1 */
        CALL(g_00575C, 0x5736U);
    }
L_005736: ;
    ITR(0x5736U);
    { /* 005736 005736 move.w src=EA(absw r=0 d=0 v=44a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x44AU);
        SETW(d0, t1);
        }
    }
L_00573A: ;
    ITR(0x573AU);
    { /* 00573A 00573a movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_00573E: ;
    ITR(0x573EU);
    { /* 00573E 00573e lea.l src=EA(d16 r=0 d=924 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x39CU);
    }
L_005742: ;
    ITR(0x5742U);
    { /* 005742 005742 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_005744: ;
    ITR(0x5744U);
    { /* 005744 005744 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_005746: ;
    ITR(0x5746U);
    { /* 005746 005746 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_005748: ;
    ITR(0x5748U);
    { /* 005748 005748 movea.l src=EA(ind r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(a0);
    }
L_00574A: ;
    ITR(0x574AU);
    { /* 00574A 00574a lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x48AU;
    }
L_00574E: ;
    ITR(0x574EU);
    { /* 00574E 00574e adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_005750: ;
    ITR(0x5750U);
    { /* 005750 005750 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_005752: ;
    ITR(0x5752U);
    { /* 005752 005752 move.w src=EA(ind r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005754: ;
    ITR(0x5754U);
    { /* 005754 005754 bsr src=None dst=None cc=1 */
        CALL(g_005776, 0x5758U);
    }
L_005758: ;
    ITR(0x5758U);
    { /* 005758 005758 rts src=None dst=None */
        RTS();
    }
}

void g_005812(void)
{
    FN_ENTER(0x5812U);
L_005812: ;
    ITR(0x5812U);
    { /* 005812 005812 tst.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t = rd16(0x3B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_005816: ;
    ITR(0x5816U);
    { /* 005816 005816 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_005CE0;
    }
L_00581A: ;
    ITR(0x581AU);
    { /* 00581A 00581a movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_00581E: ;
    ITR(0x581EU);
    { /* 00581E 00581e adda.w src=EA(imm r=0 d=0 v=3cc) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x3CCU;
    }
L_005822: ;
    ITR(0x5822U);
    { /* 005822 005822 movea.l src=EA(ind r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(a0);
    }
L_005824: ;
    ITR(0x5824U);
    { /* 005824 005824 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_005828: ;
    ITR(0x5828U);
    { /* 005828 005828 lea.l src=EA(d16 r=1 d=26992 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x6970U);
    }
L_00582C: ;
    ITR(0x582CU);
    { /* 00582C 00582c moveq.l src=EA(imm r=0 d=0 v=e) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xEU;
    }
L_00582E: ;
    ITR(0x582EU);
    { /* 00582E 00582e move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_005830: ;
    ITR(0x5830U);
    { /* 005830 005830 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_005832: ;
    ITR(0x5832U);
    { /* 005832 005832 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_005834: ;
    ITR(0x5834U);
    { /* 005834 005834 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_005836: ;
    ITR(0x5836U);
    { /* 005836 005836 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_005838: ;
    ITR(0x5838U);
    { /* 005838 005838 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00583A: ;
    ITR(0x583AU);
    { /* 00583A 00583a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00583C: ;
    ITR(0x583CU);
    { /* 00583C 00583c move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00583E: ;
    ITR(0x583EU);
    { /* 00583E 00583e move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_005840: ;
    ITR(0x5840U);
    { /* 005840 005840 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_005842: ;
    ITR(0x5842U);
    { /* 005842 005842 lea.l src=EA(d16 r=1 d=120 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x78U);
    }
L_005846: ;
    ITR(0x5846U);
    { /* 005846 005846 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x582EU); goto L_00582E; }
        }
    }
L_00584A: ;
    ITR(0x584AU);
    { /* 00584A 00584a rts src=None dst=None */
        RTS();
    }
L_005CCE: ;
    ITR(0x5CCEU);
    { /* 005CCE 005cce rts src=None dst=None */
        RTS();
    }
L_005CE0: ;
    ITR(0x5CE0U);
    { /* 005CE0 005ce0 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3d8) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x3D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_005CE6: ;
    ITR(0x5CE6U);
    { /* 005CE6 005ce6 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x5CCEU); goto L_005CCE; }
    }
L_005CE8: ;
    ITR(0x5CE8U);
    { /* 005CE8 005ce8 moveq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x4U;
    }
L_005CEA: ;
    ITR(0x5CEAU);
    { /* 005CEA 005cea sub.w src=EA(absw r=0 d=0 v=45c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x45CU);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_005CEE: ;
    ITR(0x5CEEU);
    { /* 005CEE 005cee asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 7, 16);
        SETW(d2, t1);
        }
    }
L_005CF0: ;
    ITR(0x5CF0U);
    { /* 005CF0 005cf0 movea.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = SX16((d2 & 0xFFFF));
    }
L_005CF2: ;
    ITR(0x5CF2U);
    { /* 005CF2 005cf2 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_005CF4: ;
    ITR(0x5CF4U);
    { /* 005CF4 005cf4 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 += SX16((d2 & 0xFFFF));
    }
L_005CF6: ;
    ITR(0x5CF6U);
    { /* 005CF6 005cf6 lea.l src=EA(absw r=0 d=0 v=5cd0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5CD0U;
    }
L_005CFA: ;
    ITR(0x5CFAU);
    { /* 005CFA 005cfa move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d2, t1);
        }
    }
L_005CFE: ;
    ITR(0x5CFEU);
    { /* 005CFE 005cfe subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_005D00: ;
    ITR(0x5D00U);
    { /* 005D00 005d00 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_005D02: ;
    ITR(0x5D02U);
    { /* 005D02 005d02 movem_to_reg.w src=EA(idx r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = (a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2));
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        }
    }
L_005D08: ;
    ITR(0x5D08U);
    { /* 005D08 005d08 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_005D0A: ;
    ITR(0x5D0AU);
    { /* 005D0A 005d0a movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_005D0E: ;
    ITR(0x5D0EU);
    { /* 005D0E 005d0e adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_005D10: ;
    ITR(0x5D10U);
    { /* 005D10 005d10 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_005D14: ;
    ITR(0x5D14U);
    { /* 005D14 005d14 lea.l src=EA(d16 r=1 d=25736 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x6488U);
    }
L_005D18: ;
    ITR(0x5D18U);
    { /* 005D18 005d18 movea.l src=EA(d16 r=0 d=36 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x24U));
    }
L_005D1C: ;
    ITR(0x5D1CU);
    { /* 005D1C 005d1c move.l src=EA(absw r=0 d=0 v=7b2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x7B2U);
        d0 = t1;
        }
    }
L_005D20: ;
    ITR(0x5D20U);
    { /* 005D20 005d20 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_005D22: ;
    ITR(0x5D22U);
    { /* 005D22 005d22 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 3, 32);
        d0 = t1;
        }
    }
L_005D24: ;
    ITR(0x5D24U);
    { /* 005D24 005d24 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        d7 = t1;
        }
    }
L_005D26: ;
    ITR(0x5D26U);
    { /* 005D26 005d26 asl.l src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d7, 1, 32);
        d7 = t1;
        }
    }
L_005D28: ;
    ITR(0x5D28U);
    { /* 005D28 005d28 add.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_005D2A: ;
    ITR(0x5D2AU);
    { /* 005D2A 005d2a divu.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = (d3 & 0xFFFF); if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_005D2C: ;
    ITR(0x5D2CU);
    { /* 005D2C 005d2c tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_005D2E: ;
    ITR(0x5D2EU);
    { /* 005D2E 005d2e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_005D32;
    }
L_005D30: ;
    ITR(0x5D30U);
    { /* 005D30 005d30 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_005D32: ;
    ITR(0x5D32U);
    { /* 005D32 005d32 cmpi.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_005D36: ;
    ITR(0x5D36U);
    { /* 005D36 005d36 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_005D3A;
    }
L_005D38: ;
    ITR(0x5D38U);
    { /* 005D38 005d38 moveq.l src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x18U;
    }
L_005D3A: ;
    ITR(0x5D3AU);
    { /* 005D3A 005d3a moveq.l src=EA(imm r=0 d=0 v=17) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x17U;
    }
L_005D3C: ;
    ITR(0x5D3CU);
    { /* 005D3C 005d3c moveq.l src=EA(imm r=0 d=0 v=18) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x18U;
    }
L_005D3E: ;
    ITR(0x5D3EU);
    { /* 005D3E 005d3e sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_005D40: ;
    ITR(0x5D40U);
    { /* 005D40 005d40 asr.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d7 & 0xFFFF), 1, 16);
        SETW(d7, t1);
        }
    }
L_005D42: ;
    ITR(0x5D42U);
    { /* 005D42 005d42 addq.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_005D44: ;
    ITR(0x5D44U);
    { /* 005D44 005d44 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_005D46: ;
    ITR(0x5D46U);
    { /* 005D46 005d46 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_005D48: ;
    ITR(0x5D48U);
    { /* 005D48 005d48 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8U;
    }
L_005D4A: ;
    ITR(0x5D4AU);
    { /* 005D4A 005d4a move.b src=EA(d16 r=0 d=-7 v=0) dst=EA(d16 r=1 d=-7 v=0) */
        { uint32_t t1 = rd8((a0 + 0xFFFFFFF9U));
        wr8((a1 + 0xFFFFFFF9U), t1);
        }
    }
L_005D50: ;
    ITR(0x5D50U);
    { /* 005D50 005d50 move.b src=EA(d16 r=0 d=-5 v=0) dst=EA(d16 r=1 d=-5 v=0) */
        { uint32_t t1 = rd8((a0 + 0xFFFFFFFBU));
        wr8((a1 + 0xFFFFFFFBU), t1);
        }
    }
L_005D56: ;
    ITR(0x5D56U);
    { /* 005D56 005d56 move.b src=EA(d16 r=0 d=-3 v=0) dst=EA(d16 r=1 d=-3 v=0) */
        { uint32_t t1 = rd8((a0 + 0xFFFFFFFDU));
        wr8((a1 + 0xFFFFFFFDU), t1);
        }
    }
L_005D5C: ;
    ITR(0x5D5CU);
    { /* 005D5C 005d5c move.b src=EA(d16 r=0 d=-1 v=0) dst=EA(d16 r=1 d=-1 v=0) */
        { uint32_t t1 = rd8((a0 + 0xFFFFFFFFU));
        wr8((a1 + 0xFFFFFFFFU), t1);
        }
    }
L_005D62: ;
    ITR(0x5D62U);
    { /* 005D62 005d62 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_005D64: ;
    ITR(0x5D64U);
    { /* 005D64 005d64 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_005D66: ;
    ITR(0x5D66U);
    { /* 005D66 005d66 lea.l src=EA(d16 r=1 d=152 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x98U);
    }
L_005D6A: ;
    ITR(0x5D6AU);
    { /* 005D6A 005d6a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_005D6C: ;
    ITR(0x5D6CU);
    { /* 005D6C 005d6c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005D6E: ;
    ITR(0x5D6EU);
    { /* 005D6E 005d6e dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x5D4AU); goto L_005D4A; }
        }
    }
L_005D72: ;
    ITR(0x5D72U);
    { /* 005D72 005d72 tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_005D74: ;
    ITR(0x5D74U);
    { /* 005D74 005d74 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_005D78;
    }
L_005D76: ;
    ITR(0x5D76U);
    { /* 005D76 005d76 rts src=None dst=None */
        RTS();
    }
L_005D78: ;
    ITR(0x5D78U);
    { /* 005D78 005d78 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_005D7A: ;
    ITR(0x5D7AU);
    { /* 005D7A 005d7a suba.l src=EA(an r=6 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 -= a6;
    }
L_005D7C: ;
    ITR(0x5D7CU);
    { /* 005D7C 005d7c moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0xFFFFFFFFU;
    }
L_005D7E: ;
    ITR(0x5D7EU);
    { /* 005D7E 005d7e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x5D4AU); goto L_005D4A; }
    }
}

void g_005FE2(void)
{
    FN_ENTER(0x5FE2U);
L_005FE2: ;
    ITR(0x5FE2U);
    { /* 005FE2 005fe2 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x526U);
    }
L_005FE6: ;
    ITR(0x5FE6U);
    { /* 005FE6 005fe6 lea.l src=EA(d16 r=0 d=1600 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x640U);
    }
L_005FEA: ;
    ITR(0x5FEAU);
    { /* 005FEA 005fea movem_to_reg.w src=EA(absw r=0 d=0 v=5f8e) dst=None */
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
L_005FF0: ;
    ITR(0x5FF0U);
    { /* 005FF0 005ff0 tst.w src=None dst=EA(absw r=0 d=0 v=40e) */
        { uint32_t t = rd16(0x40EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_005FF4: ;
    ITR(0x5FF4U);
    { /* 005FF4 005ff4 bcc src=None dst=None cc=11 */
        if (COND_11) { g_006000(); return; }
    }
L_005FF6: ;
    ITR(0x5FF6U);
    { /* 005FF6 005ff6 movem_to_reg.l src=EA(absw r=0 d=0 v=5faa) dst=None */
        {
        uint32_t ad = 0x5FAAU;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        }
    }
L_005FFC: ;
    ITR(0x5FFCU);
    { /* 005FFC 005ffc clr.w src=None dst=EA(absw r=0 d=0 v=38e) */
        wr16(0x38EU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { g_006000(); return; }
}

void g_0061E0(void)
{
    FN_ENTER(0x61E0U);
    goto L_0061E0;
L_00611C: ;
    ITR(0x611CU);
    { /* 00611C 00611c tst.w src=None dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t = rd16((a0 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_006120: ;
    ITR(0x6120U);
    { /* 006120 006120 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_006166;
    }
L_006122: ;
    ITR(0x6122U);
    { /* 006122 006122 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_006124: ;
    ITR(0x6124U);
    { /* 006124 006124 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x611CU); goto L_00611C; }
        }
    }
L_006128: ;
    ITR(0x6128U);
    { /* 006128 006128 rts src=None dst=None */
        RTS();
    }
L_00612A: ;
    ITR(0x612AU);
    { /* 00612A 00612a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00612E: ;
    ITR(0x612EU);
    { /* 00612E 00612e cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a0 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006134: ;
    ITR(0x6134U);
    { /* 006134 006134 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00615E;
    }
L_006136: ;
    ITR(0x6136U);
    { /* 006136 006136 cmpi.w src=EA(imm r=0 d=0 v=6) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = (a0 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00613C: ;
    ITR(0x613CU);
    { /* 00613C 00613c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00615E;
    }
L_00613E: ;
    ITR(0x613EU);
    { /* 00613E 00613e move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_006140: ;
    ITR(0x6140U);
    { /* 006140 006140 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006142: ;
    ITR(0x6142U);
    { /* 006142 006142 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_006146: ;
    ITR(0x6146U);
    { /* 006146 006146 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00614A: ;
    ITR(0x614AU);
    { /* 00614A 00614a move.w src=EA(imm r=0 d=0 v=45) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x45U;
        SETW(d2, t1);
        }
    }
L_00614E: ;
    ITR(0x614EU);
    { /* 00614E 00614e add.w src=EA(d16 r=0 d=6 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006152: ;
    ITR(0x6152U);
    { /* 006152 006152 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x6158U);
    }
L_006158: ;
    ITR(0x6158U);
    { /* 006158 006158 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00615A: ;
    ITR(0x615AU);
    { /* 00615A 00615a movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_00615C: ;
    ITR(0x615CU);
    { /* 00615C 00615c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6122U); goto L_006122; }
    }
L_00615E: ;
    ITR(0x615EU);
    { /* 00615E 00615e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006164: ;
    ITR(0x6164U);
    { /* 006164 006164 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6122U); goto L_006122; }
    }
L_006166: ;
    ITR(0x6166U);
    { /* 006166 006166 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00616A: ;
    ITR(0x616AU);
    { /* 00616A 00616a add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00616C: ;
    ITR(0x616CU);
    { /* 00616C 00616c tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00616E: ;
    ITR(0x616EU);
    { /* 00616E 00616e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0061A8;
    }
L_006170: ;
    ITR(0x6170U);
    { /* 006170 006170 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x612AU); goto L_00612A; }
    }
L_006172: ;
    ITR(0x6172U);
    { /* 006172 006172 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a0, t1);
        }
    }
L_006174: ;
    ITR(0x6174U);
    { /* 006174 006174 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_006178: ;
    ITR(0x6178U);
    { /* 006178 006178 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00617C: ;
    ITR(0x617CU);
    { /* 00617C 00617c cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006180: ;
    ITR(0x6180U);
    { /* 006180 006180 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00618A;
    }
L_006182: ;
    ITR(0x6182U);
    { /* 006182 006182 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006188: ;
    ITR(0x6188U);
    { /* 006188 006188 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6122U); goto L_006122; }
    }
L_00618A: ;
    ITR(0x618AU);
    { /* 00618A 00618a move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00618C: ;
    ITR(0x618CU);
    { /* 00618C 00618c move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00618E: ;
    ITR(0x618EU);
    { /* 00618E 00618e bsr src=None dst=None cc=1 */
        CALL(g_0061E0, 0x6192U);
    }
L_006192: ;
    ITR(0x6192U);
    { /* 006192 006192 move.w src=EA(imm r=0 d=0 v=48) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x48U;
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006196: ;
    ITR(0x6196U);
    { /* 006196 006196 bsr src=None dst=None cc=1 */
        CALL(g_006256, 0x619AU);
    }
L_00619A: ;
    ITR(0x619AU);
    { /* 00619A 00619a jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x61A0U);
    }
L_0061A0: ;
    ITR(0x61A0U);
    { /* 0061A0 0061a0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0061A2: ;
    ITR(0x61A2U);
    { /* 0061A2 0061a2 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_0061A4: ;
    ITR(0x61A4U);
    { /* 0061A4 0061a4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6122U); goto L_006122; }
    }
L_0061A8: ;
    ITR(0x61A8U);
    { /* 0061A8 0061a8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a0, t1);
        }
    }
L_0061AA: ;
    ITR(0x61AAU);
    { /* 0061AA 0061aa sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0061AE: ;
    ITR(0x61AEU);
    { /* 0061AE 0061ae sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0061B2: ;
    ITR(0x61B2U);
    { /* 0061B2 0061b2 cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0061B6: ;
    ITR(0x61B6U);
    { /* 0061B6 0061b6 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0061C2;
    }
L_0061B8: ;
    ITR(0x61B8U);
    { /* 0061B8 0061b8 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0061BE: ;
    ITR(0x61BEU);
    { /* 0061BE 0061be bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6122U); goto L_006122; }
    }
L_0061C2: ;
    ITR(0x61C2U);
    { /* 0061C2 0061c2 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0061C4: ;
    ITR(0x61C4U);
    { /* 0061C4 0061c4 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0061C6: ;
    ITR(0x61C6U);
    { /* 0061C6 0061c6 bsr src=None dst=None cc=1 */
        CALL(g_0061E0, 0x61CAU);
    }
L_0061CA: ;
    ITR(0x61CAU);
    { /* 0061CA 0061ca move.w src=EA(imm r=0 d=0 v=45) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x45U;
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0061CE: ;
    ITR(0x61CEU);
    { /* 0061CE 0061ce bsr src=None dst=None cc=1 */
        CALL(g_006256, 0x61D2U);
    }
L_0061D2: ;
    ITR(0x61D2U);
    { /* 0061D2 0061d2 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x61D8U);
    }
L_0061D8: ;
    ITR(0x61D8U);
    { /* 0061D8 0061d8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0061DA: ;
    ITR(0x61DAU);
    { /* 0061DA 0061da movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_0061DC: ;
    ITR(0x61DCU);
    { /* 0061DC 0061dc bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6122U); goto L_006122; }
    }
L_0061E0: ;
    ITR(0x61E0U);
    { /* 0061E0 0061e0 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_0061E4: ;
    ITR(0x61E4U);
    { /* 0061E4 0061e4 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE30U);
    }
L_0061E8: ;
    ITR(0x61E8U);
    { /* 0061E8 0061e8 lea.l src=EA(d16 r=1 d=8192 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x2000U);
    }
L_0061EC: ;
    ITR(0x61ECU);
    { /* 0061EC 0061ec move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        }
    }
L_0061EE: ;
    ITR(0x61EEU);
    { /* 0061EE 0061ee move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d1, t1);
        }
    }
L_0061F2: ;
    ITR(0x61F2U);
    { /* 0061F2 0061f2 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0061F4: ;
    ITR(0x61F4U);
    { /* 0061F4 0061f4 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0061F8: ;
    ITR(0x61F8U);
    { /* 0061F8 0061f8 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0061FC: ;
    ITR(0x61FCU);
    { /* 0061FC 0061fc asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_0061FE: ;
    ITR(0x61FEU);
    { /* 0061FE 0061fe asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_006200: ;
    ITR(0x6200U);
    { /* 006200 006200 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_006202: ;
    ITR(0x6202U);
    { /* 006202 006202 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_006204: ;
    ITR(0x6204U);
    { /* 006204 006204 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_006208: ;
    ITR(0x6208U);
    { /* 006208 006208 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a1;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00620C: ;
    ITR(0x620CU);
    { /* 00620C 00620c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006222;
    }
L_00620E: ;
    ITR(0x620EU);
    { /* 00620E 00620e move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d3, t1);
        }
    }
L_006210: ;
    ITR(0x6210U);
    { /* 006210 006210 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_006214: ;
    ITR(0x6214U);
    { /* 006214 006214 cmpi.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006218: ;
    ITR(0x6218U);
    { /* 006218 006218 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_006254;
    }
L_00621A: ;
    ITR(0x621AU);
    { /* 00621A 00621a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_006220: ;
    ITR(0x6220U);
    { /* 006220 006220 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_006254;
    }
L_006222: ;
    ITR(0x6222U);
    { /* 006222 006222 tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_006226: ;
    ITR(0x6226U);
    { /* 006226 006226 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_006230;
    }
L_006228: ;
    ITR(0x6228U);
    { /* 006228 006228 move.w src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x4U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_00622E: ;
    ITR(0x622EU);
    { /* 00622E 00622e bra src=None dst=None cc=0 */
        goto L_006236;
    }
L_006230: ;
    ITR(0x6230U);
    { /* 006230 006230 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_006236: ;
    ITR(0x6236U);
    { /* 006236 006236 move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_00623C: ;
    ITR(0x623CU);
    { /* 00623C 00623c move.w src=EA(imm r=0 d=0 v=45) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x45U;
        SETW(d2, t1);
        }
    }
L_006240: ;
    ITR(0x6240U);
    { /* 006240 006240 add.w src=EA(d16 r=0 d=6 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006244: ;
    ITR(0x6244U);
    { /* 006244 006244 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x624AU);
    }
L_00624A: ;
    ITR(0x624AU);
    { /* 00624A 00624a addq.w src=EA(imm r=0 d=0 v=4) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x4U;
    }
L_00624C: ;
    ITR(0x624CU);
    { /* 00624C 00624c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00624E: ;
    ITR(0x624EU);
    { /* 00624E 00624e movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_006250: ;
    ITR(0x6250U);
    { /* 006250 006250 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6122U); goto L_006122; }
    }
L_006254: ;
    ITR(0x6254U);
    { /* 006254 006254 rts src=None dst=None */
        RTS();
    }
}

void g_006A0A(void)
{
    FN_ENTER(0x6A0AU);
L_006A0A: ;
    ITR(0x6A0AU);
    { /* 006A0A 006a0a moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xFU;
    }
L_006A0C: ;
    ITR(0x6A0CU);
    { /* 006A0C 006a0c clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_006A0E: ;
    ITR(0x6A0EU);
    { /* 006A0E 006a0e move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_006A10: ;
    ITR(0x6A10U);
    { /* 006A10 006a10 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006A36;
    }
L_006A12: ;
    ITR(0x6A12U);
    { /* 006A12 006a12 cmpi.w src=EA(imm r=0 d=0 v=1b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1BU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006A16: ;
    ITR(0x6A16U);
    { /* 006A16 006a16 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_006A2C;
    }
L_006A18: ;
    ITR(0x6A18U);
    { /* 006A18 006a18 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006A32;
    }
L_006A1A: ;
    ITR(0x6A1AU);
    { /* 006A1A 006a1a cmpi.w src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006A1E: ;
    ITR(0x6A1EU);
    { /* 006A1E 006a1e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006A36;
    }
L_006A20: ;
    ITR(0x6A20U);
    { /* 006A20 006a20 subi.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006A24: ;
    ITR(0x6A24U);
    { /* 006A24 006a24 bsr src=None dst=None cc=1 */
        CALL(g_0069F2, 0x6A26U);
    }
L_006A26: ;
    ITR(0x6A26U);
    { /* 006A26 006a26 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x6A0CU); goto L_006A0C; }
        }
    }
L_006A2A: ;
    ITR(0x6A2AU);
    { /* 006A2A 006a2a rts src=None dst=None */
        RTS();
    }
L_006A2C: ;
    ITR(0x6A2CU);
    { /* 006A2C 006a2c addi.w src=EA(imm r=0 d=0 v=40) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006A30: ;
    ITR(0x6A30U);
    { /* 006A30 006a30 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6A24U); goto L_006A24; }
    }
L_006A32: ;
    ITR(0x6A32U);
    { /* 006A32 006a32 moveq.l src=EA(imm r=0 d=0 v=2e) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2EU;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_006A34: ;
    ITR(0x6A34U);
    { /* 006A34 006a34 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6A24U); goto L_006A24; }
    }
L_006A36: ;
    ITR(0x6A36U);
    { /* 006A36 006a36 moveq.l src=EA(imm r=0 d=0 v=20) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x20U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_006A38: ;
    ITR(0x6A38U);
    { /* 006A38 006a38 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6A24U); goto L_006A24; }
    }
}

void g_006F68(void)
{
    FN_ENTER(0x6F68U);
L_006F68: ;
    ITR(0x6F68U);
    { /* 006F68 006f68 cmp.b src=EA(imm r=0 d=0 v=e5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xE5U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_006F6C: ;
    ITR(0x6F6CU);
    { /* 006F6C 006f6c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006FA6;
    }
L_006F6E: ;
    ITR(0x6F6EU);
    { /* 006F6E 006f6e cmp.b src=EA(imm r=0 d=0 v=e6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xE6U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_006F72: ;
    ITR(0x6F72U);
    { /* 006F72 006f72 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006F80;
    }
L_006F74: ;
    ITR(0x6F74U);
    { /* 006F74 006f74 and.l src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_LOGIC(t3, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_006F7A: ;
    ITR(0x6F7AU);
    { /* 006F7A 006f7a jmp src=EA(absl r=0 d=0 v=1e65c) dst=None */
        { g_01E65C(); return; }
    }
L_006F80: ;
    ITR(0x6F80U);
    { /* 006F80 006f80 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_006F84: ;
    ITR(0x6F84U);
    { /* 006F84 006f84 moveq.l src=EA(imm r=0 d=0 v=37) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x37U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_006F86: ;
    ITR(0x6F86U);
    { /* 006F86 006f86 bra src=None dst=None cc=0 */
        goto L_006FBC;
    }
L_006FA6: ;
    ITR(0x6FA6U);
    { /* 006FA6 006fa6 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_006FAA: ;
    ITR(0x6FAAU);
    { /* 006FAA 006faa movea.l src=EA(pcd r=0 d=0 v=6f5e) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x6F5EU);
    }
L_006FAE: ;
    ITR(0x6FAEU);
    { /* 006FAE 006fae subq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x8U;
    }
L_006FB0: ;
    ITR(0x6FB0U);
    { /* 006FB0 006fb0 move.l src=EA(imm r=0 d=0 v=6356616c) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x6356616CU;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_006FB6: ;
    ITR(0x6FB6U);
    { /* 006FB6 006fb6 move.l src=EA(pcd r=0 d=0 v=6f52) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x6F52U);
        wr32(a0, t1);
        }
    }
L_006FBA: ;
    ITR(0x6FBAU);
    { /* 006FBA 006fba moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_006FBC: ;
    ITR(0x6FBCU);
    { /* 006FBC 006fbc lea.l src=EA(pcd r=0 d=0 v=6fe6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x6FE6U;
    }
L_006FC0: ;
    ITR(0x6FC0U);
    { /* 006FC0 006fc0 move_from_sr.w src=None dst=EA(d16 r=0 d=80 v=0) */
        wr16((a0 + 0x50U), get_sr());
    }
L_006FC4: ;
    ITR(0x6FC4U);
    { /* 006FC4 006fc4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_006FC8: ;
    ITR(0x6FC8U);
    { /* 006FC8 006fc8 lea.l src=EA(pcd r=0 d=0 v=6f52) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x6F52U;
    }
L_006FCC: ;
    ITR(0x6FCCU);
    { /* 006FCC 006fcc move.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFFFFFFU;
        wr32(a2, t1);
        }
    }
L_006FD2: ;
    ITR(0x6FD2U);
    { /* 006FD2 006fd2 lea.l src=EA(pcd r=0 d=0 v=6f88) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x6F88U;
    }
L_006FD6: ;
    ITR(0x6FD6U);
    { /* 006FD6 006fd6 movea.l src=EA(pcd r=0 d=0 v=6fe2) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x6FE2U);
    }
L_006FDA: ;
    ITR(0x6FDAU);
    { /* 006FDA 006fda move.w src=EA(d16 r=1 d=12 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xCU));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006FDE: ;
    ITR(0x6FDEU);
    { /* 006FDE 006fde jsr src=EA(idx r=1 d=0 v=0) dst=None */
        CALL_DYN((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)), 0x6FE2U);
    }
L_006FE2: ;
    ITR(0x6FE2U);
    { /* 006FE2 006fe2 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(an r=7 d=0 v=0) */
        a7 -= 0x0U;
    }
L_006FE6: ;
    ITR(0x6FE6U);
    { /* 006FE6 006fe6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006FF6;
    }
L_006FE8: ;
    ITR(0x6FE8U);
    { /* 006FE8 006fe8 bsr src=None dst=None cc=1 */
        CALL(g_0072D4, 0x6FECU);
    }
L_006FEC: ;
    ITR(0x6FECU);
    { /* 006FEC 006fec andi.b src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_006FF0: ;
    ITR(0x6FF0U);
    { /* 006FF0 006ff0 rts src=None dst=None */
        RTS();
    }
L_006FF6: ;
    ITR(0x6FF6U);
    { /* 006FF6 006ff6 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_006FF8: ;
    ITR(0x6FF8U);
    { /* 006FF8 006ff8 rts src=None dst=None */
        RTS();
    }
}

void g_00716E(void)
{
    FN_ENTER(0x716EU);
L_00716E: ;
    ITR(0x716EU);
    { /* 00716E 00716e move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        d0 = t1;
        }
    }
L_007170: ;
    ITR(0x7170U);
    { /* 007170 007170 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff860d) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFF860DU, t1);
        }
    }
L_007174: ;
    ITR(0x7174U);
    { /* 007174 007174 lsr.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d0, 8, 32);
        d0 = t1;
        }
    }
L_007176: ;
    ITR(0x7176U);
    { /* 007176 007176 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff860b) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFF860BU, t1);
        }
    }
L_00717A: ;
    ITR(0x717AU);
    { /* 00717A 00717a lsr.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d0, 8, 32);
        d0 = t1;
        }
    }
L_00717C: ;
    ITR(0x717CU);
    { /* 00717C 00717c move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff8609) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFF8609U, t1);
        }
    }
L_007180: ;
    ITR(0x7180U);
    { /* 007180 007180 move.w src=EA(imm r=0 d=0 v=84) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x84U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_007186: ;
    ITR(0x7186U);
    { /* 007186 007186 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_007188: ;
    ITR(0x7188U);
    { /* 007188 007188 bsr src=None dst=None cc=1 */
        CALL(g_0072EA, 0x718CU);
    }
L_00718C: ;
    ITR(0x718CU);
    { /* 00718C 00718c rts src=None dst=None */
        RTS();
    }
}

void g_0072CC(void)
{
    FN_ENTER(0x72CCU);
L_0072CC: ;
    ITR(0x72CCU);
    { /* 0072CC 0072cc move.w src=EA(imm r=0 d=0 v=180) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x180U;
        wr16(0xFFFF8606U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0072D2: ;
    ITR(0x72D2U);
    { /* 0072D2 0072d2 bra src=None dst=None cc=0 */
        goto L_0072DA;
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

void g_007338(void)
{
    FN_ENTER(0x7338U);
    goto L_007338;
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
L_007338: ;
    ITR(0x7338U);
    { /* 007338 007338 nop src=None dst=None */
        ;
    }
L_00733A: ;
    ITR(0x733AU);
    { /* 00733A 00733a move.w src=EA(absw r=0 d=0 v=314) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x314U);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00733E: ;
    ITR(0x733EU);
    { /* 00733E 00733e tst.w src=None dst=EA(absw r=0 d=0 v=484) */
        { uint32_t t = rd16(0x484U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_007342: ;
    ITR(0x7342U);
    { /* 007342 007342 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_007348;
    }
L_007344: ;
    ITR(0x7344U);
    { /* 007344 007344 clr.w src=None dst=EA(absw r=0 d=0 v=314) */
        wr16(0x314U, 0);
    }
L_007348: ;
    ITR(0x7348U);
    { /* 007348 007348 lea.l src=EA(absl r=0 d=0 v=1adfa) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x1ADFAU;
    }
L_00734E: ;
    ITR(0x734EU);
    { /* 00734E 00734e move.w src=EA(imm r=0 d=0 v=9) dst=EA(absw r=0 d=0 v=7324) */
        { uint32_t t1 = 0x9U;
        wr16(0x7324U, t1);
        }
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

void g_0078CC(void)
{
    FN_ENTER(0x78CCU);
L_0078CC: ;
    ITR(0x78CCU);
    { /* 0078CC 0078cc lea.l src=EA(absw r=0 d=0 v=77e6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x77E6U;
    }
L_0078D0: ;
    ITR(0x78D0U);
    { /* 0078D0 0078d0 move.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        SETW(d0, t1);
        }
    }
L_0078D4: ;
    ITR(0x78D4U);
    { /* 0078D4 0078d4 move.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFFFFFU;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_0078DA: ;
    ITR(0x78DAU);
    { /* 0078DA 0078da clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
    }
L_0078DC: ;
    ITR(0x78DCU);
    { /* 0078DC 0078dc dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x78D4U); goto L_0078D4; }
        }
    }
L_0078E0: ;
    ITR(0x78E0U);
    { /* 0078E0 0078e0 clr.w src=None dst=EA(absw r=0 d=0 v=7836) */
        wr16(0x7836U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0078E4: ;
    ITR(0x78E4U);
    { /* 0078E4 0078e4 rts src=None dst=None */
        RTS();
    }
}

void g_007FE0(void)
{
    FN_ENTER(0x7FE0U);
L_007FE0: ;
    ITR(0x7FE0U);
    { /* 007FE0 007fe0 move.w src=EA(imm r=0 d=0 v=1cc) dst=EA(absl r=0 d=0 v=80b0) */
        { uint32_t t1 = 0x1CCU;
        wr16(0x80B0U, t1);
        }
    }
L_007FE8: ;
    ITR(0x7FE8U);
    { /* 007FE8 007fe8 bra src=None dst=None cc=0 */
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

void g_008B44(void)
{
    FN_ENTER(0x8B44U);
L_008B44: ;
    ITR(0x8B44U);
    { /* 008B44 008b44 tst.w src=None dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t = rd16(0x8D14U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008B4A: ;
    ITR(0x8B4AU);
    { /* 008B4A 008b4a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008B5C;
    }
L_008B4C: ;
    ITR(0x8B4CU);
    { /* 008B4C 008b4c addi.w src=EA(imm r=0 d=0 v=3e8) dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t1 = 0x3E8U;
        uint32_t t4 = 0x8D14U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_008B54: ;
    ITR(0x8B54U);
    { /* 008B54 008b54 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=8d16) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x8D16U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008B5A: ;
    ITR(0x8B5AU);
    { /* 008B5A 008b5a rts src=None dst=None */
        RTS();
    }
L_008B5C: ;
    ITR(0x8B5CU);
    { /* 008B5C 008b5c move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_008B60: ;
    ITR(0x8B60U);
    { /* 008B60 008b60 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_008B64: ;
    ITR(0x8B64U);
    { /* 008B64 008b64 subi.w src=EA(imm r=0 d=0 v=a0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xA0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_008B68: ;
    ITR(0x8B68U);
    { /* 008B68 008b68 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=8d06) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x8D06U, t1);
        }
    }
L_008B6E: ;
    ITR(0x8B6EU);
    { /* 008B6E 008b6e move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=8d08) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x8D08U, t1);
        }
    }
L_008B74: ;
    ITR(0x8B74U);
    { /* 008B74 008b74 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_008B78: ;
    ITR(0x8B78U);
    { /* 008B78 008b78 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008B7C: ;
    ITR(0x8B7CU);
    { /* 008B7C 008b7c move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=88f2) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x88F2U, t1);
        }
    }
L_008B82: ;
    ITR(0x8B82U);
    { /* 008B82 008b82 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=88f4) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x88F4U, t1);
        }
    }
L_008B88: ;
    ITR(0x8B88U);
    { /* 008B88 008b88 move.w src=EA(imm r=0 d=0 v=185) dst=EA(absl r=0 d=0 v=88f6) */
        { uint32_t t1 = 0x185U;
        wr16(0x88F6U, t1);
        }
    }
L_008B90: ;
    ITR(0x8B90U);
    { /* 008B90 008b90 clr.w src=None dst=EA(absl r=0 d=0 v=8d0a) */
        wr16(0x8D0AU, 0);
    }
L_008B96: ;
    ITR(0x8B96U);
    { /* 008B96 008b96 clr.w src=None dst=EA(absl r=0 d=0 v=8d0c) */
        wr16(0x8D0CU, 0);
    }
L_008B9C: ;
    ITR(0x8B9CU);
    { /* 008B9C 008b9c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=8d0e) */
        { uint32_t t1 = 0x1U;
        wr16(0x8D0EU, t1);
        }
    }
L_008BA4: ;
    ITR(0x8BA4U);
    { /* 008BA4 008ba4 clr.w src=None dst=EA(absl r=0 d=0 v=8d10) */
        wr16(0x8D10U, 0);
    }
L_008BAA: ;
    ITR(0x8BAAU);
    { /* 008BAA 008baa move.w src=EA(imm r=0 d=0 v=3e8) dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t1 = 0x3E8U;
        wr16(0x8D14U, t1);
        }
    }
L_008BB2: ;
    ITR(0x8BB2U);
    { /* 008BB2 008bb2 move.w src=EA(imm r=0 d=0 v=4) dst=EA(absl r=0 d=0 v=8d16) */
        { uint32_t t1 = 0x4U;
        wr16(0x8D16U, t1);
        }
    }
L_008BBA: ;
    ITR(0x8BBAU);
    { /* 008BBA 008bba move.w src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=8d18) */
        { uint32_t t1 = 0x0U;
        wr16(0x8D18U, t1);
        }
    }
L_008BC2: ;
    ITR(0x8BC2U);
    { /* 008BC2 008bc2 clr.w src=None dst=EA(absw r=0 d=0 v=392) */
        wr16(0x392U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { g_008BC6(); return; }
}

void g_008D60(void)
{
    FN_ENTER(0x8D60U);
L_008D60: ;
    ITR(0x8D60U);
    { /* 008D60 008d60 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a0, t1);
        }
    }
L_008D64: ;
    ITR(0x8D64U);
    { /* 008D64 008d64 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d0, t1);
        }
    }
L_008D68: ;
    ITR(0x8D68U);
    { /* 008D68 008d68 movea.l src=EA(absw r=0 d=0 v=f90) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF90U);
    }
L_008D6C: ;
    ITR(0x8D6CU);
    { /* 008D6C 008d6c muls.w src=EA(imm r=0 d=0 v=16) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d0 * (int32_t)(int16_t)0x16U);
        d0 = t1;
        }
    }
L_008D70: ;
    ITR(0x8D70U);
    { /* 008D70 008d70 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_008D72: ;
    ITR(0x8D72U);
    { /* 008D72 008d72 lea.l src=EA(absw r=0 d=0 v=15fe) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x15FEU;
    }
L_008D76: ;
    ITR(0x8D76U);
    { /* 008D76 008d76 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x9U;
    }
L_008D78: ;
    ITR(0x8D78U);
    { /* 008D78 008d78 tst.w src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd16(a1);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008D7A: ;
    ITR(0x8D7AU);
    { /* 008D7A 008d7a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008D86;
    }
L_008D7C: ;
    ITR(0x8D7CU);
    { /* 008D7C 008d7c lea.l src=EA(d16 r=1 d=428 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x1ACU);
    }
L_008D80: ;
    ITR(0x8D80U);
    { /* 008D80 008d80 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x8D78U); goto L_008D78; }
        }
    }
L_008D84: ;
    ITR(0x8D84U);
    { /* 008D84 008d84 rts src=None dst=None */
        RTS();
    }
L_008D86: ;
    ITR(0x8D86U);
    { /* 008D86 008d86 move.w src=EA(imm r=0 d=0 v=2) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        wr16(a1, t1);
        }
    }
L_008D8A: ;
    ITR(0x8D8AU);
    { /* 008D8A 008d8a move.l src=EA(an r=0 d=0 v=0) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = a0;
        wr32((a1 + 0x2U), t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_008D8E: ;
    ITR(0x8D8EU);
    { /* 008D8E 008d8e rts src=None dst=None */
        RTS();
    }
}

void g_009468(void)
{
    FN_ENTER(0x9468U);
L_009468: ;
    ITR(0x9468U);
    { /* 009468 009468 tst.w src=None dst=EA(absw r=0 d=0 v=484) */
        { uint32_t t = rd16(0x484U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00946C: ;
    ITR(0x946CU);
    { /* 00946C 00946c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009470;
    }
L_00946E: ;
    ITR(0x946EU);
    { /* 00946E 00946e rts src=None dst=None */
        RTS();
    }
L_009470: ;
    ITR(0x9470U);
    { /* 009470 009470 tst.b src=None dst=EA(d16 r=5 d=37 v=0) */
        { uint32_t t = rd8((a5 + 0x25U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_009474: ;
    ITR(0x9474U);
    { /* 009474 009474 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009482;
    }
L_009476: ;
    ITR(0x9476U);
    { /* 009476 009476 move.w src=EA(d16 r=5 d=28 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x1CU));
        wr16(a5, t1);
        }
    }
L_00947A: ;
    ITR(0x947AU);
    { /* 00947A 00947a move.w src=EA(d16 r=5 d=30 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = rd16((a5 + 0x1EU));
        wr16((a5 + 0x2U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_009480: ;
    ITR(0x9480U);
    { /* 009480 009480 rts src=None dst=None */
        RTS();
    }
L_009482: ;
    ITR(0x9482U);
    { /* 009482 009482 add.w src=EA(dn r=2 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a5;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_009484: ;
    ITR(0x9484U);
    { /* 009484 009484 add.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = (a5 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009488: ;
    ITR(0x9488U);
    { /* 009488 009488 rts src=None dst=None */
        RTS();
    }
}

void g_00948A(void)
{
    FN_ENTER(0x948AU);
L_00948A: ;
    ITR(0x948AU);
    { /* 00948A 00948a move.b src=EA(d16 r=4 d=11 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xBU));
        SETB(d0, t1);
        }
    }
L_00948E: ;
    ITR(0x948EU);
    { /* 00948E 00948e ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_009490: ;
    ITR(0x9490U);
    { /* 009490 009490 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_009492: ;
    ITR(0x9492U);
    { /* 009492 009492 neg.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d1, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009494: ;
    ITR(0x9494U);
    { /* 009494 009494 move.w src=EA(d16 r=5 d=18 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x12U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_009498: ;
    ITR(0x9498U);
    { /* 009498 009498 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0094A2;
    }
L_00949A: ;
    ITR(0x949AU);
    { /* 00949A 00949a cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00949C: ;
    ITR(0x949CU);
    { /* 00949C 00949c bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0094A8;
    }
L_00949E: ;
    ITR(0x949EU);
    { /* 00949E 00949e move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0094A0: ;
    ITR(0x94A0U);
    { /* 0094A0 0094a0 bra src=None dst=None cc=0 */
        goto L_0094A8;
    }
L_0094A2: ;
    ITR(0x94A2U);
    { /* 0094A2 0094a2 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0094A4: ;
    ITR(0x94A4U);
    { /* 0094A4 0094a4 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0094A8;
    }
L_0094A6: ;
    ITR(0x94A6U);
    { /* 0094A6 0094a6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0094A8: ;
    ITR(0x94A8U);
    { /* 0094A8 0094a8 move.w src=EA(d16 r=5 d=20 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x14U));
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0094AC: ;
    ITR(0x94ACU);
    { /* 0094AC 0094ac bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0094B6;
    }
L_0094AE: ;
    ITR(0x94AEU);
    { /* 0094AE 0094ae cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0094B0: ;
    ITR(0x94B0U);
    { /* 0094B0 0094b0 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0094BC;
    }
L_0094B2: ;
    ITR(0x94B2U);
    { /* 0094B2 0094b2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0094B4: ;
    ITR(0x94B4U);
    { /* 0094B4 0094b4 bra src=None dst=None cc=0 */
        goto L_0094BC;
    }
L_0094B6: ;
    ITR(0x94B6U);
    { /* 0094B6 0094b6 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0094B8: ;
    ITR(0x94B8U);
    { /* 0094B8 0094b8 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0094BC;
    }
L_0094BA: ;
    ITR(0x94BAU);
    { /* 0094BA 0094ba move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0094BC: ;
    ITR(0x94BCU);
    { /* 0094BC 0094bc move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=5 d=18 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a5 + 0x12U), t1);
        }
    }
L_0094C0: ;
    ITR(0x94C0U);
    { /* 0094C0 0094c0 move.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=5 d=20 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16((a5 + 0x14U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0094C4: ;
    ITR(0x94C4U);
    { /* 0094C4 0094c4 rts src=None dst=None */
        RTS();
    }
}

void g_00952A(void)
{
    FN_ENTER(0x952AU);
L_00952A: ;
    ITR(0x952AU);
    { /* 00952A 00952a lea.l src=EA(absl r=0 d=0 v=b34e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xB34EU;
    }
L_009530: ;
    ITR(0x9530U);
    { /* 009530 009530 lea.l src=EA(absl r=0 d=0 v=b3ae) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xB3AEU;
    }
L_009536: ;
    ITR(0x9536U);
    { /* 009536 009536 moveq.l src=EA(imm r=0 d=0 v=2f) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x2FU;
    }
L_009538: ;
    ITR(0x9538U);
    { /* 009538 009538 move.b src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETB(d5, t1);
        }
    }
L_00953C: ;
    ITR(0x953CU);
    { /* 00953C 00953c sub.b src=EA(d16 r=4 d=15 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xFU));
        uint32_t t2 = (d5 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d5, t3);
        }
    }
L_009540: ;
    ITR(0x9540U);
    { /* 009540 009540 ext.w src=None dst=EA(dn r=5 d=0 v=0) */
        SETW(d5, SX8(d5));
    }
L_009542: ;
    ITR(0x9542U);
    { /* 009542 009542 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_009544: ;
    ITR(0x9544U);
    { /* 009544 009544 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_009548: ;
    ITR(0x9548U);
    { /* 009548 009548 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0x526U);
    }
L_00954C: ;
    ITR(0x954CU);
    { /* 00954C 00954c lea.l src=EA(d16 r=2 d=100 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a2 + 0x64U);
    }
L_009550: ;
    ITR(0x9550U);
    { /* 009550 009550 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_009552: ;
    ITR(0x9552U);
    { /* 009552 009552 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_009556: ;
    ITR(0x9556U);
    { /* 009556 009556 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00955A: ;
    ITR(0x955AU);
    { /* 00955A 00955a sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00955E: ;
    ITR(0x955EU);
    { /* 00955E 00955e cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009562: ;
    ITR(0x9562U);
    { /* 009562 009562 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0095C0;
    }
L_009566: ;
    ITR(0x9566U);
    { /* 009566 009566 cmpi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00956A: ;
    ITR(0x956AU);
    { /* 00956A 00956a bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0095C0;
    }
L_00956E: ;
    ITR(0x956EU);
    { /* 00956E 00956e cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009572: ;
    ITR(0x9572U);
    { /* 009572 009572 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0095C0;
    }
L_009576: ;
    ITR(0x9576U);
    { /* 009576 009576 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00957A: ;
    ITR(0x957AU);
    { /* 00957A 00957a bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0095C0;
    }
L_00957E: ;
    ITR(0x957EU);
    { /* 00957E 00957e btst.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x2U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_009582: ;
    ITR(0x9582U);
    { /* 009582 009582 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009586;
    }
L_009584: ;
    ITR(0x9584U);
    { /* 009584 009584 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x1U;
    }
L_009586: ;
    ITR(0x9586U);
    { /* 009586 009586 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_009588: ;
    ITR(0x9588U);
    { /* 009588 009588 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d0 & 0xFFFF));
    }
L_00958A: ;
    ITR(0x958AU);
    { /* 00958A 00958a andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00958E: ;
    ITR(0x958EU);
    { /* 00958E 00958e asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 1, 16);
        SETW(d1, t1);
        }
    }
L_009590: ;
    ITR(0x9590U);
    { /* 009590 009590 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d1 & 0xFFFF));
    }
L_009592: ;
    ITR(0x9592U);
    { /* 009592 009592 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 1, 16);
        SETW(d1, t1);
        }
    }
L_009594: ;
    ITR(0x9594U);
    { /* 009594 009594 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d1 & 0xFFFF));
    }
L_009596: ;
    ITR(0x9596U);
    { /* 009596 009596 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_009598: ;
    ITR(0x9598U);
    { /* 009598 009598 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_00959A: ;
    ITR(0x959AU);
    { /* 00959A 00959a clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_00959C: ;
    ITR(0x959CU);
    { /* 00959C 00959c move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00959E: ;
    ITR(0x959EU);
    { /* 00959E 00959e asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_0095A0: ;
    ITR(0x95A0U);
    { /* 0095A0 0095a0 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0095A2: ;
    ITR(0x95A2U);
    { /* 0095A2 0095a2 tst.w src=None dst=EA(d16 r=5 d=10 v=0) */
        { uint32_t t = rd16((a5 + 0xAU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0095A6: ;
    ITR(0x95A6U);
    { /* 0095A6 0095a6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0095C8;
    }
L_0095A8: ;
    ITR(0x95A8U);
    { /* 0095A8 0095a8 tst.b src=None dst=EA(d16 r=5 d=36 v=0) */
        { uint32_t t = rd8((a5 + 0x24U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0095AC: ;
    ITR(0x95ACU);
    { /* 0095AC 0095ac bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0095C8;
    }
L_0095AE: ;
    ITR(0x95AEU);
    { /* 0095AE 0095ae move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0095B0: ;
    ITR(0x95B0U);
    { /* 0095B0 0095b0 tst.b src=None dst=EA(idx r=3 d=0 v=0) */
        { uint32_t t = rd8((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0095B4: ;
    ITR(0x95B4U);
    { /* 0095B4 0095b4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0095F0;
    }
L_0095B6: ;
    ITR(0x95B6U);
    { /* 0095B6 0095b6 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_0095B8: ;
    ITR(0x95B8U);
    { /* 0095B8 0095b8 sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0095BA: ;
    ITR(0x95BAU);
    { /* 0095BA 0095ba bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x95AEU); goto L_0095AE; }
    }
L_0095BC: ;
    ITR(0x95BCU);
    { /* 0095BC 0095bc move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0095BE: ;
    ITR(0x95BEU);
    { /* 0095BE 0095be rts src=None dst=None */
        RTS();
    }
L_0095C0: ;
    ITR(0x95C0U);
    { /* 0095C0 0095c0 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_0095C2: ;
    ITR(0x95C2U);
    { /* 0095C2 0095c2 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_0095C4: ;
    ITR(0x95C4U);
    { /* 0095C4 0095c4 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0095C6: ;
    ITR(0x95C6U);
    { /* 0095C6 0095c6 rts src=None dst=None */
        RTS();
    }
L_0095C8: ;
    ITR(0x95C8U);
    { /* 0095C8 0095c8 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0095CA: ;
    ITR(0x95CAU);
    { /* 0095CA 0095ca move.b src=EA(idx r=3 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)));
        SETB(d7, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0095CE: ;
    ITR(0x95CEU);
    { /* 0095CE 0095ce bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0095DA;
    }
L_0095D0: ;
    ITR(0x95D0U);
    { /* 0095D0 0095d0 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_0095D2: ;
    ITR(0x95D2U);
    { /* 0095D2 0095d2 sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0095D4: ;
    ITR(0x95D4U);
    { /* 0095D4 0095d4 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x95C8U); goto L_0095C8; }
    }
L_0095D6: ;
    ITR(0x95D6U);
    { /* 0095D6 0095d6 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0095D8: ;
    ITR(0x95D8U);
    { /* 0095D8 0095d8 rts src=None dst=None */
        RTS();
    }
L_0095DA: ;
    ITR(0x95DAU);
    { /* 0095DA 0095da cmpi.b src=EA(imm r=0 d=0 v=fd) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xFDU;
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0095DE: ;
    ITR(0x95DEU);
    { /* 0095DE 0095de bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x95D0U); goto L_0095D0; }
    }
L_0095E0: ;
    ITR(0x95E0U);
    { /* 0095E0 0095e0 btst.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x1U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_0095E4: ;
    ITR(0x95E4U);
    { /* 0095E4 0095e4 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x95D0U); goto L_0095D0; }
    }
L_0095E6: ;
    ITR(0x95E6U);
    { /* 0095E6 0095e6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0095E8: ;
    ITR(0x95E8U);
    { /* 0095E8 0095e8 add.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0095EA: ;
    ITR(0x95EAU);
    { /* 0095EA 0095ea add.w src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U));
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0095EE: ;
    ITR(0x95EEU);
    { /* 0095EE 0095ee bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x95D0U); goto L_0095D0; }
    }
L_0095F0: ;
    ITR(0x95F0U);
    { /* 0095F0 0095f0 btst.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x1U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_0095F4: ;
    ITR(0x95F4U);
    { /* 0095F4 0095f4 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x95B6U); goto L_0095B6; }
    }
L_0095F6: ;
    ITR(0x95F6U);
    { /* 0095F6 0095f6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0095F8: ;
    ITR(0x95F8U);
    { /* 0095F8 0095f8 add.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0095FA: ;
    ITR(0x95FAU);
    { /* 0095FA 0095fa add.w src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U));
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0095FE: ;
    ITR(0x95FEU);
    { /* 0095FE 0095fe bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x95B6U); goto L_0095B6; }
    }
}

void g_009ADA(void)
{
    FN_ENTER(0x9ADAU);
L_009ADA: ;
    ITR(0x9ADAU);
    { /* 009ADA 009ada move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=5 d=36 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a5 + 0x24U), t1);
        }
    }
L_009AE0: ;
    ITR(0x9AE0U);
    { /* 009AE0 009ae0 move.b src=EA(d16 r=4 d=13 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xDU));
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_009AE4: ;
    ITR(0x9AE4U);
    { /* 009AE4 009ae4 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x9AE8U);
    }
L_009AE8: ;
    ITR(0x9AE8U);
    { /* 009AE8 009ae8 andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009AEC: ;
    ITR(0x9AECU);
    { /* 009AEC 009aec cmp.b src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009AEE: ;
    ITR(0x9AEEU);
    { /* 009AEE 009aee bcc src=None dst=None cc=14 */
        if (COND_14) goto L_009B12;
    }
L_009AF0: ;
    ITR(0x9AF0U);
    { /* 009AF0 009af0 lea.l src=EA(absw r=0 d=0 v=75e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x75EU;
    }
L_009AF4: ;
    ITR(0x9AF4U);
    { /* 009AF4 009af4 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x1U;
    }
L_009AF6: ;
    ITR(0x9AF6U);
    { /* 009AF6 009af6 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
    }
L_009AF8: ;
    ITR(0x9AF8U);
    { /* 009AF8 009af8 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_009AFA: ;
    ITR(0x9AFAU);
    { /* 009AFA 009afa moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x5U;
    }
L_009AFC: ;
    ITR(0x9AFCU);
    { /* 009AFC 009afc move.b src=EA(idx r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d4)));
        SETB(d1, t1);
        }
    }
L_009B00: ;
    ITR(0x9B00U);
    { /* 009B00 009b00 ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_009B02: ;
    ITR(0x9B02U);
    { /* 009B02 009b02 cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009B04: ;
    ITR(0x9B04U);
    { /* 009B04 009b04 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_009B0A;
    }
L_009B06: ;
    ITR(0x9B06U);
    { /* 009B06 009b06 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_009B08: ;
    ITR(0x9B08U);
    { /* 009B08 009b08 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_009B0A: ;
    ITR(0x9B0AU);
    { /* 009B0A 009b0a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009B0C: ;
    ITR(0x9B0CU);
    { /* 009B0C 009b0c dbcc.w src=None dst=EA(dn r=2 d=0 v=0) cc=1 */
        {
        SETW(d2, d2 - 1); if ((d2 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x9AFCU); goto L_009AFC; }
        }
    }
L_009B10: ;
    ITR(0x9B10U);
    { /* 009B10 009b10 bra src=None dst=None cc=0 */
        goto L_009B1E;
    }
L_009B12: ;
    ITR(0x9B12U);
    { /* 009B12 009b12 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x9B16U);
    }
L_009B16: ;
    ITR(0x9B16U);
    { /* 009B16 009b16 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_009B1A: ;
    ITR(0x9B1AU);
    { /* 009B1A 009b1a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x9B12U); goto L_009B12; }
    }
L_009B1C: ;
    ITR(0x9B1CU);
    { /* 009B1C 009b1c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_009B1E: ;
    ITR(0x9B1EU);
    { /* 009B1E 009b1e bsr src=None dst=None cc=1 */
        CALL(g_009D4A, 0x9B22U);
    }
L_009B22: ;
    ITR(0x9B22U);
    { /* 009B22 009b22 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_009B24: ;
    ITR(0x9B24U);
    { /* 009B24 009b24 cmp.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009B26: ;
    ITR(0x9B26U);
    { /* 009B26 009b26 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009B88;
    }
L_009B28: ;
    ITR(0x9B28U);
    { /* 009B28 009b28 bsr src=None dst=None cc=1 */
        CALL(g_009BE8, 0x9B2CU);
    }
L_009B2C: ;
    ITR(0x9B2CU);
    { /* 009B2C 009b2c bsr src=None dst=None cc=1 */
        CALL(g_009C10, 0x9B30U);
    }
L_009B30: ;
    ITR(0x9B30U);
    { /* 009B30 009b30 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_009B32: ;
    ITR(0x9B32U);
    { /* 009B32 009b32 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_009B4A;
    }
L_009B34: ;
    ITR(0x9B34U);
    { /* 009B34 009b34 tst.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t = (d5 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_009B36: ;
    ITR(0x9B36U);
    { /* 009B36 009b36 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_009B3E;
    }
L_009B38: ;
    ITR(0x9B38U);
    { /* 009B38 009b38 cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009B3A: ;
    ITR(0x9B3AU);
    { /* 009B3A 009b3a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009B56;
    }
L_009B3C: ;
    ITR(0x9B3CU);
    { /* 009B3C 009b3c bcc src=None dst=None cc=14 */
        if (COND_14) goto L_009B4A;
    }
L_009B3E: ;
    ITR(0x9B3EU);
    { /* 009B3E 009b3e addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_009B40: ;
    ITR(0x9B40U);
    { /* 009B40 009b40 cmpi.b src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009B44: ;
    ITR(0x9B44U);
    { /* 009B44 009b44 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_009B88;
    }
L_009B46: ;
    ITR(0x9B46U);
    { /* 009B46 009b46 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_009B48: ;
    ITR(0x9B48U);
    { /* 009B48 009b48 bra src=None dst=None cc=0 */
        goto L_009B88;
    }
L_009B4A: ;
    ITR(0x9B4AU);
    { /* 009B4A 009b4a tst.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t = (d5 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_009B4C: ;
    ITR(0x9B4CU);
    { /* 009B4C 009b4c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_009B88;
    }
L_009B4E: ;
    ITR(0x9B4EU);
    { /* 009B4E 009b4e subq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_009B50: ;
    ITR(0x9B50U);
    { /* 009B50 009b50 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_009B88;
    }
L_009B52: ;
    ITR(0x9B52U);
    { /* 009B52 009b52 moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x6U;
    }
L_009B54: ;
    ITR(0x9B54U);
    { /* 009B54 009b54 bra src=None dst=None cc=0 */
        goto L_009B88;
    }
L_009B56: ;
    ITR(0x9B56U);
    { /* 009B56 009b56 move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d1, t1);
        }
    }
L_009B58: ;
    ITR(0x9B58U);
    { /* 009B58 009b58 move.b src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        SETB(d2, t1);
        }
    }
L_009B5A: ;
    ITR(0x9B5AU);
    { /* 009B5A 009b5a addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_009B5C: ;
    ITR(0x9B5CU);
    { /* 009B5C 009b5c cmpi.b src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009B60: ;
    ITR(0x9B60U);
    { /* 009B60 009b60 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_009B64;
    }
L_009B62: ;
    ITR(0x9B62U);
    { /* 009B62 009b62 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1U;
    }
L_009B64: ;
    ITR(0x9B64U);
    { /* 009B64 009b64 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_009B66: ;
    ITR(0x9B66U);
    { /* 009B66 009b66 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_009B6A;
    }
L_009B68: ;
    ITR(0x9B68U);
    { /* 009B68 009b68 moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x6U;
    }
L_009B6A: ;
    ITR(0x9B6AU);
    { /* 009B6A 009b6a move.b src=EA(idx r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)));
        SETB(d1, t1);
        }
    }
L_009B6E: ;
    ITR(0x9B6EU);
    { /* 009B6E 009b6e cmp.b src=EA(idx r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009B72: ;
    ITR(0x9B72U);
    { /* 009B72 009b72 bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x9B4AU); goto L_009B4A; }
    }
L_009B74: ;
    ITR(0x9B74U);
    { /* 009B74 009b74 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x9B3EU); goto L_009B3E; }
    }
L_009B76: ;
    ITR(0x9B76U);
    { /* 009B76 009b76 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_009B78: ;
    ITR(0x9B78U);
    { /* 009B78 009b78 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x9B7CU);
    }
L_009B7C: ;
    ITR(0x9B7CU);
    { /* 009B7C 009b7c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_009B7E: ;
    ITR(0x9B7EU);
    { /* 009B7E 009b7e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_009B80: ;
    ITR(0x9B80U);
    { /* 009B80 009b80 btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d1;
        fz = !((t2 >> t1) & 1);
        }
    }
L_009B84: ;
    ITR(0x9B84U);
    { /* 009B84 009b84 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x9B4AU); goto L_009B4A; }
    }
L_009B86: ;
    ITR(0x9B86U);
    { /* 009B86 009b86 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x9B3EU); goto L_009B3E; }
    }
L_009B88: ;
    ITR(0x9B88U);
    { /* 009B88 009b88 cmp.b src=EA(d16 r=5 d=26 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a5 + 0x1AU));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009B8C: ;
    ITR(0x9B8CU);
    { /* 009B8C 009b8c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_009B94;
    }
L_009B8E: ;
    ITR(0x9B8EU);
    { /* 009B8E 009b8e tst.b src=None dst=EA(d16 r=5 d=27 v=0) */
        { uint32_t t = rd8((a5 + 0x1BU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_009B92: ;
    ITR(0x9B92U);
    { /* 009B92 009b92 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009BE6;
    }
L_009B94: ;
    ITR(0x9B94U);
    { /* 009B94 009b94 move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=26 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a5 + 0x1AU), t1);
        }
    }
L_009B98: ;
    ITR(0x9B98U);
    { /* 009B98 009b98 lea.l src=EA(absl r=0 d=0 v=9e1a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x9E1AU;
    }
L_009B9E: ;
    ITR(0x9B9EU);
    { /* 009B9E 009b9e ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_009BA0: ;
    ITR(0x9BA0U);
    { /* 009BA0 009ba0 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009BA2: ;
    ITR(0x9BA2U);
    { /* 009BA2 009ba2 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_009BA4: ;
    ITR(0x9BA4U);
    { /* 009BA4 009ba4 movem_to_reg.w src=EA(idx r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = (a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0));
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d4 = SX16(rd16(ad)); ad += 2;
        d5 = SX16(rd16(ad)); ad += 2;
        }
    }
L_009BAA: ;
    ITR(0x9BAAU);
    { /* 009BAA 009baa sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_009BAC: ;
    ITR(0x9BACU);
    { /* 009BAC 009bac sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009BAE: ;
    ITR(0x9BAEU);
    { /* 009BAE 009bae bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x9BB2U);
    }
L_009BB2: ;
    ITR(0x9BB2U);
    { /* 009BB2 009bb2 andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009BB6: ;
    ITR(0x9BB6U);
    { /* 009BB6 009bb6 muls.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d0 * (int32_t)(int16_t)(d4 & 0xFFFF));
        d0 = t1;
        }
    }
L_009BB8: ;
    ITR(0x9BB8U);
    { /* 009BB8 009bb8 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 7, 16);
        SETW(d0, t1);
        }
    }
L_009BBA: ;
    ITR(0x9BBAU);
    { /* 009BBA 009bba add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009BBC: ;
    ITR(0x9BBCU);
    { /* 009BBC 009bbc bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x9BC0U);
    }
L_009BC0: ;
    ITR(0x9BC0U);
    { /* 009BC0 009bc0 andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009BC4: ;
    ITR(0x9BC4U);
    { /* 009BC4 009bc4 muls.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d0 * (int32_t)(int16_t)(d5 & 0xFFFF));
        d0 = t1;
        }
    }
L_009BC6: ;
    ITR(0x9BC6U);
    { /* 009BC6 009bc6 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 7, 16);
        SETW(d0, t1);
        }
    }
L_009BC8: ;
    ITR(0x9BC8U);
    { /* 009BC8 009bc8 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_009BCA: ;
    ITR(0x9BCAU);
    { /* 009BCA 009bca subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_009BCE: ;
    ITR(0x9BCEU);
    { /* 009BCE 009bce subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_009BD2: ;
    ITR(0x9BD2U);
    { /* 009BD2 009bd2 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_009BD6: ;
    ITR(0x9BD6U);
    { /* 009BD6 009bd6 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009BDA: ;
    ITR(0x9BDAU);
    { /* 009BDA 009bda move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=5 d=28 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a5 + 0x1CU), t1);
        }
    }
L_009BDE: ;
    ITR(0x9BDEU);
    { /* 009BDE 009bde move.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=5 d=30 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16((a5 + 0x1EU), t1);
        }
    }
L_009BE2: ;
    ITR(0x9BE2U);
    { /* 009BE2 009be2 clr.b src=None dst=EA(d16 r=5 d=27 v=0) */
        wr8((a5 + 0x1BU), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_009BE6: ;
    ITR(0x9BE6U);
    { /* 009BE6 009be6 rts src=None dst=None */
        RTS();
    }
}

void g_00A272(void)
{
    FN_ENTER(0xA272U);
L_00A272: ;
    ITR(0xA272U);
    { /* 00A272 00a272 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00A276: ;
    ITR(0xA276U);
    { /* 00A276 00a276 asr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_00A278: ;
    ITR(0xA278U);
    { /* 00A278 00a278 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00A27A: ;
    ITR(0xA27AU);
    { /* 00A27A 00a27a ext.l src=None dst=EA(dn r=5 d=0 v=0) */
        d5 = SX16(d5);
    }
L_00A27C: ;
    ITR(0xA27CU);
    { /* 00A27C 00a27c divu.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d5, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d5 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_00A280: ;
    ITR(0xA280U);
    { /* 00A280 00a280 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_00A282: ;
    ITR(0xA282U);
    { /* 00A282 00a282 cmpi.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A286: ;
    ITR(0xA286U);
    { /* 00A286 00a286 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00A28E;
    }
L_00A288: ;
    ITR(0xA288U);
    { /* 00A288 00a288 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_00A28A: ;
    ITR(0xA28AU);
    { /* 00A28A 00a28a subi.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_00A28E: ;
    ITR(0xA28EU);
    { /* 00A28E 00a28e clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_00A290: ;
    ITR(0xA290U);
    { /* 00A290 00a290 lsl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d5 & 0xFFFF), 4, 16);
        SETW(d5, t1);
        }
    }
L_00A292: ;
    ITR(0xA292U);
    { /* 00A292 00a292 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_00A294: ;
    ITR(0xA294U);
    { /* 00A294 00a294 swap.w src=None dst=EA(dn r=5 d=0 v=0) */
        d5 = (d5 << 16) | (d5 >> 16);
    }
L_00A296: ;
    ITR(0xA296U);
    { /* 00A296 00a296 or.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00A298: ;
    ITR(0xA298U);
    { /* 00A298 00a298 andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_00A29C: ;
    ITR(0xA29CU);
    { /* 00A29C 00a29c bsr src=None dst=None cc=1 */
        CALL(g_005ABA, 0xA2A0U);
    }
L_00A2A0: ;
    ITR(0xA2A0U);
    { /* 00A2A0 00a2a0 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00A2A2: ;
    ITR(0xA2A2U);
    { /* 00A2A2 00a2a2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00A2AC;
    }
L_00A2A4: ;
    ITR(0xA2A4U);
    { /* 00A2A4 00a2a4 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_00A2A6: ;
    ITR(0xA2A6U);
    { /* 00A2A6 00a2a6 lsl.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d7 & 0xFFFF), 4, 16);
        SETW(d7, t1);
        }
    }
L_00A2A8: ;
    ITR(0xA2A8U);
    { /* 00A2A8 00a2a8 bsr src=None dst=None cc=1 */
        CALL(g_005ABA, 0xA2ACU);
    }
L_00A2AC: ;
    ITR(0xA2ACU);
    { /* 00A2AC 00a2ac movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d6 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00A2B0: ;
    ITR(0xA2B0U);
    { /* 00A2B0 00a2b0 rts src=None dst=None */
        RTS();
    }
}

void g_00A3EC(void)
{
    FN_ENTER(0xA3ECU);
L_00A3EC: ;
    ITR(0xA3ECU);
    { /* 00A3EC 00a3ec movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE30U);
    }
L_00A3F0: ;
    ITR(0xA3F0U);
    { /* 00A3F0 00a3f0 lea.l src=EA(d16 r=1 d=8192 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x2000U);
    }
L_00A3F4: ;
    ITR(0xA3F4U);
    { /* 00A3F4 00a3f4 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00A3F6: ;
    ITR(0xA3F6U);
    { /* 00A3F6 00a3f6 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00A3FA: ;
    ITR(0xA3FAU);
    { /* 00A3FA 00a3fa andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00A3FE: ;
    ITR(0xA3FEU);
    { /* 00A3FE 00a3fe andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00A402: ;
    ITR(0xA402U);
    { /* 00A402 00a402 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_00A404: ;
    ITR(0xA404U);
    { /* 00A404 00a404 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_00A406: ;
    ITR(0xA406U);
    { /* 00A406 00a406 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_00A408: ;
    ITR(0xA408U);
    { /* 00A408 00a408 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_00A40A: ;
    ITR(0xA40AU);
    { /* 00A40A 00a40a rts src=None dst=None */
        RTS();
    }
}

void g_00A90E(void)
{
    FN_ENTER(0xA90EU);
L_00A90E: ;
    ITR(0xA90EU);
    { /* 00A90E 00a90e movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0xE30U);
    }
L_00A912: ;
    ITR(0xA912U);
    { /* 00A912 00a912 lea.l src=EA(d16 r=2 d=8192 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x2000U);
    }
L_00A916: ;
    ITR(0xA916U);
    { /* 00A916 00a916 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00A918: ;
    ITR(0xA918U);
    { /* 00A918 00a918 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00A91A: ;
    ITR(0xA91AU);
    { /* 00A91A 00a91a andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00A91E: ;
    ITR(0xA91EU);
    { /* 00A91E 00a91e andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00A922: ;
    ITR(0xA922U);
    { /* 00A922 00a922 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 5, 16);
        SETW(d2, t1);
        }
    }
L_00A924: ;
    ITR(0xA924U);
    { /* 00A924 00a924 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_00A926: ;
    ITR(0xA926U);
    { /* 00A926 00a926 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d2 & 0xFFFF));
    }
L_00A928: ;
    ITR(0xA928U);
    { /* 00A928 00a928 adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d3 & 0xFFFF));
    }
L_00A92A: ;
    ITR(0xA92AU);
    { /* 00A92A 00a92a rts src=None dst=None */
        RTS();
    }
}

void g_00AA36(void)
{
    FN_ENTER(0xAA36U);
L_00AA36: ;
    ITR(0xAA36U);
    { /* 00AA36 00aa36 lea.l src=EA(absl r=0 d=0 v=1ab6a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AB6AU;
    }
L_00AA3C: ;
    ITR(0xAA3CU);
    { /* 00AA3C 00aa3c moveq.l src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x1FU;
    }
L_00AA3E: ;
    ITR(0xAA3EU);
    { /* 00AA3E 00aa3e cmp.w src=EA(absw r=0 d=0 v=770) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x770U);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AA42: ;
    ITR(0xAA42U);
    { /* 00AA42 00aa42 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00AA46;
    }
L_00AA44: ;
    ITR(0xAA44U);
    { /* 00AA44 00aa44 rts src=None dst=None */
        RTS();
    }
L_00AA46: ;
    ITR(0xAA46U);
    { /* 00AA46 00aa46 tst.l src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd32(a0);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00AA48: ;
    ITR(0xAA48U);
    { /* 00AA48 00aa48 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00AA52;
    }
L_00AA4A: ;
    ITR(0xAA4AU);
    { /* 00AA4A 00aa4a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_00AA4C: ;
    ITR(0xAA4CU);
    { /* 00AA4C 00aa4c dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xAA46U); goto L_00AA46; }
        }
    }
L_00AA50: ;
    ITR(0xAA50U);
    { /* 00AA50 00aa50 rts src=None dst=None */
        RTS();
    }
L_00AA52: ;
    ITR(0xAA52U);
    { /* 00AA52 00aa52 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00AA54: ;
    ITR(0xAA54U);
    { /* 00AA54 00aa54 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00AA56: ;
    ITR(0xAA56U);
    { /* 00AA56 00aa56 move.w src=EA(dn r=7 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00AA58: ;
    ITR(0xAA58U);
    { /* 00AA58 00aa58 move.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00AA5A: ;
    ITR(0xAA5AU);
    { /* 00AA5A 00aa5a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=770) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x770U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00AA5E: ;
    ITR(0xAA5EU);
    { /* 00AA5E 00aa5e rts src=None dst=None */
        RTS();
    }
}

void g_00AAA0(void)
{
    FN_ENTER(0xAAA0U);
L_00AAA0: ;
    ITR(0xAAA0U);
    { /* 00AAA0 00aaa0 ori.b src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x2U;
    }
L_00AAA4: ;
    ITR(0xAAA4U);
    { /* 00AAA4 00aaa4 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00AAA8: ;
    ITR(0xAAA8U);
    { /* 00AAA8 00aaa8 andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00AAAC: ;
    ITR(0xAAACU);
    { /* 00AAAC 00aaac lsr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00AAAE: ;
    ITR(0xAAAEU);
    { /* 00AAAE 00aaae move.b src=EA(d16 r=4 d=9 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x9U));
        SETB(d4, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00AAB2: ;
    ITR(0xAAB2U);
    { /* 00AAB2 00aab2 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xAAB6U);
    }
L_00AAB6: ;
    ITR(0xAAB6U);
    { /* 00AAB6 00aab6 andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00AABA: ;
    ITR(0xAABAU);
    { /* 00AABA 00aaba cmp.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d4 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AABC: ;
    ITR(0xAABCU);
    { /* 00AABC 00aabc bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00AAC0;
    }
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
}

void g_00ACCC(void)
{
    FN_ENTER(0xACCCU);
L_00ACCC: ;
    ITR(0xACCCU);
    { /* 00ACCC 00accc move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_00ACD0: ;
    ITR(0xACD0U);
    { /* 00ACD0 00acd0 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_00ACD4: ;
    ITR(0xACD4U);
    { /* 00ACD4 00acd4 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00ACD8: ;
    ITR(0xACD8U);
    { /* 00ACD8 00acd8 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00ACDC: ;
    ITR(0xACDCU);
    { /* 00ACDC 00acdc clr.w src=None dst=EA(absw r=0 d=0 v=76e) */
        wr16(0x76EU, 0);
    }
L_00ACE0: ;
    ITR(0xACE0U);
    { /* 00ACE0 00ace0 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_00ACE2: ;
    ITR(0xACE2U);
    { /* 00ACE2 00ace2 asr.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_00ACE4: ;
    ITR(0xACE4U);
    { /* 00ACE4 00ace4 addq.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00ACE6: ;
    ITR(0xACE6U);
    { /* 00ACE6 00ace6 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_00ACE8: ;
    ITR(0xACE8U);
    { /* 00ACE8 00ace8 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00ACEA: ;
    ITR(0xACEAU);
    { /* 00ACEA 00acea asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_00ACEC: ;
    ITR(0xACECU);
    { /* 00ACEC 00acec add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00ACEE: ;
    ITR(0xACEEU);
    { /* 00ACEE 00acee addi.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00ACF2: ;
    ITR(0xACF2U);
    { /* 00ACF2 00acf2 movea.l src=EA(absw r=0 d=0 v=52a) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x52AU);
    }
L_00ACF6: ;
    ITR(0xACF6U);
    { /* 00ACF6 00acf6 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d0 & 0xFFFF));
    }
L_00ACF8: ;
    ITR(0xACF8U);
    { /* 00ACF8 00acf8 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8(a3, t1);
        }
    }
L_00ACFC: ;
    ITR(0xACFCU);
    { /* 00ACFC 00acfc lea.l src=EA(d16 r=3 d=20 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x14U);
    }
L_00AD00: ;
    ITR(0xAD00U);
    { /* 00AD00 00ad00 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8(a3, t1);
        }
    }
L_00AD04: ;
    ITR(0xAD04U);
    { /* 00AD04 00ad04 lea.l src=EA(d16 r=3 d=20 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x14U);
    }
L_00AD08: ;
    ITR(0xAD08U);
    { /* 00AD08 00ad08 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8(a3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00AD0C: ;
    ITR(0xAD0CU);
    { /* 00AD0C 00ad0c rts src=None dst=None */
        RTS();
    }
}

void g_00AF76(void)
{
    FN_ENTER(0xAF76U);
    goto L_00AF76;
L_00AF74: ;
    ITR(0xAF74U);
    { /* 00AF74 00af74 rts src=None dst=None */
        RTS();
    }
L_00AF76: ;
    ITR(0xAF76U);
    { /* 00AF76 00af76 lea.l src=EA(absl r=0 d=0 v=1ac6a) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x1AC6AU;
    }
L_00AF7C: ;
    ITR(0xAF7CU);
    { /* 00AF7C 00af7c move.w src=EA(absw r=0 d=0 v=776) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x776U);
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00AF80: ;
    ITR(0xAF80U);
    { /* 00AF80 00af80 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xAF74U); goto L_00AF74; }
    }
L_00AF82: ;
    ITR(0xAF82U);
    { /* 00AF82 00af82 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00AF84: ;
    ITR(0xAF84U);
    { /* 00AF84 00af84 move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00AF86: ;
    ITR(0xAF86U);
    { /* 00AF86 00af86 tst.l src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t = rd32(a6);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00AF88: ;
    ITR(0xAF88U);
    { /* 00AF88 00af88 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00B00A;
    }
L_00AF8C: ;
    ITR(0xAF8CU);
    { /* 00AF8C 00af8c movem_to_reg.w src=EA(ind r=6 d=0 v=0) dst=None */
        {
        uint32_t ad = a6;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00AF90: ;
    ITR(0xAF90U);
    { /* 00AF90 00af90 move.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=772) */
        { uint32_t t1 = 0x3U;
        wr16(0x772U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00AF96: ;
    ITR(0xAF96U);
    { /* 00AF96 00af96 bsr src=None dst=None cc=1 */
        CALL(g_00A90E, 0xAF9AU);
    }
L_00AF9A: ;
    ITR(0xAF9AU);
    { /* 00AF9A 00af9a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=-128 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0xFFFFFF80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AFA0: ;
    ITR(0xAFA0U);
    { /* 00AFA0 00afa0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00B00A;
    }
L_00AFA4: ;
    ITR(0xAFA4U);
    { /* 00AFA4 00afa4 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x7U;
    }
L_00AFA6: ;
    ITR(0xAFA6U);
    { /* 00AFA6 00afa6 clr.w src=None dst=EA(absw r=0 d=0 v=774) */
        wr16(0x774U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00AFAA: ;
    ITR(0xAFAAU);
    { /* 00AFAA 00afaa bsr src=None dst=None cc=1 */
        CALL(g_00AD34, 0xAFAEU);
    }
L_00AFAE: ;
    ITR(0xAFAEU);
    { /* 00AFAE 00afae bsr src=None dst=None cc=1 */
        CALL(g_00B014, 0xAFB2U);
    }
L_00AFB2: ;
    ITR(0xAFB2U);
    { /* 00AFB2 00afb2 cmpi.b src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=4 d=12 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a4 + 0xCU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AFB8: ;
    ITR(0xAFB8U);
    { /* 00AFB8 00afb8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00AFD2;
    }
L_00AFBA: ;
    ITR(0xAFBAU);
    { /* 00AFBA 00afba move.w src=EA(imm r=0 d=0 v=7) dst=EA(absw r=0 d=0 v=772) */
        { uint32_t t1 = 0x7U;
        wr16(0x772U, t1);
        }
    }
L_00AFC0: ;
    ITR(0xAFC0U);
    { /* 00AFC0 00afc0 moveq.l src=EA(imm r=0 d=0 v=d) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0xDU;
    }
L_00AFC2: ;
    ITR(0xAFC2U);
    { /* 00AFC2 00afc2 movem_to_reg.w src=EA(ind r=6 d=0 v=0) dst=None */
        {
        uint32_t ad = a6;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00AFC6: ;
    ITR(0xAFC6U);
    { /* 00AFC6 00afc6 clr.w src=None dst=EA(absw r=0 d=0 v=774) */
        wr16(0x774U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00AFCA: ;
    ITR(0xAFCAU);
    { /* 00AFCA 00afca bsr src=None dst=None cc=1 */
        CALL(g_00AD34, 0xAFCEU);
    }
L_00AFCE: ;
    ITR(0xAFCEU);
    { /* 00AFCE 00afce bsr src=None dst=None cc=1 */
        CALL(g_00B014, 0xAFD2U);
    }
L_00AFD2: ;
    ITR(0xAFD2U);
    { /* 00AFD2 00afd2 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x7U;
    }
L_00AFD4: ;
    ITR(0xAFD4U);
    { /* 00AFD4 00afd4 movem_to_reg.w src=EA(ind r=6 d=0 v=0) dst=None */
        {
        uint32_t ad = a6;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00AFD8: ;
    ITR(0xAFD8U);
    { /* 00AFD8 00afd8 move.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=772) */
        { uint32_t t1 = 0x2U;
        wr16(0x772U, t1);
        }
    }
L_00AFDE: ;
    ITR(0xAFDEU);
    { /* 00AFDE 00afde clr.w src=None dst=EA(absw r=0 d=0 v=774) */
        wr16(0x774U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00AFE2: ;
    ITR(0xAFE2U);
    { /* 00AFE2 00afe2 bsr src=None dst=None cc=1 */
        CALL(g_00AE26, 0xAFE6U);
    }
L_00AFE6: ;
    ITR(0xAFE6U);
    { /* 00AFE6 00afe6 bsr src=None dst=None cc=1 */
        CALL(g_00B014, 0xAFEAU);
    }
L_00AFEA: ;
    ITR(0xAFEAU);
    { /* 00AFEA 00afea cmpi.b src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=4 d=12 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a4 + 0xCU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AFF0: ;
    ITR(0xAFF0U);
    { /* 00AFF0 00aff0 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00B00A;
    }
L_00AFF2: ;
    ITR(0xAFF2U);
    { /* 00AFF2 00aff2 moveq.l src=EA(imm r=0 d=0 v=d) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0xDU;
    }
L_00AFF4: ;
    ITR(0xAFF4U);
    { /* 00AFF4 00aff4 move.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=772) */
        { uint32_t t1 = 0x6U;
        wr16(0x772U, t1);
        }
    }
L_00AFFA: ;
    ITR(0xAFFAU);
    { /* 00AFFA 00affa movem_to_reg.w src=EA(ind r=6 d=0 v=0) dst=None */
        {
        uint32_t ad = a6;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00AFFE: ;
    ITR(0xAFFEU);
    { /* 00AFFE 00affe clr.w src=None dst=EA(absw r=0 d=0 v=774) */
        wr16(0x774U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00B002: ;
    ITR(0xB002U);
    { /* 00B002 00b002 bsr src=None dst=None cc=1 */
        CALL(g_00AE26, 0xB006U);
    }
L_00B006: ;
    ITR(0xB006U);
    { /* 00B006 00b006 bsr src=None dst=None cc=1 */
        CALL(g_00B014, 0xB00AU);
    }
L_00B00A: ;
    ITR(0xB00AU);
    { /* 00B00A 00b00a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B00C: ;
    ITR(0xB00CU);
    { /* 00B00C 00b00c addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x8U;
    }
L_00B00E: ;
    ITR(0xB00EU);
    { /* 00B00E 00b00e dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xAF84U); goto L_00AF84; }
        }
    }
L_00B012: ;
    ITR(0xB012U);
    { /* 00B012 00b012 rts src=None dst=None */
        RTS();
    }
}

void g_00B314(void)
{
    FN_ENTER(0xB314U);
L_00B314: ;
    ITR(0xB314U);
    { /* 00B314 00b314 move.l src=EA(imm r=0 d=0 v=200020) dst=EA(absw r=0 d=0 v=51a) */
        { uint32_t t1 = 0x200020U;
        wr32(0x51AU, t1);
        }
    }
L_00B31C: ;
    ITR(0xB31CU);
    { /* 00B31C 00b31c movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00B320: ;
    ITR(0xB320U);
    { /* 00B320 00b320 move.w src=EA(d16 r=5 d=8 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x8U));
        SETW(d2, t1);
        }
    }
L_00B324: ;
    ITR(0xB324U);
    { /* 00B324 00b324 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00B328: ;
    ITR(0xB328U);
    { /* 00B328 00b328 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00B32C: ;
    ITR(0xB32CU);
    { /* 00B32C 00b32c bsr src=None dst=None cc=1 */
        CALL(g_00D716, 0xB330U);
    }
L_00B330: ;
    ITR(0xB330U);
    { /* 00B330 00b330 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a5 + 0x8U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B334: ;
    ITR(0xB334U);
    { /* 00B334 00b334 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00B33C;
    }
L_00B336: ;
    ITR(0xB336U);
    { /* 00B336 00b336 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00B33A: ;
    ITR(0xB33AU);
    { /* 00B33A 00b33a rts src=None dst=None */
        RTS();
    }
L_00B33C: ;
    ITR(0xB33CU);
    { /* 00B33C 00b33c movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00B340: ;
    ITR(0xB340U);
    { /* 00B340 00b340 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a5 + 0x4U), t1);
        }
    }
L_00B346: ;
    ITR(0xB346U);
    { /* 00B346 00b346 clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_00B348: ;
    ITR(0xB348U);
    { /* 00B348 00b348 move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a5 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B34C: ;
    ITR(0xB34CU);
    { /* 00B34C 00b34c rts src=None dst=None */
        RTS();
    }
}

void g_00B556(void)
{
    FN_ENTER(0xB556U);
L_00B556: ;
    ITR(0xB556U);
    { /* 00B556 00b556 move.l src=EA(imm r=0 d=0 v=cabe) dst=EA(absw r=0 d=0 v=788) */
        { uint32_t t1 = 0xCABEU;
        wr32(0x788U, t1);
        }
    }
L_00B55E: ;
    ITR(0xB55EU);
    { /* 00B55E 00b55e move.l src=EA(imm r=0 d=0 v=b590) dst=EA(absw r=0 d=0 v=7bc) */
        { uint32_t t1 = 0xB590U;
        wr32(0x7BCU, t1);
        }
    }
L_00B566: ;
    ITR(0xB566U);
    { /* 00B566 00b566 move.l src=EA(absw r=0 d=0 v=300) dst=EA(absw r=0 d=0 v=d52) */
        { uint32_t t1 = rd32(0x300U);
        wr32(0xD52U, t1);
        }
    }
L_00B56C: ;
    ITR(0xB56CU);
    { /* 00B56C 00b56c move.w src=EA(imm r=0 d=0 v=7d0) dst=EA(absw r=0 d=0 v=796) */
        { uint32_t t1 = 0x7D0U;
        wr16(0x796U, t1);
        }
    }
L_00B572: ;
    ITR(0xB572U);
    { /* 00B572 00b572 move.w src=EA(imm r=0 d=0 v=960) dst=EA(absw r=0 d=0 v=79a) */
        { uint32_t t1 = 0x960U;
        wr16(0x79AU, t1);
        }
    }
L_00B578: ;
    ITR(0xB578U);
    { /* 00B578 00b578 move.l src=EA(imm r=0 d=0 v=1130) dst=EA(absw r=0 d=0 v=7b2) */
        { uint32_t t1 = 0x1130U;
        wr32(0x7B2U, t1);
        }
    }
L_00B580: ;
    ITR(0xB580U);
    { /* 00B580 00b580 move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=cf82) */
        { uint32_t t1 = 0x4E71U;
        wr16(0xCF82U, t1);
        }
    }
L_00B588: ;
    ITR(0xB588U);
    { /* 00B588 00b588 move.l src=EA(imm r=0 d=0 v=b470) dst=EA(absw r=0 d=0 v=78c) */
        { uint32_t t1 = 0xB470U;
        wr32(0x78CU, t1);
        }
    }
L_00B590: ;
    ITR(0xB590U);
    { /* 00B590 00b590 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3e6) */
        { uint32_t t1 = 0x1U;
        wr16(0x3E6U, t1);
        }
    }
L_00B596: ;
    ITR(0xB596U);
    { /* 00B596 00b596 move.w src=EA(imm r=0 d=0 v=280) dst=EA(absw r=0 d=0 v=790) */
        { uint32_t t1 = 0x280U;
        wr16(0x790U, t1);
        }
    }
L_00B59C: ;
    ITR(0xB59CU);
    { /* 00B59C 00b59c move.w src=EA(imm r=0 d=0 v=370) dst=EA(absw r=0 d=0 v=792) */
        { uint32_t t1 = 0x370U;
        wr16(0x792U, t1);
        }
    }
L_00B5A2: ;
    ITR(0xB5A2U);
    { /* 00B5A2 00b5a2 move.w src=EA(imm r=0 d=0 v=ffe4) dst=EA(absw r=0 d=0 v=79c) */
        { uint32_t t1 = 0xFFE4U;
        wr16(0x79CU, t1);
        }
    }
L_00B5A8: ;
    ITR(0xB5A8U);
    { /* 00B5A8 00b5a8 move.w src=EA(imm r=0 d=0 v=ffe2) dst=EA(absw r=0 d=0 v=79e) */
        { uint32_t t1 = 0xFFE2U;
        wr16(0x79EU, t1);
        }
    }
L_00B5AE: ;
    ITR(0xB5AEU);
    { /* 00B5AE 00b5ae clr.w src=None dst=EA(absw r=0 d=0 v=7a0) */
        wr16(0x7A0U, 0);
    }
L_00B5B2: ;
    ITR(0xB5B2U);
    { /* 00B5B2 00b5b2 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=7ae) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x7AEU, t1);
        }
    }
L_00B5B8: ;
    ITR(0xB5B8U);
    { /* 00B5B8 00b5b8 move.w src=EA(imm r=0 d=0 v=100) dst=EA(absw r=0 d=0 v=7a2) */
        { uint32_t t1 = 0x100U;
        wr16(0x7A2U, t1);
        }
    }
L_00B5BE: ;
    ITR(0xB5BEU);
    { /* 00B5BE 00b5be move.w src=EA(imm r=0 d=0 v=150) dst=EA(absw r=0 d=0 v=7a6) */
        { uint32_t t1 = 0x150U;
        wr16(0x7A6U, t1);
        }
    }
L_00B5C4: ;
    ITR(0xB5C4U);
    { /* 00B5C4 00b5c4 move.w src=EA(imm r=0 d=0 v=130) dst=EA(absw r=0 d=0 v=7a4) */
        { uint32_t t1 = 0x130U;
        wr16(0x7A4U, t1);
        }
    }
L_00B5CA: ;
    ITR(0xB5CAU);
    { /* 00B5CA 00b5ca move.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=7ac) */
        { uint32_t t1 = 0x18U;
        wr16(0x7ACU, t1);
        }
    }
L_00B5D0: ;
    ITR(0xB5D0U);
    { /* 00B5D0 00b5d0 move.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=7a8) */
        { uint32_t t1 = 0x18U;
        wr16(0x7A8U, t1);
        }
    }
L_00B5D6: ;
    ITR(0xB5D6U);
    { /* 00B5D6 00b5d6 move.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=7aa) */
        { uint32_t t1 = 0x18U;
        wr16(0x7AAU, t1);
        }
    }
L_00B5DC: ;
    ITR(0xB5DCU);
    { /* 00B5DC 00b5dc move.w src=EA(imm r=0 d=0 v=280) dst=EA(absw r=0 d=0 v=85a) */
        { uint32_t t1 = 0x280U;
        wr16(0x85AU, t1);
        }
    }
L_00B5E2: ;
    ITR(0xB5E2U);
    { /* 00B5E2 00b5e2 move.w src=EA(imm r=0 d=0 v=370) dst=EA(absw r=0 d=0 v=85c) */
        { uint32_t t1 = 0x370U;
        wr16(0x85CU, t1);
        }
    }
L_00B5E8: ;
    ITR(0xB5E8U);
    { /* 00B5E8 00b5e8 clr.w src=None dst=EA(absw r=0 d=0 v=85e) */
        wr16(0x85EU, 0);
    }
L_00B5EC: ;
    ITR(0xB5ECU);
    { /* 00B5EC 00b5ec clr.w src=None dst=EA(absw r=0 d=0 v=860) */
        wr16(0x860U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00B5F0: ;
    ITR(0xB5F0U);
    { /* 00B5F0 00b5f0 bsr src=None dst=None cc=1 */
        CALL(g_00B540, 0xB5F4U);
    }
L_00B5F4: ;
    ITR(0xB5F4U);
    { /* 00B5F4 00b5f4 clr.w src=None dst=EA(absw r=0 d=0 v=822) */
        wr16(0x822U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00B5F8: ;
    ITR(0xB5F8U);
    { /* 00B5F8 00b5f8 rts src=None dst=None */
        RTS();
    }
}

void g_00BFFE(void)
{
    FN_ENTER(0xBFFEU);
L_00BFFE: ;
    ITR(0xBFFEU);
    { /* 00BFFE 00bffe ori.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
    { g_00C002(); return; }
}

void g_00C002(void)
{
    FN_ENTER(0xC002U);
L_00C002: ;
    ITR(0xC002U);
    { /* 00C002 00c002 ori.w src=EA(imm r=0 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 -= 0x0U;
    }
L_00C006: ;
    ITR(0xC006U);
    { /* 00C006 00c006 ori.b src=EA(imm r=0 d=0 v=4e) dst=EA(pre r=0 d=0 v=0) */
        { uint32_t t1 = 0x4EU;
        a0 -= 1;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_00C00A: ;
    ITR(0xC00AU);
    { /* 00C00A 00c00a ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_00C00E: ;
    ITR(0xC00EU);
    { /* 00C00E 00c00e andi.b src=EA(imm r=0 d=0 v=a7) dst=EA(pcd r=0 d=0 v=a012) */
        { uint32_t t1 = 0xA7U;
        uint32_t t4 = 0xA012U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_00C014: ;
    ITR(0xC014U);
    { /* 00C014 00c014 bsr src=None dst=None cc=1 */
        CALL(g_00C0EE, 0xC018U);
    }
    { g_00C018(); return; }
}

void g_00C0C0(void)
{
    FN_ENTER(0xC0C0U);
L_00C0C0: ;
    ITR(0xC0C0U);
    { /* 00C0C0 00c0c0 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00C0DA;
    }
L_00C0C2: ;
    ITR(0xC0C2U);
    { /* 00C0C2 00c0c2 bsr src=None dst=None cc=1 */
        CALL(g_00C714, 0xC0C6U);
    }
L_00C0C6: ;
    ITR(0xC0C6U);
    { /* 00C0C6 00c0c6 move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=c02e) */
        { uint32_t t1 = 0x4E71U;
        wr16(0xC02EU, t1);
        }
    }
L_00C0CE: ;
    ITR(0xC0CEU);
    { /* 00C0CE 00c0ce clr.w src=None dst=EA(absw r=0 d=0 v=860) */
        wr16(0x860U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00C0D2: ;
    ITR(0xC0D2U);
    { /* 00C0D2 00c0d2 bsr src=None dst=None cc=1 */
        CALL(g_00C0DC, 0xC0D6U);
    }
L_00C0D6: ;
    ITR(0xC0D6U);
    { /* 00C0D6 00c0d6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=402) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x402U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C0DA: ;
    ITR(0xC0DAU);
    { /* 00C0DA 00c0da rts src=None dst=None */
        RTS();
    }
}

void g_00C1BC(void)
{
    FN_ENTER(0xC1BCU);
L_00C1BC: ;
    ITR(0xC1BCU);
    { /* 00C1BC 00c1bc tst.w src=None dst=EA(absw r=0 d=0 v=85a) */
        { uint32_t t = rd16(0x85AU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00C1C0: ;
    ITR(0xC1C0U);
    { /* 00C1C0 00c1c0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00C1CE;
    }
L_00C1C2: ;
    ITR(0xC1C2U);
    { /* 00C1C2 00c1c2 cmpi.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C1C6: ;
    ITR(0xC1C6U);
    { /* 00C1C6 00c1c6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00C1D0;
    }
L_00C1C8: ;
    ITR(0xC1C8U);
    { /* 00C1C8 00c1c8 cmpi.w src=EA(imm r=0 d=0 v=27) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x27U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C1CC: ;
    ITR(0xC1CCU);
    { /* 00C1CC 00c1cc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00C200;
    }
L_00C1CE: ;
    ITR(0xC1CEU);
    { /* 00C1CE 00c1ce rts src=None dst=None */
        RTS();
    }
L_00C1D0: ;
    ITR(0xC1D0U);
    { /* 00C1D0 00c1d0 bsr src=None dst=None cc=1 */
        CALL(g_00C232, 0xC1D4U);
    }
L_00C1D4: ;
    ITR(0xC1D4U);
    { /* 00C1D4 00c1d4 tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00C1D6: ;
    ITR(0xC1D6U);
    { /* 00C1D6 00c1d6 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0xC1CEU); goto L_00C1CE; }
    }
L_00C1D8: ;
    ITR(0xC1D8U);
    { /* 00C1D8 00c1d8 move.w src=EA(absw r=0 d=0 v=790) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x790U);
        SETW(d0, t1);
        }
    }
L_00C1DC: ;
    ITR(0xC1DCU);
    { /* 00C1DC 00c1dc move.w src=EA(absw r=0 d=0 v=792) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x792U);
        SETW(d1, t1);
        }
    }
L_00C1E0: ;
    ITR(0xC1E0U);
    { /* 00C1E0 00c1e0 addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C1E2: ;
    ITR(0xC1E2U);
    { /* 00C1E2 00c1e2 addi.w src=EA(imm r=0 d=0 v=13) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C1E6: ;
    ITR(0xC1E6U);
    { /* 00C1E6 00c1e6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_00C1E8: ;
    ITR(0xC1E8U);
    { /* 00C1E8 00c1e8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_00C1EA: ;
    ITR(0xC1EAU);
    { /* 00C1EA 00c1ea move.w src=EA(imm r=0 d=0 v=fff8) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_00C1EE: ;
    ITR(0xC1EEU);
    { /* 00C1EE 00c1ee move.w src=EA(imm r=0 d=0 v=2) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C1F2: ;
    ITR(0xC1F2U);
    { /* 00C1F2 00c1f2 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xC1F6U);
    }
L_00C1F6: ;
    ITR(0xC1F6U);
    { /* 00C1F6 00c1f6 andi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C1FA: ;
    ITR(0xC1FAU);
    { /* 00C1FA 00c1fa subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C1FC: ;
    ITR(0xC1FCU);
    { /* 00C1FC 00c1fc move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C1FE: ;
    ITR(0xC1FEU);
    { /* 00C1FE 00c1fe rts src=None dst=None */
        RTS();
    }
L_00C200: ;
    ITR(0xC200U);
    { /* 00C200 00c200 bsr src=None dst=None cc=1 */
        CALL(g_00C232, 0xC204U);
    }
L_00C204: ;
    ITR(0xC204U);
    { /* 00C204 00c204 tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00C206: ;
    ITR(0xC206U);
    { /* 00C206 00c206 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0xC1CEU); goto L_00C1CE; }
    }
L_00C208: ;
    ITR(0xC208U);
    { /* 00C208 00c208 move.w src=EA(absw r=0 d=0 v=790) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x790U);
        SETW(d0, t1);
        }
    }
L_00C20C: ;
    ITR(0xC20CU);
    { /* 00C20C 00c20c move.w src=EA(absw r=0 d=0 v=792) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x792U);
        SETW(d1, t1);
        }
    }
L_00C210: ;
    ITR(0xC210U);
    { /* 00C210 00c210 addi.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C214: ;
    ITR(0xC214U);
    { /* 00C214 00c214 addi.w src=EA(imm r=0 d=0 v=13) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C218: ;
    ITR(0xC218U);
    { /* 00C218 00c218 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_00C21A: ;
    ITR(0xC21AU);
    { /* 00C21A 00c21a move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_00C21C: ;
    ITR(0xC21CU);
    { /* 00C21C 00c21c move.w src=EA(imm r=0 d=0 v=8) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_00C220: ;
    ITR(0xC220U);
    { /* 00C220 00c220 move.w src=EA(imm r=0 d=0 v=2) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C224: ;
    ITR(0xC224U);
    { /* 00C224 00c224 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xC228U);
    }
L_00C228: ;
    ITR(0xC228U);
    { /* 00C228 00c228 andi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C22C: ;
    ITR(0xC22CU);
    { /* 00C22C 00c22c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C22E: ;
    ITR(0xC22EU);
    { /* 00C22E 00c22e move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C230: ;
    ITR(0xC230U);
    { /* 00C230 00c230 rts src=None dst=None */
        RTS();
    }
}

void g_00C79C(void)
{
    FN_ENTER(0xC79CU);
L_00C79C: ;
    ITR(0xC79CU);
    { /* 00C79C 00c79c move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00C79E: ;
    ITR(0xC79EU);
    { /* 00C79E 00c79e move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00C7A0: ;
    ITR(0xC7A0U);
    { /* 00C7A0 00c7a0 move.w src=EA(imm r=0 d=0 v=4b) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4BU;
        SETW(d1, t1);
        }
    }
L_00C7A4: ;
    ITR(0xC7A4U);
    { /* 00C7A4 00c7a4 move.w src=EA(imm r=0 d=0 v=23) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x23U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C7A8: ;
    ITR(0xC7A8U);
    { /* 00C7A8 00c7a8 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0xC7AEU);
    }
L_00C7AE: ;
    ITR(0xC7AEU);
    { /* 00C7AE 00c7ae move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00C7B0: ;
    ITR(0xC7B0U);
    { /* 00C7B0 00c7b0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00C7B2: ;
    ITR(0xC7B2U);
    { /* 00C7B2 00c7b2 lea.l src=EA(absw r=0 d=0 v=7c0) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x7C0U;
    }
L_00C7B6: ;
    ITR(0xC7B6U);
    { /* 00C7B6 00c7b6 moveq.l src=EA(imm r=0 d=0 v=e) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0xEU;
    }
L_00C7B8: ;
    ITR(0xC7B8U);
    { /* 00C7B8 00c7b8 tst.w src=None dst=EA(d16 r=2 d=6 v=0) */
        { uint32_t t = rd16((a2 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00C7BC: ;
    ITR(0xC7BCU);
    { /* 00C7BC 00c7bc bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00C7C8;
    }
L_00C7BE: ;
    ITR(0xC7BEU);
    { /* 00C7BE 00c7be lea.l src=EA(d16 r=2 d=10 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0xAU);
    }
L_00C7C2: ;
    ITR(0xC7C2U);
    { /* 00C7C2 00c7c2 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xC7B8U); goto L_00C7B8; }
        }
    }
L_00C7C6: ;
    ITR(0xC7C6U);
    { /* 00C7C6 00c7c6 rts src=None dst=None */
        RTS();
    }
L_00C7C8: ;
    ITR(0xC7C8U);
    { /* 00C7C8 00c7c8 move.w src=EA(absw r=0 d=0 v=790) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x790U);
        wr16(a2, t1);
        }
    }
L_00C7CC: ;
    ITR(0xC7CCU);
    { /* 00C7CC 00c7cc move.w src=EA(absw r=0 d=0 v=792) dst=EA(d16 r=2 d=2 v=0) */
        { uint32_t t1 = rd16(0x792U);
        wr16((a2 + 0x2U), t1);
        }
    }
L_00C7D2: ;
    ITR(0xC7D2U);
    { /* 00C7D2 00c7d2 addi.w src=EA(imm r=0 d=0 v=16) dst=EA(d16 r=2 d=2 v=0) */
        { uint32_t t1 = 0x16U;
        uint32_t t4 = (a2 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C7D8: ;
    ITR(0xC7D8U);
    { /* 00C7D8 00c7d8 move.w src=EA(imm r=0 d=0 v=8) dst=EA(d16 r=2 d=4 v=0) */
        { uint32_t t1 = 0x8U;
        wr16((a2 + 0x4U), t1);
        }
    }
L_00C7DE: ;
    ITR(0xC7DEU);
    { /* 00C7DE 00c7de clr.w src=None dst=EA(d16 r=2 d=6 v=0) */
        wr16((a2 + 0x6U), 0);
    }
L_00C7E2: ;
    ITR(0xC7E2U);
    { /* 00C7E2 00c7e2 move.w src=EA(imm r=0 d=0 v=fffa) dst=EA(d16 r=2 d=8 v=0) */
        { uint32_t t1 = 0xFFFAU;
        wr16((a2 + 0x8U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C7E8: ;
    ITR(0xC7E8U);
    { /* 00C7E8 00c7e8 rts src=None dst=None */
        RTS();
    }
}

void g_00D97C(void)
{
    FN_ENTER(0xD97CU);
    goto L_00D97C;
L_00D97A: ;
    ITR(0xD97AU);
    { /* 00D97A 00d97a rts src=None dst=None */
        RTS();
    }
L_00D97C: ;
    ITR(0xD97CU);
    { /* 00D97C 00d97c tst.w src=None dst=EA(absw r=0 d=0 v=394) */
        { uint32_t t = rd16(0x394U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00D980: ;
    ITR(0xD980U);
    { /* 00D980 00d980 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0xD97AU); goto L_00D97A; }
    }
L_00D982: ;
    ITR(0xD982U);
    { /* 00D982 00d982 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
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
L_00D986: ;
    ITR(0xD986U);
    { /* 00D986 00d986 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d4, t1);
        }
    }
L_00D98A: ;
    ITR(0xD98AU);
    { /* 00D98A 00d98a move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d5, t1);
        }
    }
L_00D98E: ;
    ITR(0xD98EU);
    { /* 00D98E 00d98e move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_00D990: ;
    ITR(0xD990U);
    { /* 00D990 00d990 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_00D992: ;
    ITR(0xD992U);
    { /* 00D992 00d992 addi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00D996: ;
    ITR(0xD996U);
    { /* 00D996 00d996 addi.w src=EA(imm r=0 d=0 v=16) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x16U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_00D99A: ;
    ITR(0xD99AU);
    { /* 00D99A 00d99a addi.w src=EA(imm r=0 d=0 v=26) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x26U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00D99E: ;
    ITR(0xD99EU);
    { /* 00D99E 00d99e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00D9A0: ;
    ITR(0xD9A0U);
    { /* 00D9A0 00d9a0 cmpi.w src=EA(imm r=0 d=0 v=12) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x12U;
        uint32_t t4 = 0x31AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00D9A6: ;
    ITR(0xD9A6U);
    { /* 00D9A6 00d9a6 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00D9B4;
    }
L_00D9A8: ;
    ITR(0xD9A8U);
    { /* 00D9A8 00d9a8 cmpi.w src=EA(imm r=0 d=0 v=13) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x13U;
        uint32_t t4 = 0x31AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00D9AE: ;
    ITR(0xD9AEU);
    { /* 00D9AE 00d9ae bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00D9B4;
    }
L_00D9B0: ;
    ITR(0xD9B0U);
    { /* 00D9B0 00d9b0 addi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00D9B4: ;
    ITR(0xD9B4U);
    { /* 00D9B4 00d9b4 move.w src=EA(absw r=0 d=0 v=51a) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x51AU);
        SETW(d3, t1);
        }
    }
L_00D9B8: ;
    ITR(0xD9B8U);
    { /* 00D9B8 00d9b8 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_00D9BA: ;
    ITR(0xD9BAU);
    { /* 00D9BA 00d9ba add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00D9BC: ;
    ITR(0xD9BCU);
    { /* 00D9BC 00d9bc sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00D9BE: ;
    ITR(0xD9BEU);
    { /* 00D9BE 00d9be add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_00D9C0: ;
    ITR(0xD9C0U);
    { /* 00D9C0 00d9c0 move.w src=EA(absw r=0 d=0 v=51c) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x51CU);
        SETW(d3, t1);
        }
    }
L_00D9C4: ;
    ITR(0xD9C4U);
    { /* 00D9C4 00d9c4 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_00D9C6: ;
    ITR(0xD9C6U);
    { /* 00D9C6 00d9c6 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00D9C8: ;
    ITR(0xD9C8U);
    { /* 00D9C8 00d9c8 sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00D9CA: ;
    ITR(0xD9CAU);
    { /* 00D9CA 00d9ca add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00D9CC: ;
    ITR(0xD9CCU);
    { /* 00D9CC 00d9cc cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00D9CE: ;
    ITR(0xD9CEU);
    { /* 00D9CE 00d9ce bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00D9DC;
    }
L_00D9D0: ;
    ITR(0xD9D0U);
    { /* 00D9D0 00d9d0 cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00D9D2: ;
    ITR(0xD9D2U);
    { /* 00D9D2 00d9d2 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00D9DC;
    }
L_00D9D4: ;
    ITR(0xD9D4U);
    { /* 00D9D4 00d9d4 cmp.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00D9D6: ;
    ITR(0xD9D6U);
    { /* 00D9D6 00d9d6 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00D9DC;
    }
L_00D9D8: ;
    ITR(0xD9D8U);
    { /* 00D9D8 00d9d8 cmp.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00D9DA: ;
    ITR(0xD9DAU);
    { /* 00D9DA 00d9da bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00D9E2;
    }
L_00D9DC: ;
    ITR(0xD9DCU);
    { /* 00D9DC 00d9dc movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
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
L_00D9E0: ;
    ITR(0xD9E0U);
    { /* 00D9E0 00d9e0 rts src=None dst=None */
        RTS();
    }
L_00D9E2: ;
    ITR(0xD9E2U);
    { /* 00D9E2 00d9e2 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00D9E4: ;
    ITR(0xD9E4U);
    { /* 00D9E4 00d9e4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00D9E6: ;
    ITR(0xD9E6U);
    { /* 00D9E6 00d9e6 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 5, 16);
        SETW(d3, t1);
        }
    }
L_00D9E8: ;
    ITR(0xD9E8U);
    { /* 00D9E8 00d9e8 addq.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00D9EA: ;
    ITR(0xD9EAU);
    { /* 00D9EA 00d9ea tst.w src=None dst=EA(absw r=0 d=0 v=d50) */
        { uint32_t t = rd16(0xD50U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00D9EE: ;
    ITR(0xD9EEU);
    { /* 00D9EE 00d9ee bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00D9F4;
    }
L_00D9F0: ;
    ITR(0xD9F0U);
    { /* 00D9F0 00d9f0 sub.w src=EA(dn r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00D9F4: ;
    ITR(0xD9F4U);
    { /* 00D9F4 00d9f4 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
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
L_00D9F8: ;
    ITR(0xD9F8U);
    { /* 00D9F8 00d9f8 tst.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t = rd16(0x3B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00D9FC: ;
    ITR(0xD9FCU);
    { /* 00D9FC 00d9fc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00DA00;
    }
L_00D9FE: ;
    ITR(0xD9FEU);
    { /* 00D9FE 00d9fe moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0xFFFFFFFFU;
    }
L_00DA00: ;
    ITR(0xDA00U);
    { /* 00DA00 00da00 cmpi.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absw r=0 d=0 v=3926) */
        { uint32_t t1 = 0x4E75U;
        uint32_t t4 = 0x3926U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DA06: ;
    ITR(0xDA06U);
    { /* 00DA06 00da06 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00DA1E;
    }
L_00DA08: ;
    ITR(0xDA08U);
    { /* 00DA08 00da08 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00DA0A: ;
    ITR(0xDA0AU);
    { /* 00DA0A 00da0a move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00DA0C: ;
    ITR(0xDA0CU);
    { /* 00DA0C 00da0c move.w src=EA(imm r=0 d=0 v=78) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x78U;
        SETW(d1, t1);
        }
    }
L_00DA10: ;
    ITR(0xDA10U);
    { /* 00DA10 00da10 move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00DA14: ;
    ITR(0xDA14U);
    { /* 00DA14 00da14 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0xDA1AU);
    }
L_00DA1A: ;
    ITR(0xDA1AU);
    { /* 00DA1A 00da1a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00DA1C: ;
    ITR(0xDA1CU);
    { /* 00DA1C 00da1c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00DA1E: ;
    ITR(0xDA1EU);
    { /* 00DA1E 00da1e rts src=None dst=None */
        RTS();
    }
}

void g_00E1B8(void)
{
    FN_ENTER(0xE1B8U);
L_00E1B8: ;
    ITR(0xE1B8U);
    { /* 00E1B8 00e1b8 lea.l src=EA(absw r=0 d=0 v=1346) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1346U;
    }
L_00E1BC: ;
    ITR(0xE1BCU);
    { /* 00E1BC 00e1bc moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x9U;
    }
L_00E1BE: ;
    ITR(0xE1BEU);
    { /* 00E1BE 00e1be tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00E1C2: ;
    ITR(0xE1C2U);
    { /* 00E1C2 00e1c2 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00E1D2;
    }
L_00E1C4: ;
    ITR(0xE1C4U);
    { /* 00E1C4 00e1c4 lea.l src=EA(d16 r=0 d=14 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xEU);
    }
L_00E1C8: ;
    ITR(0xE1C8U);
    { /* 00E1C8 00e1c8 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xE1BEU); goto L_00E1BE; }
        }
    }
L_00E1CC: ;
    ITR(0xE1CCU);
    { /* 00E1CC 00e1cc move.w src=EA(imm r=0 d=0 v=8) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00E1D0: ;
    ITR(0xE1D0U);
    { /* 00E1D0 00e1d0 rtr src=None dst=None */
        RTR();
    }
L_00E1D2: ;
    ITR(0xE1D2U);
    { /* 00E1D2 00e1d2 move.w src=EA(imm r=0 d=0 v=19) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x19U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_00E1D8: ;
    ITR(0xE1D8U);
    { /* 00E1D8 00e1d8 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00E1DC: ;
    ITR(0xE1DCU);
    { /* 00E1DC 00e1dc move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a0, t1);
        }
    }
L_00E1DE: ;
    ITR(0xE1DEU);
    { /* 00E1DE 00e1de move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_00E1E2: ;
    ITR(0xE1E2U);
    { /* 00E1E2 00e1e2 clr.w src=None dst=EA(d16 r=0 d=8 v=0) */
        wr16((a0 + 0x8U), 0);
    }
L_00E1E6: ;
    ITR(0xE1E6U);
    { /* 00E1E6 00e1e6 clr.w src=None dst=EA(d16 r=0 d=10 v=0) */
        wr16((a0 + 0xAU), 0);
    }
L_00E1EA: ;
    ITR(0xE1EAU);
    { /* 00E1EA 00e1ea clr.w src=None dst=EA(d16 r=0 d=12 v=0) */
        wr16((a0 + 0xCU), 0);
    }
L_00E1EE: ;
    ITR(0xE1EEU);
    { /* 00E1EE 00e1ee move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x6U), t1);
        }
    }
L_00E1F4: ;
    ITR(0xE1F4U);
    { /* 00E1F4 00e1f4 move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=e218) */
        { uint32_t t1 = 0x4E71U;
        wr16(0xE218U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00E1FC: ;
    ITR(0xE1FCU);
    { /* 00E1FC 00e1fc rts src=None dst=None */
        RTS();
    }
}

void g_00E53A(void)
{
    FN_ENTER(0xE53AU);
    goto L_00E53A;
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
L_00E53A: ;
    ITR(0xE53AU);
    { /* 00E53A 00e53a move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=e568) */
        { uint32_t t1 = 0x4E75U;
        wr16(0xE568U, t1);
        }
    }
L_00E542: ;
    ITR(0xE542U);
    { /* 00E542 00e542 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=e856) */
        { uint32_t t1 = 0x4E75U;
        wr16(0xE856U, t1);
        }
    }
L_00E54A: ;
    ITR(0xE54AU);
    { /* 00E54A 00e54a cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00E550: ;
    ITR(0xE550U);
    { /* 00E550 00e550 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00E560;
    }
L_00E552: ;
    ITR(0xE552U);
    { /* 00E552 00e552 lea.l src=EA(absw r=0 d=0 v=117a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x117AU;
    }
L_00E556: ;
    ITR(0xE556U);
    { /* 00E556 00e556 moveq.l src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x7FU;
    }
L_00E558: ;
    ITR(0xE558U);
    { /* 00E558 00e558 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00E55C: ;
    ITR(0xE55CU);
    { /* 00E55C 00e55c dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xE558U); goto L_00E558; }
        }
    }
L_00E560: ;
    ITR(0xE560U);
    { /* 00E560 00e560 lea.l src=EA(absw r=0 d=0 v=12e2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x12E2U;
    }
L_00E564: ;
    ITR(0xE564U);
    { /* 00E564 00e564 jmp src=EA(pcd r=0 d=0 v=ddb4) dst=None */
        { BUDGET_CHECK(0xDDB4U); goto L_00DDB4; }
    }
}

void g_00F000(void)
{
    FN_ENTER(0xF000U);
    goto L_00F000;
L_00EF78: ;
    ITR(0xEF78U);
    { /* 00EF78 00ef78 tst.w src=None dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t = rd16((a5 + 0xCU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00EF7C: ;
    ITR(0xEF7CU);
    { /* 00EF7C 00ef7c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00F0D8;
    }
L_00EF80: ;
    ITR(0xEF80U);
    { /* 00EF80 00ef80 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00F10A;
    }
L_00EF84: ;
    ITR(0xEF84U);
    { /* 00EF84 00ef84 tst.w src=None dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t = rd16((a5 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00EF88: ;
    ITR(0xEF88U);
    { /* 00EF88 00ef88 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00EF92;
    }
L_00EF8A: ;
    ITR(0xEF8AU);
    { /* 00EF8A 00ef8a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00EF8E: ;
    ITR(0xEF8EU);
    { /* 00EF8E 00ef8e bra src=None dst=None cc=0 */
        goto L_00F06C;
    }
L_00EF92: ;
    ITR(0xEF92U);
    { /* 00EF92 00ef92 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00EF94: ;
    ITR(0xEF94U);
    { /* 00EF94 00ef94 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00EF98: ;
    ITR(0xEF98U);
    { /* 00EF98 00ef98 tst.w src=None dst=EA(absw r=0 d=0 v=484) */
        { uint32_t t = rd16(0x484U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00EF9C: ;
    ITR(0xEF9CU);
    { /* 00EF9C 00ef9c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F004;
    }
L_00EF9E: ;
    ITR(0xEF9EU);
    { /* 00EF9E 00ef9e movea.l src=EA(d16 r=5 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a5 + 0x8U));
    }
L_00EFA2: ;
    ITR(0xEFA2U);
    { /* 00EFA2 00efa2 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_00EFA4: ;
    ITR(0xEFA4U);
    { /* 00EFA4 00efa4 cmpa.l src=EA(absw r=0 d=0 v=f22) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xF22U); uint32_t t2 = a0; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00EFA8: ;
    ITR(0xEFA8U);
    { /* 00EFA8 00efa8 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00EFE4;
    }
L_00EFAA: ;
    ITR(0xEFAAU);
    { /* 00EFAA 00efaa move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d3, t1);
        }
    }
L_00EFAC: ;
    ITR(0xEFACU);
    { /* 00EFAC 00efac sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00EFB0: ;
    ITR(0xEFB0U);
    { /* 00EFB0 00efb0 cmpi.w src=EA(imm r=0 d=0 v=ffdc) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFDCU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00EFB4: ;
    ITR(0xEFB4U);
    { /* 00EFB4 00efb4 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00EFD4;
    }
L_00EFB6: ;
    ITR(0xEFB6U);
    { /* 00EFB6 00efb6 cmpi.w src=EA(imm r=0 d=0 v=144) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x144U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00EFBA: ;
    ITR(0xEFBAU);
    { /* 00EFBA 00efba bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00EFD4;
    }
L_00EFBC: ;
    ITR(0xEFBCU);
    { /* 00EFBC 00efbc move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d3, t1);
        }
    }
L_00EFC0: ;
    ITR(0xEFC0U);
    { /* 00EFC0 00efc0 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00EFC4: ;
    ITR(0xEFC4U);
    { /* 00EFC4 00efc4 cmpi.w src=EA(imm r=0 d=0 v=ffd8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFD8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00EFC8: ;
    ITR(0xEFC8U);
    { /* 00EFC8 00efc8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00EFD4;
    }
L_00EFCA: ;
    ITR(0xEFCAU);
    { /* 00EFCA 00efca cmpi.w src=EA(imm r=0 d=0 v=c4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xC4U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00EFCE: ;
    ITR(0xEFCEU);
    { /* 00EFCE 00efce bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00EFD4;
    }
L_00EFD0: ;
    ITR(0xEFD0U);
    { /* 00EFD0 00efd0 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x1U;
    }
L_00EFD2: ;
    ITR(0xEFD2U);
    { /* 00EFD2 00efd2 bra src=None dst=None cc=0 */
        goto L_00EFE4;
    }
L_00EFD4: ;
    ITR(0xEFD4U);
    { /* 00EFD4 00efd4 clr.w src=None dst=EA(d16 r=5 d=12 v=0) */
        wr16((a5 + 0xCU), 0);
    }
L_00EFD8: ;
    ITR(0xEFD8U);
    { /* 00EFD8 00efd8 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(absl r=0 d=0 v=19bd6) */
        { uint32_t t1 = 0xFFU;
        wr8(0x19BD6U, t1);
        }
    }
L_00EFE0: ;
    ITR(0xEFE0U);
    { /* 00EFE0 00efe0 bra src=None dst=None cc=0 */
        goto L_00F0D8;
    }
L_00EFE4: ;
    ITR(0xEFE4U);
    { /* 00EFE4 00efe4 move.w src=EA(ind r=5 d=0 v=0) dst=EA(absw r=0 d=0 v=358) */
        { uint32_t t1 = rd16(a5);
        wr16(0x358U, t1);
        }
    }
L_00EFE8: ;
    ITR(0xEFE8U);
    { /* 00EFE8 00efe8 move.l src=EA(an r=0 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = a0;
        wr32((a5 + 0x8U), t1);
        }
    }
L_00EFEC: ;
    ITR(0xEFECU);
    { /* 00EFEC 00efec move.b src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        SETB(d3, t1);
        }
    }
L_00EFEE: ;
    ITR(0xEFEEU);
    { /* 00EFEE 00efee andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00EFF2: ;
    ITR(0xEFF2U);
    { /* 00EFF2 00eff2 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00EFF4: ;
    ITR(0xEFF4U);
    { /* 00EFF4 00eff4 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_00EFF6: ;
    ITR(0xEFF6U);
    { /* 00EFF6 00eff6 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00EFF8: ;
    ITR(0xEFF8U);
    { /* 00EFF8 00eff8 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00EFFA: ;
    ITR(0xEFFAU);
    { /* 00EFFA 00effa andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00EFFE: ;
    ITR(0xEFFEU);
    { /* 00EFFE 00effe ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00F000: ;
    ITR(0xF000U);
    { /* 00F000 00f000 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00F002: ;
    ITR(0xF002U);
    { /* 00F002 00f002 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F004: ;
    ITR(0xF004U);
    { /* 00F004 00f004 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_00F006: ;
    ITR(0xF006U);
    { /* 00F006 00f006 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00F00A: ;
    ITR(0xF00AU);
    { /* 00F00A 00f00a sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F00E: ;
    ITR(0xF00EU);
    { /* 00F00E 00f00e sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F012: ;
    ITR(0xF012U);
    { /* 00F012 00f012 tst.w src=None dst=EA(absw r=0 d=0 v=392) */
        { uint32_t t = rd16(0x392U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F016: ;
    ITR(0xF016U);
    { /* 00F016 00f016 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00F02C;
    }
L_00F018: ;
    ITR(0xF018U);
    { /* 00F018 00f018 movea.l src=EA(absw r=0 d=0 v=f16) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0xF16U);
    }
L_00F01C: ;
    ITR(0xF01CU);
    { /* 00F01C 00f01c move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00F01E: ;
    ITR(0xF01EU);
    { /* 00F01E 00f01e move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00F020: ;
    ITR(0xF020U);
    { /* 00F020 00f020 move.w src=EA(d16 r=5 d=12 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xCU));
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00F024: ;
    ITR(0xF024U);
    { /* 00F024 00f024 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=38c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x38CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00F028: ;
    ITR(0xF028U);
    { /* 00F028 00f028 addq.l src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=f16) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0xF16U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00F02C: ;
    ITR(0xF02CU);
    { /* 00F02C 00f02c movea.l src=EA(absl r=0 d=0 v=19bca) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x19BCAU);
    }
L_00F032: ;
    ITR(0xF032U);
    { /* 00F032 00f032 jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0xF034U);
    }
L_00F034: ;
    ITR(0xF034U);
    { /* 00F034 00f034 movea.l src=EA(absl r=0 d=0 v=19bd2) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x19BD2U);
    }
L_00F03A: ;
    ITR(0xF03AU);
    { /* 00F03A 00f03a jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0xF03CU);
    }
L_00F03C: ;
    ITR(0xF03CU);
    { /* 00F03C 00f03c move.l src=EA(absl r=0 d=0 v=19bce) dst=EA(absw r=0 d=0 v=51a) */
        { uint32_t t1 = rd32(0x19BCEU);
        wr32(0x51AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00F044: ;
    ITR(0xF044U);
    { /* 00F044 00f044 bsr src=None dst=None cc=1 */
        CALL(g_008522, 0xF048U);
    }
L_00F048: ;
    ITR(0xF048U);
    { /* 00F048 00f048 tst.w src=None dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t = rd16((a5 + 0xCU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F04C: ;
    ITR(0xF04CU);
    { /* 00F04C 00f04c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00F0DC;
    }
L_00F050: ;
    ITR(0xF050U);
    { /* 00F050 00f050 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_00F054: ;
    ITR(0xF054U);
    { /* 00F054 00f054 move.b src=EA(absl r=0 d=0 v=19bc9) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BC9U);
        SETB(d3, t1);
        }
    }
L_00F05A: ;
    ITR(0xF05AU);
    { /* 00F05A 00f05a ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00F05C: ;
    ITR(0xF05CU);
    { /* 00F05C 00f05c asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_00F05E: ;
    ITR(0xF05EU);
    { /* 00F05E 00f05e lea.l src=EA(absw r=0 d=0 v=7310) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x7310U;
    }
L_00F062: ;
    ITR(0xF062U);
    { /* 00F062 00f062 movea.l src=EA(idx r=4 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_00F066: ;
    ITR(0xF066U);
    { /* 00F066 00f066 jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0xF068U);
    }
L_00F068: ;
    ITR(0xF068U);
    { /* 00F068 00f068 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00F06C: ;
    ITR(0xF06CU);
    { /* 00F06C 00f06c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00F06E: ;
    ITR(0xF06EU);
    { /* 00F06E 00f06e lea.l src=EA(d16 r=5 d=20 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x14U);
    }
L_00F072: ;
    ITR(0xF072U);
    { /* 00F072 00f072 cmp.w src=EA(absw r=0 d=0 v=f38) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF38U);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F076: ;
    ITR(0xF076U);
    { /* 00F076 00f076 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xEF78U); goto L_00EF78; }
    }
L_00F07A: ;
    ITR(0xF07AU);
    { /* 00F07A 00f07a move.w src=EA(absw r=0 d=0 v=f38) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF38U);
        SETW(d7, t1);
        }
    }
L_00F07E: ;
    ITR(0xF07EU);
    { /* 00F07E 00f07e sub.w src=EA(absl r=0 d=0 v=f170) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF170U);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00F084: ;
    ITR(0xF084U);
    { /* 00F084 00f084 sub.w src=EA(absl r=0 d=0 v=f172) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF172U);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F08A: ;
    ITR(0xF08AU);
    { /* 00F08A 00f08a cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F08C: ;
    ITR(0xF08CU);
    { /* 00F08C 00f08c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F0CA;
    }
L_00F08E: ;
    ITR(0xF08EU);
    { /* 00F08E 00f08e tst.w src=None dst=EA(absl r=0 d=0 v=f16e) */
        { uint32_t t = rd16(0xF16EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F094: ;
    ITR(0xF094U);
    { /* 00F094 00f094 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F0CA;
    }
L_00F096: ;
    ITR(0xF096U);
    { /* 00F096 00f096 move.w src=EA(pcd r=0 d=0 v=83d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x83D8U);
        SETW(d0, t1);
        }
    }
L_00F09A: ;
    ITR(0xF09AU);
    { /* 00F09A 00f09a move.w src=EA(pcd r=0 d=0 v=83da) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x83DAU);
        SETW(d1, t1);
        }
    }
L_00F09E: ;
    ITR(0xF09EU);
    { /* 00F09E 00f09e add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F0A2: ;
    ITR(0xF0A2U);
    { /* 00F0A2 00f0a2 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00F0A6: ;
    ITR(0xF0A6U);
    { /* 00F0A6 00f0a6 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F0A8: ;
    ITR(0xF0A8U);
    { /* 00F0A8 00f0a8 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F0AA: ;
    ITR(0xF0AAU);
    { /* 00F0AA 00f0aa move.b src=EA(absl r=0 d=0 v=19bd6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BD6U);
        SETB(d2, t1);
        }
    }
L_00F0B0: ;
    ITR(0xF0B0U);
    { /* 00F0B0 00f0b0 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00F0B4: ;
    ITR(0xF0B4U);
    { /* 00F0B4 00f0b4 cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00F0B8: ;
    ITR(0xF0B8U);
    { /* 00F0B8 00f0b8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00F0C2;
    }
L_00F0BA: ;
    ITR(0xF0BAU);
    { /* 00F0BA 00f0ba move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00F0BC: ;
    ITR(0xF0BCU);
    { /* 00F0BC 00f0bc bsr src=None dst=None cc=1 */
        CALL(g_0083EC, 0xF0C0U);
    }
L_00F0C0: ;
    ITR(0xF0C0U);
    { /* 00F0C0 00f0c0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        }
    }
L_00F0C2: ;
    ITR(0xF0C2U);
    { /* 00F0C2 00f0c2 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=f16e) */
        { uint32_t t1 = 0x1U;
        wr16(0xF16EU, t1);
        }
    }
L_00F0CA: ;
    ITR(0xF0CAU);
    { /* 00F0CA 00f0ca cmp.w src=EA(absw r=0 d=0 v=f38) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0xF38U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F0CE: ;
    ITR(0xF0CEU);
    { /* 00F0CE 00f0ce bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00F0D6;
    }
L_00F0D0: ;
    ITR(0xF0D0U);
    { /* 00F0D0 00f0d0 clr.w src=None dst=EA(absl r=0 d=0 v=19bc0) */
        wr16(0x19BC0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00F0D6: ;
    ITR(0xF0D6U);
    { /* 00F0D6 00f0d6 rts src=None dst=None */
        RTS();
    }
L_00F0D8: ;
    ITR(0xF0D8U);
    { /* 00F0D8 00f0d8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_00F0DA: ;
    ITR(0xF0DAU);
    { /* 00F0DA 00f0da bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xF06CU); goto L_00F06C; }
    }
L_00F0DC: ;
    ITR(0xF0DCU);
    { /* 00F0DC 00f0dc move.l src=EA(imm r=0 d=0 v=f050) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0xF050U;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00F0E2: ;
    ITR(0xF0E2U);
    { /* 00F0E2 00f0e2 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d6 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00F0E6: ;
    ITR(0xF0E6U);
    { /* 00F0E6 00f0e6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=f170) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xF170U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F0EC: ;
    ITR(0xF0ECU);
    { /* 00F0EC 00f0ec move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=83d8) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x83D8U, t1);
        }
    }
L_00F0F2: ;
    ITR(0xF0F2U);
    { /* 00F0F2 00f0f2 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=83da) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x83DAU, t1);
        }
    }
L_00F0F8: ;
    ITR(0xF0F8U);
    { /* 00F0F8 00f0f8 lea.l src=EA(absw r=0 d=0 v=450) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x450U;
    }
L_00F0FC: ;
    ITR(0xF0FCU);
    { /* 00F0FC 00f0fc movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_00F100: ;
    ITR(0xF100U);
    { /* 00F100 00f100 move.b src=EA(absl r=0 d=0 v=19bc6) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BC6U);
        SETB(d5, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00F106: ;
    ITR(0xF106U);
    { /* 00F106 00f106 jmp src=EA(pcd r=0 d=0 v=a272) dst=None */
        { g_00A272(); if (ret_addr == 0xF050U) goto L_00F050; return; }
    }
L_00F10A: ;
    ITR(0xF10AU);
    { /* 00F10A 00f10a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=f172) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xF172U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00F110: ;
    ITR(0xF110U);
    { /* 00F110 00f110 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0xEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00F114: ;
    ITR(0xF114U);
    { /* 00F114 00f114 cmpi.w src=EA(imm r=0 d=0 v=11) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t4 = (a5 + 0xEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F11A: ;
    ITR(0xF11AU);
    { /* 00F11A 00f11a bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00F124;
    }
L_00F11C: ;
    ITR(0xF11CU);
    { /* 00F11C 00f11c clr.w src=None dst=EA(d16 r=5 d=12 v=0) */
        wr16((a5 + 0xCU), 0);
    }
L_00F120: ;
    ITR(0xF120U);
    { /* 00F120 00f120 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xF06CU); goto L_00F06C; }
    }
L_00F124: ;
    ITR(0xF124U);
    { /* 00F124 00f124 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00F126: ;
    ITR(0xF126U);
    { /* 00F126 00f126 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00F12A: ;
    ITR(0xF12AU);
    { /* 00F12A 00f12a move.w src=EA(d16 r=5 d=16 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x10U));
        SETW(d2, t1);
        }
    }
L_00F12E: ;
    ITR(0xF12EU);
    { /* 00F12E 00f12e move.b src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        SETB(d3, t1);
        }
    }
L_00F130: ;
    ITR(0xF130U);
    { /* 00F130 00f130 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00F134: ;
    ITR(0xF134U);
    { /* 00F134 00f134 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00F136: ;
    ITR(0xF136U);
    { /* 00F136 00f136 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_00F138: ;
    ITR(0xF138U);
    { /* 00F138 00f138 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00F13A: ;
    ITR(0xF13AU);
    { /* 00F13A 00f13a add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00F13C: ;
    ITR(0xF13CU);
    { /* 00F13C 00f13c andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00F140: ;
    ITR(0xF140U);
    { /* 00F140 00f140 ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00F142: ;
    ITR(0xF142U);
    { /* 00F142 00f142 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00F144: ;
    ITR(0xF144U);
    { /* 00F144 00f144 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F146: ;
    ITR(0xF146U);
    { /* 00F146 00f146 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_00F148: ;
    ITR(0xF148U);
    { /* 00F148 00f148 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00F14C: ;
    ITR(0xF14CU);
    { /* 00F14C 00f14c sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F150: ;
    ITR(0xF150U);
    { /* 00F150 00f150 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00F154: ;
    ITR(0xF154U);
    { /* 00F154 00f154 move.w src=EA(d16 r=5 d=14 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xEU));
        SETW(d2, t1);
        }
    }
L_00F158: ;
    ITR(0xF158U);
    { /* 00F158 00f158 addi.w src=EA(imm r=0 d=0 v=5b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x5BU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F15C: ;
    ITR(0xF15CU);
    { /* 00F15C 00f15c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_00F160: ;
    ITR(0xF160U);
    { /* 00F160 00f160 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xF166U);
    }
L_00F166: ;
    ITR(0xF166U);
    { /* 00F166 00f166 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00F16A: ;
    ITR(0xF16AU);
    { /* 00F16A 00f16a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xF06CU); goto L_00F06C; }
    }
}

void g_00FA00(void)
{
    FN_ENTER(0xFA00U);
    goto L_00FA00;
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
L_00FA00: ;
    ITR(0xFA00U);
    { /* 00FA00 00fa00 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_00FA02: ;
    ITR(0xFA02U);
    { /* 00FA02 00fa02 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00FA04: ;
    ITR(0xFA04U);
    { /* 00FA04 00fa04 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00FA06: ;
    ITR(0xFA06U);
    { /* 00FA06 00fa06 andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FA0A: ;
    ITR(0xFA0AU);
    { /* 00FA0A 00fa0a ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00FA0C: ;
    ITR(0xFA0CU);
    { /* 00FA0C 00fa0c asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00FA0E: ;
    ITR(0xFA0EU);
    { /* 00FA0E 00fa0e add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00FA10: ;
    ITR(0xFA10U);
    { /* 00FA10 00fa10 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_00FA12: ;
    ITR(0xFA12U);
    { /* 00FA12 00fa12 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00FA16: ;
    ITR(0xFA16U);
    { /* 00FA16 00fa16 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00FA1A: ;
    ITR(0xFA1AU);
    { /* 00FA1A 00fa1a sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00FA1E: ;
    ITR(0xFA1EU);
    { /* 00FA1E 00fa1e move.w src=EA(d16 r=5 d=14 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xEU));
        SETW(d2, t1);
        }
    }
L_00FA22: ;
    ITR(0xFA22U);
    { /* 00FA22 00fa22 addi.w src=EA(imm r=0 d=0 v=5b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x5BU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00FA26: ;
    ITR(0xFA26U);
    { /* 00FA26 00fa26 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_00FA2A: ;
    ITR(0xFA2AU);
    { /* 00FA2A 00fa2a jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xFA30U);
    }
L_00FA30: ;
    ITR(0xFA30U);
    { /* 00FA30 00fa30 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00FA34: ;
    ITR(0xFA34U);
    { /* 00FA34 00fa34 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xF936U); goto L_00F936; }
    }
}

void g_0102A4(void)
{
    FN_ENTER(0x102A4U);
L_0102A4: ;
    ITR(0x102A4U);
    { /* 0102A4 0102a4 lea.l src=EA(absw r=0 d=0 v=95e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x95EU;
    }
L_0102A8: ;
    ITR(0x102A8U);
    { /* 0102A8 0102a8 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0102AC: ;
    ITR(0x102ACU);
    { /* 0102AC 0102ac jsr src=EA(absl r=0 d=0 v=10328) dst=None */
        CALL(g_010328, 0x102B2U);
    }
L_0102B2: ;
    ITR(0x102B2U);
    { /* 0102B2 0102b2 lea.l src=EA(absw r=0 d=0 v=9f0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x9F0U;
    }
L_0102B6: ;
    ITR(0x102B6U);
    { /* 0102B6 0102b6 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0102BA: ;
    ITR(0x102BAU);
    { /* 0102BA 0102ba jsr src=EA(absl r=0 d=0 v=10328) dst=None */
        CALL(g_010328, 0x102C0U);
    }
L_0102C0: ;
    ITR(0x102C0U);
    { /* 0102C0 0102c0 lea.l src=EA(absw r=0 d=0 v=a82) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xA82U;
    }
L_0102C4: ;
    ITR(0x102C4U);
    { /* 0102C4 0102c4 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0102C8: ;
    ITR(0x102C8U);
    { /* 0102C8 0102c8 jsr src=EA(absl r=0 d=0 v=10328) dst=None */
        CALL(g_010328, 0x102CEU);
    }
L_0102CE: ;
    ITR(0x102CEU);
    { /* 0102CE 0102ce move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=392) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x392U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0102D4: ;
    ITR(0x102D4U);
    { /* 0102D4 0102d4 rts src=None dst=None */
        RTS();
    }
}

void g_0103B8(void)
{
    FN_ENTER(0x103B8U);
L_0103B8: ;
    ITR(0x103B8U);
    { /* 0103B8 0103b8 lea.l src=EA(d16 r=1 d=1024 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a1 + 0x400U);
    }
L_0103BC: ;
    ITR(0x103BCU);
    { /* 0103BC 0103bc move.l src=EA(idx r=1 d=0 v=0) dst=EA(idx r=3 d=0 v=0) */
        { uint32_t t1 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_0103C2: ;
    ITR(0x103C2U);
    { /* 0103C2 0103c2 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0103C4: ;
    ITR(0x103C4U);
    { /* 0103C4 0103c4 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x103BCU); goto L_0103BC; }
        }
    }
L_0103C8: ;
    ITR(0x103C8U);
    { /* 0103C8 0103c8 moveq.l src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x1FU;
    }
L_0103CA: ;
    ITR(0x103CAU);
    { /* 0103CA 0103ca move.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_0103CC: ;
    ITR(0x103CCU);
    { /* 0103CC 0103cc asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_0103CE: ;
    ITR(0x103CEU);
    { /* 0103CE 0103ce move.w src=EA(idx r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d2, t1);
        }
    }
L_0103D2: ;
    ITR(0x103D2U);
    { /* 0103D2 0103d2 move.w src=EA(idx r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        }
    }
L_0103D6: ;
    ITR(0x103D6U);
    { /* 0103D6 0103d6 ext.l src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = SX16(d2);
    }
L_0103D8: ;
    ITR(0x103D8U);
    { /* 0103D8 0103d8 ext.l src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = SX16(d3);
    }
L_0103DA: ;
    ITR(0x103DAU);
    { /* 0103DA 0103da divs.w src=EA(imm r=0 d=0 v=556) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t dv_ = 0x556U; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d2, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d2 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_0103DE: ;
    ITR(0x103DEU);
    { /* 0103DE 0103de asr.l src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, d3, 8, 32);
        d3 = t1;
        }
    }
L_0103E0: ;
    ITR(0x103E0U);
    { /* 0103E0 0103e0 asr.l src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, d3, 2, 32);
        d3 = t1;
        }
    }
L_0103E2: ;
    ITR(0x103E2U);
    { /* 0103E2 0103e2 subq.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0103E4: ;
    ITR(0x103E4U);
    { /* 0103E4 0103e4 subq.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0103E6: ;
    ITR(0x103E6U);
    { /* 0103E6 0103e6 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0103EA: ;
    ITR(0x103EAU);
    { /* 0103EA 0103ea addi.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0103EE: ;
    ITR(0x103EEU);
    { /* 0103EE 0103ee move.b src=EA(dn r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0103F0: ;
    ITR(0x103F0U);
    { /* 0103F0 0103f0 move.b src=EA(dn r=3 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0103F2: ;
    ITR(0x103F2U);
    { /* 0103F2 0103f2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0103F4: ;
    ITR(0x103F4U);
    { /* 0103F4 0103f4 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x103CAU); goto L_0103CA; }
        }
    }
L_0103F8: ;
    ITR(0x103F8U);
    { /* 0103F8 0103f8 rts src=None dst=None */
        RTS();
    }
}

void g_010CF6(void)
{
    FN_ENTER(0x10CF6U);
L_010CF6: ;
    ITR(0x10CF6U);
    { /* 010CF6 010cf6 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
    }
L_010CF8: ;
    ITR(0x10CF8U);
    { /* 010CF8 010cf8 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x1U;
        wr16(0x31AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010CFE: ;
    ITR(0x10CFEU);
    { /* 010CFE 010cfe bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_010EEA(void)
{
    FN_ENTER(0x10EEAU);
L_010EEA: ;
    ITR(0x10EEAU);
    { /* 010EEA 010eea move.w src=EA(imm r=0 d=0 v=41) dst=EA(absw r=0 d=0 v=40e) */
        { uint32_t t1 = 0x41U;
        wr16(0x40EU, t1);
        }
    }
L_010EF0: ;
    ITR(0x10EF0U);
    { /* 010EF0 010ef0 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x2U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_010EF2: ;
    ITR(0x10EF2U);
    { /* 010EF2 010ef2 bclr.b src=EA(imm r=0 d=0 v=a) dst=EA(absw r=0 d=0 v=52f) */
        { uint32_t t1 = (0xAU) & 7;
        uint32_t t3 = 0x52FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_010EF8: ;
    ITR(0x10EF8U);
    { /* 010EF8 010ef8 rts src=None dst=None */
        RTS();
    }
}

void g_010F94(void)
{
    FN_ENTER(0x10F94U);
L_010F94: ;
    ITR(0x10F94U);
    { /* 010F94 010f94 move.b src=EA(d16 r=4 d=8231 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x2027U));
        SETB(d4, t1);
        }
    }
L_010F98: ;
    ITR(0x10F98U);
    { /* 010F98 010f98 move.w src=EA(d16 r=1 d=18436 v=0) dst=EA(pre r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4804U));
        a0 -= 2;
        wr16(a0, t1);
        }
    }
L_010F9C: ;
    ITR(0x10F9CU);
    { /* 010F9C 010f9c addq.b src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8U;
    }
L_010F9E: ;
    ITR(0x10F9EU);
    { /* 010F9E 010f9e move.w src=EA(d16 r=1 d=12585 v=0) dst=EA(pre r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x3129U));
        a0 -= 2;
        wr16(a0, t1);
        }
    }
L_010FA2: ;
    ITR(0x10FA2U);
    { /* 010FA2 010fa2 move.w src=EA(d16 r=1 d=10284 v=0) dst=EA(pre r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x282CU));
        a0 -= 2;
        wr16(a0, t1);
        }
    }
L_010FA6: ;
    ITR(0x10FA6U);
    { /* 010FA6 010fa6 move.l src=EA(d16 r=4 d=10284 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd32((a4 + 0x282CU));
        d4 = t1;
        }
    }
L_010FAA: ;
    ITR(0x10FAAU);
    { /* 010FAA 010faa move.l src=EA(d16 r=4 d=13580 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd32((a4 + 0x350CU));
        d4 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
    { g_010FAE(); return; }
}

void g_010FA4(void)
{
    FN_ENTER(0x10FA4U);
L_010FA4: ;
    ITR(0x10FA4U);
    { /* 010FA4 010fa4 move.l src=EA(d16 r=4 d=10284 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd32((a4 + 0x282CU));
        d4 = t1;
        }
    }
L_010FA8: ;
    ITR(0x10FA8U);
    { /* 010FA8 010fa8 move.l src=EA(d16 r=4 d=10284 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd32((a4 + 0x282CU));
        d4 = t1;
        }
    }
L_010FAC: ;
    ITR(0x10FACU);
    { /* 010FAC 010fac move.w src=EA(an r=4 d=0 v=0) dst=EA(pre r=2 d=0 v=0) */
        { uint32_t t1 = (a4 & 0xFFFF);
        a2 -= 2;
        wr16(a2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_010FAE(); return; }
}

void g_010FAE(void)
{
    FN_ENTER(0x10FAEU);
L_010FAE: ;
    ITR(0x10FAEU);
    { /* 010FAE 010fae ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_010FB2: ;
    ITR(0x10FB2U);
    { /* 010FB2 010fb2 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_010FB6: ;
    ITR(0x10FB6U);
    { /* 010FB6 010fb6 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_010FBA: ;
    ITR(0x10FBAU);
    { /* 010FBA 010fba ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
    { g_010FBE(); return; }
}

void g_010FBE(void)
{
    FN_ENTER(0x10FBEU);
L_010FBE: ;
    ITR(0x10FBEU);
    { /* 010FBE 010fbe ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_010FC2: ;
    ITR(0x10FC2U);
    { /* 010FC2 010fc2 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_010FC6: ;
    ITR(0x10FC6U);
    { /* 010FC6 010fc6 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
    { g_010FCA(); return; }
}

void g_010FCA(void)
{
    FN_ENTER(0x10FCAU);
L_010FCA: ;
    ITR(0x10FCAU);
    { /* 010FCA 010fca lea.l src=EA(absl r=0 d=0 v=17168) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x17168U;
    }
L_010FD0: ;
    ITR(0x10FD0U);
    { /* 010FD0 010fd0 bsr src=None dst=None cc=1 */
        CALL(g_0171A2, 0x10FD4U);
    }
L_010FD4: ;
    ITR(0x10FD4U);
    { /* 010FD4 010fd4 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_010FD6: ;
    ITR(0x10FD6U);
    { /* 010FD6 010fd6 rts src=None dst=None */
        RTS();
    }
}

void g_010FD8(void)
{
    FN_ENTER(0x10FD8U);
L_010FD8: ;
    ITR(0x10FD8U);
    { /* 010FD8 010fd8 lea.l src=EA(absl r=0 d=0 v=17180) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x17180U;
    }
L_010FDE: ;
    ITR(0x10FDEU);
    { /* 010FDE 010fde bsr src=None dst=None cc=1 */
        CALL(g_0171A2, 0x10FE2U);
    }
L_010FE2: ;
    ITR(0x10FE2U);
    { /* 010FE2 010fe2 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_010FE4: ;
    ITR(0x10FE4U);
    { /* 010FE4 010fe4 rts src=None dst=None */
        RTS();
    }
}

void g_011016(void)
{
    FN_ENTER(0x11016U);
L_011016: ;
    ITR(0x11016U);
    { /* 011016 011016 jsr src=EA(absl r=0 d=0 v=8b44) dst=None */
        CALL(g_008B44, 0x1101CU);
    }
L_01101C: ;
    ITR(0x1101CU);
    { /* 01101C 01101c moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01101E: ;
    ITR(0x1101EU);
    { /* 01101E 01101e rts src=None dst=None */
        RTS();
    }
}

void g_01102A(void)
{
    FN_ENTER(0x1102AU);
L_01102A: ;
    ITR(0x1102AU);
    { /* 01102A 01102a addq.w src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=8d16) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x8D16U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011030: ;
    ITR(0x11030U);
    { /* 011030 011030 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_011032: ;
    ITR(0x11032U);
    { /* 011032 011032 rts src=None dst=None */
        RTS();
    }
}

void g_01103E(void)
{
    FN_ENTER(0x1103EU);
L_01103E: ;
    ITR(0x1103EU);
    { /* 01103E 01103e bsr src=None dst=None cc=1 */
        CALL(g_017054, 0x11042U);
    }
L_011042: ;
    ITR(0x11042U);
    { /* 011042 011042 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_011044: ;
    ITR(0x11044U);
    { /* 011044 011044 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_011046: ;
    ITR(0x11046U);
    { /* 011046 011046 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d1, t1);
        }
    }
L_01104A: ;
    ITR(0x1104AU);
    { /* 01104A 01104a move.w src=EA(imm r=0 d=0 v=27) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x27U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01104E: ;
    ITR(0x1104EU);
    { /* 01104E 01104e jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x11054U);
    }
L_011054: ;
    ITR(0x11054U);
    { /* 011054 011054 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_011056: ;
    ITR(0x11056U);
    { /* 011056 011056 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_011058: ;
    ITR(0x11058U);
    { /* 011058 011058 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01105A: ;
    ITR(0x1105AU);
    { /* 01105A 01105a rts src=None dst=None */
        RTS();
    }
}

void g_01111A(void)
{
    FN_ENTER(0x1111AU);
    goto L_01111A;
L_011072: ;
    ITR(0x11072U);
    { /* 011072 011072 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_011074: ;
    ITR(0x11074U);
    { /* 011074 011074 rts src=None dst=None */
        RTS();
    }
L_011102: ;
    ITR(0x11102U);
    { /* 011102 011102 subi.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_011106: ;
    ITR(0x11106U);
    { /* 011106 011106 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_011108: ;
    ITR(0x11108U);
    { /* 011108 011108 tst.w src=None dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t = rd16(0x8D14U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01110E: ;
    ITR(0x1110EU);
    { /* 01110E 01110e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_011116;
    }
L_011110: ;
    ITR(0x11110U);
    { /* 011110 011110 add.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x8D14U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011116: ;
    ITR(0x11116U);
    { /* 011116 011116 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_011118: ;
    ITR(0x11118U);
    { /* 011118 011118 rts src=None dst=None */
        RTS();
    }
L_01111A: ;
    ITR(0x1111AU);
    { /* 01111A 01111a tst.w src=None dst=EA(absw r=0 d=0 v=394) */
        { uint32_t t = rd16(0x394U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01111E: ;
    ITR(0x1111EU);
    { /* 01111E 01111e bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x11072U); goto L_011072; }
    }
L_011122: ;
    ITR(0x11122U);
    { /* 011122 011122 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011126: ;
    ITR(0x11126U);
    { /* 011126 011126 cmpi.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x18U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01112C: ;
    ITR(0x1112CU);
    { /* 01112C 01112c bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x11116U); goto L_011116; }
    }
L_01112E: ;
    ITR(0x1112EU);
    { /* 01112E 01112e move.w src=EA(absw r=0 d=0 v=f40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xF40U);
        SETW(d0, t1);
        }
    }
L_011132: ;
    ITR(0x11132U);
    { /* 011132 011132 move.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x18U;
        wr16(0xF40U, t1);
        }
    }
L_011138: ;
    ITR(0x11138U);
    { /* 011138 011138 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x11102U); goto L_011102; }
    }
}

void g_011180(void)
{
    FN_ENTER(0x11180U);
L_011180: ;
    ITR(0x11180U);
    { /* 011180 011180 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_011184: ;
    ITR(0x11184U);
    { /* 011184 011184 movea.l src=EA(absw r=0 d=0 v=f9c) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF9CU);
    }
L_011188: ;
    ITR(0x11188U);
    { /* 011188 011188 movea.l src=EA(absw r=0 d=0 v=1540) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x1540U);
    }
L_01118C: ;
    ITR(0x1118CU);
    { /* 01118C 01118c move.w src=EA(d16 r=3 d=-6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0xFFFFFFFAU));
        SETW(d0, t1);
        }
    }
L_011190: ;
    ITR(0x11190U);
    { /* 011190 011190 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011194: ;
    ITR(0x11194U);
    { /* 011194 011194 moveq.l src=EA(imm r=0 d=0 v=27) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x27U;
    }
L_011196: ;
    ITR(0x11196U);
    { /* 011196 011196 lea.l src=EA(d16 r=1 d=80 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a1 + 0x50U);
    }
L_01119A: ;
    ITR(0x1119AU);
    { /* 01119A 01119a cmp.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a1; a1 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01119C: ;
    ITR(0x1119CU);
    { /* 01119C 01119c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0111A6;
    }
L_01119E: ;
    ITR(0x1119EU);
    { /* 01119E 01119e addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2U;
    }
L_0111A0: ;
    ITR(0x111A0U);
    { /* 0111A0 0111a0 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1119AU); goto L_01119A; }
        }
    }
L_0111A4: ;
    ITR(0x111A4U);
    { /* 0111A4 0111a4 bra src=None dst=None cc=0 */
        goto L_0111D4;
    }
L_0111A6: ;
    ITR(0x111A6U);
    { /* 0111A6 0111a6 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=4e2) */
        { uint32_t t1 = a0;
        wr32(0x4E2U, t1);
        }
    }
L_0111AA: ;
    ITR(0x111AAU);
    { /* 0111AA 0111aa movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_0111AE: ;
    ITR(0x111AEU);
    { /* 0111AE 0111ae move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0111B0: ;
    ITR(0x111B0U);
    { /* 0111B0 0111b0 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0111B2: ;
    ITR(0x111B2U);
    { /* 0111B2 0111b2 bsr src=None dst=None cc=1 */
        CALL(g_01319E, 0x111B6U);
    }
L_0111B6: ;
    ITR(0x111B6U);
    { /* 0111B6 0111b6 move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0111B8: ;
    ITR(0x111B8U);
    { /* 0111B8 0111b8 lea.l src=EA(absl r=0 d=0 v=1123e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1123EU;
    }
L_0111BE: ;
    ITR(0x111BEU);
    { /* 0111BE 0111be move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a6; a6 += 4;
        wr32(t3, t1);
        }
    }
L_0111C0: ;
    ITR(0x111C0U);
    { /* 0111C0 0111c0 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a6; a6 += 4;
        wr32(t3, t1);
        }
    }
L_0111C2: ;
    ITR(0x111C2U);
    { /* 0111C2 0111c2 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0111C6: ;
    ITR(0x111C6U);
    { /* 0111C6 0111c6 movea.l src=EA(absw r=0 d=0 v=4e2) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x4E2U);
    }
L_0111CA: ;
    ITR(0x111CAU);
    { /* 0111CA 0111ca movea.w src=EA(ind r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = SX16(rd16(a0));
    }
L_0111CC: ;
    ITR(0x111CCU);
    { /* 0111CC 0111cc adda.l src=EA(absw r=0 d=0 v=e10) dst=EA(an r=0 d=0 v=0) */
        a0 += rd32(0xE10U);
    }
L_0111D0: ;
    ITR(0x111D0U);
    { /* 0111D0 0111d0 bra src=None dst=None cc=0 */
        goto L_011200;
    }
L_0111D4: ;
    ITR(0x111D4U);
    { /* 0111D4 0111d4 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_0111D8: ;
    ITR(0x111D8U);
    { /* 0111D8 0111d8 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0111DA: ;
    ITR(0x111DAU);
    { /* 0111DA 0111da move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0111DC: ;
    ITR(0x111DCU);
    { /* 0111DC 0111dc bsr src=None dst=None cc=1 */
        CALL(g_01319E, 0x111E0U);
    }
L_0111E0: ;
    ITR(0x111E0U);
    { /* 0111E0 0111e0 move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0111E2: ;
    ITR(0x111E2U);
    { /* 0111E2 0111e2 lea.l src=EA(absl r=0 d=0 v=1123e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1123EU;
    }
L_0111E8: ;
    ITR(0x111E8U);
    { /* 0111E8 0111e8 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a6; a6 += 4;
        wr32(t3, t1);
        }
    }
L_0111EA: ;
    ITR(0x111EAU);
    { /* 0111EA 0111ea move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a6; a6 += 4;
        wr32(t3, t1);
        }
    }
L_0111EC: ;
    ITR(0x111ECU);
    { /* 0111EC 0111ec move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0111F0: ;
    ITR(0x111F0U);
    { /* 0111F0 0111f0 lea.l src=EA(absl r=0 d=0 v=1122a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1122AU;
    }
L_0111F6: ;
    ITR(0x111F6U);
    { /* 0111F6 0111f6 move.w src=EA(absw r=0 d=0 v=3aa) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3AAU);
        SETW(d0, t1);
        }
    }
L_0111FA: ;
    ITR(0x111FAU);
    { /* 0111FA 0111fa asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_0111FC: ;
    ITR(0x111FCU);
    { /* 0111FC 0111fc movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_011200: ;
    ITR(0x11200U);
    { /* 011200 011200 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a6; a6 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_011202: ;
    ITR(0x11202U);
    { /* 011202 011202 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x11200U); goto L_011200; }
    }
L_011204: ;
    ITR(0x11204U);
    { /* 011204 011204 move.b src=EA(imm r=0 d=0 v=20) dst=EA(d16 r=6 d=-1 v=0) */
        { uint32_t t1 = 0x20U;
        wr8((a6 + 0xFFFFFFFFU), t1);
        }
    }
L_01120A: ;
    ITR(0x1120AU);
    { /* 01120A 01120a move.b src=EA(imm r=0 d=0 v=11) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_01120E: ;
    ITR(0x1120EU);
    { /* 01120E 01120e move.b src=EA(imm r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_011212: ;
    ITR(0x11212U);
    { /* 011212 011212 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=ddc) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0xDDCU, t1);
        }
    }
L_011216: ;
    ITR(0x11216U);
    { /* 011216 011216 moveq.l src=EA(imm r=0 d=0 v=64) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x64U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_011218: ;
    ITR(0x11218U);
    { /* 011218 011218 bsr src=None dst=None cc=1 */
        CALL(g_017406, 0x1121CU);
    }
L_01121C: ;
    ITR(0x1121CU);
    { /* 01121C 01121c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_01121E: ;
    ITR(0x1121EU);
    { /* 01121E 01121e movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_011220: ;
    ITR(0x11220U);
    { /* 011220 011220 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_011222: ;
    ITR(0x11222U);
    { /* 011222 011222 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3b4) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B4U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_011228: ;
    ITR(0x11228U);
    { /* 011228 011228 rts src=None dst=None */
        RTS();
    }
}

void g_012300(void)
{
    FN_ENTER(0x12300U);
L_012300: ;
    ITR(0x12300U);
    { /* 012300 012300 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_012342;
    }
L_012302: ;
    ITR(0x12302U);
    { /* 012302 012302 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x12306U);
    }
L_012306: ;
    ITR(0x12306U);
    { /* 012306 012306 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=-1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFFFFFFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01230C: ;
    ITR(0x1230CU);
    { /* 01230C 01230c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012342;
    }
L_01230E: ;
    ITR(0x1230EU);
    { /* 01230E 01230e cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=127 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x7FU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012314: ;
    ITR(0x12314U);
    { /* 012314 012314 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012342;
    }
L_012316: ;
    ITR(0x12316U);
    { /* 012316 012316 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=255 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01231C: ;
    ITR(0x1231CU);
    { /* 01231C 01231c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012342;
    }
L_01231E: ;
    ITR(0x1231EU);
    { /* 01231E 01231e move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d0, t1);
        }
    }
L_012322: ;
    ITR(0x12322U);
    { /* 012322 012322 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_012326: ;
    ITR(0x12326U);
    { /* 012326 012326 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012330;
    }
L_012328: ;
    ITR(0x12328U);
    { /* 012328 012328 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=383 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x17FU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01232E: ;
    ITR(0x1232EU);
    { /* 01232E 01232e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012342;
    }
L_012330: ;
    ITR(0x12330U);
    { /* 012330 012330 clr.w src=None dst=EA(absw r=0 d=0 v=31a) */
        wr16(0x31AU, 0);
    }
L_012334: ;
    ITR(0x12334U);
    { /* 012334 012334 moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x6U;
    }
L_012336: ;
    ITR(0x12336U);
    { /* 012336 012336 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01233A: ;
    ITR(0x1233AU);
    { /* 01233A 01233a subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01233E: ;
    ITR(0x1233EU);
    { /* 01233E 01233e bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012342: ;
    ITR(0x12342U);
    { /* 012342 012342 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012348: ;
    ITR(0x12348U);
    { /* 012348 012348 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0123A6;
    }
L_01234A: ;
    ITR(0x1234AU);
    { /* 01234A 01234a tst.w src=None dst=EA(absw r=0 d=0 v=4ee) */
        { uint32_t t = rd16(0x4EEU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01234E: ;
    ITR(0x1234EU);
    { /* 01234E 01234e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0123A6;
    }
L_012350: ;
    ITR(0x12350U);
    { /* 012350 012350 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01237C;
    }
L_012352: ;
    ITR(0x12352U);
    { /* 012352 012352 bsr src=None dst=None cc=1 */
        CALL(g_0105C4, 0x12356U);
    }
L_012356: ;
    ITR(0x12356U);
    { /* 012356 012356 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_012358: ;
    ITR(0x12358U);
    { /* 012358 012358 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0123A6;
    }
L_01235C: ;
    ITR(0x1235CU);
    { /* 01235C 01235c move.w src=EA(absw r=0 d=0 v=360) dst=EA(absw r=0 d=0 v=4f0) */
        { uint32_t t1 = rd16(0x360U);
        wr16(0x4F0U, t1);
        }
    }
L_012362: ;
    ITR(0x12362U);
    { /* 012362 012362 move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=4f2) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x4F2U, t1);
        }
    }
L_012366: ;
    ITR(0x12366U);
    { /* 012366 012366 btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d7;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01236A: ;
    ITR(0x1236AU);
    { /* 01236A 01236a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012370;
    }
L_01236C: ;
    ITR(0x1236CU);
    { /* 01236C 01236c subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012370: ;
    ITR(0x12370U);
    { /* 012370 012370 move.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x18U;
        wr16(0x31AU, t1);
        }
    }
L_012376: ;
    ITR(0x12376U);
    { /* 012376 012376 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_012378: ;
    ITR(0x12378U);
    { /* 012378 012378 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_01237C: ;
    ITR(0x1237CU);
    { /* 01237C 01237c bsr src=None dst=None cc=1 */
        CALL(g_0105C4, 0x12380U);
    }
L_012380: ;
    ITR(0x12380U);
    { /* 012380 012380 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_012382: ;
    ITR(0x12382U);
    { /* 012382 012382 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0123A6;
    }
L_012386: ;
    ITR(0x12386U);
    { /* 012386 012386 move.w src=EA(absw r=0 d=0 v=360) dst=EA(absw r=0 d=0 v=4f0) */
        { uint32_t t1 = rd16(0x360U);
        wr16(0x4F0U, t1);
        }
    }
L_01238C: ;
    ITR(0x1238CU);
    { /* 01238C 01238c move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=4f2) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x4F2U, t1);
        }
    }
L_012390: ;
    ITR(0x12390U);
    { /* 012390 012390 btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d7;
        fz = !((t2 >> t1) & 1);
        }
    }
L_012394: ;
    ITR(0x12394U);
    { /* 012394 012394 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01239A;
    }
L_012396: ;
    ITR(0x12396U);
    { /* 012396 012396 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01239A: ;
    ITR(0x1239AU);
    { /* 01239A 01239a move.w src=EA(imm r=0 d=0 v=19) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x19U;
        wr16(0x31AU, t1);
        }
    }
L_0123A0: ;
    ITR(0x123A0U);
    { /* 0123A0 0123a0 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0123A2: ;
    ITR(0x123A2U);
    { /* 0123A2 0123a2 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_0123A6: ;
    ITR(0x123A6U);
    { /* 0123A6 0123a6 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0123AC: ;
    ITR(0x123ACU);
    { /* 0123AC 0123ac bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_0123B0: ;
    ITR(0x123B0U);
    { /* 0123B0 0123b0 not.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        { uint32_t t3 = 0x4F4U;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (~t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_0123B4: ;
    ITR(0x123B4U);
    { /* 0123B4 0123b4 move.w src=EA(imm r=0 d=0 v=e) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xEU;
        wr16(0x31AU, t1);
        }
    }
L_0123BA: ;
    ITR(0x123BAU);
    { /* 0123BA 0123ba clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_0123BE: ;
    ITR(0x123BEU);
    { /* 0123BE 0123be clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0123C2: ;
    ITR(0x123C2U);
    { /* 0123C2 0123c2 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_012520(void)
{
    FN_ENTER(0x12520U);
L_012520: ;
    ITR(0x12520U);
    { /* 012520 012520 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012548;
    }
L_012522: ;
    ITR(0x12522U);
    { /* 012522 012522 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d0, t1);
        }
    }
L_012526: ;
    ITR(0x12526U);
    { /* 012526 012526 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_01252A: ;
    ITR(0x1252AU);
    { /* 01252A 01252a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012534;
    }
L_01252C: ;
    ITR(0x1252CU);
    { /* 01252C 01252c cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=385 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x181U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012532: ;
    ITR(0x12532U);
    { /* 012532 012532 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012548;
    }
L_012534: ;
    ITR(0x12534U);
    { /* 012534 012534 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x1U;
        wr16(0x31AU, t1);
        }
    }
L_01253A: ;
    ITR(0x1253AU);
    { /* 01253A 01253a moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x6U;
    }
L_01253C: ;
    ITR(0x1253CU);
    { /* 01253C 01253c addq.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012540: ;
    ITR(0x12540U);
    { /* 012540 012540 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012544: ;
    ITR(0x12544U);
    { /* 012544 012544 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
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

void g_012E2E(void)
{
    FN_ENTER(0x12E2EU);
L_012E2E: ;
    ITR(0x12E2EU);
    { /* 012E2E 012e2e move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_012E32: ;
    ITR(0x12E32U);
    { /* 012E32 012e32 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_012E36: ;
    ITR(0x12E36U);
    { /* 012E36 012e36 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_012E3A: ;
    ITR(0x12E3AU);
    { /* 012E3A 012e3a andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_012E3E: ;
    ITR(0x12E3EU);
    { /* 012E3E 012e3e andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_012E42: ;
    ITR(0x12E42U);
    { /* 012E42 012e42 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE30U);
    }
L_012E46: ;
    ITR(0x12E46U);
    { /* 012E46 012e46 lea.l src=EA(d16 r=0 d=8192 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x2000U);
    }
L_012E4A: ;
    ITR(0x12E4AU);
    { /* 012E4A 012e4a asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_012E4C: ;
    ITR(0x12E4CU);
    { /* 012E4C 012e4c asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_012E4E: ;
    ITR(0x12E4EU);
    { /* 012E4E 012e4e adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_012E50: ;
    ITR(0x12E50U);
    { /* 012E50 012e50 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d1 & 0xFFFF));
    }
L_012E52: ;
    ITR(0x12E52U);
    { /* 012E52 012e52 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012E56: ;
    ITR(0x12E56U);
    { /* 012E56 012e56 bcc src=None dst=None cc=3 */
        if (COND_3) goto L_012E5C;
    }
L_012E58: ;
    ITR(0x12E58U);
    { /* 012E58 012e58 bsr src=None dst=None cc=1 */
        CALL(g_012EB4, 0x12E5CU);
    }
L_012E5C: ;
    ITR(0x12E5CU);
    { /* 012E5C 012e5c lea.l src=EA(d16 r=0 d=128 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x80U);
    }
L_012E60: ;
    ITR(0x12E60U);
    { /* 012E60 012e60 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012E64: ;
    ITR(0x12E64U);
    { /* 012E64 012e64 bcc src=None dst=None cc=3 */
        if (COND_3) goto L_012E6A;
    }
L_012E66: ;
    ITR(0x12E66U);
    { /* 012E66 012e66 bsr src=None dst=None cc=1 */
        CALL(g_012EB4, 0x12E6AU);
    }
L_012E6A: ;
    ITR(0x12E6AU);
    { /* 012E6A 012e6a lea.l src=EA(d16 r=0 d=128 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x80U);
    }
L_012E6E: ;
    ITR(0x12E6EU);
    { /* 012E6E 012e6e cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012E72: ;
    ITR(0x12E72U);
    { /* 012E72 012e72 bcc src=None dst=None cc=3 */
        if (COND_3) goto L_012E78;
    }
L_012E74: ;
    ITR(0x12E74U);
    { /* 012E74 012e74 bsr src=None dst=None cc=1 */
        CALL(g_012EB4, 0x12E78U);
    }
L_012E78: ;
    ITR(0x12E78U);
    { /* 012E78 012e78 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_012E7C: ;
    ITR(0x12E7CU);
    { /* 012E7C 012e7c andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_012E80: ;
    ITR(0x12E80U);
    { /* 012E80 012e80 cmpi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012E84: ;
    ITR(0x12E84U);
    { /* 012E84 012e84 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_012EB2;
    }
L_012E88: ;
    ITR(0x12E88U);
    { /* 012E88 012e88 lea.l src=EA(d16 r=0 d=-257 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xFFFFFEFFU);
    }
L_012E8C: ;
    ITR(0x12E8CU);
    { /* 012E8C 012e8c cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012E90: ;
    ITR(0x12E90U);
    { /* 012E90 012e90 bcc src=None dst=None cc=3 */
        if (COND_3) goto L_012E96;
    }
L_012E92: ;
    ITR(0x12E92U);
    { /* 012E92 012e92 bsr src=None dst=None cc=1 */
        CALL(g_012EB4, 0x12E96U);
    }
L_012E96: ;
    ITR(0x12E96U);
    { /* 012E96 012e96 lea.l src=EA(d16 r=0 d=128 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x80U);
    }
L_012E9A: ;
    ITR(0x12E9AU);
    { /* 012E9A 012e9a cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012E9E: ;
    ITR(0x12E9EU);
    { /* 012E9E 012e9e bcc src=None dst=None cc=3 */
        if (COND_3) goto L_012EA4;
    }
L_012EA0: ;
    ITR(0x12EA0U);
    { /* 012EA0 012ea0 bsr src=None dst=None cc=1 */
        CALL(g_012EB4, 0x12EA4U);
    }
L_012EA4: ;
    ITR(0x12EA4U);
    { /* 012EA4 012ea4 lea.l src=EA(d16 r=0 d=128 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x80U);
    }
L_012EA8: ;
    ITR(0x12EA8U);
    { /* 012EA8 012ea8 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012EAC: ;
    ITR(0x12EACU);
    { /* 012EAC 012eac bcc src=None dst=None cc=3 */
        if (COND_3) goto L_012EB2;
    }
L_012EAE: ;
    ITR(0x12EAEU);
    { /* 012EAE 012eae bsr src=None dst=None cc=1 */
        CALL(g_012EB4, 0x12EB2U);
    }
L_012EB2: ;
    ITR(0x12EB2U);
    { /* 012EB2 012eb2 rts src=None dst=None */
        RTS();
    }
}

void g_0131BA(void)
{
    FN_ENTER(0x131BAU);
L_0131BA: ;
    ITR(0x131BAU);
    { /* 0131BA 0131ba bsr src=None dst=None cc=1 */
        CALL(g_01319E, 0x131BCU);
    }
L_0131BC: ;
    ITR(0x131BCU);
    { /* 0131BC 0131bc move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0131BE: ;
    ITR(0x131BEU);
    { /* 0131BE 0131be move.b src=EA(imm r=0 d=0 v=11) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0131C2: ;
    ITR(0x131C2U);
    { /* 0131C2 0131c2 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0131C6: ;
    ITR(0x131C6U);
    { /* 0131C6 0131c6 lea.l src=EA(d16 r=1 d=32 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a1 + 0x20U);
    }
L_0131CA: ;
    ITR(0x131CAU);
    { /* 0131CA 0131ca bsr src=None dst=None cc=1 */
        CALL(g_0132F8, 0x131CEU);
    }
L_0131CE: ;
    ITR(0x131CEU);
    { /* 0131CE 0131ce move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0131D2: ;
    ITR(0x131D2U);
    { /* 0131D2 0131d2 move.b src=EA(imm r=0 d=0 v=11) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0131D6: ;
    ITR(0x131D6U);
    { /* 0131D6 0131d6 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0131DA: ;
    ITR(0x131DAU);
    { /* 0131DA 0131da lea.l src=EA(d16 r=1 d=48 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a1 + 0x30U);
    }
L_0131DE: ;
    ITR(0x131DEU);
    { /* 0131DE 0131de clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0131E0: ;
    ITR(0x131E0U);
    { /* 0131E0 0131e0 bsr src=None dst=None cc=1 */
        CALL(g_0132F8, 0x131E4U);
    }
L_0131E4: ;
    ITR(0x131E4U);
    { /* 0131E4 0131e4 tst.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = (d7 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0131E6: ;
    ITR(0x131E6U);
    { /* 0131E6 0131e6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0131F4;
    }
L_0131E8: ;
    ITR(0x131E8U);
    { /* 0131E8 0131e8 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0131EC: ;
    ITR(0x131ECU);
    { /* 0131EC 0131ec move.b src=EA(imm r=0 d=0 v=11) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0131F0: ;
    ITR(0x131F0U);
    { /* 0131F0 0131f0 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0131F4: ;
    ITR(0x131F4U);
    { /* 0131F4 0131f4 lea.l src=EA(absl r=0 d=0 v=1340c) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x1340CU;
    }
L_0131FA: ;
    ITR(0x131FAU);
    { /* 0131FA 0131fa bsr src=None dst=None cc=1 */
        CALL(g_0132F8, 0x131FEU);
    }
L_0131FE: ;
    ITR(0x131FEU);
    { /* 0131FE 0131fe move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_013202: ;
    ITR(0x13202U);
    { /* 013202 013202 move.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        SETW(d0, t1);
        }
    }
L_013206: ;
    ITR(0x13206U);
    { /* 013206 013206 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_013208: ;
    ITR(0x13208U);
    { /* 013208 013208 ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_01320A: ;
    ITR(0x1320AU);
    { /* 01320A 01320a divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_01320E: ;
    ITR(0x1320EU);
    { /* 01320E 01320e move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_013210: ;
    ITR(0x13210U);
    { /* 013210 013210 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_013212: ;
    ITR(0x13212U);
    { /* 013212 013212 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=47c) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x47CU, t1);
        }
    }
L_013216: ;
    ITR(0x13216U);
    { /* 013216 013216 ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_013218: ;
    ITR(0x13218U);
    { /* 013218 013218 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_01321C: ;
    ITR(0x1321CU);
    { /* 01321C 01321c move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_01321E: ;
    ITR(0x1321EU);
    { /* 01321E 01321e swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_013220: ;
    ITR(0x13220U);
    { /* 013220 013220 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=47a) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x47AU, t1);
        }
    }
L_013224: ;
    ITR(0x13224U);
    { /* 013224 013224 ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_013226: ;
    ITR(0x13226U);
    { /* 013226 013226 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_01322A: ;
    ITR(0x1322AU);
    { /* 01322A 01322a move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_01322C: ;
    ITR(0x1322CU);
    { /* 01322C 01322c swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_01322E: ;
    ITR(0x1322EU);
    { /* 01322E 01322e tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_013230: ;
    ITR(0x13230U);
    { /* 013230 013230 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01323A;
    }
L_013232: ;
    ITR(0x13232U);
    { /* 013232 013232 addi.b src=EA(imm r=0 d=0 v=30) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_013236: ;
    ITR(0x13236U);
    { /* 013236 013236 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_013238: ;
    ITR(0x13238U);
    { /* 013238 013238 bra src=None dst=None cc=0 */
        goto L_013240;
    }
L_01323A: ;
    ITR(0x1323AU);
    { /* 01323A 01323a move.b src=EA(absw r=0 d=0 v=47b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x47BU);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01323E: ;
    ITR(0x1323EU);
    { /* 01323E 01323e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013248;
    }
L_013240: ;
    ITR(0x13240U);
    { /* 013240 013240 move.b src=EA(absw r=0 d=0 v=47b) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = rd8(0x47BU);
        wr8(a6, t1);
        }
    }
L_013244: ;
    ITR(0x13244U);
    { /* 013244 013244 addi.b src=EA(imm r=0 d=0 v=30) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t4 = a6; a6 += 1;
        uint32_t t5 = t4;
        uint32_t t2 = rd8(t5);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t5, t3);
        }
    }
L_013248: ;
    ITR(0x13248U);
    { /* 013248 013248 move.b src=EA(absw r=0 d=0 v=47d) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = rd8(0x47DU);
        wr8(a6, t1);
        }
    }
L_01324C: ;
    ITR(0x1324CU);
    { /* 01324C 01324c addi.b src=EA(imm r=0 d=0 v=30) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t4 = a6; a6 += 1;
        uint32_t t5 = t4;
        uint32_t t2 = rd8(t5);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_013250: ;
    ITR(0x13250U);
    { /* 013250 013250 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_013254: ;
    ITR(0x13254U);
    { /* 013254 013254 move.b src=EA(imm r=0 d=0 v=11) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_013258: ;
    ITR(0x13258U);
    { /* 013258 013258 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01325C: ;
    ITR(0x1325CU);
    { /* 01325C 01325c lea.l src=EA(absl r=0 d=0 v=13412) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x13412U;
    }
L_013262: ;
    ITR(0x13262U);
    { /* 013262 013262 bsr src=None dst=None cc=1 */
        CALL(g_0132F8, 0x13266U);
    }
L_013266: ;
    ITR(0x13266U);
    { /* 013266 013266 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_01326A: ;
    ITR(0x1326AU);
    { /* 01326A 01326a move.w src=EA(d16 r=1 d=74 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4AU));
        SETW(d0, t1);
        }
    }
L_01326E: ;
    ITR(0x1326EU);
    { /* 01326E 01326e move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_013270: ;
    ITR(0x13270U);
    { /* 013270 013270 ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_013272: ;
    ITR(0x13272U);
    { /* 013272 013272 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_013276: ;
    ITR(0x13276U);
    { /* 013276 013276 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_013278: ;
    ITR(0x13278U);
    { /* 013278 013278 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_01327A: ;
    ITR(0x1327AU);
    { /* 01327A 01327a move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3b2) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x3B2U, t1);
        }
    }
L_01327E: ;
    ITR(0x1327EU);
    { /* 01327E 01327e ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_013280: ;
    ITR(0x13280U);
    { /* 013280 013280 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_013284: ;
    ITR(0x13284U);
    { /* 013284 013284 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_013286: ;
    ITR(0x13286U);
    { /* 013286 013286 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_013288: ;
    ITR(0x13288U);
    { /* 013288 013288 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3b0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x3B0U, t1);
        }
    }
L_01328C: ;
    ITR(0x1328CU);
    { /* 01328C 01328c ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_01328E: ;
    ITR(0x1328EU);
    { /* 01328E 01328e divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_013292: ;
    ITR(0x13292U);
    { /* 013292 013292 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_013294: ;
    ITR(0x13294U);
    { /* 013294 013294 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_013296: ;
    ITR(0x13296U);
    { /* 013296 013296 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=47c) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x47CU, t1);
        }
    }
L_01329A: ;
    ITR(0x1329AU);
    { /* 01329A 01329a ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_01329C: ;
    ITR(0x1329CU);
    { /* 01329C 01329c divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_0132A0: ;
    ITR(0x132A0U);
    { /* 0132A0 0132a0 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_0132A2: ;
    ITR(0x132A2U);
    { /* 0132A2 0132a2 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_0132A4: ;
    ITR(0x132A4U);
    { /* 0132A4 0132a4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=47a) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x47AU, t1);
        }
    }
L_0132A8: ;
    ITR(0x132A8U);
    { /* 0132A8 0132a8 ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_0132AA: ;
    ITR(0x132AAU);
    { /* 0132AA 0132aa divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_0132AE: ;
    ITR(0x132AEU);
    { /* 0132AE 0132ae move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_0132B0: ;
    ITR(0x132B0U);
    { /* 0132B0 0132b0 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_0132B2: ;
    ITR(0x132B2U);
    { /* 0132B2 0132b2 move.b src=EA(dn r=0 d=0 v=0) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(a6, t1);
        }
    }
L_0132B4: ;
    ITR(0x132B4U);
    { /* 0132B4 0132b4 addi.b src=EA(imm r=0 d=0 v=30) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t4 = a6; a6 += 1;
        uint32_t t5 = t4;
        uint32_t t2 = rd8(t5);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t5, t3);
        }
    }
L_0132B8: ;
    ITR(0x132B8U);
    { /* 0132B8 0132b8 move.b src=EA(absw r=0 d=0 v=47b) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = rd8(0x47BU);
        wr8(a6, t1);
        }
    }
L_0132BC: ;
    ITR(0x132BCU);
    { /* 0132BC 0132bc addi.b src=EA(imm r=0 d=0 v=30) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t4 = a6; a6 += 1;
        uint32_t t5 = t4;
        uint32_t t2 = rd8(t5);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t5, t3);
        }
    }
L_0132C0: ;
    ITR(0x132C0U);
    { /* 0132C0 0132c0 move.b src=EA(absw r=0 d=0 v=47d) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = rd8(0x47DU);
        wr8(a6, t1);
        }
    }
L_0132C4: ;
    ITR(0x132C4U);
    { /* 0132C4 0132c4 addi.b src=EA(imm r=0 d=0 v=30) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t4 = a6; a6 += 1;
        uint32_t t5 = t4;
        uint32_t t2 = rd8(t5);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t5, t3);
        }
    }
L_0132C8: ;
    ITR(0x132C8U);
    { /* 0132C8 0132c8 move.b src=EA(absw r=0 d=0 v=3b1) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = rd8(0x3B1U);
        wr8(a6, t1);
        }
    }
L_0132CC: ;
    ITR(0x132CCU);
    { /* 0132CC 0132cc addi.b src=EA(imm r=0 d=0 v=30) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t4 = a6; a6 += 1;
        uint32_t t5 = t4;
        uint32_t t2 = rd8(t5);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t5, t3);
        }
    }
L_0132D0: ;
    ITR(0x132D0U);
    { /* 0132D0 0132d0 move.b src=EA(absw r=0 d=0 v=3b3) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = rd8(0x3B3U);
        wr8(a6, t1);
        }
    }
L_0132D4: ;
    ITR(0x132D4U);
    { /* 0132D4 0132d4 addi.b src=EA(imm r=0 d=0 v=30) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t4 = a6; a6 += 1;
        uint32_t t5 = t4;
        uint32_t t2 = rd8(t5);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_0132D8: ;
    ITR(0x132D8U);
    { /* 0132D8 0132d8 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0132DC: ;
    ITR(0x132DCU);
    { /* 0132DC 0132dc move.b src=EA(imm r=0 d=0 v=11) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0132E0: ;
    ITR(0x132E0U);
    { /* 0132E0 0132e0 move.b src=EA(imm r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0132E4: ;
    ITR(0x132E4U);
    { /* 0132E4 0132e4 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=ddc) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0xDDCU, t1);
        }
    }
L_0132E8: ;
    ITR(0x132E8U);
    { /* 0132E8 0132e8 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        }
    }
L_0132EC: ;
    ITR(0x132ECU);
    { /* 0132EC 0132ec moveq.l src=EA(imm r=0 d=0 v=1e) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x1EU;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_0132EE: ;
    ITR(0x132EEU);
    { /* 0132EE 0132ee bsr src=None dst=None cc=1 */
        CALL(g_017406, 0x132F2U);
    }
L_0132F2: ;
    ITR(0x132F2U);
    { /* 0132F2 0132f2 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0132F6: ;
    ITR(0x132F6U);
    { /* 0132F6 0132f6 rts src=None dst=None */
        RTS();
    }
}

void g_013FC4(void)
{
    FN_ENTER(0x13FC4U);
    goto L_013FC4;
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
L_013FC4: ;
    ITR(0x13FC4U);
    { /* 013FC4 013fc4 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_013FC8: ;
    ITR(0x13FC8U);
    { /* 013FC8 013fc8 lea.l src=EA(absl r=0 d=0 v=1ab58) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AB58U;
    }
L_013FCE: ;
    ITR(0x13FCEU);
    { /* 013FCE 013fce adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_013FD0: ;
    ITR(0x13FD0U);
    { /* 013FD0 013fd0 bclr.b src=EA(dn r=7 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d7) & 7;
        uint32_t t3 = a0;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_013FD2: ;
    ITR(0x13FD2U);
    { /* 013FD2 013fd2 movem_to_reg.l src=EA(ind r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        }
    }
L_013FD6: ;
    ITR(0x13FD6U);
    { /* 013FD6 013fd6 bsr src=None dst=None cc=1 */
        CALL(g_013042, 0x13FDAU);
    }
L_013FDA: ;
    ITR(0x13FDAU);
    { /* 013FDA 013fda movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_013FDE: ;
    ITR(0x13FDEU);
    { /* 013FDE 013fde bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x13DFCU); goto L_013DFC; }
    }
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

void g_014DE2(void)
{
    FN_ENTER(0x14DE2U);
L_014DE2: ;
    ITR(0x14DE2U);
    { /* 014DE2 014de2 movea.l src=EA(absw r=0 d=0 v=fa0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0xFA0U);
    }
L_014DE6: ;
    ITR(0x14DE6U);
    { /* 014DE6 014de6 lea.l src=EA(d16 r=0 d=80 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = (a0 + 0x50U);
    }
L_014DEA: ;
    ITR(0x14DEAU);
    { /* 014DEA 014dea moveq.l src=EA(imm r=0 d=0 v=27) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x27U;
    }
L_014DEC: ;
    ITR(0x14DECU);
    { /* 014DEC 014dec move.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = a2;
        d6 = t1;
        }
    }
L_014DEE: ;
    ITR(0x14DEEU);
    { /* 014DEE 014dee sub.l src=EA(absw r=0 d=0 v=e10) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd32(0xE10U);
        uint32_t t2 = d6;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d6 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_014DF2: ;
    ITR(0x14DF2U);
    { /* 014DF2 014df2 move.w src=EA(post r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(a1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014DF4: ;
    ITR(0x14DF4U);
    { /* 014DF4 014df4 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_014E08;
    }
L_014DF6: ;
    ITR(0x14DF6U);
    { /* 014DF6 014df6 move.w src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=1 d=80 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16((a1 + 0x50U), t1);
        }
    }
L_014DFA: ;
    ITR(0x14DFAU);
    { /* 014DFA 014dfa move.l src=EA(an r=4 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a4;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_014DFC: ;
    ITR(0x14DFCU);
    { /* 014DFC 014dfc tst.b src=None dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t = rd8(a4);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_014DFE: ;
    ITR(0x14DFEU);
    { /* 014DFE 014dfe bcc src=None dst=None cc=7 */
        if (COND_7) goto L_014E06;
    }
L_014E00: ;
    ITR(0x14E00U);
    { /* 014E00 014e00 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014E02: ;
    ITR(0x14E02U);
    { /* 014E02 014e02 move.b src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a2; a2 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_014E04: ;
    ITR(0x14E04U);
    { /* 014E04 014e04 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x14E00U); goto L_014E00; }
    }
L_014E06: ;
    ITR(0x14E06U);
    { /* 014E06 014e06 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a4 = rd32(t1);
    }
L_014E08: ;
    ITR(0x14E08U);
    { /* 014E08 014e08 lea.l src=EA(d16 r=4 d=40 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = (a4 + 0x28U);
    }
L_014E0C: ;
    ITR(0x14E0CU);
    { /* 014E0C 014e0c addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x2U;
    }
L_014E0E: ;
    ITR(0x14E0EU);
    { /* 014E0E 014e0e dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14DF2U); goto L_014DF2; }
        }
    }
L_014E12: ;
    ITR(0x14E12U);
    { /* 014E12 014e12 move.l src=EA(an r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=e0c) */
        { uint32_t t1 = a2;
        wr32(0xE0CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_014E16: ;
    ITR(0x14E16U);
    { /* 014E16 014e16 rts src=None dst=None */
        RTS();
    }
}

void g_015886(void)
{
    FN_ENTER(0x15886U);
L_015886: ;
    ITR(0x15886U);
    { /* 015886 015886 lea.l src=EA(pcd r=0 d=0 v=14f18) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x14F18U;
    }
L_01588A: ;
    ITR(0x1588AU);
    { /* 01588A 01588a asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_01588C: ;
    ITR(0x1588CU);
    { /* 01588C 01588c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0158B6;
    }
L_01588E: ;
    ITR(0x1588EU);
    { /* 01588E 01588e adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_015890: ;
    ITR(0x15890U);
    { /* 015890 015890 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_015892: ;
    ITR(0x15892U);
    { /* 015892 015892 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_015894: ;
    ITR(0x15894U);
    { /* 015894 015894 move.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        SETW(d0, t1);
        }
    }
L_015898: ;
    ITR(0x15898U);
    { /* 015898 015898 move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d1, t1);
        }
    }
L_01589C: ;
    ITR(0x1589CU);
    { /* 01589C 01589c add.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3f2) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x3F2U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0158A0: ;
    ITR(0x158A0U);
    { /* 0158A0 0158a0 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0158A2: ;
    ITR(0x158A2U);
    { /* 0158A2 0158a2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0158B6;
    }
L_0158A4: ;
    ITR(0x158A4U);
    { /* 0158A4 0158a4 add.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3f2) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x3F2U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0158A8: ;
    ITR(0x158A8U);
    { /* 0158A8 0158a8 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0158AA: ;
    ITR(0x158AAU);
    { /* 0158AA 0158aa bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0158B6;
    }
L_0158AC: ;
    ITR(0x158ACU);
    { /* 0158AC 0158ac add.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3f2) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x3F2U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0158B0: ;
    ITR(0x158B0U);
    { /* 0158B0 0158b0 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0158B2: ;
    ITR(0x158B2U);
    { /* 0158B2 0158b2 add.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=3f2) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = 0x3F2U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0158B6: ;
    ITR(0x158B6U);
    { /* 0158B6 0158b6 rts src=None dst=None */
        RTS();
    }
}

void g_015BF0(void)
{
    FN_ENTER(0x15BF0U);
L_015BF0: ;
    ITR(0x15BF0U);
    { /* 015BF0 015bf0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015BF2: ;
    ITR(0x15BF2U);
    { /* 015BF2 015bf2 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015BF4: ;
    ITR(0x15BF4U);
    { /* 015BF4 015bf4 move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015BF8: ;
    ITR(0x15BF8U);
    { /* 015BF8 015bf8 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015BFC: ;
    ITR(0x15BFCU);
    { /* 015BFC 015bfc jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15C02U);
    }
L_015C02: ;
    ITR(0x15C02U);
    { /* 015C02 015c02 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015C04: ;
    ITR(0x15C04U);
    { /* 015C04 015c04 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015C06: ;
    ITR(0x15C06U);
    { /* 015C06 015c06 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_015C0A: ;
    ITR(0x15C0AU);
    { /* 015C0A 015c0a subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_015C0E: ;
    ITR(0x15C0EU);
    { /* 015C0E 015c0e move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015C10: ;
    ITR(0x15C10U);
    { /* 015C10 015c10 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_015C12: ;
    ITR(0x15C12U);
    { /* 015C12 015c12 cmpi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_015C16: ;
    ITR(0x15C16U);
    { /* 015C16 015c16 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_015C26;
    }
L_015C18: ;
    ITR(0x15C18U);
    { /* 015C18 015c18 subi.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015C1C: ;
    ITR(0x15C1CU);
    { /* 015C1C 015c1c cmpi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_015C20: ;
    ITR(0x15C20U);
    { /* 015C20 015c20 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_015C26;
    }
L_015C22: ;
    ITR(0x15C22U);
    { /* 015C22 015c22 subi.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015C26: ;
    ITR(0x15C26U);
    { /* 015C26 015c26 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015C28: ;
    ITR(0x15C28U);
    { /* 015C28 015c28 asl.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d6 & 0xFFFF), 1, 16);
        SETW(d6, t1);
        }
    }
L_015C2A: ;
    ITR(0x15C2AU);
    { /* 015C2A 015c2a lea.l src=EA(absw r=0 d=0 v=916) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x916U;
    }
L_015C2E: ;
    ITR(0x15C2EU);
    { /* 015C2E 015c2e adda.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 += SX16((d6 & 0xFFFF));
    }
L_015C30: ;
    ITR(0x15C30U);
    { /* 015C30 015c30 asl.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d6 & 0xFFFF), 1, 16);
        SETW(d6, t1);
        }
    }
L_015C32: ;
    ITR(0x15C32U);
    { /* 015C32 015c32 adda.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 += SX16((d6 & 0xFFFF));
    }
L_015C34: ;
    ITR(0x15C34U);
    { /* 015C34 015c34 move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d6, t1);
        }
    }
L_015C38: ;
    ITR(0x15C38U);
    { /* 015C38 015c38 sub.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015C3C: ;
    ITR(0x15C3CU);
    { /* 015C3C 015c3c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015C3E: ;
    ITR(0x15C3EU);
    { /* 015C3E 015c3e move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_015C40: ;
    ITR(0x15C40U);
    { /* 015C40 015c40 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_015C42: ;
    ITR(0x15C42U);
    { /* 015C42 015c42 addi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_015C46: ;
    ITR(0x15C46U);
    { /* 015C46 015c46 moveq.l src=EA(imm r=0 d=0 v=32) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x32U;
    }
L_015C48: ;
    ITR(0x15C48U);
    { /* 015C48 015c48 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015C4A: ;
    ITR(0x15C4AU);
    { /* 015C4A 015c4a move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015C4C: ;
    ITR(0x15C4CU);
    { /* 015C4C 015c4c move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015C4E: ;
    ITR(0x15C4EU);
    { /* 015C4E 015c4e move.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015C52: ;
    ITR(0x15C52U);
    { /* 015C52 015c52 move.w src=EA(imm r=0 d=0 v=4) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015C56: ;
    ITR(0x15C56U);
    { /* 015C56 015c56 move.w src=EA(absl r=0 d=0 v=1713e) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x1713EU);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015C5C: ;
    ITR(0x15C5CU);
    { /* 015C5C 015c5c move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015C5E: ;
    ITR(0x15C5EU);
    { /* 015C5E 015c5e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015C60: ;
    ITR(0x15C60U);
    { /* 015C60 015c60 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015CA0;
    }
L_015C62: ;
    ITR(0x15C62U);
    { /* 015C62 015c62 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_015C64: ;
    ITR(0x15C64U);
    { /* 015C64 015c64 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015C66: ;
    ITR(0x15C66U);
    { /* 015C66 015c66 subq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_015C68: ;
    ITR(0x15C68U);
    { /* 015C68 015c68 subq.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_015C6A: ;
    ITR(0x15C6AU);
    { /* 015C6A 015c6a move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015C6C: ;
    ITR(0x15C6CU);
    { /* 015C6C 015c6c move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015C6E: ;
    ITR(0x15C6EU);
    { /* 015C6E 015c6e move.w src=EA(imm r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015C72: ;
    ITR(0x15C72U);
    { /* 015C72 015c72 move.w src=EA(imm r=0 d=0 v=4) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015C76: ;
    ITR(0x15C76U);
    { /* 015C76 015c76 move.w src=EA(absl r=0 d=0 v=1713a) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x1713AU);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015C7C: ;
    ITR(0x15C7CU);
    { /* 015C7C 015c7c move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015C7E: ;
    ITR(0x15C7EU);
    { /* 015C7E 015c7e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015C80: ;
    ITR(0x15C80U);
    { /* 015C80 015c80 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015CA0;
    }
L_015C82: ;
    ITR(0x15C82U);
    { /* 015C82 015c82 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_015C84: ;
    ITR(0x15C84U);
    { /* 015C84 015c84 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015C86: ;
    ITR(0x15C86U);
    { /* 015C86 015c86 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_015C88: ;
    ITR(0x15C88U);
    { /* 015C88 015c88 addi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015C8C: ;
    ITR(0x15C8CU);
    { /* 015C8C 015c8c move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015C8E: ;
    ITR(0x15C8EU);
    { /* 015C8E 015c8e move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015C90: ;
    ITR(0x15C90U);
    { /* 015C90 015c90 move.w src=EA(imm r=0 d=0 v=2) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015C94: ;
    ITR(0x15C94U);
    { /* 015C94 015c94 move.w src=EA(imm r=0 d=0 v=4) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015C98: ;
    ITR(0x15C98U);
    { /* 015C98 015c98 move.w src=EA(absl r=0 d=0 v=17142) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x17142U);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015C9E: ;
    ITR(0x15C9EU);
    { /* 015C9E 015c9e move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015CA0: ;
    ITR(0x15CA0U);
    { /* 015CA0 015ca0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015CA2: ;
    ITR(0x15CA2U);
    { /* 015CA2 015ca2 rts src=None dst=None */
        RTS();
    }
}

void g_015F8C(void)
{
    FN_ENTER(0x15F8CU);
L_015F8C: ;
    ITR(0x15F8CU);
    { /* 015F8C 015f8c move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_015F8E: ;
    ITR(0x15F8EU);
    { /* 015F8E 015f8e move.b src=EA(d16 r=0 d=-1 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0xFFFFFFFFU));
        SETB(d3, t1);
        }
    }
L_015F92: ;
    ITR(0x15F92U);
    { /* 015F92 015f92 ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
        FLAGS_LOGIC((d3 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_015F94: ;
    ITR(0x15F94U);
    { /* 015F94 015f94 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016006;
    }
L_015F98: ;
    ITR(0x15F98U);
    { /* 015F98 015f98 lea.l src=EA(absw r=0 d=0 v=95e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x95EU;
    }
L_015F9C: ;
    ITR(0x15F9CU);
    { /* 015F9C 015f9c cmpi.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_015FA0: ;
    ITR(0x15FA0U);
    { /* 015FA0 015fa0 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_015FB8;
    }
L_015FA2: ;
    ITR(0x15FA2U);
    { /* 015FA2 015fa2 lea.l src=EA(absw r=0 d=0 v=9f0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x9F0U;
    }
L_015FA6: ;
    ITR(0x15FA6U);
    { /* 015FA6 015fa6 subi.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_015FAA: ;
    ITR(0x15FAAU);
    { /* 015FAA 015faa cmpi.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_015FAE: ;
    ITR(0x15FAEU);
    { /* 015FAE 015fae bcc src=None dst=None cc=15 */
        if (COND_15) goto L_015FB8;
    }
L_015FB0: ;
    ITR(0x15FB0U);
    { /* 015FB0 015fb0 lea.l src=EA(absw r=0 d=0 v=a82) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xA82U;
    }
L_015FB4: ;
    ITR(0x15FB4U);
    { /* 015FB4 015fb4 subi.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_015FB8: ;
    ITR(0x15FB8U);
    { /* 015FB8 015fb8 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_015FBA: ;
    ITR(0x15FBAU);
    { /* 015FBA 015fba asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_015FBC: ;
    ITR(0x15FBCU);
    { /* 015FBC 015fbc move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d4, t1);
        }
    }
L_015FBE: ;
    ITR(0x15FBEU);
    { /* 015FBE 015fbe lea.l src=EA(pcd r=0 d=0 v=14f18) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x14F18U;
    }
L_015FC2: ;
    ITR(0x15FC2U);
    { /* 015FC2 015fc2 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 4, 16);
        SETW(d4, t1);
        }
    }
L_015FC4: ;
    ITR(0x15FC4U);
    { /* 015FC4 015fc4 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_015FC6: ;
    ITR(0x15FC6U);
    { /* 015FC6 015fc6 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_015FC8: ;
    ITR(0x15FC8U);
    { /* 015FC8 015fc8 add.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_015FCA: ;
    ITR(0x15FCAU);
    { /* 015FCA 015fca move.w src=EA(idx r=1 d=8 v=0) dst=EA(absw r=0 d=0 v=34a) */
        { uint32_t t1 = rd16((a1 + 0x8U + ((uint32_t)(int32_t)(int16_t)d4)));
        wr16(0x34AU, t1);
        }
    }
L_015FD0: ;
    ITR(0x15FD0U);
    { /* 015FD0 015fd0 move.w src=EA(absw r=0 d=0 v=3f0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x3F0U);
        SETW(d5, t1);
        }
    }
L_015FD4: ;
    ITR(0x15FD4U);
    { /* 015FD4 015fd4 sub.w src=EA(absw r=0 d=0 v=3f2) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x3F2U);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015FD8: ;
    ITR(0x15FD8U);
    { /* 015FD8 015fd8 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_016018;
    }
L_015FDA: ;
    ITR(0x15FDAU);
    { /* 015FDA 015fda tst.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t = rd16(0x3B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_015FDE: ;
    ITR(0x15FDEU);
    { /* 015FDE 015fde bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015FF6;
    }
L_015FE0: ;
    ITR(0x15FE0U);
    { /* 015FE0 015fe0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015FE2: ;
    ITR(0x15FE2U);
    { /* 015FE2 015fe2 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015FE4: ;
    ITR(0x15FE4U);
    { /* 015FE4 015fe4 move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015FE8: ;
    ITR(0x15FE8U);
    { /* 015FE8 015fe8 move.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015FEC: ;
    ITR(0x15FECU);
    { /* 015FEC 015fec jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15FF2U);
    }
L_015FF2: ;
    ITR(0x15FF2U);
    { /* 015FF2 015ff2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015FF4: ;
    ITR(0x15FF4U);
    { /* 015FF4 015ff4 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015FF6: ;
    ITR(0x15FF6U);
    { /* 015FF6 015ff6 tst.b src=None dst=EA(idx r=1 d=73 v=0) */
        { uint32_t t = rd8((a1 + 0x49U + ((uint32_t)(int32_t)(int16_t)d4)));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_015FFA: ;
    ITR(0x15FFAU);
    { /* 015FFA 015ffa bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016000;
    }
L_015FFC: ;
    ITR(0x15FFCU);
    { /* 015FFC 015ffc clr.w src=None dst=EA(idx r=0 d=2 v=0) */
        wr16((a0 + 0x2U + ((uint32_t)(int32_t)(int16_t)d3)), 0);
    }
L_016000: ;
    ITR(0x16000U);
    { /* 016000 016000 clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_016002: ;
    ITR(0x16002U);
    { /* 016002 016002 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_016004: ;
    ITR(0x16004U);
    { /* 016004 016004 rts src=None dst=None */
        RTS();
    }
L_016006: ;
    ITR(0x16006U);
    { /* 016006 016006 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016008: ;
    ITR(0x16008U);
    { /* 016008 016008 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016020;
    }
L_01600A: ;
    ITR(0x1600AU);
    { /* 01600A 01600a move.w src=EA(absl r=0 d=0 v=8d16) dst=EA(absw r=0 d=0 v=34a) */
        { uint32_t t1 = rd16(0x8D16U);
        wr16(0x34AU, t1);
        }
    }
L_016012: ;
    ITR(0x16012U);
    { /* 016012 016012 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x1U;
        FLAGS_LOGIC(d4, 0xFFFFFFFFU, 0x80000000U);
    }
L_016014: ;
    ITR(0x16014U);
    { /* 016014 016014 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_016016: ;
    ITR(0x16016U);
    { /* 016016 016016 rts src=None dst=None */
        RTS();
    }
L_016018: ;
    ITR(0x16018U);
    { /* 016018 016018 asr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d5 & 0xFFFF), 3, 16);
        SETW(d5, t1);
        }
    }
L_01601A: ;
    ITR(0x1601AU);
    { /* 01601A 01601a add.w src=EA(dn r=5 d=0 v=0) dst=EA(absw r=0 d=0 v=34a) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t4 = 0x34AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01601E: ;
    ITR(0x1601EU);
    { /* 01601E 01601e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x15FDAU); goto L_015FDA; }
    }
L_016020: ;
    ITR(0x16020U);
    { /* 016020 016020 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016022: ;
    ITR(0x16022U);
    { /* 016022 016022 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01603A;
    }
L_016024: ;
    ITR(0x16024U);
    { /* 016024 016024 move.w src=EA(imm r=0 d=0 v=2710) dst=EA(absw r=0 d=0 v=34a) */
        { uint32_t t1 = 0x2710U;
        wr16(0x34AU, t1);
        }
    }
L_01602A: ;
    ITR(0x1602AU);
    { /* 01602A 01602a clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_01602C: ;
    ITR(0x1602CU);
    { /* 01602C 01602c tst.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t = rd16(0x3B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016030: ;
    ITR(0x16030U);
    { /* 016030 016030 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016036;
    }
L_016032: ;
    ITR(0x16032U);
    { /* 016032 016032 clr.w src=None dst=EA(absw r=0 d=0 v=34a) */
        wr16(0x34AU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_016036: ;
    ITR(0x16036U);
    { /* 016036 016036 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_016038: ;
    ITR(0x16038U);
    { /* 016038 016038 rts src=None dst=None */
        RTS();
    }
L_01603A: ;
    ITR(0x1603AU);
    { /* 01603A 01603a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01603C: ;
    ITR(0x1603CU);
    { /* 01603C 01603c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016048;
    }
L_01603E: ;
    ITR(0x1603EU);
    { /* 01603E 01603e clr.w src=None dst=EA(absw r=0 d=0 v=34a) */
        wr16(0x34AU, 0);
    }
L_016042: ;
    ITR(0x16042U);
    { /* 016042 016042 clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_016044: ;
    ITR(0x16044U);
    { /* 016044 016044 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_016046: ;
    ITR(0x16046U);
    { /* 016046 016046 rts src=None dst=None */
        RTS();
    }
L_016048: ;
    ITR(0x16048U);
    { /* 016048 016048 move.w src=EA(imm r=0 d=0 v=2710) dst=EA(absw r=0 d=0 v=34a) */
        { uint32_t t1 = 0x2710U;
        wr16(0x34AU, t1);
        }
    }
L_01604E: ;
    ITR(0x1604EU);
    { /* 01604E 01604e clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_016050: ;
    ITR(0x16050U);
    { /* 016050 016050 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_016052: ;
    ITR(0x16052U);
    { /* 016052 016052 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_016056: ;
    ITR(0x16056U);
    { /* 016056 016056 move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        d0 = t1;
        }
    }
L_016058: ;
    ITR(0x16058U);
    { /* 016058 016058 sub.l src=EA(absw r=0 d=0 v=526) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x526U);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01605C: ;
    ITR(0x1605CU);
    { /* 01605C 01605c subi.l src=EA(imm r=0 d=0 v=64) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_016062: ;
    ITR(0x16062U);
    { /* 016062 016062 divs.w src=EA(imm r=0 d=0 v=30) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0x30U; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d0, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d0 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_016066: ;
    ITR(0x16066U);
    { /* 016066 016066 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_016068: ;
    ITR(0x16068U);
    { /* 016068 016068 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_01606A: ;
    ITR(0x1606AU);
    { /* 01606A 01606a swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_01606C: ;
    ITR(0x1606CU);
    { /* 01606C 01606c asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_01606E: ;
    ITR(0x1606EU);
    { /* 01606E 01606e add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016072: ;
    ITR(0x16072U);
    { /* 016072 016072 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016076: ;
    ITR(0x16076U);
    { /* 016076 016076 tst.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t = rd16(0x3B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01607A: ;
    ITR(0x1607AU);
    { /* 01607A 01607a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016088;
    }
L_01607C: ;
    ITR(0x1607CU);
    { /* 01607C 01607c move.w src=EA(imm r=0 d=0 v=32) dst=EA(absw r=0 d=0 v=34a) */
        { uint32_t t1 = 0x32U;
        wr16(0x34AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016082: ;
    ITR(0x16082U);
    { /* 016082 016082 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_016086: ;
    ITR(0x16086U);
    { /* 016086 016086 rts src=None dst=None */
        RTS();
    }
L_016088: ;
    ITR(0x16088U);
    { /* 016088 016088 jsr src=EA(absl r=0 d=0 v=161e4) dst=None */
        CALL(g_0161E4, 0x1608EU);
    }
L_01608E: ;
    ITR(0x1608EU);
    { /* 01608E 01608e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_016092: ;
    ITR(0x16092U);
    { /* 016092 016092 rts src=None dst=None */
        RTS();
    }
}

void g_016D6E(void)
{
    FN_ENTER(0x16D6EU);
    goto L_016D6E;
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
L_016D6E: ;
    ITR(0x16D6EU);
    { /* 016D6E 016d6e bsr src=None dst=None cc=1 */
        CALL(g_016FF2, 0x16D72U);
    }
L_016D72: ;
    ITR(0x16D72U);
    { /* 016D72 016d72 bsr src=None dst=None cc=1 */
        CALL(g_0176D0, 0x16D76U);
    }
L_016D76: ;
    ITR(0x16D76U);
    { /* 016D76 016d76 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_016D78: ;
    ITR(0x16D78U);
    { /* 016D78 016d78 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_016D7A: ;
    ITR(0x16D7AU);
    { /* 016D7A 016d7a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_016D7C: ;
    ITR(0x16D7CU);
    { /* 016D7C 016d7c bra src=None dst=None cc=0 */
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

void g_016F94(void)
{
    FN_ENTER(0x16F94U);
L_016F94: ;
    ITR(0x16F94U);
    { /* 016F94 016f94 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x526U);
    }
L_016F98: ;
    ITR(0x16F98U);
    { /* 016F98 016f98 lea.l src=EA(d16 r=1 d=100 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a1 + 0x64U);
    }
L_016F9C: ;
    ITR(0x16F9CU);
    { /* 016F9C 016f9c lea.l src=EA(d16 r=1 d=48 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x30U);
    }
L_016FA0: ;
    ITR(0x16FA0U);
    { /* 016FA0 016fa0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_016FA2: ;
    ITR(0x16FA2U);
    { /* 016FA2 016fa2 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_016FA4: ;
    ITR(0x16FA4U);
    { /* 016FA4 016fa4 asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_016FA6: ;
    ITR(0x16FA6U);
    { /* 016FA6 016fa6 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_016FA8: ;
    ITR(0x16FA8U);
    { /* 016FA8 016fa8 andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_016FAC: ;
    ITR(0x16FACU);
    { /* 016FAC 016fac asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_016FAE: ;
    ITR(0x16FAEU);
    { /* 016FAE 016fae adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d5 & 0xFFFF));
    }
L_016FB0: ;
    ITR(0x16FB0U);
    { /* 016FB0 016fb0 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_016FB2: ;
    ITR(0x16FB2U);
    { /* 016FB2 016fb2 adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d5 & 0xFFFF));
    }
L_016FB4: ;
    ITR(0x16FB4U);
    { /* 016FB4 016fb4 cmpa.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t1 = a1; uint32_t t2 = a0; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_016FB6: ;
    ITR(0x16FB6U);
    { /* 016FB6 016fb6 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016FF0;
    }
L_016FB8: ;
    ITR(0x16FB8U);
    { /* 016FB8 016fb8 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x526U);
    }
L_016FBC: ;
    ITR(0x16FBCU);
    { /* 016FBC 016fbc adda.w src=EA(imm r=0 d=0 v=5dc) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x5DCU;
    }
L_016FC0: ;
    ITR(0x16FC0U);
    { /* 016FC0 016fc0 cmpa.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t1 = a1; uint32_t t2 = a0; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_016FC2: ;
    ITR(0x16FC2U);
    { /* 016FC2 016fc2 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_016FF0;
    }
L_016FC4: ;
    ITR(0x16FC4U);
    { /* 016FC4 016fc4 move.b src=EA(d16 r=6 d=1 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x1U));
        SETB(d5, t1);
        }
    }
L_016FC8: ;
    ITR(0x16FC8U);
    { /* 016FC8 016fc8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_016FCA: ;
    ITR(0x16FCAU);
    { /* 016FCA 016fca andi.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_016FCE: ;
    ITR(0x16FCEU);
    { /* 016FCE 016fce bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016FE0;
    }
L_016FD0: ;
    ITR(0x16FD0U);
    { /* 016FD0 016fd0 move.b src=EA(dn r=5 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFF);
        wr8(a0, t1);
        }
    }
L_016FD2: ;
    ITR(0x16FD2U);
    { /* 016FD2 016fd2 move.b src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=0 d=48 v=0) */
        { uint32_t t1 = (d5 & 0xFF);
        wr8((a0 + 0x30U), t1);
        }
    }
L_016FD6: ;
    ITR(0x16FD6U);
    { /* 016FD6 016fd6 move.b src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=0 d=1 v=0) */
        { uint32_t t1 = (d5 & 0xFF);
        wr8((a0 + 0x1U), t1);
        }
    }
L_016FDA: ;
    ITR(0x16FDAU);
    { /* 016FDA 016fda move.b src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=0 d=49 v=0) */
        { uint32_t t1 = (d5 & 0xFF);
        wr8((a0 + 0x31U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_016FDE: ;
    ITR(0x16FDEU);
    { /* 016FDE 016fde rts src=None dst=None */
        RTS();
    }
L_016FE0: ;
    ITR(0x16FE0U);
    { /* 016FE0 016fe0 move.b src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=0 d=48 v=0) */
        { uint32_t t1 = (d5 & 0xFF);
        wr8((a0 + 0x30U), t1);
        }
    }
L_016FE4: ;
    ITR(0x16FE4U);
    { /* 016FE4 016fe4 move.b src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=0 d=96 v=0) */
        { uint32_t t1 = (d5 & 0xFF);
        wr8((a0 + 0x60U), t1);
        }
    }
L_016FE8: ;
    ITR(0x16FE8U);
    { /* 016FE8 016fe8 move.b src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=0 d=49 v=0) */
        { uint32_t t1 = (d5 & 0xFF);
        wr8((a0 + 0x31U), t1);
        }
    }
L_016FEC: ;
    ITR(0x16FECU);
    { /* 016FEC 016fec move.b src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=0 d=97 v=0) */
        { uint32_t t1 = (d5 & 0xFF);
        wr8((a0 + 0x61U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_016FF0: ;
    ITR(0x16FF0U);
    { /* 016FF0 016ff0 rts src=None dst=None */
        RTS();
    }
}

void g_0171A2(void)
{
    FN_ENTER(0x171A2U);
L_0171A2: ;
    ITR(0x171A2U);
    { /* 0171A2 0171a2 lea.l src=EA(pcd r=0 d=0 v=17138) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x17138U;
    }
L_0171A6: ;
    ITR(0x171A6U);
    { /* 0171A6 0171a6 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_0171A8: ;
    ITR(0x171A8U);
    { /* 0171A8 0171a8 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_0171AA: ;
    ITR(0x171AAU);
    { /* 0171AA 0171aa move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_0171AC: ;
    ITR(0x171ACU);
    { /* 0171AC 0171ac move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_0171AE: ;
    ITR(0x171AEU);
    { /* 0171AE 0171ae move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_0171B0: ;
    ITR(0x171B0U);
    { /* 0171B0 0171b0 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0171B2: ;
    ITR(0x171B2U);
    { /* 0171B2 0171b2 rts src=None dst=None */
        RTS();
    }
}

void g_0172D0(void)
{
    FN_ENTER(0x172D0U);
L_0172D0: ;
    ITR(0x172D0U);
    { /* 0172D0 0172d0 move.w src=EA(absw r=0 d=0 v=de2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xDE2U);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0172D4: ;
    ITR(0x172D4U);
    { /* 0172D4 0172d4 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_017380;
    }
L_0172D8: ;
    ITR(0x172D8U);
    { /* 0172D8 0172d8 movea.l src=EA(absw r=0 d=0 v=dd8) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xDD8U);
    }
L_0172DC: ;
    ITR(0x172DCU);
    { /* 0172DC 0172dc move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_0172DE: ;
    ITR(0x172DEU);
    { /* 0172DE 0172de andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0172E2: ;
    ITR(0x172E2U);
    { /* 0172E2 0172e2 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_0172E4: ;
    ITR(0x172E4U);
    { /* 0172E4 0172e4 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_0172E6: ;
    ITR(0x172E6U);
    { /* 0172E6 0172e6 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0172EA: ;
    ITR(0x172EAU);
    { /* 0172EA 0172ea moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x7U;
    }
L_0172EC: ;
    ITR(0x172ECU);
    { /* 0172EC 0172ec sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0172EE: ;
    ITR(0x172EEU);
    { /* 0172EE 0172ee move.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        SETW(d3, t1);
        }
    }
L_0172F2: ;
    ITR(0x172F2U);
    { /* 0172F2 0172f2 lsr.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), d1 & 63, 16);
        SETW(d3, t1);
        }
    }
L_0172F4: ;
    ITR(0x172F4U);
    { /* 0172F4 0172f4 move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d1, t1);
        }
    }
L_0172F6: ;
    ITR(0x172F6U);
    { /* 0172F6 0172f6 ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_0172F8: ;
    ITR(0x172F8U);
    { /* 0172F8 0172f8 lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_0172FA: ;
    ITR(0x172FAU);
    { /* 0172FA 0172fa bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01736C;
    }
L_0172FE: ;
    ITR(0x172FEU);
    { /* 0172FE 0172fe lea.l src=EA(absl r=0 d=0 v=1f3e4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1F3E4U;
    }
L_017304: ;
    ITR(0x17304U);
    { /* 017304 017304 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d1 & 0xFFFF));
    }
L_017306: ;
    ITR(0x17306U);
    { /* 017306 017306 movea.l src=EA(absw r=0 d=0 v=f54) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF54U);
    }
L_01730A: ;
    ITR(0x1730AU);
    { /* 01730A 01730a lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_01730E: ;
    ITR(0x1730EU);
    { /* 01730E 01730e lea.l src=EA(d16 r=1 d=38 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x26U);
    }
L_017312: ;
    ITR(0x17312U);
    { /* 017312 017312 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_017314: ;
    ITR(0x17314U);
    { /* 017314 017314 and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017316: ;
    ITR(0x17316U);
    { /* 017316 017316 lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_017318: ;
    ITR(0x17318U);
    { /* 017318 017318 or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01731A: ;
    ITR(0x1731AU);
    { /* 01731A 01731a lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_01731E: ;
    ITR(0x1731EU);
    { /* 01731E 01731e move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_017320: ;
    ITR(0x17320U);
    { /* 017320 017320 and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017322: ;
    ITR(0x17322U);
    { /* 017322 017322 lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_017324: ;
    ITR(0x17324U);
    { /* 017324 017324 or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017326: ;
    ITR(0x17326U);
    { /* 017326 017326 lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_01732A: ;
    ITR(0x1732AU);
    { /* 01732A 01732a move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_01732C: ;
    ITR(0x1732CU);
    { /* 01732C 01732c and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01732E: ;
    ITR(0x1732EU);
    { /* 01732E 01732e lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_017330: ;
    ITR(0x17330U);
    { /* 017330 017330 or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017332: ;
    ITR(0x17332U);
    { /* 017332 017332 lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_017336: ;
    ITR(0x17336U);
    { /* 017336 017336 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_017338: ;
    ITR(0x17338U);
    { /* 017338 017338 and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01733A: ;
    ITR(0x1733AU);
    { /* 01733A 01733a lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_01733C: ;
    ITR(0x1733CU);
    { /* 01733C 01733c or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01733E: ;
    ITR(0x1733EU);
    { /* 01733E 01733e lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_017342: ;
    ITR(0x17342U);
    { /* 017342 017342 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_017344: ;
    ITR(0x17344U);
    { /* 017344 017344 and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017346: ;
    ITR(0x17346U);
    { /* 017346 017346 lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_017348: ;
    ITR(0x17348U);
    { /* 017348 017348 or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01734A: ;
    ITR(0x1734AU);
    { /* 01734A 01734a lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_01734E: ;
    ITR(0x1734EU);
    { /* 01734E 01734e move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_017350: ;
    ITR(0x17350U);
    { /* 017350 017350 and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017352: ;
    ITR(0x17352U);
    { /* 017352 017352 lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_017354: ;
    ITR(0x17354U);
    { /* 017354 017354 or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017356: ;
    ITR(0x17356U);
    { /* 017356 017356 lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_01735A: ;
    ITR(0x1735AU);
    { /* 01735A 01735a move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_01735C: ;
    ITR(0x1735CU);
    { /* 01735C 01735c and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01735E: ;
    ITR(0x1735EU);
    { /* 01735E 01735e lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_017360: ;
    ITR(0x17360U);
    { /* 017360 017360 or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017362: ;
    ITR(0x17362U);
    { /* 017362 017362 lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_017366: ;
    ITR(0x17366U);
    { /* 017366 017366 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=de2) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xDE2U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01736A: ;
    ITR(0x1736AU);
    { /* 01736A 01736a rts src=None dst=None */
        RTS();
    }
L_01736C: ;
    ITR(0x1736CU);
    { /* 01736C 01736c clr.w src=None dst=EA(absw r=0 d=0 v=de0) */
        wr16(0xDE0U, 0);
    }
L_017370: ;
    ITR(0x17370U);
    { /* 017370 017370 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=de2) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0xDE2U, t1);
        }
    }
L_017376: ;
    ITR(0x17376U);
    { /* 017376 017376 clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_01737A: ;
    ITR(0x1737AU);
    { /* 01737A 01737a clr.w src=None dst=EA(absw r=0 d=0 v=3b4) */
        wr16(0x3B4U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01737E: ;
    ITR(0x1737EU);
    { /* 01737E 01737e rts src=None dst=None */
        RTS();
    }
L_017380: ;
    ITR(0x17380U);
    { /* 017380 017380 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=de0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xDE0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017384: ;
    ITR(0x17384U);
    { /* 017384 017384 cmpi.w src=EA(imm r=0 d=0 v=148) dst=EA(absw r=0 d=0 v=de0) */
        { uint32_t t1 = 0x148U;
        uint32_t t4 = 0xDE0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01738A: ;
    ITR(0x1738AU);
    { /* 01738A 01738a bcc src=None dst=None cc=12 */
        if (COND_12) goto L_01738E;
    }
L_01738C: ;
    ITR(0x1738CU);
    { /* 01738C 01738c rts src=None dst=None */
        RTS();
    }
L_01738E: ;
    ITR(0x1738EU);
    { /* 01738E 01738e clr.w src=None dst=EA(absw r=0 d=0 v=de0) */
        wr16(0xDE0U, 0);
    }
L_017392: ;
    ITR(0x17392U);
    { /* 017392 017392 clr.w src=None dst=EA(absw r=0 d=0 v=de2) */
        wr16(0xDE2U, 0);
    }
L_017396: ;
    ITR(0x17396U);
    { /* 017396 017396 clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_01739A: ;
    ITR(0x1739AU);
    { /* 01739A 01739a clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01739E: ;
    ITR(0x1739EU);
    { /* 01739E 01739e rts src=None dst=None */
        RTS();
    }
}

void g_018036(void)
{
    FN_ENTER(0x18036U);
    goto L_018036;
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
L_017E3C: ;
    ITR(0x17E3CU);
    { /* 017E3C 017e3c cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x4FAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017E42: ;
    ITR(0x17E42U);
    { /* 017E42 017e42 bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x17D88U); goto L_017D88; }
    }
L_017E46: ;
    ITR(0x17E46U);
    { /* 017E46 017e46 move.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        SETW(d0, t1);
        }
    }
L_017E4A: ;
    ITR(0x17E4AU);
    { /* 017E4A 017e4a move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        SETW(d1, t1);
        }
    }
L_017E4E: ;
    ITR(0x17E4EU);
    { /* 017E4E 017e4e movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE30U);
    }
L_017E52: ;
    ITR(0x17E52U);
    { /* 017E52 017e52 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_017E54: ;
    ITR(0x17E54U);
    { /* 017E54 017e54 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_017E56: ;
    ITR(0x17E56U);
    { /* 017E56 017e56 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_017E58: ;
    ITR(0x17E58U);
    { /* 017E58 017e58 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d1 & 0xFFFF));
    }
L_017E5A: ;
    ITR(0x17E5AU);
    { /* 017E5A 017e5a move.w src=EA(imm r=0 d=0 v=b) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_017E5E: ;
    ITR(0x17E5EU);
    { /* 017E5E 017e5e movea.l src=EA(absw r=0 d=0 v=f1a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF1AU);
    }
L_017E62: ;
    ITR(0x17E62U);
    { /* 017E62 017e62 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0x110AU);
    }
L_017E66: ;
    ITR(0x17E66U);
    { /* 017E66 017e66 lea.l src=EA(d16 r=2 d=32 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x20U);
    }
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
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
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
    { g_017EFA(); return; }
L_017F1A: ;
    ITR(0x17F1AU);
    { /* 017F1A 017f1a move.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        SETW(d0, t1);
        }
    }
L_017F1E: ;
    ITR(0x17F1EU);
    { /* 017F1E 017f1e move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        SETW(d1, t1);
        }
    }
L_017F22: ;
    ITR(0x17F22U);
    { /* 017F22 017f22 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE30U);
    }
L_017F26: ;
    ITR(0x17F26U);
    { /* 017F26 017f26 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_017F28: ;
    ITR(0x17F28U);
    { /* 017F28 017f28 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_017F2A: ;
    ITR(0x17F2AU);
    { /* 017F2A 017f2a andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_017F2E: ;
    ITR(0x17F2EU);
    { /* 017F2E 017f2e asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_017F30: ;
    ITR(0x17F30U);
    { /* 017F30 017f30 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d1 & 0xFFFF));
    }
L_017F32: ;
    ITR(0x17F32U);
    { /* 017F32 017f32 moveq.l src=EA(imm r=0 d=0 v=c) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xCU;
    }
L_017F34: ;
    ITR(0x17F34U);
    { /* 017F34 017f34 movea.l src=EA(absw r=0 d=0 v=f1a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF1AU);
    }
L_017F38: ;
    ITR(0x17F38U);
    { /* 017F38 017f38 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0x110AU);
    }
L_017F3C: ;
    ITR(0x17F3CU);
    { /* 017F3C 017f3c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_017F3E: ;
    ITR(0x17F3EU);
    { /* 017F3E 017f3e move.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        SETW(d1, t1);
        }
    }
L_017F42: ;
    ITR(0x17F42U);
    { /* 017F42 017f42 andi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_017F46: ;
    ITR(0x17F46U);
    { /* 017F46 017f46 sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017F48: ;
    ITR(0x17F48U);
    { /* 017F48 017f48 asr.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d1 & 0xFFFF), 1, 16);
        SETW(d1, t1);
        }
    }
L_017F4A: ;
    ITR(0x17F4AU);
    { /* 017F4A 017f4a suba.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 -= SX16((d1 & 0xFFFF));
    }
L_017F4C: ;
    ITR(0x17F4CU);
    { /* 017F4C 017f4c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_017F4E: ;
    ITR(0x17F4EU);
    { /* 017F4E 017f4e move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        SETW(d2, t1);
        }
    }
L_017F52: ;
    ITR(0x17F52U);
    { /* 017F52 017f52 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_017F56: ;
    ITR(0x17F56U);
    { /* 017F56 017f56 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_017F58: ;
    ITR(0x17F58U);
    { /* 017F58 017f58 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 5, 16);
        SETW(d2, t1);
        }
    }
L_017F5A: ;
    ITR(0x17F5AU);
    { /* 017F5A 017f5a suba.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 -= SX16((d2 & 0xFFFF));
    }
L_017F5C: ;
    ITR(0x17F5CU);
    { /* 017F5C 017f5c asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_017F5E: ;
    ITR(0x17F5EU);
    { /* 017F5E 017f5e suba.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 -= SX16((d2 & 0xFFFF));
    }
L_017F60: ;
    ITR(0x17F60U);
    { /* 017F60 017f60 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_017F62: ;
    ITR(0x17F62U);
    { /* 017F62 017f62 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_017F64: ;
    ITR(0x17F64U);
    { /* 017F64 017f64 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_017F66: ;
    ITR(0x17F66U);
    { /* 017F66 017f66 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_017F68: ;
    ITR(0x17F68U);
    { /* 017F68 017f68 bsr src=None dst=None cc=1 */
        CALL(g_017FA6, 0x17F6CU);
    }
L_017F6C: ;
    ITR(0x17F6CU);
    { /* 017F6C 017f6c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_017F6E: ;
    ITR(0x17F6EU);
    { /* 017F6E 017f6e lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_017F72: ;
    ITR(0x17F72U);
    { /* 017F72 017f72 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017F76: ;
    ITR(0x17F76U);
    { /* 017F76 017f76 cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017F7A: ;
    ITR(0x17F7AU);
    { /* 017F7A 017f7a bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x17F66U); goto L_017F66; }
    }
L_017F7C: ;
    ITR(0x17F7CU);
    { /* 017F7C 017f7c movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_017F7E: ;
    ITR(0x17F7EU);
    { /* 017F7E 017f7e movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_017F80: ;
    ITR(0x17F80U);
    { /* 017F80 017f80 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_017F82: ;
    ITR(0x17F82U);
    { /* 017F82 017f82 lea.l src=EA(d16 r=2 d=2560 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0xA00U);
    }
L_017F86: ;
    ITR(0x17F86U);
    { /* 017F86 017f86 lea.l src=EA(d16 r=0 d=128 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x80U);
    }
L_017F8A: ;
    ITR(0x17F8AU);
    { /* 017F8A 017f8a addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_017F8E: ;
    ITR(0x17F8EU);
    { /* 017F8E 017f8e move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_017F90: ;
    ITR(0x17F90U);
    { /* 017F90 017f90 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017F94: ;
    ITR(0x17F94U);
    { /* 017F94 017f94 cmpi.w src=EA(imm r=0 d=0 v=400) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x400U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017F98: ;
    ITR(0x17F98U);
    { /* 017F98 017f98 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_017FA0;
    }
L_017F9A: ;
    ITR(0x17F9AU);
    { /* 017F9A 017f9a cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017F9E: ;
    ITR(0x17F9EU);
    { /* 017F9E 017f9e bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x17F60U); goto L_017F60; }
    }
L_017FA0: ;
    ITR(0x17FA0U);
    { /* 017FA0 017fa0 rts src=None dst=None */
        RTS();
    }
L_018036: ;
    ITR(0x18036U);
    { /* 018036 018036 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x4FAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01803C: ;
    ITR(0x1803CU);
    { /* 01803C 01803c bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0x17E3CU); goto L_017E3C; }
    }
L_018040: ;
    ITR(0x18040U);
    { /* 018040 018040 move.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        SETW(d0, t1);
        }
    }
L_018044: ;
    ITR(0x18044U);
    { /* 018044 018044 andi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_018048: ;
    ITR(0x18048U);
    { /* 018048 018048 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x17F1AU); goto L_017F1A; }
    }
L_01804C: ;
    ITR(0x1804CU);
    { /* 01804C 01804c clr.w src=None dst=EA(absw r=0 d=0 v=312) */
        wr16(0x312U, 0);
    }
L_018050: ;
    ITR(0x18050U);
    { /* 018050 018050 move.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        SETW(d0, t1);
        }
    }
L_018054: ;
    ITR(0x18054U);
    { /* 018054 018054 andi.w src=EA(imm r=0 d=0 v=1e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1EU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_018058: ;
    ITR(0x18058U);
    { /* 018058 018058 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_018060;
    }
L_01805A: ;
    ITR(0x1805AU);
    { /* 01805A 01805a move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=312) */
        { uint32_t t1 = 0x1U;
        wr16(0x312U, t1);
        }
    }
L_018060: ;
    ITR(0x18060U);
    { /* 018060 018060 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE30U);
    }
L_018064: ;
    ITR(0x18064U);
    { /* 018064 018064 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0x110AU);
    }
L_018068: ;
    ITR(0x18068U);
    { /* 018068 018068 move.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        SETW(d0, t1);
        }
    }
L_01806C: ;
    ITR(0x1806CU);
    { /* 01806C 01806c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_01806E: ;
    ITR(0x1806EU);
    { /* 01806E 01806e asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_018070: ;
    ITR(0x18070U);
    { /* 018070 018070 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_018072: ;
    ITR(0x18072U);
    { /* 018072 018072 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_018074: ;
    ITR(0x18074U);
    { /* 018074 018074 clr.w src=None dst=EA(absw r=0 d=0 v=30e) */
        wr16(0x30EU, 0);
    }
L_018078: ;
    ITR(0x18078U);
    { /* 018078 018078 andi.w src=EA(imm r=0 d=0 v=1e) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1EU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_01807C: ;
    ITR(0x1807CU);
    { /* 01807C 01807c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0180AC;
    }
L_01807E: ;
    ITR(0x1807EU);
    { /* 01807E 01807e lea.l src=EA(d16 r=2 d=-16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0xFFFFFFF0U);
    }
L_018082: ;
    ITR(0x18082U);
    { /* 018082 018082 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x1U;
    }
L_018084: ;
    ITR(0x18084U);
    { /* 018084 018084 move.w src=EA(imm r=0 d=0 v=10) dst=EA(absw r=0 d=0 v=30e) */
        { uint32_t t1 = 0x10U;
        wr16(0x30EU, t1);
        }
    }
L_01808A: ;
    ITR(0x1808AU);
    { /* 01808A 01808a move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_01808C: ;
    ITR(0x1808CU);
    { /* 01808C 01808c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01808E: ;
    ITR(0x1808EU);
    { /* 01808E 01808e asr.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d7 & 0xFFFF), 4, 16);
        SETW(d7, t1);
        }
    }
L_018090: ;
    ITR(0x18090U);
    { /* 018090 018090 move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=310) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x310U, t1);
        }
    }
L_018094: ;
    ITR(0x18094U);
    { /* 018094 018094 cmpi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018098: ;
    ITR(0x18098U);
    { /* 018098 018098 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01809C;
    }
L_01809A: ;
    ITR(0x1809AU);
    { /* 01809A 01809a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x8U;
    }
L_01809C: ;
    ITR(0x1809CU);
    { /* 01809C 01809c moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x8U;
    }
L_01809E: ;
    ITR(0x1809EU);
    { /* 01809E 01809e andi.w src=EA(imm r=0 d=0 v=e) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xEU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0180A2: ;
    ITR(0x180A2U);
    { /* 0180A2 0180a2 asr.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d1 & 0xFFFF), 1, 16);
        SETW(d1, t1);
        }
    }
L_0180A4: ;
    ITR(0x180A4U);
    { /* 0180A4 0180a4 sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0180A6: ;
    ITR(0x180A6U);
    { /* 0180A6 0180a6 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0180AA: ;
    ITR(0x180AAU);
    { /* 0180AA 0180aa addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1U;
    }
L_0180AC: ;
    ITR(0x180ACU);
    { /* 0180AC 0180ac movea.l src=EA(absw r=0 d=0 v=f1a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF1AU);
    }
L_0180B0: ;
    ITR(0x180B0U);
    { /* 0180B0 0180b0 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_0180B2: ;
    ITR(0x180B2U);
    { /* 0180B2 0180b2 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 6, 16);
        SETW(d2, t1);
        }
    }
L_0180B4: ;
    ITR(0x180B4U);
    { /* 0180B4 0180b4 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_0180B6: ;
    ITR(0x180B6U);
    { /* 0180B6 0180b6 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0180B8: ;
    ITR(0x180B8U);
    { /* 0180B8 0180b8 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_0180BA: ;
    ITR(0x180BAU);
    { /* 0180BA 0180ba lea.l src=EA(d16 r=1 d=-128 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xFFFFFF80U);
    }
L_0180BE: ;
    ITR(0x180BEU);
    { /* 0180BE 0180be asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 2, 16);
        SETW(d5, t1);
        }
    }
L_0180C0: ;
    ITR(0x180C0U);
    { /* 0180C0 0180c0 lea.l src=EA(absl r=0 d=0 v=18cc6) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x18CC6U;
    }
L_0180C6: ;
    ITR(0x180C6U);
    { /* 0180C6 0180c6 move.l src=EA(idx r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=308) */
        { uint32_t t1 = rd32((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)));
        wr32(0x308U, t1);
        }
    }
L_0180CC: ;
    ITR(0x180CCU);
    { /* 0180CC 0180cc move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=326) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x326U, t1);
        }
    }
L_0180D2: ;
    ITR(0x180D2U);
    { /* 0180D2 0180d2 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=32a) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x32AU, t1);
        }
    }
L_0180D8: ;
    ITR(0x180D8U);
    { /* 0180D8 0180d8 move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        SETW(d1, t1);
        }
    }
L_0180DC: ;
    ITR(0x180DCU);
    { /* 0180DC 0180dc move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0180DE: ;
    ITR(0x180DEU);
    { /* 0180DE 0180de andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0180E2: ;
    ITR(0x180E2U);
    { /* 0180E2 0180e2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_018106;
    }
L_0180E6: ;
    ITR(0x180E6U);
    { /* 0180E6 0180e6 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0180E8: ;
    ITR(0x180E8U);
    { /* 0180E8 0180e8 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_0180EA: ;
    ITR(0x180EAU);
    { /* 0180EA 0180ea move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_0180EC: ;
    ITR(0x180ECU);
    { /* 0180EC 0180ec asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_0180EE: ;
    ITR(0x180EEU);
    { /* 0180EE 0180ee add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_0180F0: ;
    ITR(0x180F0U);
    { /* 0180F0 0180f0 move.w src=EA(dn r=4 d=0 v=0) dst=EA(absw r=0 d=0 v=328) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16(0x328U, t1);
        }
    }
L_0180F4: ;
    ITR(0x180F4U);
    { /* 0180F4 0180f4 move.w src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=32a) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x32AU, t1);
        }
    }
L_0180F8: ;
    ITR(0x180F8U);
    { /* 0180F8 0180f8 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=32a) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x32AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0180FC: ;
    ITR(0x180FCU);
    { /* 0180FC 0180fc moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x10U;
    }
L_0180FE: ;
    ITR(0x180FEU);
    { /* 0180FE 0180fe sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_018100: ;
    ITR(0x18100U);
    { /* 018100 018100 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_018102: ;
    ITR(0x18102U);
    { /* 018102 018102 move.w src=EA(dn r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=326) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16(0x326U, t1);
        }
    }
L_018106: ;
    ITR(0x18106U);
    { /* 018106 018106 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01810A: ;
    ITR(0x1810AU);
    { /* 01810A 01810a asr.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_01810C: ;
    ITR(0x1810CU);
    { /* 01810C 01810c ext.l src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = SX16(d1);
    }
L_01810E: ;
    ITR(0x1810EU);
    { /* 01810E 01810e asl.l src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d1, 7, 32);
        d1 = t1;
        }
    }
L_018110: ;
    ITR(0x18110U);
    { /* 018110 018110 adda.l src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += d1;
    }
L_018112: ;
    ITR(0x18112U);
    { /* 018112 018112 moveq.l src=EA(imm r=0 d=0 v=b) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xBU;
    }
L_018114: ;
    ITR(0x18114U);
    { /* 018114 018114 tst.w src=None dst=EA(absw r=0 d=0 v=326) */
        { uint32_t t = rd16(0x326U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018118: ;
    ITR(0x18118U);
    { /* 018118 018118 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01811E;
    }
L_01811A: ;
    ITR(0x1811AU);
    { /* 01811A 01811a bsr src=None dst=None cc=1 */
        CALL(g_018B2C, 0x1811EU);
    }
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
}

void g_01919C(void)
{
    FN_ENTER(0x1919CU);
L_01919C: ;
    ITR(0x1919CU);
    { /* 01919C 01919c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x0U;
    }
L_01919E: ;
    ITR(0x1919EU);
    { /* 01919E 01919e bra src=None dst=None cc=0 */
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

void g_0192C0(void)
{
    FN_ENTER(0x192C0U);
L_0192C0: ;
    ITR(0x192C0U);
    { /* 0192C0 0192c0 move.w src=EA(d16 r=1 d=-4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xFFFFFFFCU));
        SETW(d0, t1);
        }
    }
L_0192C4: ;
    ITR(0x192C4U);
    { /* 0192C4 0192c4 move.w src=EA(d16 r=1 d=-2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xFFFFFFFEU));
        SETW(d1, t1);
        }
    }
L_0192C8: ;
    ITR(0x192C8U);
    { /* 0192C8 0192c8 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0192CC: ;
    ITR(0x192CCU);
    { /* 0192CC 0192cc sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0192D0: ;
    ITR(0x192D0U);
    { /* 0192D0 0192d0 cmpi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0192D4: ;
    ITR(0x192D4U);
    { /* 0192D4 0192d4 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0192F0;
    }
L_0192D6: ;
    ITR(0x192D6U);
    { /* 0192D6 0192d6 cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0192DA: ;
    ITR(0x192DAU);
    { /* 0192DA 0192da bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0192EE;
    }
L_0192DC: ;
    ITR(0x192DCU);
    { /* 0192DC 0192dc cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0192E0: ;
    ITR(0x192E0U);
    { /* 0192E0 0192e0 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0192F0;
    }
L_0192E2: ;
    ITR(0x192E2U);
    { /* 0192E2 0192e2 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0192E6: ;
    ITR(0x192E6U);
    { /* 0192E6 0192e6 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0192EE;
    }
L_0192E8: ;
    ITR(0x192E8U);
    { /* 0192E8 0192e8 bset.b src=EA(imm r=0 d=0 v=7) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x7U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_0192EE: ;
    ITR(0x192EEU);
    { /* 0192EE 0192ee rts src=None dst=None */
        RTS();
    }
L_0192F0: ;
    ITR(0x192F0U);
    { /* 0192F0 0192f0 move.b src=EA(d16 r=2 d=27 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1BU));
        SETB(d2, t1);
        }
    }
L_0192F4: ;
    ITR(0x192F4U);
    { /* 0192F4 0192f4 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_0192F6: ;
    ITR(0x192F6U);
    { /* 0192F6 0192f6 move.b src=EA(d16 r=2 d=26 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1AU));
        SETB(d3, t1);
        }
    }
L_0192FA: ;
    ITR(0x192FAU);
    { /* 0192FA 0192fa andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0192FE: ;
    ITR(0x192FEU);
    { /* 0192FE 0192fe asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 5, 16);
        SETW(d2, t1);
        }
    }
L_019300: ;
    ITR(0x19300U);
    { /* 019300 019300 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_019302: ;
    ITR(0x19302U);
    { /* 019302 019302 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_019304: ;
    ITR(0x19304U);
    { /* 019304 019304 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019306: ;
    ITR(0x19306U);
    { /* 019306 019306 cmpi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01930A: ;
    ITR(0x1930AU);
    { /* 01930A 01930a bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x192EEU); goto L_0192EE; }
    }
L_01930C: ;
    ITR(0x1930CU);
    { /* 01930C 01930c cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019310: ;
    ITR(0x19310U);
    { /* 019310 019310 bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x192EEU); goto L_0192EE; }
    }
L_019312: ;
    ITR(0x19312U);
    { /* 019312 019312 bset.b src=EA(imm r=0 d=0 v=7) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x7U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_019318: ;
    ITR(0x19318U);
    { /* 019318 019318 rts src=None dst=None */
        RTS();
    }
}

void g_0195A0(void)
{
    FN_ENTER(0x195A0U);
L_0195A0: ;
    ITR(0x195A0U);
    { /* 0195A0 0195a0 lea.l src=EA(d16 r=0 d=6 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0x6U);
    }
L_0195A4: ;
    ITR(0x195A4U);
    { /* 0195A4 0195a4 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0195A6: ;
    ITR(0x195A6U);
    { /* 0195A6 0195a6 bcc src=None dst=None cc=7 */
        if (COND_7) { g_0195E8(); return; }
    }
L_0195A8: ;
    ITR(0x195A8U);
    { /* 0195A8 0195a8 move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d3, t1);
        }
    }
L_0195AA: ;
    ITR(0x195AAU);
    { /* 0195AA 0195aa move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=5 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a6 + 0x5U), t1);
        }
    }
L_0195B0: ;
    ITR(0x195B0U);
    { /* 0195B0 0195b0 move.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = 0x2U;
        wr8((a6 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0195B6: ;
    ITR(0x195B6U);
    { /* 0195B6 0195b6 rts src=None dst=None */
        RTS();
    }
}

void g_01972E(void)
{
    FN_ENTER(0x1972EU);
L_01972E: ;
    ITR(0x1972EU);
    { /* 01972E 01972e cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019730: ;
    ITR(0x19730U);
    { /* 019730 019730 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0197AC;
    }
L_019734: ;
    ITR(0x19734U);
    { /* 019734 019734 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_019736: ;
    ITR(0x19736U);
    { /* 019736 019736 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_019738: ;
    ITR(0x19738U);
    { /* 019738 019738 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01973A: ;
    ITR(0x1973AU);
    { /* 01973A 01973a moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_01973C: ;
    ITR(0x1973CU);
    { /* 01973C 01973c sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01973E: ;
    ITR(0x1973EU);
    { /* 01973E 01973e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_019744;
    }
L_019740: ;
    ITR(0x19740U);
    { /* 019740 019740 neg.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d3, t2);
        }
    }
L_019742: ;
    ITR(0x19742U);
    { /* 019742 019742 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
    }
L_019744: ;
    ITR(0x19744U);
    { /* 019744 019744 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019746: ;
    ITR(0x19746U);
    { /* 019746 019746 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_01977A;
    }
L_019748: ;
    ITR(0x19748U);
    { /* 019748 019748 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_01974A: ;
    ITR(0x1974AU);
    { /* 01974A 01974a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_01974C: ;
    ITR(0x1974CU);
    { /* 01974C 01974c lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_01974E: ;
    ITR(0x1974EU);
    { /* 01974E 01974e sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019750: ;
    ITR(0x19750U);
    { /* 019750 019750 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_019756;
    }
L_019752: ;
    ITR(0x19752U);
    { /* 019752 019752 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_019754: ;
    ITR(0x19754U);
    { /* 019754 019754 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_019756: ;
    ITR(0x19756U);
    { /* 019756 019756 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_019758: ;
    ITR(0x19758U);
    { /* 019758 019758 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=19a24) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x19A24U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01975E: ;
    ITR(0x1975EU);
    { /* 01975E 01975e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019764;
    }
L_019760: ;
    ITR(0x19760U);
    { /* 019760 019760 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1974EU); goto L_01974E; }
        }
    }
L_019764: ;
    ITR(0x19764U);
    { /* 019764 019764 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019766: ;
    ITR(0x19766U);
    { /* 019766 019766 move.l src=EA(imm r=0 d=0 v=1974e) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x1974EU;
        uint32_t t2 = a6; a6 += 4;
        wr32(t2, t1);
        }
    }
L_01976C: ;
    ITR(0x1976CU);
    { /* 01976C 01976c move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_01976E: ;
    ITR(0x1976EU);
    { /* 01976E 01976e move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_019770: ;
    ITR(0x19770U);
    { /* 019770 019770 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019772: ;
    ITR(0x19772U);
    { /* 019772 019772 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x8U;
    }
L_019774: ;
    ITR(0x19774U);
    { /* 019774 019774 movem_to_mem.w src=None dst=EA(pre r=6 d=0 v=0) */
        {
        a6 -= 2; wr16(a6, d7 & 0xFFFF);
        a6 -= 2; wr16(a6, d5 & 0xFFFF);
        a6 -= 2; wr16(a6, d3 & 0xFFFF);
        a6 -= 2; wr16(a6, d2 & 0xFFFF);
        }
    }
L_019778: ;
    ITR(0x19778U);
    { /* 019778 019778 rts src=None dst=None */
        RTS();
    }
L_01977A: ;
    ITR(0x1977AU);
    { /* 01977A 01977a move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_01977C: ;
    ITR(0x1977CU);
    { /* 01977C 01977c move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_01977E: ;
    ITR(0x1977EU);
    { /* 01977E 01977e lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_019780: ;
    ITR(0x19780U);
    { /* 019780 019780 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_019782: ;
    ITR(0x19782U);
    { /* 019782 019782 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019784: ;
    ITR(0x19784U);
    { /* 019784 019784 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01978A;
    }
L_019786: ;
    ITR(0x19786U);
    { /* 019786 019786 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_019788: ;
    ITR(0x19788U);
    { /* 019788 019788 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01978A: ;
    ITR(0x1978AU);
    { /* 01978A 01978a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=19a24) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x19A24U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019790: ;
    ITR(0x19790U);
    { /* 019790 019790 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019796;
    }
L_019792: ;
    ITR(0x19792U);
    { /* 019792 019792 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x19780U); goto L_019780; }
        }
    }
L_019796: ;
    ITR(0x19796U);
    { /* 019796 019796 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019798: ;
    ITR(0x19798U);
    { /* 019798 019798 move.l src=EA(imm r=0 d=0 v=19780) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x19780U;
        uint32_t t2 = a6; a6 += 4;
        wr32(t2, t1);
        }
    }
L_01979E: ;
    ITR(0x1979EU);
    { /* 01979E 01979e move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_0197A0: ;
    ITR(0x197A0U);
    { /* 0197A0 0197a0 move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_0197A2: ;
    ITR(0x197A2U);
    { /* 0197A2 0197a2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0197A4: ;
    ITR(0x197A4U);
    { /* 0197A4 0197a4 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x8U;
    }
L_0197A6: ;
    ITR(0x197A6U);
    { /* 0197A6 0197a6 movem_to_mem.w src=None dst=EA(pre r=6 d=0 v=0) */
        {
        a6 -= 2; wr16(a6, d7 & 0xFFFF);
        a6 -= 2; wr16(a6, d5 & 0xFFFF);
        a6 -= 2; wr16(a6, d3 & 0xFFFF);
        a6 -= 2; wr16(a6, d2 & 0xFFFF);
        }
    }
L_0197AA: ;
    ITR(0x197AAU);
    { /* 0197AA 0197aa rts src=None dst=None */
        RTS();
    }
L_0197AC: ;
    ITR(0x197ACU);
    { /* 0197AC 0197ac move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_0197AE: ;
    ITR(0x197AEU);
    { /* 0197AE 0197ae move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_0197B0: ;
    ITR(0x197B0U);
    { /* 0197B0 0197b0 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0197B2: ;
    ITR(0x197B2U);
    { /* 0197B2 0197b2 exg.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = d0; d0 = d2; d2 = t; }
    }
L_0197B4: ;
    ITR(0x197B4U);
    { /* 0197B4 0197b4 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_0197B6: ;
    ITR(0x197B6U);
    { /* 0197B6 0197b6 sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0197B8: ;
    ITR(0x197B8U);
    { /* 0197B8 0197b8 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0197BE;
    }
L_0197BA: ;
    ITR(0x197BAU);
    { /* 0197BA 0197ba neg.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d3, t2);
        }
    }
L_0197BC: ;
    ITR(0x197BCU);
    { /* 0197BC 0197bc moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
    }
L_0197BE: ;
    ITR(0x197BEU);
    { /* 0197BE 0197be cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0197C0: ;
    ITR(0x197C0U);
    { /* 0197C0 0197c0 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_0197F4;
    }
L_0197C2: ;
    ITR(0x197C2U);
    { /* 0197C2 0197c2 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_0197C4: ;
    ITR(0x197C4U);
    { /* 0197C4 0197c4 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_0197C6: ;
    ITR(0x197C6U);
    { /* 0197C6 0197c6 lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_0197C8: ;
    ITR(0x197C8U);
    { /* 0197C8 0197c8 sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0197CA: ;
    ITR(0x197CAU);
    { /* 0197CA 0197ca bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0197D0;
    }
L_0197CC: ;
    ITR(0x197CCU);
    { /* 0197CC 0197cc add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_0197CE: ;
    ITR(0x197CEU);
    { /* 0197CE 0197ce add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_0197D0: ;
    ITR(0x197D0U);
    { /* 0197D0 0197d0 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_0197D2: ;
    ITR(0x197D2U);
    { /* 0197D2 0197d2 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=19a24) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x19A24U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0197D8: ;
    ITR(0x197D8U);
    { /* 0197D8 0197d8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0197DE;
    }
L_0197DA: ;
    ITR(0x197DAU);
    { /* 0197DA 0197da dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x197C8U); goto L_0197C8; }
        }
    }
L_0197DE: ;
    ITR(0x197DEU);
    { /* 0197DE 0197de subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0197E0: ;
    ITR(0x197E0U);
    { /* 0197E0 0197e0 move.l src=EA(imm r=0 d=0 v=197c8) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x197C8U;
        uint32_t t2 = a6; a6 += 4;
        wr32(t2, t1);
        }
    }
L_0197E6: ;
    ITR(0x197E6U);
    { /* 0197E6 0197e6 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_0197E8: ;
    ITR(0x197E8U);
    { /* 0197E8 0197e8 move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_0197EA: ;
    ITR(0x197EAU);
    { /* 0197EA 0197ea move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0197EC: ;
    ITR(0x197ECU);
    { /* 0197EC 0197ec addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x8U;
    }
L_0197EE: ;
    ITR(0x197EEU);
    { /* 0197EE 0197ee movem_to_mem.w src=None dst=EA(pre r=6 d=0 v=0) */
        {
        a6 -= 2; wr16(a6, d7 & 0xFFFF);
        a6 -= 2; wr16(a6, d5 & 0xFFFF);
        a6 -= 2; wr16(a6, d3 & 0xFFFF);
        a6 -= 2; wr16(a6, d2 & 0xFFFF);
        }
    }
L_0197F2: ;
    ITR(0x197F2U);
    { /* 0197F2 0197f2 rts src=None dst=None */
        RTS();
    }
L_0197F4: ;
    ITR(0x197F4U);
    { /* 0197F4 0197f4 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_0197F6: ;
    ITR(0x197F6U);
    { /* 0197F6 0197f6 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_0197F8: ;
    ITR(0x197F8U);
    { /* 0197F8 0197f8 lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_0197FA: ;
    ITR(0x197FAU);
    { /* 0197FA 0197fa add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_0197FC: ;
    ITR(0x197FCU);
    { /* 0197FC 0197fc sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0197FE: ;
    ITR(0x197FEU);
    { /* 0197FE 0197fe bcc src=None dst=None cc=10 */
        if (COND_10) goto L_019804;
    }
L_019800: ;
    ITR(0x19800U);
    { /* 019800 019800 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_019802: ;
    ITR(0x19802U);
    { /* 019802 019802 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_019804: ;
    ITR(0x19804U);
    { /* 019804 019804 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=19a24) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x19A24U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01980A: ;
    ITR(0x1980AU);
    { /* 01980A 01980a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019810;
    }
L_01980C: ;
    ITR(0x1980CU);
    { /* 01980C 01980c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x197FAU); goto L_0197FA; }
        }
    }
L_019810: ;
    ITR(0x19810U);
    { /* 019810 019810 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019812: ;
    ITR(0x19812U);
    { /* 019812 019812 move.l src=EA(imm r=0 d=0 v=197fa) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x197FAU;
        uint32_t t2 = a6; a6 += 4;
        wr32(t2, t1);
        }
    }
L_019818: ;
    ITR(0x19818U);
    { /* 019818 019818 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_01981A: ;
    ITR(0x1981AU);
    { /* 01981A 01981a move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_01981C: ;
    ITR(0x1981CU);
    { /* 01981C 01981c move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01981E: ;
    ITR(0x1981EU);
    { /* 01981E 01981e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x8U;
    }
L_019820: ;
    ITR(0x19820U);
    { /* 019820 019820 movem_to_mem.w src=None dst=EA(pre r=6 d=0 v=0) */
        {
        a6 -= 2; wr16(a6, d7 & 0xFFFF);
        a6 -= 2; wr16(a6, d5 & 0xFFFF);
        a6 -= 2; wr16(a6, d3 & 0xFFFF);
        a6 -= 2; wr16(a6, d2 & 0xFFFF);
        }
    }
L_019824: ;
    ITR(0x19824U);
    { /* 019824 019824 rts src=None dst=None */
        RTS();
    }
}

void g_01A330(void)
{
    FN_ENTER(0x1A330U);
L_01A330: ;
    ITR(0x1A330U);
    { /* 01A330 01a330 move.w src=EA(d16 r=1 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xCU));
        SETW(d0, t1);
        }
    }
L_01A334: ;
    ITR(0x1A334U);
    { /* 01A334 01a334 move.w src=EA(d16 r=1 d=14 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xEU));
        SETW(d1, t1);
        }
    }
L_01A338: ;
    ITR(0x1A338U);
    { /* 01A338 01a338 move.w src=EA(d16 r=1 d=18 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x12U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A33C: ;
    ITR(0x1A33CU);
    { /* 01A33C 01a33c bsr src=None dst=None cc=1 */
        CALL(g_01A370, 0x1A340U);
    }
L_01A340: ;
    ITR(0x1A340U);
    { /* 01A340 01a340 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A36E;
    }
L_01A344: ;
    ITR(0x1A344U);
    { /* 01A344 01a344 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_01A346: ;
    ITR(0x1A346U);
    { /* 01A346 01a346 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_01A348: ;
    ITR(0x1A348U);
    { /* 01A348 01a348 addi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A34C: ;
    ITR(0x1A34CU);
    { /* 01A34C 01a34c move.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_01A34E: ;
    ITR(0x1A34EU);
    { /* 01A34E 01a34e move.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_01A352: ;
    ITR(0x1A352U);
    { /* 01A352 01a352 lea.l src=EA(absl r=0 d=0 v=1e390) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x1E390U;
    }
L_01A358: ;
    ITR(0x1A358U);
    { /* 01A358 01a358 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(idx r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)), t1);
        }
    }
L_01A35E: ;
    ITR(0x1A35EU);
    { /* 01A35E 01a35e move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=4cc) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x4CCU, t1);
        }
    }
L_01A362: ;
    ITR(0x1A362U);
    { /* 01A362 01a362 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=4ce) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x4CEU, t1);
        }
    }
L_01A366: ;
    ITR(0x1A366U);
    { /* 01A366 01a366 move.w src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=4d0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x4D0U, t1);
        }
    }
L_01A36A: ;
    ITR(0x1A36AU);
    { /* 01A36A 01a36a clr.w src=None dst=EA(absw r=0 d=0 v=4d2) */
        wr16(0x4D2U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A36E: ;
    ITR(0x1A36EU);
    { /* 01A36E 01a36e rts src=None dst=None */
        RTS();
    }
}

void g_01A3BE(void)
{
    FN_ENTER(0x1A3BEU);
L_01A3BE: ;
    ITR(0x1A3BEU);
    { /* 01A3BE 01a3be cmp.w src=EA(absw r=0 d=0 v=48a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x48AU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A3C2: ;
    ITR(0x1A3C2U);
    { /* 01A3C2 01a3c2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A3D8;
    }
L_01A3C4: ;
    ITR(0x1A3C4U);
    { /* 01A3C4 01a3c4 cmp.w src=EA(absw r=0 d=0 v=48c) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x48CU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A3C8: ;
    ITR(0x1A3C8U);
    { /* 01A3C8 01a3c8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A3D8;
    }
L_01A3CA: ;
    ITR(0x1A3CAU);
    { /* 01A3CA 01a3ca cmp.w src=EA(absw r=0 d=0 v=48e) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x48EU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A3CE: ;
    ITR(0x1A3CEU);
    { /* 01A3CE 01a3ce bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A3D8;
    }
L_01A3D0: ;
    ITR(0x1A3D0U);
    { /* 01A3D0 01a3d0 cmp.w src=EA(absw r=0 d=0 v=490) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x490U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A3D4: ;
    ITR(0x1A3D4U);
    { /* 01A3D4 01a3d4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A3D8;
    }
L_01A3D6: ;
    ITR(0x1A3D6U);
    { /* 01A3D6 01a3d6 clr.w src=None dst=EA(ind r=3 d=0 v=0) */
        wr16(a3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A3D8: ;
    ITR(0x1A3D8U);
    { /* 01A3D8 01a3d8 rts src=None dst=None */
        RTS();
    }
}

void g_01A426(void)
{
    FN_ENTER(0x1A426U);
L_01A426: ;
    ITR(0x1A426U);
    { /* 01A426 01a426 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01A428: ;
    ITR(0x1A428U);
    { /* 01A428 01a428 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01A42A: ;
    ITR(0x1A42AU);
    { /* 01A42A 01a42a asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_01A42C: ;
    ITR(0x1A42CU);
    { /* 01A42C 01a42c movea.l src=EA(absw r=0 d=0 v=f68) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0xF68U);
    }
L_01A430: ;
    ITR(0x1A430U);
    { /* 01A430 01a430 tst.w src=None dst=EA(idx r=4 d=0 v=0) */
        { uint32_t t = rd16((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A434: ;
    ITR(0x1A434U);
    { /* 01A434 01a434 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01A438;
    }
L_01A436: ;
    ITR(0x1A436U);
    { /* 01A436 01a436 rts src=None dst=None */
        RTS();
    }
L_01A438: ;
    ITR(0x1A438U);
    { /* 01A438 01a438 clr.w src=None dst=EA(ind r=3 d=0 v=0) */
        wr16(a3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A43A: ;
    ITR(0x1A43AU);
    { /* 01A43A 01a43a rts src=None dst=None */
        RTS();
    }
}

void g_01A4D2(void)
{
    FN_ENTER(0x1A4D2U);
    goto L_01A4D2;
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
L_01A4D2: ;
    ITR(0x1A4D2U);
    { /* 01A4D2 01a4d2 cmp.w src=EA(absw r=0 d=0 v=3a2) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x3A2U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A4D6: ;
    ITR(0x1A4D6U);
    { /* 01A4D6 01a4d6 bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0x1A45AU); goto L_01A45A; }
    }
L_01A4D8: ;
    ITR(0x1A4D8U);
    { /* 01A4D8 01a4d8 rts src=None dst=None */
        RTS();
    }
}

void g_01A522(void)
{
    FN_ENTER(0x1A522U);
    goto L_01A522;
L_01A51A: ;
    ITR(0x1A51AU);
    { /* 01A51A 01a51a clr.w src=None dst=EA(ind r=3 d=0 v=0) */
        wr16(a3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A51C: ;
    ITR(0x1A51CU);
    { /* 01A51C 01a51c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01A520: ;
    ITR(0x1A520U);
    { /* 01A520 01a520 rts src=None dst=None */
        RTS();
    }
L_01A522: ;
    ITR(0x1A522U);
    { /* 01A522 01a522 muls.w src=EA(imm r=0 d=0 v=1388) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d6 * (int32_t)(int16_t)0x1388U);
        d6 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01A526: ;
    ITR(0x1A526U);
    { /* 01A526 01a526 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_01A52A: ;
    ITR(0x1A52AU);
    { /* 01A52A 01a52a bsr src=None dst=None cc=1 */
        CALL(g_01A55A, 0x1A52EU);
    }
L_01A52E: ;
    ITR(0x1A52EU);
    { /* 01A52E 01a52e movem_to_reg.w src=EA(absw r=0 d=0 v=4c4) dst=None */
        {
        uint32_t ad = 0x4C4U;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        }
    }
L_01A534: ;
    ITR(0x1A534U);
    { /* 01A534 01a534 cmp.w src=EA(absw r=0 d=0 v=456) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x456U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A538: ;
    ITR(0x1A538U);
    { /* 01A538 01a538 bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x1A51CU); goto L_01A51C; }
    }
L_01A53A: ;
    ITR(0x1A53AU);
    { /* 01A53A 01a53a bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1A51AU); goto L_01A51A; }
    }
L_01A53C: ;
    ITR(0x1A53CU);
    { /* 01A53C 01a53c cmp.w src=EA(absw r=0 d=0 v=454) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x454U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A540: ;
    ITR(0x1A540U);
    { /* 01A540 01a540 bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x1A51CU); goto L_01A51C; }
    }
L_01A542: ;
    ITR(0x1A542U);
    { /* 01A542 01a542 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1A51AU); goto L_01A51A; }
    }
L_01A544: ;
    ITR(0x1A544U);
    { /* 01A544 01a544 cmp.w src=EA(absw r=0 d=0 v=452) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x452U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A548: ;
    ITR(0x1A548U);
    { /* 01A548 01a548 bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x1A51CU); goto L_01A51C; }
    }
L_01A54A: ;
    ITR(0x1A54AU);
    { /* 01A54A 01a54a bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1A51AU); goto L_01A51A; }
    }
L_01A54C: ;
    ITR(0x1A54CU);
    { /* 01A54C 01a54c cmp.w src=EA(absw r=0 d=0 v=450) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x450U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A550: ;
    ITR(0x1A550U);
    { /* 01A550 01a550 bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x1A51CU); goto L_01A51C; }
    }
L_01A552: ;
    ITR(0x1A552U);
    { /* 01A552 01a552 clr.w src=None dst=EA(ind r=3 d=0 v=0) */
        wr16(a3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A554: ;
    ITR(0x1A554U);
    { /* 01A554 01a554 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01A558: ;
    ITR(0x1A558U);
    { /* 01A558 01a558 rts src=None dst=None */
        RTS();
    }
}

void g_01AA7C(void)
{
    FN_ENTER(0x1AA7CU);
L_01AA7C: ;
    ITR(0x1AA7CU);
    { /* 01AA7C 01aa7c move.w src=EA(d16 r=1 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xCU));
        SETW(d0, t1);
        }
    }
L_01AA80: ;
    ITR(0x1AA80U);
    { /* 01AA80 01aa80 move.w src=EA(d16 r=1 d=14 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xEU));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01AA84: ;
    ITR(0x1AA84U);
    { /* 01AA84 01aa84 bsr src=None dst=None cc=1 */
        CALL(g_01AA3E, 0x1AA86U);
    }
L_01AA86: ;
    ITR(0x1AA86U);
    { /* 01AA86 01aa86 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01AABA;
    }
L_01AA88: ;
    ITR(0x1AA88U);
    { /* 01AA88 01aa88 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_01AA8E: ;
    ITR(0x1AA8EU);
    { /* 01AA8E 01aa8e movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0xE30U);
    }
L_01AA92: ;
    ITR(0x1AA92U);
    { /* 01AA92 01aa92 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_01AA94: ;
    ITR(0x1AA94U);
    { /* 01AA94 01aa94 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_01AA96: ;
    ITR(0x1AA96U);
    { /* 01AA96 01aa96 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d1 & 0xFFFF));
    }
L_01AA98: ;
    ITR(0x1AA98U);
    { /* 01AA98 01aa98 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_01AA9A: ;
    ITR(0x1AA9AU);
    { /* 01AA9A 01aa9a move.b src=EA(absw r=0 d=0 v=3cf) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0x3CFU);
        wr8(a2, t1);
        }
    }
L_01AA9E: ;
    ITR(0x1AA9EU);
    { /* 01AA9E 01aa9e lea.l src=EA(d16 r=2 d=8192 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x2000U);
    }
L_01AAA2: ;
    ITR(0x1AAA2U);
    { /* 01AAA2 01aaa2 clr.b src=None dst=EA(ind r=2 d=0 v=0) */
        wr8(a2, 0);
    }
L_01AAA4: ;
    ITR(0x1AAA4U);
    { /* 01AAA4 01aaa4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01AAA6: ;
    ITR(0x1AAA6U);
    { /* 01AAA6 01aaa6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01AAA8: ;
    ITR(0x1AAA8U);
    { /* 01AAA8 01aaa8 move.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        SETW(d1, t1);
        }
    }
L_01AAAC: ;
    ITR(0x1AAACU);
    { /* 01AAAC 01aaac move.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01AAB0: ;
    ITR(0x1AAB0U);
    { /* 01AAB0 01aab0 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x1AAB6U);
    }
L_01AAB6: ;
    ITR(0x1AAB6U);
    { /* 01AAB6 01aab6 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01AAB8: ;
    ITR(0x1AAB8U);
    { /* 01AAB8 01aab8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01AABA: ;
    ITR(0x1AABAU);
    { /* 01AABA 01aaba rts src=None dst=None */
        RTS();
    }
}

void g_01E522(void)
{
    FN_ENTER(0x1E522U);
L_01E522: ;
    ITR(0x1E522U);
    { /* 01E522 01e522 move.l src=EA(absl r=0 d=0 v=1e5d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x1E5D8U);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E528: ;
    ITR(0x1E528U);
    { /* 01E528 01e528 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E52C;
    }
L_01E52C: ;
    ITR(0x1E52CU);
    { /* 01E52C 01e52c rts src=None dst=None */
        RTS();
    }
}

void g_01E55A(void)
{
    FN_ENTER(0x1E55AU);
L_01E55A: ;
    ITR(0x1E55AU);
    { /* 01E55A 01e55a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01E55C: ;
    ITR(0x1E55CU);
    { /* 01E55C 01e55c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E56E;
    }
L_01E560: ;
    ITR(0x1E560U);
    { /* 01E560 01e560 bsr src=None dst=None cc=1 */
        CALL(g_01E930, 0x1E564U);
    }
L_01E564: ;
    ITR(0x1E564U);
    { /* 01E564 01e564 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5A7U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E56C: ;
    ITR(0x1E56CU);
    { /* 01E56C 01e56c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1E55AU); goto L_01E55A; }
    }
L_01E56E: ;
    ITR(0x1E56EU);
    { /* 01E56E 01e56e rts src=None dst=None */
        RTS();
    }
}

void g_01E674(void)
{
    FN_ENTER(0x1E674U);
L_01E674: ;
    ITR(0x1E674U);
    { /* 01E674 01e674 tst.b src=None dst=EA(absl r=0 d=0 v=1e59c) */
        { uint32_t t = rd8(0x1E59CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01E67A: ;
    ITR(0x1E67AU);
    { /* 01E67A 01e67a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01E716;
    }
L_01E67E: ;
    ITR(0x1E67EU);
    { /* 01E67E 01e67e move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e596) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x1E596U, t1);
        }
    }
L_01E684: ;
    ITR(0x1E684U);
    { /* 01E684 01e684 cmpi.b src=EA(imm r=0 d=0 v=f6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF6U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01E688: ;
    ITR(0x1E688U);
    { /* 01E688 01e688 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_01E6CA;
    }
L_01E68C: ;
    ITR(0x1E68CU);
    { /* 01E68C 01e68c subi.b src=EA(imm r=0 d=0 v=f6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF6U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_01E690: ;
    ITR(0x1E690U);
    { /* 01E690 01e690 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_01E692: ;
    ITR(0x1E692U);
    { /* 01E692 01e692 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01E694: ;
    ITR(0x1E694U);
    { /* 01E694 01e694 lea.l src=EA(absl r=0 d=0 v=1e6b6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1E6B6U;
    }
L_01E69A: ;
    ITR(0x1E69AU);
    { /* 01E69A 01e69a move.b src=EA(idx r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e59c) */
        { uint32_t t1 = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr8(0x1E59CU, t1);
        }
    }
L_01E6A2: ;
    ITR(0x1E6A2U);
    { /* 01E6A2 01e6a2 move.b src=EA(idx r=0 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d0, t1);
        }
    }
L_01E6A6: ;
    ITR(0x1E6A6U);
    { /* 01E6A6 01e6a6 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_01E6A8: ;
    ITR(0x1E6A8U);
    { /* 01E6A8 01e6a8 addi.l src=EA(imm r=0 d=0 v=1e59f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1E59FU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_01E6AE: ;
    ITR(0x1E6AEU);
    { /* 01E6AE 01e6ae move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e598) */
        { uint32_t t1 = d0;
        wr32(0x1E598U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E6B4: ;
    ITR(0x1E6B4U);
    { /* 01E6B4 01e6b4 rts src=None dst=None */
        RTS();
    }
L_01E6CA: ;
    ITR(0x1E6CAU);
    { /* 01E6CA 01e6ca lea.l src=EA(absl r=0 d=0 v=1e7fe) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x1E7FEU;
    }
L_01E6D0: ;
    ITR(0x1E6D0U);
    { /* 01E6D0 01e6d0 lea.l src=EA(absl r=0 d=0 v=1e790) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x1E790U;
    }
L_01E6D6: ;
    ITR(0x1E6D6U);
    { /* 01E6D6 01e6d6 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01E6DA: ;
    ITR(0x1E6DAU);
    { /* 01E6DA 01e6da move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5d8) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x1E5D8U, t1);
        }
    }
L_01E6E0: ;
    ITR(0x1E6E0U);
    { /* 01E6E0 01e6e0 btst.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x7U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E6E4: ;
    ITR(0x1E6E4U);
    { /* 01E6E4 01e6e4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01E700;
    }
L_01E6E8: ;
    ITR(0x1E6E8U);
    { /* 01E6E8 01e6e8 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(idx r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a5 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_01E6EE: ;
    ITR(0x1E6EEU);
    { /* 01E6EE 01e6ee move.b src=EA(idx r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5db) */
        { uint32_t t1 = rd8((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr8(0x1E5DBU, t1);
        }
    }
L_01E6F6: ;
    ITR(0x1E6F6U);
    { /* 01E6F6 01e6f6 move.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e59c) */
        { uint32_t t1 = 0x0U;
        wr8(0x1E59CU, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01E6FE: ;
    ITR(0x1E6FEU);
    { /* 01E6FE 01e6fe rts src=None dst=None */
        RTS();
    }
L_01E700: ;
    ITR(0x1E700U);
    { /* 01E700 01e700 clr.w src=None dst=EA(absl r=0 d=0 v=1e5d8) */
        wr16(0x1E5D8U, 0);
    }
L_01E706: ;
    ITR(0x1E706U);
    { /* 01E706 01e706 andi.b src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_01E70A: ;
    ITR(0x1E70AU);
    { /* 01E70A 01e70a clr.b src=None dst=EA(idx r=5 d=0 v=0) */
        wr8((a5 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), 0);
    }
L_01E70E: ;
    ITR(0x1E70EU);
    { /* 01E70E 01e70e clr.b src=None dst=EA(absl r=0 d=0 v=1e5db) */
        wr8(0x1E5DBU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01E714: ;
    ITR(0x1E714U);
    { /* 01E714 01e714 rts src=None dst=None */
        RTS();
    }
L_01E716: ;
    ITR(0x1E716U);
    { /* 01E716 01e716 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1e59c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1E59CU;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_01E71C: ;
    ITR(0x1E71CU);
    { /* 01E71C 01e71c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01E75C;
    }
L_01E720: ;
    ITR(0x1E720U);
    { /* 01E720 01e720 cmpi.b src=EA(imm r=0 d=0 v=f8) dst=EA(absl r=0 d=0 v=1e596) */
        { uint32_t t1 = 0xF8U;
        uint32_t t4 = 0x1E596U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01E728: ;
    ITR(0x1E728U);
    { /* 01E728 01e728 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01E75C;
    }
L_01E72C: ;
    ITR(0x1E72CU);
    { /* 01E72C 01e72c cmpi.b src=EA(imm r=0 d=0 v=fb) dst=EA(absl r=0 d=0 v=1e596) */
        { uint32_t t1 = 0xFBU;
        uint32_t t4 = 0x1E596U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01E734: ;
    ITR(0x1E734U);
    { /* 01E734 01e734 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01E75C;
    }
L_01E738: ;
    ITR(0x1E738U);
    { /* 01E738 01e738 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_01E73A: ;
    ITR(0x1E73AU);
    { /* 01E73A 01e73a add.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5aa) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x1E5AAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01E740: ;
    ITR(0x1E740U);
    { /* 01E740 01e740 move.b src=EA(pcd r=0 d=0 v=1e5af) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x1E5AFU);
        SETB(d0, t1);
        }
    }
L_01E744: ;
    ITR(0x1E744U);
    { /* 01E744 01e744 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_01E746: ;
    ITR(0x1E746U);
    { /* 01E746 01e746 add.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a8) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x1E5A8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01E74C: ;
    ITR(0x1E74CU);
    { /* 01E74C 01e74c move.b src=EA(pcd r=0 d=0 v=1e596) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x1E596U);
        SETB(d0, t1);
        }
    }
L_01E750: ;
    ITR(0x1E750U);
    { /* 01E750 01e750 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01E754: ;
    ITR(0x1E754U);
    { /* 01E754 01e754 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x1E5A7U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01E75A: ;
    ITR(0x1E75AU);
    { /* 01E75A 01e75a rts src=None dst=None */
        RTS();
    }
L_01E75C: ;
    ITR(0x1E75CU);
    { /* 01E75C 01e75c movea.l src=EA(pcd r=0 d=0 v=1e598) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x1E598U);
    }
L_01E760: ;
    ITR(0x1E760U);
    { /* 01E760 01e760 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_01E762: ;
    ITR(0x1E762U);
    { /* 01E762 01e762 move.l src=EA(an r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e598) */
        { uint32_t t1 = a0;
        wr32(0x1E598U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E768: ;
    ITR(0x1E768U);
    { /* 01E768 01e768 rts src=None dst=None */
        RTS();
    }
}

void g_01EE84(void)
{
    FN_ENTER(0x1EE84U);
L_01EE84: ;
    ITR(0x1EE84U);
    { /* 01EE84 01ee84 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01EE88: ;
    ITR(0x1EE88U);
    { /* 01EE88 01ee88 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01EE8C: ;
    ITR(0x1EE8CU);
    { /* 01EE8C 01ee8c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01EE90: ;
    ITR(0x1EE90U);
    { /* 01EE90 01ee90 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01EE94: ;
    ITR(0x1EE94U);
    { /* 01EE94 01ee94 lea.l src=EA(d16 r=1 d=16000 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x3E80U);
    }
L_01EE98: ;
    ITR(0x1EE98U);
    { /* 01EE98 01ee98 clr.l src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 4;
        wr32(t1, 0);
    }
L_01EE9A: ;
    ITR(0x1EE9AU);
    { /* 01EE9A 01ee9a clr.l src=None dst=EA(ind r=1 d=0 v=0) */
        wr32(a1, 0);
    }
L_01EE9C: ;
    ITR(0x1EE9CU);
    { /* 01EE9C 01ee9c move.l src=EA(pcd r=0 d=0 v=1ed1e) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x1ED1EU);
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EEA0: ;
    ITR(0x1EEA0U);
    { /* 01EEA0 01eea0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EFB6;
    }
L_01EEA4: ;
    ITR(0x1EEA4U);
    { /* 01EEA4 01eea4 movea.l src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = d1;
    }
L_01EEA6: ;
    ITR(0x1EEA6U);
    { /* 01EEA6 01eea6 tst.l src=None dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t = rd32(a2);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EEA8: ;
    ITR(0x1EEA8U);
    { /* 01EEA8 01eea8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EFB6;
    }
L_01EEAC: ;
    ITR(0x1EEACU);
    { /* 01EEAC 01eeac move.l src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d7;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EEAE: ;
    ITR(0x1EEAEU);
    { /* 01EEAE 01eeae bsr src=None dst=None cc=1 */
        CALL(g_01EDEE, 0x1EEB2U);
    }
L_01EEB2: ;
    ITR(0x1EEB2U);
    { /* 01EEB2 01eeb2 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01EEBA;
    }
L_01EEB4: ;
    ITR(0x1EEB4U);
    { /* 01EEB4 01eeb4 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d7 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EEB6: ;
    ITR(0x1EEB6U);
    { /* 01EEB6 01eeb6 bra src=None dst=None cc=0 */
        goto L_01EFB6;
    }
L_01EEBA: ;
    ITR(0x1EEBAU);
    { /* 01EEBA 01eeba add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01EEBC: ;
    ITR(0x1EEBCU);
    { /* 01EEBC 01eebc move.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01EEBE: ;
    ITR(0x1EEBEU);
    { /* 01EEBE 01eebe add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01EEC0: ;
    ITR(0x1EEC0U);
    { /* 01EEC0 01eec0 add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EEC2: ;
    ITR(0x1EEC2U);
    { /* 01EEC2 01eec2 movea.l src=EA(pcd r=0 d=0 v=1ed1a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x1ED1AU);
    }
L_01EEC6: ;
    ITR(0x1EEC6U);
    { /* 01EEC6 01eec6 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_01EEC8: ;
    ITR(0x1EEC8U);
    { /* 01EEC8 01eec8 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EECA: ;
    ITR(0x1EECAU);
    { /* 01EECA 01eeca bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EEDE;
    }
L_01EECC: ;
    ITR(0x1EECCU);
    { /* 01EECC 01eecc addq.w src=EA(imm r=0 d=0 v=4) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x4U;
    }
L_01EECE: ;
    ITR(0x1EECEU);
    { /* 01EECE 01eece movea.l src=EA(post r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 4;
        a1 = rd32(t1);
    }
L_01EED0: ;
    ITR(0x1EED0U);
    { /* 01EED0 01eed0 exg.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        { uint32_t t = a0; a0 = a1; a1 = t; }
    }
L_01EED2: ;
    ITR(0x1EED2U);
    { /* 01EED2 01eed2 bsr src=None dst=None cc=1 */
        CALL(g_01EDE2, 0x1EED6U);
    }
L_01EED6: ;
    ITR(0x1EED6U);
    { /* 01EED6 01eed6 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01EEDA: ;
    ITR(0x1EEDAU);
    { /* 01EEDA 01eeda moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01EEDC: ;
    ITR(0x1EEDCU);
    { /* 01EEDC 01eedc rts src=None dst=None */
        RTS();
    }
L_01EEDE: ;
    ITR(0x1EEDEU);
    { /* 01EEDE 01eede lea.l src=EA(d16 r=1 d=-2 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a1 + 0xFFFFFFFEU);
    }
L_01EEE2: ;
    ITR(0x1EEE2U);
    { /* 01EEE2 01eee2 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d7 = t1;
        }
    }
L_01EEE4: ;
    ITR(0x1EEE4U);
    { /* 01EEE4 01eee4 move.l src=EA(imm r=0 d=0 v=1eef2) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x1EEF2U;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EEEA: ;
    ITR(0x1EEEAU);
    { /* 01EEEA 01eeea movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01EEEE: ;
    ITR(0x1EEEEU);
    { /* 01EEEE 01eeee bra src=None dst=None cc=0 */
        goto L_01EFB6;
    }
L_01EEFE: ;
    ITR(0x1EEFEU);
    { /* 01EEFE 01eefe movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01EF02: ;
    ITR(0x1EF02U);
    { /* 01EF02 01ef02 lea.l src=EA(d16 r=1 d=16000 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x3E80U);
    }
L_01EF06: ;
    ITR(0x1EF06U);
    { /* 01EF06 01ef06 move.l src=EA(ind r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(a1);
        d1 = t1;
        }
    }
L_01EF08: ;
    ITR(0x1EF08U);
    { /* 01EF08 01ef08 cmp.l src=EA(pcd r=0 d=0 v=1ed80) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x1ED80U);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_01EF0C: ;
    ITR(0x1EF0CU);
    { /* 01EF0C 01ef0c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EF92;
    }
L_01EF10: ;
    ITR(0x1EF10U);
    { /* 01EF10 01ef10 move.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        SETW(d1, t1);
        }
    }
L_01EF14: ;
    ITR(0x1EF14U);
    { /* 01EF14 01ef14 cmp.w src=EA(pcd r=0 d=0 v=1ed84) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED84U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EF18: ;
    ITR(0x1EF18U);
    { /* 01EF18 01ef18 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EF92;
    }
L_01EF1C: ;
    ITR(0x1EF1CU);
    { /* 01EF1C 01ef1c movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a1;
    }
L_01EF1E: ;
    ITR(0x1EF1EU);
    { /* 01EF1E 01ef1e move.w src=EA(d16 r=2 d=16 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a2 + 0x10U));
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EF22: ;
    ITR(0x1EF22U);
    { /* 01EF22 01ef22 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_01EF24: ;
    ITR(0x1EF24U);
    { /* 01EF24 01ef24 bsr src=None dst=None cc=1 */
        CALL(g_01EDEE, 0x1EF28U);
    }
L_01EF28: ;
    ITR(0x1EF28U);
    { /* 01EF28 01ef28 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01EF8E;
    }
L_01EF2A: ;
    ITR(0x1EF2AU);
    { /* 01EF2A 01ef2a tst.b src=None dst=EA(absl r=0 d=0 v=1ed72) */
        { uint32_t t = rd8(0x1ED72U);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01EF30: ;
    ITR(0x1EF30U);
    { /* 01EF30 01ef30 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EF56;
    }
L_01EF32: ;
    ITR(0x1EF32U);
    { /* 01EF32 01ef32 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01EF36: ;
    ITR(0x1EF36U);
    { /* 01EF36 01ef36 clr.b src=None dst=EA(absl r=0 d=0 v=1ed72) */
        wr8(0x1ED72U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01EF3C: ;
    ITR(0x1EF3CU);
    { /* 01EF3C 01ef3c movea.l src=EA(absw r=0 d=0 v=110e) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110EU);
    }
L_01EF40: ;
    ITR(0x1EF40U);
    { /* 01EF40 01ef40 lea.l src=EA(d16 r=1 d=28160 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x6E00U);
    }
L_01EF44: ;
    ITR(0x1EF44U);
    { /* 01EF44 01ef44 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_01EF48: ;
    ITR(0x1EF48U);
    { /* 01EF48 01ef48 lea.l src=EA(d16 r=0 d=18048 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x4680U);
    }
L_01EF4C: ;
    ITR(0x1EF4CU);
    { /* 01EF4C 01ef4c jsr src=EA(absl r=0 d=0 v=1f054) dst=None */
        CALL(g_01F054, 0x1EF52U);
    }
L_01EF52: ;
    ITR(0x1EF52U);
    { /* 01EF52 01ef52 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01EF56: ;
    ITR(0x1EF56U);
    { /* 01EF56 01ef56 move.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01EF58: ;
    ITR(0x1EF58U);
    { /* 01EF58 01ef58 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EF5A: ;
    ITR(0x1EF5AU);
    { /* 01EF5A 01ef5a add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EF5C: ;
    ITR(0x1EF5CU);
    { /* 01EF5C 01ef5c lea.l src=EA(idx r=1 d=18 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x12U + ((uint32_t)(int32_t)(int16_t)d0));
    }
L_01EF60: ;
    ITR(0x1EF60U);
    { /* 01EF60 01ef60 move.w src=EA(pcd r=0 d=0 v=1ed86) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED86U);
        SETW(d0, t1);
        }
    }
L_01EF64: ;
    ITR(0x1EF64U);
    { /* 01EF64 01ef64 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_01EF66: ;
    ITR(0x1EF66U);
    { /* 01EF66 01ef66 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_01EF68: ;
    ITR(0x1EF68U);
    { /* 01EF68 01ef68 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01EF6A: ;
    ITR(0x1EF6AU);
    { /* 01EF6A 01ef6a move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_01EF6C: ;
    ITR(0x1EF6CU);
    { /* 01EF6C 01ef6c move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed14) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x1ED14U, t1);
        }
    }
L_01EF72: ;
    ITR(0x1EF72U);
    { /* 01EF72 01ef72 move.w src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed16) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x1ED16U, t1);
        }
    }
L_01EF78: ;
    ITR(0x1EF78U);
    { /* 01EF78 01ef78 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01EF7A: ;
    ITR(0x1EF7AU);
    { /* 01EF7A 01ef7a movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01EF7E: ;
    ITR(0x1EF7EU);
    { /* 01EF7E 01ef7e jsr src=EA(absw r=0 d=0 v=6e3a) dst=None */
        CALL(g_006E3A, 0x1EF82U);
    }
L_01EF82: ;
    ITR(0x1EF82U);
    { /* 01EF82 01ef82 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01EF86: ;
    ITR(0x1EF86U);
    { /* 01EF86 01ef86 tst.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01EF88: ;
    ITR(0x1EF88U);
    { /* 01EF88 01ef88 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EF8C;
    }
L_01EF8A: ;
    ITR(0x1EF8AU);
    { /* 01EF8A 01ef8a moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01EF8C: ;
    ITR(0x1EF8CU);
    { /* 01EF8C 01ef8c rts src=None dst=None */
        RTS();
    }
L_01EF8E: ;
    ITR(0x1EF8EU);
    { /* 01EF8E 01ef8e moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
    }
L_01EF90: ;
    ITR(0x1EF90U);
    { /* 01EF90 01ef90 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1EF82U); goto L_01EF82; }
    }
L_01EF92: ;
    ITR(0x1EF92U);
    { /* 01EF92 01ef92 move.w src=EA(pcd r=0 d=0 v=1ed86) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED86U);
        SETW(d0, t1);
        }
    }
L_01EF96: ;
    ITR(0x1EF96U);
    { /* 01EF96 01ef96 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=1ed18) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x1ED18U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EF9E: ;
    ITR(0x1EF9EU);
    { /* 01EF9E 01ef9e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EFA4;
    }
L_01EFA0: ;
    ITR(0x1EFA0U);
    { /* 01EFA0 01efa0 bchg.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        d0 = t2 ^ (1u << t1);
        }
    }
L_01EFA4: ;
    ITR(0x1EFA4U);
    { /* 01EFA4 01efa4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed86) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x1ED86U, t1);
        }
    }
L_01EFAA: ;
    ITR(0x1EFAAU);
    { /* 01EFAA 01efaa cmp.w src=EA(pcd r=0 d=0 v=1ed88) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED88U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EFAE: ;
    ITR(0x1EFAEU);
    { /* 01EFAE 01efae bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EFBE;
    }
L_01EFB0: ;
    ITR(0x1EFB0U);
    { /* 01EFB0 01efb0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed86) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x1ED86U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EFB6: ;
    ITR(0x1EFB6U);
    { /* 01EFB6 01efb6 bsr src=None dst=None cc=1 */
        CALL(g_01F116, 0x1EFBAU);
    }
L_01EFBA: ;
    ITR(0x1EFBAU);
    { /* 01EFBA 01efba bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1EEFEU); goto L_01EEFE; }
    }
L_01EFBE: ;
    ITR(0x1EFBEU);
    { /* 01EFBE 01efbe addq.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1ed48) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1ED48U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_01EFC4: ;
    ITR(0x1EFC4U);
    { /* 01EFC4 01efc4 andi.b src=EA(imm r=0 d=0 v=3) dst=EA(absl r=0 d=0 v=1ed48) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x1ED48U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_01EFCC: ;
    ITR(0x1EFCCU);
    { /* 01EFCC 01efcc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EFE4;
    }
L_01EFCE: ;
    ITR(0x1EFCEU);
    { /* 01EFCE 01efce move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01EFD0: ;
    ITR(0x1EFD0U);
    { /* 01EFD0 01efd0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01EFD2: ;
    ITR(0x1EFD2U);
    { /* 01EFD2 01efd2 move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        }
    }
L_01EFD6: ;
    ITR(0x1EFD6U);
    { /* 01EFD6 01efd6 move.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EFDA: ;
    ITR(0x1EFDAU);
    { /* 01EFDA 01efda jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x1EFE0U);
    }
L_01EFE0: ;
    ITR(0x1EFE0U);
    { /* 01EFE0 01efe0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01EFE2: ;
    ITR(0x1EFE2U);
    { /* 01EFE2 01efe2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01EFE4: ;
    ITR(0x1EFE4U);
    { /* 01EFE4 01efe4 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01EFE8: ;
    ITR(0x1EFE8U);
    { /* 01EFE8 01efe8 tst.b src=None dst=EA(absl r=0 d=0 v=1ed72) */
        { uint32_t t = rd8(0x1ED72U);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01EFEE: ;
    ITR(0x1EFEEU);
    { /* 01EFEE 01efee bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01F020;
    }
L_01EFF0: ;
    ITR(0x1EFF0U);
    { /* 01EFF0 01eff0 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1ed72) */
        { uint32_t t1 = 0x1U;
        wr8(0x1ED72U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01EFF8: ;
    ITR(0x1EFF8U);
    { /* 01EFF8 01eff8 movea.l src=EA(absw r=0 d=0 v=110e) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110EU);
    }
L_01EFFC: ;
    ITR(0x1EFFCU);
    { /* 01EFFC 01effc lea.l src=EA(d16 r=1 d=28160 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x6E00U);
    }
L_01F000: ;
    ITR(0x1F000U);
    { /* 01F000 01f000 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_01F004: ;
    ITR(0x1F004U);
    { /* 01F004 01f004 lea.l src=EA(d16 r=0 d=18048 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x4680U);
    }
L_01F008: ;
    ITR(0x1F008U);
    { /* 01F008 01f008 jsr src=EA(absl r=0 d=0 v=1f066) dst=None */
        CALL(g_01F066, 0x1F00EU);
    }
L_01F00E: ;
    ITR(0x1F00EU);
    { /* 01F00E 01f00e move.w src=EA(imm r=0 d=0 v=b0) dst=EA(absl r=0 d=0 v=13478) */
        { uint32_t t1 = 0xB0U;
        wr16(0x13478U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01F016: ;
    ITR(0x1F016U);
    { /* 01F016 01f016 lea.l src=EA(pcd r=0 d=0 v=1ed5d) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1ED5DU;
    }
L_01F01A: ;
    ITR(0x1F01AU);
    { /* 01F01A 01f01a jsr src=EA(absl r=0 d=0 v=1347a) dst=None */
        CALL(g_01347A, 0x1F020U);
    }
L_01F020: ;
    ITR(0x1F020U);
    { /* 01F020 01f020 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01F024: ;
    ITR(0x1F024U);
    { /* 01F024 01f024 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01F028: ;
    ITR(0x1F028U);
    { /* 01F028 01f028 moveq.l src=EA(imm r=0 d=0 v=64) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x64U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01F02A: ;
    ITR(0x1F02AU);
    { /* 01F02A 01f02a bsr src=None dst=None cc=1 */
        CALL(g_01E55A, 0x1F02EU);
    }
L_01F02E: ;
    ITR(0x1F02EU);
    { /* 01F02E 01f02e movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_01F032: ;
    ITR(0x1F032U);
    { /* 01F032 01f032 lea.l src=EA(d16 r=0 d=16000 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x3E80U);
    }
L_01F036: ;
    ITR(0x1F036U);
    { /* 01F036 01f036 move.w src=EA(pcd r=0 d=0 v=1ed86) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED86U);
        SETW(d0, t1);
        }
    }
L_01F03A: ;
    ITR(0x1F03AU);
    { /* 01F03A 01f03a move.w src=EA(imm r=0 d=0 v=32) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x32U;
        SETW(d1, t1);
        }
    }
L_01F03E: ;
    ITR(0x1F03EU);
    { /* 01F03E 01f03e move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d2, t1);
        }
    }
L_01F042: ;
    ITR(0x1F042U);
    { /* 01F042 01f042 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01F044: ;
    ITR(0x1F044U);
    { /* 01F044 01f044 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01F048: ;
    ITR(0x1F048U);
    { /* 01F048 01f048 jsr src=EA(absw r=0 d=0 v=6e3a) dst=None */
        CALL(g_006E3A, 0x1F04CU);
    }
L_01F04C: ;
    ITR(0x1F04CU);
    { /* 01F04C 01f04c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01F050: ;
    ITR(0x1F050U);
    { /* 01F050 01f050 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1EFB0U); goto L_01EFB0; }
    }
}

void g_0205D8(void)
{
    FN_ENTER(0x205D8U);
    goto L_0205D8;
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
L_0205D8: ;
    ITR(0x205D8U);
    { /* 0205D8 0205d8 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0205DA: ;
    ITR(0x205DAU);
    { /* 0205DA 0205da bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0205E4;
    }
L_0205DC: ;
    ITR(0x205DCU);
    { /* 0205DC 0205dc add.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=52 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t4 = (a4 + 0x34U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_0205E0: ;
    ITR(0x205E0U);
    { /* 0205E0 0205e0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
L_0205E4: ;
    ITR(0x205E4U);
    { /* 0205E4 0205e4 clr.b src=None dst=EA(d16 r=4 d=52 v=0) */
        wr8((a4 + 0x34U), 0);
    }
L_0205E8: ;
    ITR(0x205E8U);
    { /* 0205E8 0205e8 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
}

void g_02064E(void)
{
    FN_ENTER(0x2064EU);
    goto L_02064E;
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
L_02064E: ;
    ITR(0x2064EU);
    { /* 02064E 02064e move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_020650: ;
    ITR(0x20650U);
    { /* 020650 020650 move.w src=EA(d16 r=6 d=14 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xEU));
        SETW(d1, t1);
        }
    }
L_020654: ;
    ITR(0x20654U);
    { /* 020654 020654 mulu.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF) * (d1 & 0xFFFF);
        d0 = t1;
        }
    }
L_020656: ;
    ITR(0x20656U);
    { /* 020656 020656 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=10 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a4 + 0xAU), t1);
        }
    }
L_02065A: ;
    ITR(0x2065AU);
    { /* 02065A 02065a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
}

void g_020704(void)
{
    FN_ENTER(0x20704U);
    goto L_020704;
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
L_020704: ;
    ITR(0x20704U);
    { /* 020704 020704 bclr.b src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=20b00) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x20B00U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_02070C: ;
    ITR(0x2070CU);
    { /* 02070C 02070c move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_02070E: ;
    ITR(0x2070EU);
    { /* 02070E 02070e lea.l src=EA(absl r=0 d=0 v=216d6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x216D6U;
    }
L_020714: ;
    ITR(0x20714U);
    { /* 020714 020714 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_020716: ;
    ITR(0x20716U);
    { /* 020716 020716 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += d0;
    }
L_020718: ;
    ITR(0x20718U);
    { /* 020718 020718 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_02071A: ;
    ITR(0x2071AU);
    { /* 02071A 02071a adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += d0;
    }
L_02071C: ;
    ITR(0x2071CU);
    { /* 02071C 02071c lea.l src=EA(pcd r=0 d=0 v=20af6) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x20AF6U;
    }
L_020720: ;
    ITR(0x20720U);
    { /* 020720 020720 clr.w src=None dst=EA(ind r=1 d=0 v=0) */
        wr16(a1, 0);
    }
L_020722: ;
    ITR(0x20722U);
    { /* 020722 020722 addq.l src=EA(imm r=0 d=0 v=4) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x4U;
    }
L_020724: ;
    ITR(0x20724U);
    { /* 020724 020724 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x5U;
    }
L_020726: ;
    ITR(0x20726U);
    { /* 020726 020726 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        }
    }
L_020728: ;
    ITR(0x20728U);
    { /* 020728 020728 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x20726U); goto L_020726; }
        }
    }
L_02072C: ;
    ITR(0x2072CU);
    { /* 02072C 02072c clr.b src=None dst=EA(absl r=0 d=0 v=20b02) */
        wr8(0x20B02U, 0);
    }
L_020732: ;
    ITR(0x20732U);
    { /* 020732 020732 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
}
