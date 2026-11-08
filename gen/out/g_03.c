/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "g.h"

void g_003630(void)
{
    FN_ENTER(0x3630U);
L_003630: ;
    ITR(0x3630U);
    { /* 003630 003630 rts src=None dst=None */
        RTS();
    }
}

void g_0038C4(void)
{
    FN_ENTER(0x38C4U);
L_0038C4: ;
    ITR(0x38C4U);
    { /* 0038C4 0038c4 lea.l src=EA(absl r=0 d=0 v=3a0a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3A0AU;
    }
L_0038CA: ;
    ITR(0x38CAU);
    { /* 0038CA 0038ca move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_0038CE: ;
    ITR(0x38CEU);
    { /* 0038CE 0038ce subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0038D0: ;
    ITR(0x38D0U);
    { /* 0038D0 0038d0 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0038D2: ;
    ITR(0x38D2U);
    { /* 0038D2 0038d2 add.w src=EA(absw r=0 d=0 v=412) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x412U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0038D6: ;
    ITR(0x38D6U);
    { /* 0038D6 0038d6 muls.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d0 * (int32_t)(int16_t)0x6U);
        d0 = t1;
        }
    }
L_0038DA: ;
    ITR(0x38DAU);
    { /* 0038DA 0038da adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_0038DC: ;
    ITR(0x38DCU);
    { /* 0038DC 0038dc tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0038E0: ;
    ITR(0x38E0U);
    { /* 0038E0 0038e0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0038F4;
    }
L_0038E2: ;
    ITR(0x38E2U);
    { /* 0038E2 0038e2 tst.w src=None dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t = rd16(0x31AU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0038E6: ;
    ITR(0x38E6U);
    { /* 0038E6 0038e6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00391C;
    }
L_0038E8: ;
    ITR(0x38E8U);
    { /* 0038E8 0038e8 clr.b src=None dst=EA(absw r=0 d=0 v=3a4) */
        wr8(0x3A4U, 0);
    }
L_0038EC: ;
    ITR(0x38ECU);
    { /* 0038EC 0038ec bset.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_0038F2: ;
    ITR(0x38F2U);
    { /* 0038F2 0038f2 bra src=None dst=None cc=0 */
        goto L_003906;
    }
L_0038F4: ;
    ITR(0x38F4U);
    { /* 0038F4 0038f4 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x31AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038FA: ;
    ITR(0x38FAU);
    { /* 0038FA 0038fa bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00391C;
    }
L_0038FC: ;
    ITR(0x38FCU);
    { /* 0038FC 0038fc clr.b src=None dst=EA(absw r=0 d=0 v=3a4) */
        wr8(0x3A4U, 0);
    }
L_003900: ;
    ITR(0x3900U);
    { /* 003900 003900 bset.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_003906: ;
    ITR(0x3906U);
    { /* 003906 003906 lea.l src=EA(absl r=0 d=0 v=10a8a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x10A8AU;
    }
L_00390C: ;
    ITR(0x390CU);
    { /* 00390C 00390c move.w src=EA(absw r=0 d=0 v=318) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x318U);
        SETW(d7, t1);
        }
    }
L_003910: ;
    ITR(0x3910U);
    { /* 003910 003910 move.w src=EA(absw r=0 d=0 v=31a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x31AU);
        SETW(d0, t1);
        }
    }
L_003914: ;
    ITR(0x3914U);
    { /* 003914 003914 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_003916: ;
    ITR(0x3916U);
    { /* 003916 003916 movea.l src=EA(idx r=0 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_00391A: ;
    ITR(0x391AU);
    { /* 00391A 00391a jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_00391C: ;
    ITR(0x391CU);
    { /* 00391C 00391c move.w src=EA(absw r=0 d=0 v=318) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x318U);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003920: ;
    ITR(0x3920U);
    { /* 003920 003920 jmp src=EA(absl r=0 d=0 v=12d58) dst=None */
        { g_012D58(); return; }
    }
}

void g_003D00(void)
{
    FN_ENTER(0x3D00U);
L_003D00: ;
    ITR(0x3D00U);
    { /* 003D00 003d00 bset.b src=EA(dn r=0 d=0 v=0) dst=EA(pre r=4 d=0 v=0) */
        { uint32_t t1 = (d0) & 7;
        a4 -= 1;
        uint32_t t3 = a4;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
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

void g_0041BC(void)
{
    FN_ENTER(0x41BCU);
L_0041BC: ;
    ITR(0x41BCU);
    { /* 0041BC 0041bc tst.w src=None dst=EA(absw r=0 d=0 v=4dc) */
        { uint32_t t = rd16(0x4DCU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0041C0: ;
    ITR(0x41C0U);
    { /* 0041C0 0041c0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00426E;
    }
L_0041C4: ;
    ITR(0x41C4U);
    { /* 0041C4 0041c4 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0041CA: ;
    ITR(0x41CAU);
    { /* 0041CA 0041ca bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00426E;
    }
L_0041CE: ;
    ITR(0x41CEU);
    { /* 0041CE 0041ce tst.w src=None dst=EA(absw r=0 d=0 v=438) */
        { uint32_t t = rd16(0x438U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0041D2: ;
    ITR(0x41D2U);
    { /* 0041D2 0041d2 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00426E;
    }
L_0041D6: ;
    ITR(0x41D6U);
    { /* 0041D6 0041d6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4dc) */
        { uint32_t t1 = 0x1U;
        wr16(0x4DCU, t1);
        }
    }
L_0041DC: ;
    ITR(0x41DCU);
    { /* 0041DC 0041dc lea.l src=EA(absl r=0 d=0 v=1af62) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AF62U;
    }
L_0041E2: ;
    ITR(0x41E2U);
    { /* 0041E2 0041e2 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d6, t1);
        }
    }
L_0041E6: ;
    ITR(0x41E6U);
    { /* 0041E6 0041e6 tst.w src=None dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t = rd16((a0 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0041EA: ;
    ITR(0x41EAU);
    { /* 0041EA 0041ea bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004268;
    }
L_0041EE: ;
    ITR(0x41EEU);
    { /* 0041EE 0041ee tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0041F2: ;
    ITR(0x41F2U);
    { /* 0041F2 0041f2 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_004268;
    }
L_0041F4: ;
    ITR(0x41F4U);
    { /* 0041F4 0041f4 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        }
    }
L_0041F8: ;
    ITR(0x41F8U);
    { /* 0041F8 0041f8 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0041FA: ;
    ITR(0x41FAU);
    { /* 0041FA 0041fa lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x15288U;
    }
L_004200: ;
    ITR(0x4200U);
    { /* 004200 004200 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_004202: ;
    ITR(0x4202U);
    { /* 004202 004202 adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d3 & 0xFFFF));
    }
L_004204: ;
    ITR(0x4204U);
    { /* 004204 004204 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_004206: ;
    ITR(0x4206U);
    { /* 004206 004206 adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d3 & 0xFFFF));
    }
L_004208: ;
    ITR(0x4208U);
    { /* 004208 004208 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a1 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00420E: ;
    ITR(0x420EU);
    { /* 00420E 00420e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_004268;
    }
L_004210: ;
    ITR(0x4210U);
    { /* 004210 004210 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a0;
    }
L_004212: ;
    ITR(0x4212U);
    { /* 004212 004212 bsr src=None dst=None cc=1 */
        CALL(g_004308, 0x4216U);
    }
L_004216: ;
    ITR(0x4216U);
    { /* 004216 004216 exg.l src=EA(an r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        { uint32_t t = a0; a0 = a3; a3 = t; }
    }
L_004218: ;
    ITR(0x4218U);
    { /* 004218 004218 tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00421A: ;
    ITR(0x421AU);
    { /* 00421A 00421a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_004268;
    }
L_00421C: ;
    ITR(0x421CU);
    { /* 00421C 00421c bsr src=None dst=None cc=1 */
        CALL(g_004270, 0x4220U);
    }
L_004220: ;
    ITR(0x4220U);
    { /* 004220 004220 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_004268;
    }
L_004222: ;
    ITR(0x4222U);
    { /* 004222 004222 cmpi.w src=EA(imm r=0 d=0 v=120) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x120U;
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004226: ;
    ITR(0x4226U);
    { /* 004226 004226 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00423A;
    }
L_004228: ;
    ITR(0x4228U);
    { /* 004228 004228 cmpi.w src=EA(imm r=0 d=0 v=122) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x122U;
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00422C: ;
    ITR(0x422CU);
    { /* 00422C 00422c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00423A;
    }
L_00422E: ;
    ITR(0x422EU);
    { /* 00422E 00422e cmpi.w src=EA(imm r=0 d=0 v=124) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x124U;
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004232: ;
    ITR(0x4232U);
    { /* 004232 004232 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00423A;
    }
L_004234: ;
    ITR(0x4234U);
    { /* 004234 004234 cmpi.w src=EA(imm r=0 d=0 v=e8) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0xE8U;
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004238: ;
    ITR(0x4238U);
    { /* 004238 004238 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_004244;
    }
L_00423A: ;
    ITR(0x423AU);
    { /* 00423A 00423a move.l src=EA(an r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=e4c) */
        { uint32_t t1 = a3;
        wr32(0xE4CU, t1);
        }
    }
L_00423E: ;
    ITR(0x423EU);
    { /* 00423E 00423e clr.w src=None dst=EA(absw r=0 d=0 v=438) */
        wr16(0x438U, 0);
    }
L_004242: ;
    ITR(0x4242U);
    { /* 004242 004242 bra src=None dst=None cc=0 */
        goto L_004250;
    }
L_004244: ;
    ITR(0x4244U);
    { /* 004244 004244 eori.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 ^ t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00424A: ;
    ITR(0x424AU);
    { /* 00424A 00424a eori.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=3 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a3 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 ^ t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_004250: ;
    ITR(0x4250U);
    { /* 004250 004250 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004252: ;
    ITR(0x4252U);
    { /* 004252 004252 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004254: ;
    ITR(0x4254U);
    { /* 004254 004254 move.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        SETW(d1, t1);
        }
    }
L_004258: ;
    ITR(0x4258U);
    { /* 004258 004258 move.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00425C: ;
    ITR(0x425CU);
    { /* 00425C 00425c jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x4262U);
    }
L_004262: ;
    ITR(0x4262U);
    { /* 004262 004262 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_004264: ;
    ITR(0x4264U);
    { /* 004264 004264 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004266: ;
    ITR(0x4266U);
    { /* 004266 004266 rts src=None dst=None */
        RTS();
    }
L_004268: ;
    ITR(0x4268U);
    { /* 004268 004268 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_00426A: ;
    ITR(0x426AU);
    { /* 00426A 00426a dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x41E6U); goto L_0041E6; }
        }
    }
L_00426E: ;
    ITR(0x426EU);
    { /* 00426E 00426e rts src=None dst=None */
        RTS();
    }
}

void g_004566(void)
{
    FN_ENTER(0x4566U);
L_004566: ;
    ITR(0x4566U);
    { /* 004566 004566 ori.b src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d7, t3);
        }
    }
L_00456A: ;
    ITR(0x456AU);
    { /* 00456A 00456a neg.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d0, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00456C: ;
    ITR(0x456CU);
    { /* 00456C 00456c move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00456E: ;
    ITR(0x456EU);
    { /* 00456E 00456e jsr src=EA(absl r=0 d=0 v=631e) dst=None */
        CALL(g_00631E, 0x4574U);
    }
L_004574: ;
    ITR(0x4574U);
    { /* 004574 004574 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004578: ;
    ITR(0x4578U);
    { /* 004578 004578 addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00457A: ;
    ITR(0x457AU);
    { /* 00457A 00457a neg.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d0, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00457C: ;
    ITR(0x457CU);
    { /* 00457C 00457c move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_00457E: ;
    ITR(0x457EU);
    { /* 00457E 00457e move.w src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a2; a2 += 2;
        wr16(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004580: ;
    ITR(0x4580U);
    { /* 004580 004580 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { g_004552(); return; }
        }
    }
L_004584: ;
    ITR(0x4584U);
    { /* 004584 004584 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=42c) */
        { uint32_t t1 = 0x1U;
        wr16(0x42CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00458A: ;
    ITR(0x458AU);
    { /* 00458A 00458a rts src=None dst=None */
        RTS();
    }
}

void g_00497C(void)
{
    FN_ENTER(0x497CU);
L_00497C: ;
    ITR(0x497CU);
    { /* 00497C 00497c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_004980: ;
    ITR(0x4980U);
    { /* 004980 004980 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d3 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        }
    }
L_004984: ;
    ITR(0x4984U);
    { /* 004984 004984 jsr src=EA(absl r=0 d=0 v=84d8) dst=None */
        CALL(g_0084D8, 0x498AU);
    }
L_00498A: ;
    ITR(0x498AU);
    { /* 00498A 00498a movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00498E: ;
    ITR(0x498EU);
    { /* 00498E 00498e add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004990: ;
    ITR(0x4990U);
    { /* 004990 004990 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x4980U); goto L_004980; }
        }
    }
L_004994: ;
    ITR(0x4994U);
    { /* 004994 004994 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_004998: ;
    ITR(0x4998U);
    { /* 004998 004998 rts src=None dst=None */
        RTS();
    }
}

void g_004A6C(void)
{
    FN_ENTER(0x4A6CU);
    goto L_004A6C;
L_0049F6: ;
    ITR(0x49F6U);
    { /* 0049F6 0049f6 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_0049FA: ;
    ITR(0x49FAU);
    { /* 0049FA 0049fa clr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0049FC: ;
    ITR(0x49FCU);
    { /* 0049FC 0049fc rtr src=None dst=None */
        RTR();
    }
L_004A66: ;
    ITR(0x4A66U);
    { /* 004A66 004a66 cmp.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a0; a0 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_004A68: ;
    ITR(0x4A68U);
    { /* 004A68 004a68 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_004A6C;
    }
L_004A6A: ;
    ITR(0x4A6AU);
    { /* 004A6A 004a6a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_004A6C: ;
    ITR(0x4A6CU);
    { /* 004A6C 004a6c dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x4A66U); goto L_004A66; }
        }
    }
L_004A70: ;
    ITR(0x4A70U);
    { /* 004A70 004a70 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_004A72: ;
    ITR(0x4A72U);
    { /* 004A72 004a72 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004A74: ;
    ITR(0x4A74U);
    { /* 004A74 004a74 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004A76: ;
    ITR(0x4A76U);
    { /* 004A76 004a76 move.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        SETW(d1, t1);
        }
    }
L_004A7A: ;
    ITR(0x4A7AU);
    { /* 004A7A 004a7a move.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004A7E: ;
    ITR(0x4A7EU);
    { /* 004A7E 004a7e jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x4A84U);
    }
L_004A84: ;
    ITR(0x4A84U);
    { /* 004A84 004a84 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_004A86: ;
    ITR(0x4A86U);
    { /* 004A86 004a86 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004A88: ;
    ITR(0x4A88U);
    { /* 004A88 004a88 lea.l src=EA(absl r=0 d=0 v=10e84) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x10E84U;
    }
L_004A8E: ;
    ITR(0x4A8EU);
    { /* 004A8E 004a8e movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_004A92: ;
    ITR(0x4A92U);
    { /* 004A92 004a92 jsr src=EA(ind r=0 d=0 v=0) dst=None */
        CALL_DYN(a0, 0x4A94U);
    }
L_004A94: ;
    ITR(0x4A94U);
    { /* 004A94 004a94 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_004A96: ;
    ITR(0x4A96U);
    { /* 004A96 004a96 tst.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_004A98: ;
    ITR(0x4A98U);
    { /* 004A98 004a98 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004AA8;
    }
L_004A9A: ;
    ITR(0x4A9AU);
    { /* 004A9A 004a9a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004A9C: ;
    ITR(0x4A9CU);
    { /* 004A9C 004a9c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004AA2;
    }
L_004A9E: ;
    ITR(0x4A9EU);
    { /* 004A9E 004a9e clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_004AA2: ;
    ITR(0x4AA2U);
    { /* 004AA2 004aa2 jsr src=EA(absl r=0 d=0 v=13042) dst=None */
        CALL(g_013042, 0x4AA8U);
    }
L_004AA8: ;
    ITR(0x4AA8U);
    { /* 004AA8 004aa8 movem_to_reg.w src=EA(ind r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_004AAC: ;
    ITR(0x4AACU);
    { /* 004AAC 004aac move.w src=EA(absw r=0 d=0 v=430) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x430U);
        SETW(d2, t1);
        }
    }
L_004AB0: ;
    ITR(0x4AB0U);
    { /* 004AB0 004ab0 addi.w src=EA(imm r=0 d=0 v=aa) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xAAU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004AB4: ;
    ITR(0x4AB4U);
    { /* 004AB4 004ab4 bsr src=None dst=None cc=1 */
        CALL(g_00446A, 0x4AB8U);
    }
L_004AB8: ;
    ITR(0x4AB8U);
    { /* 004AB8 004ab8 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x49F6U); goto L_0049F6; }
    }
}

void g_004CAE(void)
{
    FN_ENTER(0x4CAEU);
L_004CAE: ;
    ITR(0x4CAEU);
    { /* 004CAE 004cae abcd.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t s_ = (d7 & 0xFF);
        uint32_t d_ = (d0 & 0xFF);
        uint32_t r_ = bcd_add(s_, d_);
        SETB(d0, r_);
        }
    }
L_004CB0: ;
    ITR(0x4CB0U);
    { /* 004CB0 004cb0 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { g_004CB2(); return; }
}

void g_004CB6(void)
{
    FN_ENTER(0x4CB6U);
L_004CB6: ;
    ITR(0x4CB6U);
    { /* 004CB6 004cb6 abcd.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t s_ = (d7 & 0xFF);
        uint32_t d_ = (d2 & 0xFF);
        uint32_t r_ = bcd_add(s_, d_);
        SETB(d2, r_);
        }
    }
L_004CB8: ;
    ITR(0x4CB8U);
    { /* 004CB8 004cb8 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { g_004CBA(); return; }
}

void g_004D36(void)
{
    FN_ENTER(0x4D36U);
    goto L_004D36;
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
L_004D36: ;
    ITR(0x4D36U);
    { /* 004D36 004d36 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004D3A: ;
    ITR(0x4D3AU);
    { /* 004D3A 004d3a jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x4D40U);
    }
L_004D40: ;
    ITR(0x4D40U);
    { /* 004D40 004d40 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_004D44: ;
    ITR(0x4D44U);
    { /* 004D44 004d44 bra src=None dst=None cc=0 */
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

void g_00514E(void)
{
    FN_ENTER(0x514EU);
L_00514E: ;
    ITR(0x514EU);
    { /* 00514E 00514e lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x15288U;
    }
L_005154: ;
    ITR(0x5154U);
    { /* 005154 005154 lea.l src=EA(absl r=0 d=0 v=5178) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5178U;
    }
L_00515A: ;
    ITR(0x515AU);
    { /* 00515A 00515a move.w src=EA(imm r=0 d=0 v=83) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x83U;
        SETW(d0, t1);
        }
    }
L_00515E: ;
    ITR(0x515EU);
    { /* 00515E 00515e move.w src=EA(imm r=0 d=0 v=aa) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xAAU;
        SETW(d1, t1);
        }
    }
L_005162: ;
    ITR(0x5162U);
    { /* 005162 005162 move.w src=EA(dn r=1 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(a1, t1);
        }
    }
L_005164: ;
    ITR(0x5164U);
    { /* 005164 005164 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_005166: ;
    ITR(0x5166U);
    { /* 005166 005166 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_005168: ;
    ITR(0x5168U);
    { /* 005168 005168 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a1 + 0x4U), t1);
        }
    }
L_00516C: ;
    ITR(0x516CU);
    { /* 00516C 00516c lea.l src=EA(d16 r=1 d=10 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xAU);
    }
L_005170: ;
    ITR(0x5170U);
    { /* 005170 005170 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005172: ;
    ITR(0x5172U);
    { /* 005172 005172 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x5162U); goto L_005162; }
        }
    }
L_005176: ;
    ITR(0x5176U);
    { /* 005176 005176 rts src=None dst=None */
        RTS();
    }
}

void g_005256(void)
{
    FN_ENTER(0x5256U);
L_005256: ;
    ITR(0x5256U);
    { /* 005256 005256 tst.w src=None dst=EA(absl r=0 d=0 v=54f0) */
        { uint32_t t = rd16(0x54F0U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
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

void g_005298(void)
{
    FN_ENTER(0x5298U);
L_005298: ;
    ITR(0x5298U);
    { /* 005298 005298 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00529A: ;
    ITR(0x529AU);
    { /* 00529A 00529a movea.l src=EA(absl r=0 d=0 v=54ea) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x54EAU);
    }
L_0052A0: ;
    ITR(0x52A0U);
    { /* 0052A0 0052a0 move.w src=EA(ind r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ffff8242) */
        { uint32_t t1 = rd16(a0);
        wr16(0xFFFF8242U, t1);
        }
    }
L_0052A6: ;
    ITR(0x52A6U);
    { /* 0052A6 0052a6 addq.l src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=54ea) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x54EAU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0052AC: ;
    ITR(0x52ACU);
    { /* 0052AC 0052ac movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_0052AE: ;
    ITR(0x52AEU);
    { /* 0052AE 0052ae move.b src=EA(absw r=0 d=0 v=36d) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = rd8(0x36DU);
        wr8(0xFFFA21U, t1);
        }
    }
L_0052B6: ;
    ITR(0x52B6U);
    { /* 0052B6 0052b6 tst.w src=None dst=EA(absl r=0 d=0 v=5500) */
        { uint32_t t = rd16(0x5500U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0052BC: ;
    ITR(0x52BCU);
    { /* 0052BC 0052bc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0052D0;
    }
L_0052BE: ;
    ITR(0x52BEU);
    { /* 0052BE 0052be move.l src=EA(imm r=0 d=0 v=52ea) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x52EAU;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0052C6: ;
    ITR(0x52C6U);
    { /* 0052C6 0052c6 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0052CE: ;
    ITR(0x52CEU);
    { /* 0052CE 0052ce rte src=None dst=None */
        RTE();
    }
L_0052D0: ;
    ITR(0x52D0U);
    { /* 0052D0 0052d0 move.l src=EA(imm r=0 d=0 v=538c) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x538CU;
        wr32(0x120U, t1);
        }
    }
L_0052D8: ;
    ITR(0x52D8U);
    { /* 0052D8 0052d8 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0052E0: ;
    ITR(0x52E0U);
    { /* 0052E0 0052e0 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0052E8: ;
    ITR(0x52E8U);
    { /* 0052E8 0052e8 rte src=None dst=None */
        RTE();
    }
}

void g_00533C(void)
{
    FN_ENTER(0x533CU);
L_00533C: ;
    ITR(0x533CU);
    { /* 00533C 00533c move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00533E: ;
    ITR(0x533EU);
    { /* 00533E 00533e movea.l src=EA(absl r=0 d=0 v=54ea) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x54EAU);
    }
L_005344: ;
    ITR(0x5344U);
    { /* 005344 005344 move.w src=EA(post r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ffff8242) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0xFFFF8242U, t1);
        }
    }
L_00534A: ;
    ITR(0x534AU);
    { /* 00534A 00534a addq.l src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=54ea) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x54EAU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_005350: ;
    ITR(0x5350U);
    { /* 005350 005350 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_005358: ;
    ITR(0x5358U);
    { /* 005358 005358 move.l src=EA(imm r=0 d=0 v=538c) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x538CU;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
    { g_005360(); return; }
}

void g_005360(void)
{
    FN_ENTER(0x5360U);
L_005360: ;
    ITR(0x5360U);
    { /* 005360 005360 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_005362: ;
    ITR(0x5362U);
    { /* 005362 005362 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00536A: ;
    ITR(0x536AU);
    { /* 00536A 00536a rte src=None dst=None */
        RTE();
    }
}

void g_00538C(void)
{
    FN_ENTER(0x538CU);
L_00538C: ;
    ITR(0x538CU);
    { /* 00538C 00538c move.w src=EA(absw r=0 d=0 v=5374) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x5374U);
        wr16(0xFFFF8248U, t1);
        }
    }
L_005394: ;
    ITR(0x5394U);
    { /* 005394 005394 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_00539C: ;
    ITR(0x539CU);
    { /* 00539C 00539c move.l src=EA(imm r=0 d=0 v=53ae) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x53AEU;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0053A4: ;
    ITR(0x53A4U);
    { /* 0053A4 0053a4 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0053AC: ;
    ITR(0x53ACU);
    { /* 0053AC 0053ac rte src=None dst=None */
        RTE();
    }
}

void g_0053D8(void)
{
    FN_ENTER(0x53D8U);
L_0053D8: ;
    ITR(0x53D8U);
    { /* 0053D8 0053d8 move.w src=EA(absw r=0 d=0 v=5376) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x5376U);
        wr16(0xFFFF8248U, t1);
        }
    }
L_0053E0: ;
    ITR(0x53E0U);
    { /* 0053E0 0053e0 move.w src=EA(absw r=0 d=0 v=536e) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd16(0x536EU);
        wr16(0xFFFF824CU, t1);
        }
    }
L_0053E8: ;
    ITR(0x53E8U);
    { /* 0053E8 0053e8 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_0053F0: ;
    ITR(0x53F0U);
    { /* 0053F0 0053f0 move.l src=EA(imm r=0 d=0 v=5402) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x5402U;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0053F8: ;
    ITR(0x53F8U);
    { /* 0053F8 0053f8 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_005400: ;
    ITR(0x5400U);
    { /* 005400 005400 rte src=None dst=None */
        RTE();
    }
}

void g_00542C(void)
{
    FN_ENTER(0x542CU);
L_00542C: ;
    ITR(0x542CU);
    { /* 00542C 00542c move.w src=EA(absw r=0 d=0 v=537a) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x537AU);
        wr16(0xFFFF8248U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_005434(); return; }
}

void g_005434(void)
{
    FN_ENTER(0x5434U);
L_005434: ;
    ITR(0x5434U);
    { /* 005434 005434 move.w src=EA(absw r=0 d=0 v=5372) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd16(0x5372U);
        wr16(0xFFFF824CU, t1);
        }
    }
L_00543C: ;
    ITR(0x543CU);
    { /* 00543C 00543c move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_005444: ;
    ITR(0x5444U);
    { /* 005444 005444 move.l src=EA(imm r=0 d=0 v=5456) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x5456U;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00544C: ;
    ITR(0x544CU);
    { /* 00544C 00544c bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_005454: ;
    ITR(0x5454U);
    { /* 005454 005454 rte src=None dst=None */
        RTE();
    }
}

void g_0054AA(void)
{
    FN_ENTER(0x54AAU);
L_0054AA: ;
    ITR(0x54AAU);
    { /* 0054AA 0054aa move.w src=EA(absw r=0 d=0 v=5374) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x5374U);
        wr16(0xFFFF8248U, t1);
        }
    }
L_0054B2: ;
    ITR(0x54B2U);
    { /* 0054B2 0054b2 move.w src=EA(absw r=0 d=0 v=536c) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd16(0x536CU);
        wr16(0xFFFF824CU, t1);
        }
    }
L_0054BA: ;
    ITR(0x54BAU);
    { /* 0054BA 0054ba move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_0054C2: ;
    ITR(0x54C2U);
    { /* 0054C2 0054c2 move.l src=EA(imm r=0 d=0 v=54d4) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x54D4U;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0054CA: ;
    ITR(0x54CAU);
    { /* 0054CA 0054ca bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0054D2: ;
    ITR(0x54D2U);
    { /* 0054D2 0054d2 rte src=None dst=None */
        RTE();
    }
}

void g_00559C(void)
{
    FN_ENTER(0x559CU);
L_00559C: ;
    ITR(0x559CU);
    { /* 00559C 00559c tst.w src=None dst=EA(absw r=0 d=0 v=43e) */
        { uint32_t t = rd16(0x43EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0055A0: ;
    ITR(0x55A0U);
    { /* 0055A0 0055a0 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0055A4;
    }
L_0055A2: ;
    ITR(0x55A2U);
    { /* 0055A2 0055a2 rts src=None dst=None */
        RTS();
    }
L_0055A4: ;
    ITR(0x55A4U);
    { /* 0055A4 0055a4 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_0055A8: ;
    ITR(0x55A8U);
    { /* 0055A8 0055a8 lea.l src=EA(d16 r=0 d=924 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x39CU);
    }
L_0055AC: ;
    ITR(0x55ACU);
    { /* 0055AC 0055ac movea.l src=EA(ind r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(a0);
    }
L_0055AE: ;
    ITR(0x55AEU);
    { /* 0055AE 0055ae movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_0055B2: ;
    ITR(0x55B2U);
    { /* 0055B2 0055b2 lea.l src=EA(d16 r=1 d=27248 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x6A70U);
    }
L_0055B6: ;
    ITR(0x55B6U);
    { /* 0055B6 0055b6 move.w src=EA(absw r=0 d=0 v=43e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x43EU);
        SETW(d0, t1);
        }
    }
L_0055BA: ;
    ITR(0x55BAU);
    { /* 0055BA 0055ba cmpi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0055BE: ;
    ITR(0x55BEU);
    { /* 0055BE 0055be bcc src=None dst=None cc=7 */
        if (COND_7) goto L_005650;
    }
L_0055C2: ;
    ITR(0x55C2U);
    { /* 0055C2 0055c2 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_0055C4: ;
    ITR(0x55C4U);
    { /* 0055C4 0055c4 suba.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 -= SX16((d0 & 0xFFFF));
    }
L_0055C6: ;
    ITR(0x55C6U);
    { /* 0055C6 0055c6 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_0055C8: ;
    ITR(0x55C8U);
    { /* 0055C8 0055c8 suba.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 -= SX16((d0 & 0xFFFF));
    }
L_0055CA: ;
    ITR(0x55CAU);
    { /* 0055CA 0055ca lea.l src=EA(absw r=0 d=0 v=5504) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x5504U;
    }
L_0055CE: ;
    ITR(0x55CEU);
    { /* 0055CE 0055ce move.w src=EA(absw r=0 d=0 v=43e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x43EU);
        SETW(d0, t1);
        }
    }
L_0055D2: ;
    ITR(0x55D2U);
    { /* 0055D2 0055d2 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0055D4: ;
    ITR(0x55D4U);
    { /* 0055D4 0055d4 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_0055D6: ;
    ITR(0x55D6U);
    { /* 0055D6 0055d6 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x3U;
    }
L_0055D8: ;
    ITR(0x55D8U);
    { /* 0055D8 0055d8 move.w src=EA(ind r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(a2);
        SETW(d5, t1);
        }
    }
L_0055DA: ;
    ITR(0x55DAU);
    { /* 0055DA 0055da move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0055DC: ;
    ITR(0x55DCU);
    { /* 0055DC 0055dc moveq.l src=EA(imm r=0 d=0 v=b) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xBU;
    }
L_0055DE: ;
    ITR(0x55DEU);
    { /* 0055DE 0055de lsl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_0055E0: ;
    ITR(0x55E0U);
    { /* 0055E0 0055e0 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_0055E8;
    }
L_0055E2: ;
    ITR(0x55E2U);
    { /* 0055E2 0055e2 lea.l src=EA(d16 r=0 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x10U);
    }
L_0055E6: ;
    ITR(0x55E6U);
    { /* 0055E6 0055e6 bra src=None dst=None cc=0 */
        goto L_005606;
    }
L_0055E8: ;
    ITR(0x55E8U);
    { /* 0055E8 0055e8 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_0055EA: ;
    ITR(0x55EAU);
    { /* 0055EA 0055ea move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_0055EC: ;
    ITR(0x55ECU);
    { /* 0055EC 0055ec move.b src=EA(ind r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        wr8(a1, t1);
        }
    }
L_0055EE: ;
    ITR(0x55EEU);
    { /* 0055EE 0055ee move.b src=EA(d16 r=0 d=2 v=0) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        wr8((a1 + 0x2U), t1);
        }
    }
L_0055F4: ;
    ITR(0x55F4U);
    { /* 0055F4 0055f4 move.b src=EA(d16 r=0 d=4 v=0) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        wr8((a1 + 0x4U), t1);
        }
    }
L_0055FA: ;
    ITR(0x55FAU);
    { /* 0055FA 0055fa move.b src=EA(d16 r=0 d=6 v=0) dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        wr8((a1 + 0x6U), t1);
        }
    }
L_005600: ;
    ITR(0x5600U);
    { /* 005600 005600 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_005602: ;
    ITR(0x5602U);
    { /* 005602 005602 lea.l src=EA(d16 r=1 d=152 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x98U);
    }
L_005606: ;
    ITR(0x5606U);
    { /* 005606 005606 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x55DEU); goto L_0055DE; }
        }
    }
L_00560A: ;
    ITR(0x560AU);
    { /* 00560A 00560a moveq.l src=EA(imm r=0 d=0 v=b) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xBU;
    }
L_00560C: ;
    ITR(0x560CU);
    { /* 00560C 00560c move.w src=EA(ind r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(a2);
        SETW(d5, t1);
        }
    }
L_00560E: ;
    ITR(0x560EU);
    { /* 00560E 00560e lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 4, 16);
        SETW(d5, t1);
        }
    }
L_005610: ;
    ITR(0x5610U);
    { /* 005610 005610 lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_005612: ;
    ITR(0x5612U);
    { /* 005612 005612 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_00561A;
    }
L_005614: ;
    ITR(0x5614U);
    { /* 005614 005614 lea.l src=EA(d16 r=0 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x10U);
    }
L_005618: ;
    ITR(0x5618U);
    { /* 005618 005618 bra src=None dst=None cc=0 */
        goto L_005638;
    }
L_00561A: ;
    ITR(0x561AU);
    { /* 00561A 00561a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00561C: ;
    ITR(0x561CU);
    { /* 00561C 00561c move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00561E: ;
    ITR(0x561EU);
    { /* 00561E 00561e move.b src=EA(ind r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        wr8(a1, t1);
        }
    }
L_005620: ;
    ITR(0x5620U);
    { /* 005620 005620 move.b src=EA(d16 r=0 d=2 v=0) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        wr8((a1 + 0x2U), t1);
        }
    }
L_005626: ;
    ITR(0x5626U);
    { /* 005626 005626 move.b src=EA(d16 r=0 d=4 v=0) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        wr8((a1 + 0x4U), t1);
        }
    }
L_00562C: ;
    ITR(0x562CU);
    { /* 00562C 00562c move.b src=EA(d16 r=0 d=6 v=0) dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        wr8((a1 + 0x6U), t1);
        }
    }
L_005632: ;
    ITR(0x5632U);
    { /* 005632 005632 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_005634: ;
    ITR(0x5634U);
    { /* 005634 005634 lea.l src=EA(d16 r=1 d=152 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x98U);
    }
L_005638: ;
    ITR(0x5638U);
    { /* 005638 005638 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x5610U); goto L_005610; }
        }
    }
L_00563C: ;
    ITR(0x563CU);
    { /* 00563C 00563c movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_00563E: ;
    ITR(0x563EU);
    { /* 00563E 00563e lea.l src=EA(d16 r=1 d=16 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x10U);
    }
L_005642: ;
    ITR(0x5642U);
    { /* 005642 005642 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x55D8U); goto L_0055D8; }
        }
    }
L_005646: ;
    ITR(0x5646U);
    { /* 005646 005646 move.w src=EA(absw r=0 d=0 v=43c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x43CU);
        SETW(d0, t1);
        }
    }
L_00564A: ;
    ITR(0x564AU);
    { /* 00564A 00564a add.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=43e) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x43EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00564E: ;
    ITR(0x564EU);
    { /* 00564E 00564e rts src=None dst=None */
        RTS();
    }
L_005650: ;
    ITR(0x5650U);
    { /* 005650 005650 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x3U;
    }
L_005652: ;
    ITR(0x5652U);
    { /* 005652 005652 lea.l src=EA(d16 r=1 d=-1760 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xFFFFF920U);
    }
L_005656: ;
    ITR(0x5656U);
    { /* 005656 005656 move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_005658: ;
    ITR(0x5658U);
    { /* 005658 005658 moveq.l src=EA(imm r=0 d=0 v=17) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x17U;
    }
L_00565A: ;
    ITR(0x565AU);
    { /* 00565A 00565a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00565C: ;
    ITR(0x565CU);
    { /* 00565C 00565c move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00565E: ;
    ITR(0x565EU);
    { /* 00565E 00565e move.b src=EA(ind r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        wr8(a1, t1);
        }
    }
L_005660: ;
    ITR(0x5660U);
    { /* 005660 005660 move.b src=EA(d16 r=0 d=2 v=0) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        wr8((a1 + 0x2U), t1);
        }
    }
L_005666: ;
    ITR(0x5666U);
    { /* 005666 005666 move.b src=EA(d16 r=0 d=4 v=0) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        wr8((a1 + 0x4U), t1);
        }
    }
L_00566C: ;
    ITR(0x566CU);
    { /* 00566C 00566c move.b src=EA(d16 r=0 d=6 v=0) dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        wr8((a1 + 0x6U), t1);
        }
    }
L_005672: ;
    ITR(0x5672U);
    { /* 005672 005672 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_005674: ;
    ITR(0x5674U);
    { /* 005674 005674 lea.l src=EA(d16 r=1 d=152 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x98U);
    }
L_005678: ;
    ITR(0x5678U);
    { /* 005678 005678 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x565AU); goto L_00565A; }
        }
    }
L_00567C: ;
    ITR(0x567CU);
    { /* 00567C 00567c movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_00567E: ;
    ITR(0x567EU);
    { /* 00567E 00567e lea.l src=EA(d16 r=1 d=16 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x10U);
    }
L_005682: ;
    ITR(0x5682U);
    { /* 005682 005682 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x5656U); goto L_005656; }
        }
    }
L_005686: ;
    ITR(0x5686U);
    { /* 005686 005686 tst.w src=None dst=EA(absw r=0 d=0 v=43c) */
        { uint32_t t = rd16(0x43CU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00568A: ;
    ITR(0x568AU);
    { /* 00568A 00568a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_005692;
    }
L_00568C: ;
    ITR(0x568CU);
    { /* 00568C 00568c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=43e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x43EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005690: ;
    ITR(0x5690U);
    { /* 005690 005690 rts src=None dst=None */
        RTS();
    }
L_005692: ;
    ITR(0x5692U);
    { /* 005692 005692 tst.w src=None dst=EA(absw r=0 d=0 v=43a) */
        { uint32_t t = rd16(0x43AU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_005696: ;
    ITR(0x5696U);
    { /* 005696 005696 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0056A2;
    }
L_005698: ;
    ITR(0x5698U);
    { /* 005698 005698 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=43c) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x43CU, t1);
        }
    }
L_00569E: ;
    ITR(0x569EU);
    { /* 00569E 00569e clr.w src=None dst=EA(absw r=0 d=0 v=43a) */
        wr16(0x43AU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0056A2: ;
    ITR(0x56A2U);
    { /* 0056A2 0056a2 rts src=None dst=None */
        RTS();
    }
}

void g_005BA6(void)
{
    FN_ENTER(0x5BA6U);
    goto L_005BA6;
L_005B84: ;
    ITR(0x5B84U);
    { /* 005B84 005b84 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_005B86: ;
    ITR(0x5B86U);
    { /* 005B86 005b86 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_005B8A: ;
    ITR(0x5B8AU);
    { /* 005B8A 005b8a lsr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d4 & 0xFFFF), 8, 16);
        SETW(d4, t1);
        }
    }
L_005B8C: ;
    ITR(0x5B8CU);
    { /* 005B8C 005b8c andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_005B90: ;
    ITR(0x5B90U);
    { /* 005B90 005b90 moveq.l src=EA(imm r=0 d=0 v=20) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x20U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_005B92: ;
    ITR(0x5B92U);
    { /* 005B92 005b92 abcd.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t s_ = (d7 & 0xFF);
        uint32_t d_ = (d3 & 0xFF);
        uint32_t r_ = bcd_add(s_, d_);
        SETB(d3, r_);
        }
    }
L_005B94: ;
    ITR(0x5B94U);
    { /* 005B94 005b94 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_005B96: ;
    ITR(0x5B96U);
    { /* 005B96 005b96 abcd.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t s_ = (d7 & 0xFF);
        uint32_t d_ = (d4 & 0xFF);
        uint32_t r_ = bcd_add(s_, d_);
        SETB(d4, r_);
        }
    }
L_005B98: ;
    ITR(0x5B98U);
    { /* 005B98 005b98 lsl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d4 & 0xFFFF), 8, 16);
        SETW(d4, t1);
        }
    }
L_005B9A: ;
    ITR(0x5B9AU);
    { /* 005B9A 005b9a or.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_005B9C: ;
    ITR(0x5B9CU);
    { /* 005B9C 005b9c swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_005B9E: ;
    ITR(0x5B9EU);
    { /* 005B9E 005b9e move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_005BA0: ;
    ITR(0x5BA0U);
    { /* 005BA0 005ba0 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_005BA2: ;
    ITR(0x5BA2U);
    { /* 005BA2 005ba2 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_005BA4: ;
    ITR(0x5BA4U);
    { /* 005BA4 005ba4 rts src=None dst=None */
        RTS();
    }
L_005BA6: ;
    ITR(0x5BA6U);
    { /* 005BA6 005ba6 move.w src=EA(absw r=0 d=0 v=e54) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0xE54U);
        SETW(d3, t1);
        }
    }
L_005BAA: ;
    ITR(0x5BAAU);
    { /* 005BAA 005baa bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x5B84U); goto L_005B84; }
    }
}

void g_005C28(void)
{
    FN_ENTER(0x5C28U);
L_005C28: ;
    ITR(0x5C28U);
    { /* 005C28 005c28 move.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d2;
        d3 = t1;
        }
    }
L_005C2A: ;
    ITR(0x5C2AU);
    { /* 005C2A 005c2a swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_005C2C: ;
    ITR(0x5C2CU);
    { /* 005C2C 005c2c clr.w src=None dst=EA(dn r=5 d=0 v=0) */
        SETW(d5, 0);
    }
L_005C2E: ;
    ITR(0x5C2EU);
    { /* 005C2E 005c2e moveq.l src=EA(imm r=0 d=0 v=c) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xCU;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_005C30: ;
    ITR(0x5C30U);
    { /* 005C30 005c30 bsr src=None dst=None cc=1 */
        CALL(g_005C42, 0x5C34U);
    }
L_005C34: ;
    ITR(0x5C34U);
    { /* 005C34 005c34 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005C36: ;
    ITR(0x5C36U);
    { /* 005C36 005c36 bsr src=None dst=None cc=1 */
        CALL(g_005C42, 0x5C3AU);
    }
L_005C3A: ;
    ITR(0x5C3AU);
    { /* 005C3A 005c3a subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005C3C: ;
    ITR(0x5C3CU);
    { /* 005C3C 005c3c bsr src=None dst=None cc=1 */
        CALL(g_005C42, 0x5C40U);
    }
L_005C40: ;
    ITR(0x5C40U);
    { /* 005C40 005c40 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
    { g_005C42(); return; }
}

void g_005DC0(void)
{
    FN_ENTER(0x5DC0U);
L_005DC0: ;
    ITR(0x5DC0U);
    { /* 005DC0 005dc0 moveq.l src=EA(imm r=0 d=0 v=17) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x17U;
    }
L_005DC2: ;
    ITR(0x5DC2U);
    { /* 005DC2 005dc2 moveq.l src=EA(imm r=0 d=0 v=18) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x18U;
    }
L_005DC4: ;
    ITR(0x5DC4U);
    { /* 005DC4 005dc4 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_005DC6: ;
    ITR(0x5DC6U);
    { /* 005DC6 005dc6 asr.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d7 & 0xFFFF), 1, 16);
        SETW(d7, t1);
        }
    }
L_005DC8: ;
    ITR(0x5DC8U);
    { /* 005DC8 005dc8 addq.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_005DCA: ;
    ITR(0x5DCAU);
    { /* 005DCA 005dca clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_005DCC: ;
    ITR(0x5DCCU);
    { /* 005DCC 005dcc move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_005DCE: ;
    ITR(0x5DCEU);
    { /* 005DCE 005dce move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_005DD0: ;
    ITR(0x5DD0U);
    { /* 005DD0 005dd0 move.b src=EA(ind r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        wr8(a1, t1);
        }
    }
L_005DD2: ;
    ITR(0x5DD2U);
    { /* 005DD2 005dd2 move.b src=EA(d16 r=0 d=2 v=0) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        wr8((a1 + 0x2U), t1);
        }
    }
L_005DD8: ;
    ITR(0x5DD8U);
    { /* 005DD8 005dd8 move.b src=EA(d16 r=0 d=4 v=0) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        wr8((a1 + 0x4U), t1);
        }
    }
L_005DDE: ;
    ITR(0x5DDEU);
    { /* 005DDE 005dde move.b src=EA(d16 r=0 d=6 v=0) dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = rd8((a0 + 0x6U));
        wr8((a1 + 0x6U), t1);
        }
    }
L_005DE4: ;
    ITR(0x5DE4U);
    { /* 005DE4 005de4 lea.l src=EA(d16 r=1 d=152 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x98U);
    }
L_005DE8: ;
    ITR(0x5DE8U);
    { /* 005DE8 005de8 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_005DEA: ;
    ITR(0x5DEAU);
    { /* 005DEA 005dea subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005DEC: ;
    ITR(0x5DECU);
    { /* 005DEC 005dec dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x5DCCU); goto L_005DCC; }
        }
    }
L_005DF0: ;
    ITR(0x5DF0U);
    { /* 005DF0 005df0 tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_005DF2: ;
    ITR(0x5DF2U);
    { /* 005DF2 005df2 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_005DF6;
    }
L_005DF4: ;
    ITR(0x5DF4U);
    { /* 005DF4 005df4 rts src=None dst=None */
        RTS();
    }
L_005DF6: ;
    ITR(0x5DF6U);
    { /* 005DF6 005df6 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_005DF8: ;
    ITR(0x5DF8U);
    { /* 005DF8 005df8 suba.l src=EA(an r=6 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 -= a6;
    }
L_005DFA: ;
    ITR(0x5DFAU);
    { /* 005DFA 005dfa moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0xFFFFFFFFU;
    }
L_005DFC: ;
    ITR(0x5DFCU);
    { /* 005DFC 005dfc bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x5DCCU); goto L_005DCC; }
    }
}

void g_006256(void)
{
    FN_ENTER(0x6256U);
L_006256: ;
    ITR(0x6256U);
    { /* 006256 006256 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_006258: ;
    ITR(0x6258U);
    { /* 006258 006258 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00625A: ;
    ITR(0x625AU);
    { /* 00625A 00625a move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_00625C: ;
    ITR(0x625CU);
    { /* 00625C 00625c addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00625E: ;
    ITR(0x625EU);
    { /* 00625E 00625e add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_006262: ;
    ITR(0x6262U);
    { /* 006262 006262 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_006264: ;
    ITR(0x6264U);
    { /* 006264 006264 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006268: ;
    ITR(0x6268U);
    { /* 006268 006268 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d6, t1);
        }
    }
L_00626C: ;
    ITR(0x626CU);
    { /* 00626C 00626c cmpi.w src=EA(imm r=0 d=0 v=12) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x12U;
        uint32_t t4 = 0x31AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006272: ;
    ITR(0x6272U);
    { /* 006272 006272 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_006280;
    }
L_006274: ;
    ITR(0x6274U);
    { /* 006274 006274 cmpi.w src=EA(imm r=0 d=0 v=13) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x13U;
        uint32_t t4 = 0x31AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00627A: ;
    ITR(0x627AU);
    { /* 00627A 00627a bcc src=None dst=None cc=14 */
        if (COND_14) goto L_006280;
    }
L_00627C: ;
    ITR(0x627CU);
    { /* 00627C 00627c addi.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006280: ;
    ITR(0x6280U);
    { /* 006280 006280 cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006282: ;
    ITR(0x6282U);
    { /* 006282 006282 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0062C4;
    }
L_006284: ;
    ITR(0x6284U);
    { /* 006284 006284 cmp.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006288: ;
    ITR(0x6288U);
    { /* 006288 006288 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0062C4;
    }
L_00628A: ;
    ITR(0x628AU);
    { /* 00628A 00628a move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d6, t1);
        }
    }
L_00628E: ;
    ITR(0x628EU);
    { /* 00628E 00628e move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d3, t1);
        }
    }
L_006292: ;
    ITR(0x6292U);
    { /* 006292 006292 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_006296: ;
    ITR(0x6296U);
    { /* 006296 006296 addi.w src=EA(imm r=0 d=0 v=30) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00629A: ;
    ITR(0x629AU);
    { /* 00629A 00629a cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00629C: ;
    ITR(0x629CU);
    { /* 00629C 00629c bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0062C4;
    }
L_00629E: ;
    ITR(0x629EU);
    { /* 00629E 00629e cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0062A0: ;
    ITR(0x62A0U);
    { /* 0062A0 0062a0 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0062C4;
    }
L_0062A2: ;
    ITR(0x62A2U);
    { /* 0062A2 0062a2 tst.w src=None dst=EA(absw r=0 d=0 v=d50) */
        { uint32_t t = rd16(0xD50U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0062A6: ;
    ITR(0x62A6U);
    { /* 0062A6 0062a6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0062C4;
    }
L_0062A8: ;
    ITR(0x62A8U);
    { /* 0062A8 0062a8 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0062AC: ;
    ITR(0x62ACU);
    { /* 0062AC 0062ac move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x6U), t1);
        }
    }
L_0062B2: ;
    ITR(0x62B2U);
    { /* 0062B2 0062b2 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_0062B6: ;
    ITR(0x62B6U);
    { /* 0062B6 0062b6 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_0062B8: ;
    ITR(0x62B8U);
    { /* 0062B8 0062b8 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0062BA: ;
    ITR(0x62BAU);
    { /* 0062BA 0062ba jsr src=EA(absl r=0 d=0 v=199ca) dst=None */
        CALL(g_0199CA, 0x62C0U);
    }
L_0062C0: ;
    ITR(0x62C0U);
    { /* 0062C0 0062c0 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_0062C4: ;
    ITR(0x62C4U);
    { /* 0062C4 0062c4 rts src=None dst=None */
        RTS();
    }
}

void g_006568(void)
{
    FN_ENTER(0x6568U);
L_006568: ;
    ITR(0x6568U);
    { /* 006568 006568 tst.w src=None dst=EA(absw r=0 d=0 v=516) */
        { uint32_t t = rd16(0x516U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00656C: ;
    ITR(0x656CU);
    { /* 00656C 00656c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00661C;
    }
L_006570: ;
    ITR(0x6570U);
    { /* 006570 006570 jsr src=EA(absl r=0 d=0 v=6aae) dst=None */
        CALL(g_006AAE, 0x6576U);
    }
L_006576: ;
    ITR(0x6576U);
    { /* 006576 006576 movea.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x300U);
    }
L_00657A: ;
    ITR(0x657AU);
    { /* 00657A 00657a addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2U;
    }
L_00657C: ;
    ITR(0x657CU);
    { /* 00657C 00657c movem_to_reg.l src=EA(ind r=0 d=0 v=0) dst=None */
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
        }
    }
L_006580: ;
    ITR(0x6580U);
    { /* 006580 006580 movem_to_mem.l src=None dst=EA(absw r=0 d=0 v=10ba) */
        { uint32_t ad = 0x10BAU;
        wr32(ad, d0); ad += 4;
        wr32(ad, d1); ad += 4;
        wr32(ad, d2); ad += 4;
        wr32(ad, d3); ad += 4;
        wr32(ad, d4); ad += 4;
        wr32(ad, d5); ad += 4;
        wr32(ad, d6); ad += 4;
        wr32(ad, d7); ad += 4;
        }
    }
L_006586: ;
    ITR(0x6586U);
    { /* 006586 006586 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=10b8) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x10B8U, t1);
        }
    }
L_00658C: ;
    ITR(0x658CU);
    { /* 00658C 00658c move_to_sr.w src=EA(imm r=0 d=0 v=2300) dst=None */
        set_sr(0x2300U);
    }
L_006590: ;
    ITR(0x6590U);
    { /* 006590 006590 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x6596U);
    }
L_006596: ;
    ITR(0x6596U);
    { /* 006596 006596 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=470) */
        { uint32_t t1 = 0x1U;
        wr16(0x470U, t1);
        }
    }
L_00659C: ;
    ITR(0x659CU);
    { /* 00659C 00659c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=516) */
        { uint32_t t1 = 0x1U;
        wr16(0x516U, t1);
        }
    }
L_0065A2: ;
    ITR(0x65A2U);
    { /* 0065A2 0065a2 lea.l src=EA(absl r=0 d=0 v=6881) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x6881U;
    }
L_0065A8: ;
    ITR(0x65A8U);
    { /* 0065A8 0065a8 move.l src=EA(absw r=0 d=0 v=110a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x110AU);
        d0 = t1;
        }
    }
L_0065AC: ;
    ITR(0x65ACU);
    { /* 0065AC 0065ac addi.l src=EA(imm r=0 d=0 v=4680) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4680U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0065B2: ;
    ITR(0x65B2U);
    { /* 0065B2 0065b2 move.l src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0065B4: ;
    ITR(0x65B4U);
    { /* 0065B4 0065b4 move.l src=EA(imm r=0 d=0 v=d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xD8U;
        d1 = t1;
        }
    }
L_0065BA: ;
    ITR(0x65BAU);
    { /* 0065BA 0065ba move.b src=EA(imm r=0 d=0 v=32) dst=EA(absl r=0 d=0 v=1ed85) */
        { uint32_t t1 = 0x32U;
        wr8(0x1ED85U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0065C2: ;
    ITR(0x65C2U);
    { /* 0065C2 0065c2 jsr src=EA(absl r=0 d=0 v=1ecea) dst=None */
        CALL(g_01ECEA, 0x65C8U);
    }
L_0065C8: ;
    ITR(0x65C8U);
    { /* 0065C8 0065c8 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_0065CA: ;
    ITR(0x65CAU);
    { /* 0065CA 0065ca lea.l src=EA(absw r=0 d=0 v=53c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x53CU;
    }
L_0065CE: ;
    ITR(0x65CEU);
    { /* 0065CE 0065ce move.w src=EA(imm r=0 d=0 v=d7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xD7U;
        SETW(d0, t1);
        }
    }
L_0065D2: ;
    ITR(0x65D2U);
    { /* 0065D2 0065d2 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        }
    }
L_0065D4: ;
    ITR(0x65D4U);
    { /* 0065D4 0065d4 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x65D2U); goto L_0065D2; }
        }
    }
L_0065D8: ;
    ITR(0x65D8U);
    { /* 0065D8 0065d8 lea.l src=EA(absw r=0 d=0 v=604) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x604U;
    }
L_0065DC: ;
    ITR(0x65DCU);
    { /* 0065DC 0065dc move.l src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0065DE: ;
    ITR(0x65DEU);
    { /* 0065DE 0065de bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0065E6;
    }
L_0065E0: ;
    ITR(0x65E0U);
    { /* 0065E0 0065e0 eori.l src=EA(imm r=0 d=0 v=4d616769) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4D616769U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 ^ t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0065E6: ;
    ITR(0x65E6U);
    { /* 0065E6 0065e6 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=fbc) */
        { uint32_t t1 = d0;
        wr32(0xFBCU, t1);
        }
    }
L_0065EA: ;
    ITR(0x65EAU);
    { /* 0065EA 0065ea move.l src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0065EC: ;
    ITR(0x65ECU);
    { /* 0065EC 0065ec bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0065F4;
    }
L_0065EE: ;
    ITR(0x65EEU);
    { /* 0065EE 0065ee eori.l src=EA(imm r=0 d=0 v=63506f63) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x63506F63U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 ^ t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0065F4: ;
    ITR(0x65F4U);
    { /* 0065F4 0065f4 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=fbc) */
        { uint32_t t1 = d0;
        wr32(0xFBCU, t1);
        }
    }
L_0065F8: ;
    ITR(0x65F8U);
    { /* 0065F8 0065f8 move.l src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0065FA: ;
    ITR(0x65FAU);
    { /* 0065FA 0065fa bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006602;
    }
L_0065FC: ;
    ITR(0x65FCU);
    { /* 0065FC 0065fc eori.l src=EA(imm r=0 d=0 v=6b657473) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6B657473U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 ^ t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_006602: ;
    ITR(0x6602U);
    { /* 006602 006602 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=fc0) */
        { uint32_t t1 = d0;
        wr32(0xFC0U, t1);
        }
    }
L_006606: ;
    ITR(0x6606U);
    { /* 006606 006606 move.l src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_006608: ;
    ITR(0x6608U);
    { /* 006608 006608 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006610;
    }
L_00660A: ;
    ITR(0x660AU);
    { /* 00660A 00660a eori.l src=EA(imm r=0 d=0 v=436f6b65) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x436F6B65U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 ^ t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_006610: ;
    ITR(0x6610U);
    { /* 006610 006610 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=fc4) */
        { uint32_t t1 = d0;
        wr32(0xFC4U, t1);
        }
    }
L_006614: ;
    ITR(0x6614U);
    { /* 006614 006614 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_006616: ;
    ITR(0x6616U);
    { /* 006616 006616 jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x661CU);
    }
L_00661C: ;
    ITR(0x661CU);
    { /* 00661C 00661c rts src=None dst=None */
        RTS();
    }
}

void g_006900(void)
{
    FN_ENTER(0x6900U);
L_006900: ;
    ITR(0x6900U);
    { /* 006900 006900 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_006902: ;
    ITR(0x6902U);
    { /* 006902 006902 tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_006904: ;
    ITR(0x6904U);
    { /* 006904 006904 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_006910;
    }
L_006906: ;
    ITR(0x6906U);
    { /* 006906 006906 jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x690CU);
    }
L_00690C: ;
    ITR(0x690CU);
    { /* 00690C 00690c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00690E: ;
    ITR(0x690EU);
    { /* 00690E 00690e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00692A;
    }
L_006910: ;
    ITR(0x6910U);
    { /* 006910 006910 jsr src=EA(absl r=0 d=0 v=1e522) dst=None */
        CALL(g_01E522, 0x6916U);
    }
L_006916: ;
    ITR(0x6916U);
    { /* 006916 006916 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_006918: ;
    ITR(0x6918U);
    { /* 006918 006918 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00692A;
    }
L_00691A: ;
    ITR(0x691AU);
    { /* 00691A 00691a tst.b src=None dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t = rd8(0x1E5A7U);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_006920: ;
    ITR(0x6920U);
    { /* 006920 006920 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x6902U); goto L_006902; }
    }
L_006922: ;
    ITR(0x6922U);
    { /* 006922 006922 tst.b src=None dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t = rd8(0x1E5A7U);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_006928: ;
    ITR(0x6928U);
    { /* 006928 006928 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x6922U); goto L_006922; }
    }
L_00692A: ;
    ITR(0x692AU);
    { /* 00692A 00692a rts src=None dst=None */
        RTS();
    }
}

void g_006A3A(void)
{
    FN_ENTER(0x6A3AU);
L_006A3A: ;
    ITR(0x6A3AU);
    { /* 006A3A 006a3a tst.w src=None dst=EA(absw r=0 d=0 v=3f4) */
        { uint32_t t = rd16(0x3F4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_006A3E: ;
    ITR(0x6A3EU);
    { /* 006A3E 006a3e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_006AAC;
    }
L_006A42: ;
    ITR(0x6A42U);
    { /* 006A42 006a42 movea.l src=EA(absw r=0 d=0 v=e00) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE00U);
    }
L_006A46: ;
    ITR(0x6A46U);
    { /* 006A46 006a46 adda.l src=EA(imm r=0 d=0 v=21000) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x21000U;
    }
L_006A4C: ;
    ITR(0x6A4CU);
    { /* 006A4C 006a4c suba.l src=EA(imm r=0 d=0 v=8400) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x8400U;
    }
L_006A52: ;
    ITR(0x6A52U);
    { /* 006A52 006a52 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=300) */
        { uint32_t t1 = a0;
        wr32(0x300U, t1);
        }
    }
L_006A56: ;
    ITR(0x6A56U);
    { /* 006A56 006a56 lea.l src=EA(absw r=0 d=0 v=2c02) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2C02U;
    }
L_006A5A: ;
    ITR(0x6A5AU);
    { /* 006A5A 006a5a move.l src=EA(absw r=0 d=0 v=300) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x300U);
        d0 = t1;
        }
    }
L_006A5E: ;
    ITR(0x6A5EU);
    { /* 006A5E 006a5e move.l src=EA(imm r=0 d=0 v=7d22) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7D22U;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_006A64: ;
    ITR(0x6A64U);
    { /* 006A64 006a64 bsr src=None dst=None cc=1 */
        CALL_DYN(0x2C32U, 0x6A68U);
    }
L_006A68: ;
    ITR(0x6A68U);
    { /* 006A68 006a68 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_006A76;
    }
L_006A6A: ;
    ITR(0x6A6AU);
    { /* 006A6A 006a6a move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3f4) */
        { uint32_t t1 = 0x1U;
        wr16(0x3F4U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006A70: ;
    ITR(0x6A70U);
    { /* 006A70 006a70 bsr src=None dst=None cc=1 */
        CALL(g_003630, 0x6A74U);
    }
L_006A74: ;
    ITR(0x6A74U);
    { /* 006A74 006a74 rts src=None dst=None */
        RTS();
    }
L_006A76: ;
    ITR(0x6A76U);
    { /* 006A76 006a76 move.l src=EA(absw r=0 d=0 v=110a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x110AU);
        d0 = t1;
        }
    }
L_006A7A: ;
    ITR(0x6A7AU);
    { /* 006A7A 006a7a subi.l src=EA(imm r=0 d=0 v=22) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x22U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_006A80: ;
    ITR(0x6A80U);
    { /* 006A80 006a80 move.l src=EA(imm r=0 d=0 v=7d22) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7D22U;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_006A86: ;
    ITR(0x6A86U);
    { /* 006A86 006a86 jsr src=EA(absl r=0 d=0 v=1ecea) dst=None */
        CALL(g_01ECEA, 0x6A8CU);
    }
L_006A8C: ;
    ITR(0x6A8CU);
    { /* 006A8C 006a8c movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_006A90: ;
    ITR(0x6A90U);
    { /* 006A90 006a90 movea.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x300U);
    }
L_006A94: ;
    ITR(0x6A94U);
    { /* 006A94 006a94 suba.l src=EA(imm r=0 d=0 v=22) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x22U;
    }
L_006A9A: ;
    ITR(0x6A9AU);
    { /* 006A9A 006a9a move.w src=EA(imm r=0 d=0 v=1f47) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1F47U;
        SETW(d7, t1);
        }
    }
L_006A9E: ;
    ITR(0x6A9EU);
    { /* 006A9E 006a9e move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_006AA0: ;
    ITR(0x6AA0U);
    { /* 006AA0 006aa0 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x6A9EU); goto L_006A9E; }
        }
    }
L_006AA4: ;
    ITR(0x6AA4U);
    { /* 006AA4 006aa4 move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        }
    }
L_006AA6: ;
    ITR(0x6AA6U);
    { /* 006AA6 006aa6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3f4) */
        { uint32_t t1 = 0x1U;
        wr16(0x3F4U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006AAC: ;
    ITR(0x6AACU);
    { /* 006AAC 006aac rts src=None dst=None */
        RTS();
    }
}

void g_007000(void)
{
    FN_ENTER(0x7000U);
L_007000: ;
    ITR(0x7000U);
    { /* 007000 007000 bclr.b src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0) & 7;
        uint32_t t3 = a0;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_007002: ;
    ITR(0x7002U);
    { /* 007002 007002 or.b src=EA(dn r=6 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFF);
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d3, t3);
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
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
    { g_007076(); return; }
L_00707A: ;
    ITR(0x707AU);
    { /* 00707A 00707a rts src=None dst=None */
        RTS();
    }
}

void g_0072B6(void)
{
    FN_ENTER(0x72B6U);
L_0072B6: ;
    ITR(0x72B6U);
    { /* 0072B6 0072b6 move.w src=EA(imm r=0 d=0 v=80) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x80U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_0072BC: ;
    ITR(0x72BCU);
    { /* 0072BC 0072bc move.w src=EA(imm r=0 d=0 v=d0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xD0U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0072C0: ;
    ITR(0x72C0U);
    { /* 0072C0 0072c0 bsr src=None dst=None cc=1 */
        CALL(g_0072EA, 0x72C4U);
    }
L_0072C4: ;
    ITR(0x72C4U);
    { /* 0072C4 0072c4 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0072C6: ;
    ITR(0x72C6U);
    { /* 0072C6 0072c6 bsr src=None dst=None cc=1 */
        CALL(g_007302, 0x72CAU);
    }
L_0072CA: ;
    ITR(0x72CAU);
    { /* 0072CA 0072ca bra src=None dst=None cc=0 */
        { g_0072D4(); return; }
    }
}

void g_007302(void)
{
    FN_ENTER(0x7302U);
L_007302: ;
    ITR(0x7302U);
    { /* 007302 007302 subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_007304: ;
    ITR(0x7304U);
    { /* 007304 007304 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x7302U); goto L_007302; }
    }
L_007306: ;
    ITR(0x7306U);
    { /* 007306 007306 rts src=None dst=None */
        RTS();
    }
}

void g_0074F4(void)
{
    FN_ENTER(0x74F4U);
    goto L_0074F4;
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
L_0074F4: ;
    ITR(0x74F4U);
    { /* 0074F4 0074f4 cmpi.w src=EA(imm r=0 d=0 v=ff90) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFF90U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0074F8: ;
    ITR(0x74F8U);
    { /* 0074F8 0074f8 bcc src=None dst=None cc=12 */
        if (COND_12) { g_007448(); return; }
    }
L_0074FC: ;
    ITR(0x74FCU);
    { /* 0074FC 0074fc clr.w src=None dst=EA(d16 r=5 d=12 v=0) */
        wr16((a5 + 0xCU), 0);
    }
L_007500: ;
    ITR(0x7500U);
    { /* 007500 007500 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=3 d=34 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a3 + 0x22U), t1);
        }
    }
L_007506: ;
    ITR(0x7506U);
    { /* 007506 007506 bra src=None dst=None cc=0 */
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

void g_0078EE(void)
{
    FN_ENTER(0x78EEU);
L_0078EE: ;
    ITR(0x78EEU);
    { /* 0078EE 0078ee movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0xE30U);
    }
L_0078F2: ;
    ITR(0x78F2U);
    { /* 0078F2 0078f2 lea.l src=EA(d16 r=2 d=8192 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x2000U);
    }
L_0078F6: ;
    ITR(0x78F6U);
    { /* 0078F6 0078f6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_0078F8: ;
    ITR(0x78F8U);
    { /* 0078F8 0078f8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_0078FA: ;
    ITR(0x78FAU);
    { /* 0078FA 0078fa addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_0078FC: ;
    ITR(0x78FCU);
    { /* 0078FC 0078fc andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_007900: ;
    ITR(0x7900U);
    { /* 007900 007900 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_007904: ;
    ITR(0x7904U);
    { /* 007904 007904 asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 5, 16);
        SETW(d4, t1);
        }
    }
L_007906: ;
    ITR(0x7906U);
    { /* 007906 007906 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 3, 16);
        SETW(d5, t1);
        }
    }
L_007908: ;
    ITR(0x7908U);
    { /* 007908 007908 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d4 & 0xFFFF));
    }
L_00790A: ;
    ITR(0x790AU);
    { /* 00790A 00790a adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d5 & 0xFFFF));
    }
L_00790C: ;
    ITR(0x790CU);
    { /* 00790C 00790c rts src=None dst=None */
        RTS();
    }
}

void g_008214(void)
{
    FN_ENTER(0x8214U);
L_008214: ;
    ITR(0x8214U);
    { /* 008214 008214 addi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008218: ;
    ITR(0x8218U);
    { /* 008218 008218 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x821EU);
    }
L_00821E: ;
    ITR(0x821EU);
    { /* 00821E 00821e rts src=None dst=None */
        RTS();
    }
}

void g_008300(void)
{
    FN_ENTER(0x8300U);
L_008300: ;
    ITR(0x8300U);
    { /* 008300 008300 lea.l src=EA(d16 r=0 d=8192 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x2000U);
    }
L_008304: ;
    ITR(0x8304U);
    { /* 008304 008304 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 5, 16);
        SETW(d3, t1);
        }
    }
L_008306: ;
    ITR(0x8306U);
    { /* 008306 008306 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_008308: ;
    ITR(0x8308U);
    { /* 008308 008308 adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d3 & 0xFFFF));
    }
L_00830A: ;
    ITR(0x830AU);
    { /* 00830A 00830a adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_00830C: ;
    ITR(0x830CU);
    { /* 00830C 00830c rts src=None dst=None */
        RTS();
    }
}

void g_0083EC(void)
{
    FN_ENTER(0x83ECU);
    goto L_0083EC;
L_0083E4: ;
    ITR(0x83E4U);
    { /* 0083E4 0083e4 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0083E8: ;
    ITR(0x83E8U);
    { /* 0083E8 0083e8 bra src=None dst=None cc=0 */
        { g_0084D8(); return; }
    }
L_0083EC: ;
    ITR(0x83ECU);
    { /* 0083EC 0083ec cmpi.w src=EA(imm r=0 d=0 v=3d) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3DU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0083F0: ;
    ITR(0x83F0U);
    { /* 0083F0 0083f0 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x83E4U); goto L_0083E4; }
    }
L_0083F2: ;
    ITR(0x83F2U);
    { /* 0083F2 0083f2 tst.w src=None dst=EA(absl r=0 d=0 v=83e2) */
        { uint32_t t = rd16(0x83E2U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0083F8: ;
    ITR(0x83F8U);
    { /* 0083F8 0083f8 bcc src=None dst=None cc=10 */
        if (COND_10) { g_0084D8(); return; }
    }
L_0083FC: ;
    ITR(0x83FCU);
    { /* 0083FC 0083fc move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=83dc) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x83DCU, t1);
        }
    }
L_008402: ;
    ITR(0x8402U);
    { /* 008402 008402 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=83de) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x83DEU, t1);
        }
    }
L_008408: ;
    ITR(0x8408U);
    { /* 008408 008408 move.w src=EA(imm r=0 d=0 v=fffa) dst=EA(absl r=0 d=0 v=83e0) */
        { uint32_t t1 = 0xFFFAU;
        wr16(0x83E0U, t1);
        }
    }
L_008410: ;
    ITR(0x8410U);
    { /* 008410 008410 move.w src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=83e2) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x83E2U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008416: ;
    ITR(0x8416U);
    { /* 008416 008416 rts src=None dst=None */
        RTS();
    }
}

void g_008418(void)
{
    FN_ENTER(0x8418U);
    goto L_008418;
L_008416: ;
    ITR(0x8416U);
    { /* 008416 008416 rts src=None dst=None */
        RTS();
    }
L_008418: ;
    ITR(0x8418U);
    { /* 008418 008418 tst.w src=None dst=EA(absl r=0 d=0 v=83e2) */
        { uint32_t t = rd16(0x83E2U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00841E: ;
    ITR(0x841EU);
    { /* 00841E 00841e bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x8416U); goto L_008416; }
    }
L_008420: ;
    ITR(0x8420U);
    { /* 008420 008420 move.w src=EA(pcd r=0 d=0 v=83dc) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x83DCU);
        SETW(d0, t1);
        }
    }
L_008424: ;
    ITR(0x8424U);
    { /* 008424 008424 move.w src=EA(pcd r=0 d=0 v=83de) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x83DEU);
        SETW(d1, t1);
        }
    }
L_008428: ;
    ITR(0x8428U);
    { /* 008428 008428 add.w src=EA(pcd r=0 d=0 v=83e0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x83E0U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00842C: ;
    ITR(0x842CU);
    { /* 00842C 00842c move.w src=EA(pcd r=0 d=0 v=83e2) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x83E2U);
        SETW(d2, t1);
        }
    }
L_008430: ;
    ITR(0x8430U);
    { /* 008430 008430 cmpi.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008434: ;
    ITR(0x8434U);
    { /* 008434 008434 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00849A;
    }
L_008436: ;
    ITR(0x8436U);
    { /* 008436 008436 subi.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00843A: ;
    ITR(0x843AU);
    { /* 00843A 00843a lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x15288U;
    }
L_008440: ;
    ITR(0x8440U);
    { /* 008440 008440 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_008442: ;
    ITR(0x8442U);
    { /* 008442 008442 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 += SX16((d2 & 0xFFFF));
    }
L_008444: ;
    ITR(0x8444U);
    { /* 008444 008444 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_008446: ;
    ITR(0x8446U);
    { /* 008446 008446 move.w src=EA(idx r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d2, t1);
        }
    }
L_00844A: ;
    ITR(0x844AU);
    { /* 00844A 00844a move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=83de) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x83DEU, t1);
        }
    }
L_008450: ;
    ITR(0x8450U);
    { /* 008450 008450 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_008454: ;
    ITR(0x8454U);
    { /* 008454 008454 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008458: ;
    ITR(0x8458U);
    { /* 008458 008458 cmpi.w src=EA(imm r=0 d=0 v=117) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x117U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00845C: ;
    ITR(0x845CU);
    { /* 00845C 00845c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008490;
    }
L_00845E: ;
    ITR(0x845EU);
    { /* 00845E 00845e cmpi.w src=EA(imm r=0 d=0 v=118) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x118U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008462: ;
    ITR(0x8462U);
    { /* 008462 008462 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008490;
    }
L_008464: ;
    ITR(0x8464U);
    { /* 008464 008464 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x846AU);
    }
L_00846A: ;
    ITR(0x846AU);
    { /* 00846A 00846a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=83e0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x83E0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008470: ;
    ITR(0x8470U);
    { /* 008470 008470 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(absl r=0 d=0 v=83e0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x83E0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008478: ;
    ITR(0x8478U);
    { /* 008478 008478 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x8416U); goto L_008416; }
    }
L_00847A: ;
    ITR(0x847AU);
    { /* 00847A 00847a move.w src=EA(pcd r=0 d=0 v=83dc) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x83DCU);
        SETW(d0, t1);
        }
    }
L_00847E: ;
    ITR(0x847EU);
    { /* 00847E 00847e move.w src=EA(pcd r=0 d=0 v=83de) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x83DEU);
        SETW(d1, t1);
        }
    }
L_008482: ;
    ITR(0x8482U);
    { /* 008482 008482 move.w src=EA(pcd r=0 d=0 v=83e2) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x83E2U);
        SETW(d2, t1);
        }
    }
L_008486: ;
    ITR(0x8486U);
    { /* 008486 008486 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=83e2) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x83E2U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00848E: ;
    ITR(0x848EU);
    { /* 00848E 00848e bra src=None dst=None cc=0 */
        { g_0084D8(); return; }
    }
L_008490: ;
    ITR(0x8490U);
    { /* 008490 008490 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008492: ;
    ITR(0x8492U);
    { /* 008492 008492 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x8498U);
    }
L_008498: ;
    ITR(0x8498U);
    { /* 008498 008498 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x846AU); goto L_00846A; }
    }
L_00849A: ;
    ITR(0x849AU);
    { /* 00849A 00849a addi.w src=EA(imm r=0 d=0 v=12e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x12EU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00849E: ;
    ITR(0x849EU);
    { /* 00849E 00849e move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=83de) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x83DEU, t1);
        }
    }
L_0084A4: ;
    ITR(0x84A4U);
    { /* 0084A4 0084a4 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0084A8: ;
    ITR(0x84A8U);
    { /* 0084A8 0084a8 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0084AC: ;
    ITR(0x84ACU);
    { /* 0084AC 0084ac jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x84B2U);
    }
L_0084B2: ;
    ITR(0x84B2U);
    { /* 0084B2 0084b2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=83e0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x83E0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0084B8: ;
    ITR(0x84B8U);
    { /* 0084B8 0084b8 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(absl r=0 d=0 v=83e0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x83E0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0084C0: ;
    ITR(0x84C0U);
    { /* 0084C0 0084c0 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x8416U); goto L_008416; }
    }
L_0084C4: ;
    ITR(0x84C4U);
    { /* 0084C4 0084c4 move.w src=EA(pcd r=0 d=0 v=83dc) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x83DCU);
        SETW(d0, t1);
        }
    }
L_0084C8: ;
    ITR(0x84C8U);
    { /* 0084C8 0084c8 move.w src=EA(pcd r=0 d=0 v=83de) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x83DEU);
        SETW(d1, t1);
        }
    }
L_0084CC: ;
    ITR(0x84CCU);
    { /* 0084CC 0084cc move.w src=EA(pcd r=0 d=0 v=83e2) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x83E2U);
        SETW(d2, t1);
        }
    }
L_0084D0: ;
    ITR(0x84D0U);
    { /* 0084D0 0084d0 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=83e2) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x83E2U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_0084D8(); return; }
}

void g_0087F0(void)
{
    FN_ENTER(0x87F0U);
    goto L_0087F0;
L_0087EE: ;
    ITR(0x87EEU);
    { /* 0087EE 0087ee rts src=None dst=None */
        RTS();
    }
L_0087F0: ;
    ITR(0x87F0U);
    { /* 0087F0 0087f0 tst.w src=None dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t = rd16(0x8D14U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0087F6: ;
    ITR(0x87F6U);
    { /* 0087F6 0087f6 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x87EEU); goto L_0087EE; }
    }
L_0087F8: ;
    ITR(0x87F8U);
    { /* 0087F8 0087f8 move.w src=EA(absl r=0 d=0 v=8d18) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D18U);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0087FE: ;
    ITR(0x87FEU);
    { /* 0087FE 0087fe tst.w src=None dst=EA(absl r=0 d=0 v=8d12) */
        { uint32_t t = rd16(0x8D12U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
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

void g_009360(void)
{
    FN_ENTER(0x9360U);
L_009360: ;
    ITR(0x9360U);
    { /* 009360 009360 move.w src=EA(d16 r=5 d=28 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x1CU));
        SETW(d2, t1);
        }
    }
L_009364: ;
    ITR(0x9364U);
    { /* 009364 009364 move.w src=EA(d16 r=5 d=30 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x1EU));
        SETW(d3, t1);
        }
    }
L_009368: ;
    ITR(0x9368U);
    { /* 009368 009368 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00936A: ;
    ITR(0x936AU);
    { /* 00936A 00936a move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00936E: ;
    ITR(0x936EU);
    { /* 00936E 00936e movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d3 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_009372: ;
    ITR(0x9372U);
    { /* 009372 009372 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_009376: ;
    ITR(0x9376U);
    { /* 009376 009376 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00937A: ;
    ITR(0x937AU);
    { /* 00937A 00937a addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00937E: ;
    ITR(0x937EU);
    { /* 00937E 00937e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_009382: ;
    ITR(0x9382U);
    { /* 009382 009382 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009386: ;
    ITR(0x9386U);
    { /* 009386 009386 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00938A: ;
    ITR(0x938AU);
    { /* 00938A 00938a andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00938E: ;
    ITR(0x938EU);
    { /* 00938E 00938e andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_009392: ;
    ITR(0x9392U);
    { /* 009392 009392 cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009394: ;
    ITR(0x9394U);
    { /* 009394 009394 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00939A;
    }
L_009396: ;
    ITR(0x9396U);
    { /* 009396 009396 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009398: ;
    ITR(0x9398U);
    { /* 009398 009398 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0093E8;
    }
L_00939A: ;
    ITR(0x939AU);
    { /* 00939A 00939a movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00939E: ;
    ITR(0x939EU);
    { /* 00939E 00939e sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0093A0: ;
    ITR(0x93A0U);
    { /* 0093A0 0093a0 sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0093A2: ;
    ITR(0x93A2U);
    { /* 0093A2 0093a2 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_0093A4: ;
    ITR(0x93A4U);
    { /* 0093A4 0093a4 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_0093A6: ;
    ITR(0x93A6U);
    { /* 0093A6 0093a6 move.w src=EA(d16 r=5 d=22 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x16U));
        SETW(d0, t1);
        }
    }
L_0093AA: ;
    ITR(0x93AAU);
    { /* 0093AA 0093aa move.b src=EA(d16 r=4 d=12 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xCU));
        SETB(d1, t1);
        }
    }
L_0093AE: ;
    ITR(0x93AEU);
    { /* 0093AE 0093ae ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_0093B0: ;
    ITR(0x93B0U);
    { /* 0093B0 0093b0 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0093B2: ;
    ITR(0x93B2U);
    { /* 0093B2 0093b2 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0093B6;
    }
L_0093B4: ;
    ITR(0x93B4U);
    { /* 0093B4 0093b4 exg.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = d0; d0 = d1; d1 = t; }
    }
L_0093B6: ;
    ITR(0x93B6U);
    { /* 0093B6 0093b6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_0093B8: ;
    ITR(0x93B8U);
    { /* 0093B8 0093b8 neg.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d1, t2);
        }
    }
L_0093BA: ;
    ITR(0x93BAU);
    { /* 0093BA 0093ba tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0093BC: ;
    ITR(0x93BCU);
    { /* 0093BC 0093bc bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0093C6;
    }
L_0093BE: ;
    ITR(0x93BEU);
    { /* 0093BE 0093be cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0093C0: ;
    ITR(0x93C0U);
    { /* 0093C0 0093c0 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0093CC;
    }
L_0093C2: ;
    ITR(0x93C2U);
    { /* 0093C2 0093c2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0093C4: ;
    ITR(0x93C4U);
    { /* 0093C4 0093c4 bra src=None dst=None cc=0 */
        goto L_0093CC;
    }
L_0093C6: ;
    ITR(0x93C6U);
    { /* 0093C6 0093c6 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0093C8: ;
    ITR(0x93C8U);
    { /* 0093C8 0093c8 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0093CC;
    }
L_0093CA: ;
    ITR(0x93CAU);
    { /* 0093CA 0093ca move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0093CC: ;
    ITR(0x93CCU);
    { /* 0093CC 0093cc tst.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0093CE: ;
    ITR(0x93CEU);
    { /* 0093CE 0093ce bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0093D8;
    }
L_0093D0: ;
    ITR(0x93D0U);
    { /* 0093D0 0093d0 cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0093D2: ;
    ITR(0x93D2U);
    { /* 0093D2 0093d2 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0093DE;
    }
L_0093D4: ;
    ITR(0x93D4U);
    { /* 0093D4 0093d4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0093D6: ;
    ITR(0x93D6U);
    { /* 0093D6 0093d6 bra src=None dst=None cc=0 */
        goto L_0093DE;
    }
L_0093D8: ;
    ITR(0x93D8U);
    { /* 0093D8 0093d8 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0093DA: ;
    ITR(0x93DAU);
    { /* 0093DA 0093da bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0093DE;
    }
L_0093DC: ;
    ITR(0x93DCU);
    { /* 0093DC 0093dc move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0093DE: ;
    ITR(0x93DEU);
    { /* 0093DE 0093de add.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=5 d=18 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = (a5 + 0x12U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0093E2: ;
    ITR(0x93E2U);
    { /* 0093E2 0093e2 add.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=5 d=20 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = (a5 + 0x14U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0093E6: ;
    ITR(0x93E6U);
    { /* 0093E6 0093e6 rts src=None dst=None */
        RTS();
    }
L_0093E8: ;
    ITR(0x93E8U);
    { /* 0093E8 0093e8 move.w src=EA(d16 r=5 d=22 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x16U));
        SETW(d0, t1);
        }
    }
L_0093EC: ;
    ITR(0x93ECU);
    { /* 0093EC 0093ec move.b src=EA(d16 r=4 d=12 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xCU));
        SETB(d1, t1);
        }
    }
L_0093F0: ;
    ITR(0x93F0U);
    { /* 0093F0 0093f0 ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_0093F2: ;
    ITR(0x93F2U);
    { /* 0093F2 0093f2 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0093F4: ;
    ITR(0x93F4U);
    { /* 0093F4 0093f4 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0093F8;
    }
L_0093F6: ;
    ITR(0x93F6U);
    { /* 0093F6 0093f6 exg.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = d0; d0 = d1; d1 = t; }
    }
L_0093F8: ;
    ITR(0x93F8U);
    { /* 0093F8 0093f8 move.w src=EA(d16 r=5 d=18 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x12U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0093FC: ;
    ITR(0x93FCU);
    { /* 0093FC 0093fc bcc src=None dst=None cc=11 */
        if (COND_11) goto L_009406;
    }
L_0093FE: ;
    ITR(0x93FEU);
    { /* 0093FE 0093fe sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009400: ;
    ITR(0x9400U);
    { /* 009400 009400 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00940C;
    }
L_009402: ;
    ITR(0x9402U);
    { /* 009402 009402 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_009404: ;
    ITR(0x9404U);
    { /* 009404 009404 bra src=None dst=None cc=0 */
        goto L_00940C;
    }
L_009406: ;
    ITR(0x9406U);
    { /* 009406 009406 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009408: ;
    ITR(0x9408U);
    { /* 009408 009408 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00940C;
    }
L_00940A: ;
    ITR(0x940AU);
    { /* 00940A 00940a clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_00940C: ;
    ITR(0x940CU);
    { /* 00940C 00940c move.w src=EA(d16 r=5 d=20 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x14U));
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_009410: ;
    ITR(0x9410U);
    { /* 009410 009410 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00941A;
    }
L_009412: ;
    ITR(0x9412U);
    { /* 009412 009412 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009414: ;
    ITR(0x9414U);
    { /* 009414 009414 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_009420;
    }
L_009416: ;
    ITR(0x9416U);
    { /* 009416 009416 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_009418: ;
    ITR(0x9418U);
    { /* 009418 009418 bra src=None dst=None cc=0 */
        goto L_009420;
    }
L_00941A: ;
    ITR(0x941AU);
    { /* 00941A 00941a add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00941C: ;
    ITR(0x941CU);
    { /* 00941C 00941c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_009420;
    }
L_00941E: ;
    ITR(0x941EU);
    { /* 00941E 00941e clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_009420: ;
    ITR(0x9420U);
    { /* 009420 009420 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=5 d=18 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a5 + 0x12U), t1);
        }
    }
L_009424: ;
    ITR(0x9424U);
    { /* 009424 009424 move.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=5 d=20 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16((a5 + 0x14U), t1);
        }
    }
L_009428: ;
    ITR(0x9428U);
    { /* 009428 009428 move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=27 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a5 + 0x1BU), t1);
        }
    }
L_00942E: ;
    ITR(0x942EU);
    { /* 00942E 00942e movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_009432: ;
    ITR(0x9432U);
    { /* 009432 009432 tst.b src=None dst=EA(d16 r=5 d=25 v=0) */
        { uint32_t t = rd8((a5 + 0x19U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_009436: ;
    ITR(0x9436U);
    { /* 009436 009436 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009466;
    }
L_009438: ;
    ITR(0x9438U);
    { /* 009438 009438 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=25 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x19U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00943E: ;
    ITR(0x943EU);
    { /* 00943E 00943e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009466;
    }
L_009440: ;
    ITR(0x9440U);
    { /* 009440 009440 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009442: ;
    ITR(0x9442U);
    { /* 009442 009442 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_009444: ;
    ITR(0x9444U);
    { /* 009444 009444 andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009448: ;
    ITR(0x9448U);
    { /* 009448 009448 andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00944C: ;
    ITR(0x944CU);
    { /* 00944C 00944c addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00944E: ;
    ITR(0x944EU);
    { /* 00944E 00944e addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009450: ;
    ITR(0x9450U);
    { /* 009450 009450 andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_009454: ;
    ITR(0x9454U);
    { /* 009454 009454 andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_009458: ;
    ITR(0x9458U);
    { /* 009458 009458 cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00945A: ;
    ITR(0x945AU);
    { /* 00945A 00945a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_009466;
    }
L_00945C: ;
    ITR(0x945CU);
    { /* 00945C 00945c cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00945E: ;
    ITR(0x945EU);
    { /* 00945E 00945e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_009466;
    }
L_009460: ;
    ITR(0x9460U);
    { /* 009460 009460 move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=37 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a5 + 0x25U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_009466: ;
    ITR(0x9466U);
    { /* 009466 009466 rts src=None dst=None */
        RTS();
    }
}

void g_00997A(void)
{
    FN_ENTER(0x997AU);
    goto L_00997A;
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
L_00997A: ;
    ITR(0x997AU);
    { /* 00997A 00997a tst.w src=None dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t = rd16((a5 + 0x10U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00997E: ;
    ITR(0x997EU);
    { /* 00997E 00997e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00998A;
    }
L_009980: ;
    ITR(0x9980U);
    { /* 009980 009980 cmp.b src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009982: ;
    ITR(0x9982U);
    { /* 009982 009982 bcc src=None dst=None cc=7 */
        if (COND_7) { g_009ADA(); return; }
    }
L_009986: ;
    ITR(0x9986U);
    { /* 009986 009986 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x9780U); goto L_009780; }
    }
L_00998A: ;
    ITR(0x998AU);
    { /* 00998A 00998a cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=5 d=36 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a5 + 0x24U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        }
    }
L_009990: ;
    ITR(0x9990U);
    { /* 009990 009990 tst.w src=None dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t = rd16(0x153EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_009994: ;
    ITR(0x9994U);
    { /* 009994 009994 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x9980U); goto L_009980; }
    }
L_009996: ;
    ITR(0x9996U);
    { /* 009996 009996 movea.l src=EA(absw r=0 d=0 v=1540) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x1540U);
    }
L_00999A: ;
    ITR(0x999AU);
    { /* 00999A 00999a move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d4, t1);
        }
    }
L_00999C: ;
    ITR(0x999CU);
    { /* 00999C 00999c move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d5, t1);
        }
    }
L_0099A0: ;
    ITR(0x99A0U);
    { /* 0099A0 0099a0 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_0099A4: ;
    ITR(0x99A4U);
    { /* 0099A4 0099a4 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_0099A8: ;
    ITR(0x99A8U);
    { /* 0099A8 0099a8 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_0099AA: ;
    ITR(0x99AAU);
    { /* 0099AA 0099aa subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0099AC: ;
    ITR(0x99ACU);
    { /* 0099AC 0099ac move.w src=EA(d16 r=4 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x4U));
        SETW(d2, t1);
        }
    }
L_0099B0: ;
    ITR(0x99B0U);
    { /* 0099B0 0099b0 move.w src=EA(d16 r=0 d=4 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x4U));
        SETW(d3, t1);
        }
    }
L_0099B4: ;
    ITR(0x99B4U);
    { /* 0099B4 0099b4 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0099B8: ;
    ITR(0x99B8U);
    { /* 0099B8 0099b8 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0099BC;
    }
L_0099BA: ;
    ITR(0x99BAU);
    { /* 0099BA 0099ba lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_0099BC: ;
    ITR(0x99BCU);
    { /* 0099BC 0099bc andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0099C0: ;
    ITR(0x99C0U);
    { /* 0099C0 0099c0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0099DA;
    }
L_0099C2: ;
    ITR(0x99C2U);
    { /* 0099C2 0099c2 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x99C6U);
    }
L_0099C6: ;
    ITR(0x99C6U);
    { /* 0099C6 0099c6 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0099CA: ;
    ITR(0x99CAU);
    { /* 0099CA 0099ca subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0099CC: ;
    ITR(0x99CCU);
    { /* 0099CC 0099cc add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0099CE: ;
    ITR(0x99CEU);
    { /* 0099CE 0099ce bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x99D2U);
    }
L_0099D2: ;
    ITR(0x99D2U);
    { /* 0099D2 0099d2 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0099D6: ;
    ITR(0x99D6U);
    { /* 0099D6 0099d6 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0099D8: ;
    ITR(0x99D8U);
    { /* 0099D8 0099d8 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0099DA: ;
    ITR(0x99DAU);
    { /* 0099DA 0099da move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=5 d=28 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a5 + 0x1CU), t1);
        }
    }
L_0099DE: ;
    ITR(0x99DEU);
    { /* 0099DE 0099de move.w src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=5 d=30 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16((a5 + 0x1EU), t1);
        }
    }
L_0099E2: ;
    ITR(0x99E2U);
    { /* 0099E2 0099e2 clr.b src=None dst=EA(d16 r=5 d=27 v=0) */
        wr8((a5 + 0x1BU), 0);
    }
L_0099E6: ;
    ITR(0x99E6U);
    { /* 0099E6 0099e6 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0099E8: ;
    ITR(0x99E8U);
    { /* 0099E8 0099e8 bsr src=None dst=None cc=1 */
        CALL(g_009A04, 0x99ECU);
    }
L_0099EC: ;
    ITR(0x99ECU);
    { /* 0099EC 0099ec move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0099EE: ;
    ITR(0x99EEU);
    { /* 0099EE 0099ee rts src=None dst=None */
        RTS();
    }
}

void g_009D14(void)
{
    FN_ENTER(0x9D14U);
L_009D14: ;
    ITR(0x9D14U);
    { /* 009D14 009d14 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=18 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0x12U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009D1A: ;
    ITR(0x9D1AU);
    { /* 009D1A 009d1a bcc src=None dst=None cc=15 */
        if (COND_15) goto L_009D48;
    }
L_009D1C: ;
    ITR(0x9D1CU);
    { /* 009D1C 009d1c move.b src=EA(d16 r=5 d=25 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a5 + 0x19U));
        SETB(d0, t1);
        }
    }
L_009D20: ;
    ITR(0x9D20U);
    { /* 009D20 009d20 movea.l src=EA(absw r=0 d=0 v=e60) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE60U);
    }
L_009D24: ;
    ITR(0x9D24U);
    { /* 009D24 009d24 move.w src=EA(d16 r=6 d=20 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x14U));
        SETW(d1, t1);
        }
    }
L_009D28: ;
    ITR(0x9D28U);
    { /* 009D28 009d28 move.b src=EA(ind r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd8(a4);
        SETB(d6, t1);
        }
    }
L_009D2A: ;
    ITR(0x9D2AU);
    { /* 009D2A 009d2a ext.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, SX8(d6));
    }
L_009D2C: ;
    ITR(0x9D2CU);
    { /* 009D2C 009d2c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_009D2E: ;
    ITR(0x9D2EU);
    { /* 009D2E 009d2e lsr.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d1 & 0xFFFF), 1, 16);
        SETW(d1, t1);
        }
    }
L_009D30: ;
    ITR(0x9D30U);
    { /* 009D30 009d30 bcc src=None dst=None cc=4 */
        if (COND_4) goto L_009D40;
    }
L_009D32: ;
    ITR(0x9D32U);
    { /* 009D32 009d32 cmp.b src=EA(d16 r=0 d=25 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x19U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009D36: ;
    ITR(0x9D36U);
    { /* 009D36 009d36 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_009D40;
    }
L_009D38: ;
    ITR(0x9D38U);
    { /* 009D38 009d38 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=25 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x19U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_009D3C: ;
    ITR(0x9D3CU);
    { /* 009D3C 009d3c clr.b src=None dst=EA(d16 r=0 d=37 v=0) */
        wr8((a0 + 0x25U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_009D40: ;
    ITR(0x9D40U);
    { /* 009D40 009d40 lea.l src=EA(d16 r=0 d=40 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x28U);
    }
L_009D44: ;
    ITR(0x9D44U);
    { /* 009D44 009d44 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x9D2EU); goto L_009D2E; }
        }
    }
L_009D48: ;
    ITR(0x9D48U);
    { /* 009D48 009d48 rts src=None dst=None */
        RTS();
    }
}

void g_009EA8(void)
{
    FN_ENTER(0x9EA8U);
L_009EA8: ;
    ITR(0x9EA8U);
    { /* 009EA8 009ea8 movea.l src=EA(d16 r=6 d=2 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((a6 + 0x2U));
    }
L_009EAC: ;
    ITR(0x9EACU);
    { /* 009EAC 009eac tst.l src=None dst=EA(absl r=0 d=0 v=fec8) */
        { uint32_t t = rd32(0xFEC8U);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_009EB2: ;
    ITR(0x9EB2U);
    { /* 009EB2 009eb2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009EC4;
    }
L_009EB4: ;
    ITR(0x9EB4U);
    { /* 009EB4 009eb4 move.b src=EA(imm r=0 d=0 v=a) dst=EA(d16 r=4 d=11 v=0) */
        { uint32_t t1 = 0xAU;
        wr8((a4 + 0xBU), t1);
        }
    }
L_009EBA: ;
    ITR(0x9EBAU);
    { /* 009EBA 009eba move.b src=EA(imm r=0 d=0 v=a) dst=EA(d16 r=4 d=12 v=0) */
        { uint32_t t1 = 0xAU;
        wr8((a4 + 0xCU), t1);
        }
    }
L_009EC0: ;
    ITR(0x9EC0U);
    { /* 009EC0 009ec0 clr.b src=None dst=EA(d16 r=4 d=8 v=0) */
        wr8((a4 + 0x8U), 0);
    }
L_009EC4: ;
    ITR(0x9EC4U);
    { /* 009EC4 009ec4 move.b src=EA(ind r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a4);
        SETB(d7, t1);
        }
    }
L_009EC6: ;
    ITR(0x9EC6U);
    { /* 009EC6 009ec6 ext.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, SX8(d7));
    }
L_009EC8: ;
    ITR(0x9EC8U);
    { /* 009EC8 009ec8 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009ECA: ;
    ITR(0x9ECAU);
    { /* 009ECA 009eca bcc src=None dst=None cc=11 */
        if (COND_11) goto L_009F92;
    }
L_009ECE: ;
    ITR(0x9ECEU);
    { /* 009ECE 009ece clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_009ED0: ;
    ITR(0x9ED0U);
    { /* 009ED0 009ed0 move.w src=EA(d16 r=4 d=18 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x12U));
        SETW(d0, t1);
        }
    }
L_009ED4: ;
    ITR(0x9ED4U);
    { /* 009ED4 009ed4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_009ED6: ;
    ITR(0x9ED6U);
    { /* 009ED6 009ed6 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_009ED8: ;
    ITR(0x9ED8U);
    { /* 009ED8 009ed8 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009EDC: ;
    ITR(0x9EDCU);
    { /* 009EDC 009edc andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_009EE0: ;
    ITR(0x9EE0U);
    { /* 009EE0 009ee0 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_009EE2: ;
    ITR(0x9EE2U);
    { /* 009EE2 009ee2 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_009EE4: ;
    ITR(0x9EE4U);
    { /* 009EE4 009ee4 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009EE8: ;
    ITR(0x9EE8U);
    { /* 009EE8 009ee8 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_009EEC: ;
    ITR(0x9EECU);
    { /* 009EEC 009eec move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_009EEE: ;
    ITR(0x9EEEU);
    { /* 009EEE 009eee move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_009EF2: ;
    ITR(0x9EF2U);
    { /* 009EF2 009ef2 clr.w src=None dst=EA(d16 r=5 d=4 v=0) */
        wr16((a5 + 0x4U), 0);
    }
L_009EF6: ;
    ITR(0x9EF6U);
    { /* 009EF6 009ef6 move.w src=EA(imm r=0 d=0 v=fffe) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = 0xFFFEU;
        wr16((a5 + 0x8U), t1);
        }
    }
L_009EFC: ;
    ITR(0x9EFCU);
    { /* 009EFC 009efc move.w src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16((a5 + 0x6U), t1);
        }
    }
L_009F00: ;
    ITR(0x9F00U);
    { /* 009F00 009f00 tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_009F02: ;
    ITR(0x9F02U);
    { /* 009F02 009f02 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_009F08;
    }
L_009F04: ;
    ITR(0x9F04U);
    { /* 009F04 009f04 bsr src=None dst=None cc=1 */
        CALL(g_00B2D8, 0x9F08U);
    }
L_009F08: ;
    ITR(0x9F08U);
    { /* 009F08 009f08 move.b src=EA(d16 r=4 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x6U));
        SETB(d0, t1);
        }
    }
L_009F0C: ;
    ITR(0x9F0CU);
    { /* 009F0C 009f0c andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_009F10: ;
    ITR(0x9F10U);
    { /* 009F10 009f10 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009F20;
    }
L_009F12: ;
    ITR(0x9F12U);
    { /* 009F12 009f12 move.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        SETB(d4, t1);
        }
    }
L_009F16: ;
    ITR(0x9F16U);
    { /* 009F16 009f16 sub.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d4 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d4, t3);
        }
    }
L_009F18: ;
    ITR(0x9F18U);
    { /* 009F18 009f18 ext.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, SX8(d4));
    }
L_009F1A: ;
    ITR(0x9F1AU);
    { /* 009F1A 009f1a asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_009F1C: ;
    ITR(0x9F1CU);
    { /* 009F1C 009f1c move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a5 + 0xEU), t1);
        }
    }
L_009F20: ;
    ITR(0x9F20U);
    { /* 009F20 009f20 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_009F22: ;
    ITR(0x9F22U);
    { /* 009F22 009f22 bsr src=None dst=None cc=1 */
        CALL(g_00A3EC, 0x9F26U);
    }
L_009F26: ;
    ITR(0x9F26U);
    { /* 009F26 009f26 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=256 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x100U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009F2C: ;
    ITR(0x9F2CU);
    { /* 009F2C 009f2c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009F30;
    }
L_009F2E: ;
    ITR(0x9F2EU);
    { /* 009F2E 009f2e moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2U;
    }
L_009F30: ;
    ITR(0x9F30U);
    { /* 009F30 009f30 move.w src=EA(d16 r=4 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x4U));
        SETW(d0, t1);
        }
    }
L_009F34: ;
    ITR(0x9F34U);
    { /* 009F34 009f34 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x9U;
    }
L_009F36: ;
    ITR(0x9F36U);
    { /* 009F36 009f36 lsr.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d1 & 63, 16);
        SETW(d0, t1);
        }
    }
L_009F38: ;
    ITR(0x9F38U);
    { /* 009F38 009f38 andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009F3C: ;
    ITR(0x9F3CU);
    { /* 009F3C 009f3c add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009F3E: ;
    ITR(0x9F3EU);
    { /* 009F3E 009f3e move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=10 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xAU), t1);
        }
    }
L_009F42: ;
    ITR(0x9F42U);
    { /* 009F42 009f42 move.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=5 d=18 v=0) */
        { uint32_t t1 = 0x2U;
        wr16((a5 + 0x12U), t1);
        }
    }
L_009F48: ;
    ITR(0x9F48U);
    { /* 009F48 009f48 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a5 + 0xCU), t1);
        }
    }
L_009F4E: ;
    ITR(0x9F4EU);
    { /* 009F4E 009f4e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a5 + 0x10U), t1);
        }
    }
L_009F54: ;
    ITR(0x9F54U);
    { /* 009F54 009f54 move.b src=EA(d16 r=4 d=20 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x14U));
        SETB(d0, t1);
        }
    }
L_009F58: ;
    ITR(0x9F58U);
    { /* 009F58 009f58 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009F5C: ;
    ITR(0x9F5CU);
    { /* 009F5C 009f5c add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_009F5E: ;
    ITR(0x9F5EU);
    { /* 009F5E 009f5e lea.l src=EA(d16 r=5 d=24 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x18U);
    }
L_009F62: ;
    ITR(0x9F62U);
    { /* 009F62 009f62 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x9ED0U); goto L_009ED0; }
        }
    }
L_009F66: ;
    ITR(0x9F66U);
    { /* 009F66 009f66 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a6;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_009F68: ;
    ITR(0x9F68U);
    { /* 009F68 009f68 clr.b src=None dst=EA(d16 r=6 d=16 v=0) */
        wr8((a6 + 0x10U), 0);
    }
L_009F6C: ;
    ITR(0x9F6CU);
    { /* 009F6C 009f6c bra src=None dst=None cc=0 */
        goto L_009F92;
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
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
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
        { BUDGET_CHECK(0x9EA8U); goto L_009EA8; }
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

void g_00ABC2(void)
{
    FN_ENTER(0xABC2U);
L_00ABC2: ;
    ITR(0xABC2U);
    { /* 00ABC2 00abc2 move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_00ABC6: ;
    ITR(0xABC6U);
    { /* 00ABC6 00abc6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00ABC8: ;
    ITR(0xABC8U);
    { /* 00ABC8 00abc8 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_00ABCA: ;
    ITR(0xABCAU);
    { /* 00ABCA 00abca lea.l src=EA(absl r=0 d=0 v=ac0c) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xAC0CU;
    }
L_00ABD0: ;
    ITR(0xABD0U);
    { /* 00ABD0 00abd0 movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_00ABD4: ;
    ITR(0xABD4U);
    { /* 00ABD4 00abd4 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00ABD6: ;
    ITR(0xABD6U);
    { /* 00ABD6 00abd6 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00ABD8: ;
    ITR(0xABD8U);
    { /* 00ABD8 00abd8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00AC0A;
    }
L_00ABDA: ;
    ITR(0xABDAU);
    { /* 00ABDA 00abda asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_00ABDC: ;
    ITR(0xABDCU);
    { /* 00ABDC 00abdc addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00ABDE: ;
    ITR(0xABDEU);
    { /* 00ABDE 00abde asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_00ABE0: ;
    ITR(0xABE0U);
    { /* 00ABE0 00abe0 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00ABE4: ;
    ITR(0xABE4U);
    { /* 00ABE4 00abe4 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00ABE8: ;
    ITR(0xABE8U);
    { /* 00ABE8 00abe8 cmpi.w src=EA(imm r=0 d=0 v=ffc0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFC0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00ABEC: ;
    ITR(0xABECU);
    { /* 00ABEC 00abec bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0xABD4U); goto L_00ABD4; }
    }
L_00ABEE: ;
    ITR(0xABEEU);
    { /* 00ABEE 00abee cmpi.w src=EA(imm r=0 d=0 v=160) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x160U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00ABF2: ;
    ITR(0xABF2U);
    { /* 00ABF2 00abf2 bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0xABD4U); goto L_00ABD4; }
    }
L_00ABF4: ;
    ITR(0xABF4U);
    { /* 00ABF4 00abf4 cmpi.w src=EA(imm r=0 d=0 v=ffc0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00ABF8: ;
    ITR(0xABF8U);
    { /* 00ABF8 00abf8 bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0xABD4U); goto L_00ABD4; }
    }
L_00ABFA: ;
    ITR(0xABFAU);
    { /* 00ABFA 00abfa cmpi.w src=EA(imm r=0 d=0 v=e0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xE0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00ABFE: ;
    ITR(0xABFEU);
    { /* 00ABFE 00abfe bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0xABD4U); goto L_00ABD4; }
    }
L_00AC00: ;
    ITR(0xAC00U);
    { /* 00AC00 00ac00 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=76e) */
        { uint32_t t1 = 0x1U;
        wr16(0x76EU, t1);
        }
    }
L_00AC06: ;
    ITR(0xAC06U);
    { /* 00AC06 00ac06 bra src=None dst=None cc=0 */
        goto L_00ACE0;
    }
L_00AC0A: ;
    ITR(0xAC0AU);
    { /* 00AC0A 00ac0a rts src=None dst=None */
        RTS();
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

void g_00B1D2(void)
{
    FN_ENTER(0xB1D2U);
L_00B1D2: ;
    ITR(0xB1D2U);
    { /* 00B1D2 00b1d2 bsr src=None dst=None cc=1 */
        CALL(g_00A90E, 0xB1D6U);
    }
L_00B1D6: ;
    ITR(0xB1D6U);
    { /* 00B1D6 00b1d6 bsr src=None dst=None cc=1 */
        CALL(g_00AD0E, 0xB1DAU);
    }
L_00B1DA: ;
    ITR(0xB1DAU);
    { /* 00B1DA 00b1da lea.l src=EA(d16 r=3 d=20 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x14U);
    }
L_00B1DE: ;
    ITR(0xB1DEU);
    { /* 00B1DE 00b1de cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=256 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x100U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B1E4: ;
    ITR(0xB1E4U);
    { /* 00B1E4 00b1e4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00B262;
    }
L_00B1E8: ;
    ITR(0xB1E8U);
    { /* 00B1E8 00b1e8 move.w src=EA(absw r=0 d=0 v=766) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x766U);
        SETW(d7, t1);
        }
    }
L_00B1EC: ;
    ITR(0xB1ECU);
    { /* 00B1EC 00b1ec cmp.b src=EA(ind r=3 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a3);
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B1EE: ;
    ITR(0xB1EEU);
    { /* 00B1EE 00b1ee bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00B262;
    }
L_00B1F2: ;
    ITR(0xB1F2U);
    { /* 00B1F2 00b1f2 moveq.l src=EA(imm r=0 d=0 v=20) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x20U;
    }
L_00B1F4: ;
    ITR(0xB1F4U);
    { /* 00B1F4 00b1f4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00B1F6: ;
    ITR(0xB1F6U);
    { /* 00B1F6 00b1f6 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00B1FA: ;
    ITR(0xB1FAU);
    { /* 00B1FA 00b1fa move.w src=EA(absw r=0 d=0 v=768) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x768U);
        SETW(d5, t1);
        }
    }
L_00B1FE: ;
    ITR(0xB1FEU);
    { /* 00B1FE 00b1fe tst.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = (d7 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00B200: ;
    ITR(0xB200U);
    { /* 00B200 00b200 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00B214;
    }
L_00B202: ;
    ITR(0xB202U);
    { /* 00B202 00b202 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x0U;
    }
L_00B204: ;
    ITR(0xB204U);
    { /* 00B204 00b204 bra src=None dst=None cc=0 */
        goto L_00B214;
    }
L_00B206: ;
    ITR(0xB206U);
    { /* 00B206 00b206 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_00B208: ;
    ITR(0xB208U);
    { /* 00B208 00b208 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_00B20A: ;
    ITR(0xB20AU);
    { /* 00B20A 00b20a move.w src=EA(dn r=7 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_00B20C: ;
    ITR(0xB20CU);
    { /* 00B20C 00b20c move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_00B20E: ;
    ITR(0xB20EU);
    { /* 00B20E 00b20e move.b src=EA(dn r=7 d=0 v=0) dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFF);
        wr8(a3, t1);
        }
    }
L_00B210: ;
    ITR(0xB210U);
    { /* 00B210 00b210 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=776) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x776U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00B214: ;
    ITR(0xB214U);
    { /* 00B214 00b214 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00B216: ;
    ITR(0xB216U);
    { /* 00B216 00b216 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=3 d=0 v=0) */
        a3 -= 0x1U;
    }
L_00B218: ;
    ITR(0xB218U);
    { /* 00B218 00b218 sub.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00B21A: ;
    ITR(0xB21AU);
    { /* 00B21A 00b21a sub.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00B21C: ;
    ITR(0xB21CU);
    { /* 00B21C 00b21c cmpi.w src=EA(imm r=0 d=0 v=ffc0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00B220: ;
    ITR(0xB220U);
    { /* 00B220 00b220 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00B262;
    }
L_00B222: ;
    ITR(0xB222U);
    { /* 00B222 00b222 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=2 d=0 v=0) */
        a2 -= 0x1U;
    }
L_00B224: ;
    ITR(0xB224U);
    { /* 00B224 00b224 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a2;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B228: ;
    ITR(0xB228U);
    { /* 00B228 00b228 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00B262;
    }
L_00B22A: ;
    ITR(0xB22AU);
    { /* 00B22A 00b22a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=128 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B230: ;
    ITR(0xB230U);
    { /* 00B230 00b230 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00B262;
    }
L_00B232: ;
    ITR(0xB232U);
    { /* 00B232 00b232 tst.b src=None dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t = rd8(a3);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00B234: ;
    ITR(0xB234U);
    { /* 00B234 00b234 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00B23C;
    }
L_00B236: ;
    ITR(0xB236U);
    { /* 00B236 00b236 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00B264;
    }
L_00B238: ;
    ITR(0xB238U);
    { /* 00B238 00b238 cmp.b src=EA(ind r=3 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a3);
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B23A: ;
    ITR(0xB23AU);
    { /* 00B23A 00b23a bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00B262;
    }
L_00B23C: ;
    ITR(0xB23CU);
    { /* 00B23C 00b23c cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=256 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x100U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B242: ;
    ITR(0xB242U);
    { /* 00B242 00b242 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xB206U); goto L_00B206; }
    }
L_00B244: ;
    ITR(0xB244U);
    { /* 00B244 00b244 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=780) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x780U, t1);
        }
    }
L_00B248: ;
    ITR(0xB248U);
    { /* 00B248 00b248 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=782) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x782U, t1);
        }
    }
L_00B24C: ;
    ITR(0xB24CU);
    { /* 00B24C 00b24c move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=784) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x784U, t1);
        }
    }
L_00B250: ;
    ITR(0xB250U);
    { /* 00B250 00b250 move.w src=EA(absw r=0 d=0 v=768) dst=EA(absw r=0 d=0 v=786) */
        { uint32_t t1 = rd16(0x768U);
        wr16(0x786U, t1);
        }
    }
L_00B256: ;
    ITR(0xB256U);
    { /* 00B256 00b256 tst.w src=None dst=EA(absw r=0 d=0 v=766) */
        { uint32_t t = rd16(0x766U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00B25A: ;
    ITR(0xB25AU);
    { /* 00B25A 00b25a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00B262;
    }
L_00B25C: ;
    ITR(0xB25CU);
    { /* 00B25C 00b25c move.w src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=786) */
        { uint32_t t1 = 0x0U;
        wr16(0x786U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B262: ;
    ITR(0xB262U);
    { /* 00B262 00b262 rts src=None dst=None */
        RTS();
    }
L_00B264: ;
    ITR(0xB264U);
    { /* 00B264 00b264 clr.w src=None dst=EA(absw r=0 d=0 v=776) */
        wr16(0x776U, 0);
    }
L_00B268: ;
    ITR(0xB268U);
    { /* 00B268 00b268 move.w src=EA(absw r=0 d=0 v=768) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x768U);
        SETW(d6, t1);
        }
    }
L_00B26C: ;
    ITR(0xB26CU);
    { /* 00B26C 00b26c tst.w src=None dst=EA(absw r=0 d=0 v=766) */
        { uint32_t t = rd16(0x766U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00B270: ;
    ITR(0xB270U);
    { /* 00B270 00b270 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00B274;
    }
L_00B272: ;
    ITR(0xB272U);
    { /* 00B272 00b272 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x0U;
    }
L_00B274: ;
    ITR(0xB274U);
    { /* 00B274 00b274 move.w src=EA(absw r=0 d=0 v=76a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x76AU);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B278: ;
    ITR(0xB278U);
    { /* 00B278 00b278 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00B284;
    }
L_00B27A: ;
    ITR(0xB27AU);
    { /* 00B27A 00b27a move.w src=EA(absw r=0 d=0 v=76c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x76CU);
        SETW(d1, t1);
        }
    }
L_00B27E: ;
    ITR(0xB27EU);
    { /* 00B27E 00b27e cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00B280: ;
    ITR(0xB280U);
    { /* 00B280 00b280 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00B284;
    }
L_00B282: ;
    ITR(0xB282U);
    { /* 00B282 00b282 rts src=None dst=None */
        RTS();
    }
L_00B284: ;
    ITR(0xB284U);
    { /* 00B284 00b284 move.w src=EA(dn r=6 d=0 v=0) dst=EA(absw r=0 d=0 v=76a) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16(0x76AU, t1);
        }
    }
L_00B288: ;
    ITR(0xB288U);
    { /* 00B288 00b288 move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=76c) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x76CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B28C: ;
    ITR(0xB28CU);
    { /* 00B28C 00b28c rts src=None dst=None */
        RTS();
    }
}

void g_00BE94(void)
{
    FN_ENTER(0xBE94U);
L_00BE94: ;
    ITR(0xBE94U);
    { /* 00BE94 00be94 rts src=None dst=None */
        RTS();
    }
}

void g_00C000(void)
{
    FN_ENTER(0xC000U);
L_00C000: ;
    ITR(0xC000U);
    { /* 00C000 00c000 ori.b src=EA(imm r=0 d=0 v=4e) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x4EU;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_00C004: ;
    ITR(0xC004U);
    { /* 00C004 00c004 ori.b src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00C008: ;
    ITR(0xC008U);
    { /* 00C008 00c008 ori.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=6 d=0 v=0) */
        a6 -= 0x1U;
    }
L_00C00C: ;
    ITR(0xC00CU);
    { /* 00C00C 00c00c bsr src=None dst=None cc=1 */
        CALL(g_00C248, 0xC010U);
    }
    { g_00C010(); return; }
}

void g_00C018(void)
{
    FN_ENTER(0xC018U);
L_00C018: ;
    ITR(0xC018U);
    { /* 00C018 00c018 movem_to_reg.w src=EA(ind r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00C01C: ;
    ITR(0xC01CU);
    { /* 00C01C 00c01c bsr src=None dst=None cc=1 */
        CALL(g_00C1BC, 0xC020U);
    }
    { g_00C020(); return; }
}

void g_00C02E(void)
{
    FN_ENTER(0xC02EU);
L_00C02E: ;
    ITR(0xC02EU);
    { /* 00C02E 00c02e rts src=None dst=None */
        RTS();
    }
}

void g_00C09A(void)
{
    FN_ENTER(0xC09AU);
L_00C09A: ;
    ITR(0xC09AU);
    { /* 00C09A 00c09a move.w src=EA(absw r=0 d=0 v=790) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x790U);
        SETW(d0, t1);
        }
    }
L_00C09E: ;
    ITR(0xC09EU);
    { /* 00C09E 00c09e addi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C0A2: ;
    ITR(0xC0A2U);
    { /* 00C0A2 00c0a2 move.w src=EA(absw r=0 d=0 v=792) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x792U);
        SETW(d1, t1);
        }
    }
L_00C0A6: ;
    ITR(0xC0A6U);
    { /* 00C0A6 00c0a6 move.w src=EA(imm r=0 d=0 v=28) dst=EA(absw r=0 d=0 v=51a) */
        { uint32_t t1 = 0x28U;
        wr16(0x51AU, t1);
        }
    }
L_00C0AC: ;
    ITR(0xC0ACU);
    { /* 00C0AC 00c0ac move.w src=EA(imm r=0 d=0 v=58) dst=EA(absw r=0 d=0 v=51c) */
        { uint32_t t1 = 0x58U;
        wr16(0x51CU, t1);
        }
    }
L_00C0B2: ;
    ITR(0xC0B2U);
    { /* 00C0B2 00c0b2 move.l src=EA(absw r=0 d=0 v=7b2) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x7B2U);
        d2 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00C0B6: ;
    ITR(0xC0B6U);
    { /* 00C0B6 00c0b6 bsr src=None dst=None cc=1 */
        CALL(g_00D716, 0xC0BAU);
    }
L_00C0BA: ;
    ITR(0xC0BAU);
    { /* 00C0BA 00c0ba ext.l src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = SX16(d2);
    }
L_00C0BC: ;
    ITR(0xC0BCU);
    { /* 00C0BC 00c0bc move.l src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=7b2) */
        { uint32_t t1 = d2;
        wr32(0x7B2U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
    { g_00C0C0(); return; }
}

void g_00C232(void)
{
    FN_ENTER(0xC232U);
L_00C232: ;
    ITR(0xC232U);
    { /* 00C232 00c232 lea.l src=EA(absw r=0 d=0 v=7c0) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x7C0U;
    }
L_00C236: ;
    ITR(0xC236U);
    { /* 00C236 00c236 moveq.l src=EA(imm r=0 d=0 v=e) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0xEU;
    }
L_00C238: ;
    ITR(0xC238U);
    { /* 00C238 00c238 tst.w src=None dst=EA(d16 r=2 d=6 v=0) */
        { uint32_t t = rd16((a2 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00C23C: ;
    ITR(0xC23CU);
    { /* 00C23C 00c23c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00C246;
    }
L_00C23E: ;
    ITR(0xC23EU);
    { /* 00C23E 00c23e lea.l src=EA(d16 r=2 d=10 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0xAU);
    }
L_00C242: ;
    ITR(0xC242U);
    { /* 00C242 00c242 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xC238U); goto L_00C238; }
        }
    }
L_00C246: ;
    ITR(0xC246U);
    { /* 00C246 00c246 rts src=None dst=None */
        RTS();
    }
}

void g_00C328(void)
{
    FN_ENTER(0xC328U);
L_00C328: ;
    ITR(0xC328U);
    { /* 00C328 00c328 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C32C: ;
    ITR(0xC32CU);
    { /* 00C32C 00c32c sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00C330: ;
    ITR(0xC330U);
    { /* 00C330 00c330 addi.w src=EA(imm r=0 d=0 v=1c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1C0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C334: ;
    ITR(0xC334U);
    { /* 00C334 00c334 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00C338: ;
    ITR(0xC338U);
    { /* 00C338 00c338 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xC33EU);
    }
L_00C33E: ;
    ITR(0xC33EU);
    { /* 00C33E 00c33e movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00C342: ;
    ITR(0xC342U);
    { /* 00C342 00c342 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00C344: ;
    ITR(0xC344U);
    { /* 00C344 00c344 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C348: ;
    ITR(0xC348U);
    { /* 00C348 00c348 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xC34EU);
    }
L_00C34E: ;
    ITR(0xC34EU);
    { /* 00C34E 00c34e rts src=None dst=None */
        RTS();
    }
}

void g_00C6CC(void)
{
    FN_ENTER(0xC6CCU);
L_00C6CC: ;
    ITR(0xC6CCU);
    { /* 00C6CC 00c6cc sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C6D0: ;
    ITR(0xC6D0U);
    { /* 00C6D0 00c6d0 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00C6D4: ;
    ITR(0xC6D4U);
    { /* 00C6D4 00c6d4 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xC6DAU);
    }
L_00C6DA: ;
    ITR(0xC6DAU);
    { /* 00C6DA 00c6da movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00C6DE: ;
    ITR(0xC6DEU);
    { /* 00C6DE 00c6de addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C6E2: ;
    ITR(0xC6E2U);
    { /* 00C6E2 00c6e2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C6E4: ;
    ITR(0xC6E4U);
    { /* 00C6E4 00c6e4 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xC6EAU);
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

void g_00C786(void)
{
    FN_ENTER(0xC786U);
L_00C786: ;
    ITR(0xC786U);
    { /* 00C786 00c786 rts src=None dst=None */
        RTS();
    }
}

void g_00C788(void)
{
    FN_ENTER(0xC788U);
L_00C788: ;
    ITR(0xC788U);
    { /* 00C788 00c788 bsr src=None dst=None cc=1 */
        CALL(g_005A52, 0xC78CU);
    }
L_00C78C: ;
    ITR(0xC78CU);
    { /* 00C78C 00c78c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=910) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x910U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C790: ;
    ITR(0xC790U);
    { /* 00C790 00c790 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00C79A;
    }
L_00C792: ;
    ITR(0xC792U);
    { /* 00C792 00c792 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=c786) */
        { uint32_t t1 = 0x4E75U;
        wr16(0xC786U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C79A: ;
    ITR(0xC79AU);
    { /* 00C79A 00c79a rts src=None dst=None */
        RTS();
    }
}

void g_00D4EC(void)
{
    FN_ENTER(0xD4ECU);
L_00D4EC: ;
    ITR(0xD4ECU);
    { /* 00D4EC 00d4ec move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_00D4EE: ;
    ITR(0xD4EEU);
    { /* 00D4EE 00d4ee muls.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d4 * (int32_t)(int16_t)(d0 & 0xFFFF));
        d4 = t1;
        }
    }
L_00D4F0: ;
    ITR(0xD4F0U);
    { /* 00D4F0 00d4f0 muls.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d5 * (int32_t)(int16_t)(d1 & 0xFFFF));
        d5 = t1;
        }
    }
L_00D4F2: ;
    ITR(0xD4F2U);
    { /* 00D4F2 00d4f2 asr.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, d4, d6 & 63, 32);
        d4 = t1;
        }
    }
L_00D4F4: ;
    ITR(0xD4F4U);
    { /* 00D4F4 00d4f4 asr.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, d5, d6 & 63, 32);
        d5 = t1;
        }
    }
L_00D4F6: ;
    ITR(0xD4F6U);
    { /* 00D4F6 00d4f6 add.w src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=d516) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = 0xD516U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00D4FC: ;
    ITR(0xD4FCU);
    { /* 00D4FC 00d4fc add.w src=EA(dn r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=d518) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t4 = 0xD518U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00D502: ;
    ITR(0xD502U);
    { /* 00D502 00d502 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d6 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00D504: ;
    ITR(0xD504U);
    { /* 00D504 00d504 rts src=None dst=None */
        RTS();
    }
}

void g_00D716(void)
{
    FN_ENTER(0xD716U);
    goto L_00D716;
L_00D6DA: ;
    ITR(0xD6DAU);
    { /* 00D6DA 00d6da tst.w src=None dst=EA(absw r=0 d=0 v=524) */
        { uint32_t t = rd16(0x524U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00D6DE: ;
    ITR(0xD6DEU);
    { /* 00D6DE 00d6de bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00D6FE;
    }
L_00D6E0: ;
    ITR(0xD6E0U);
    { /* 00D6E0 00d6e0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00D6E2: ;
    ITR(0xD6E2U);
    { /* 00D6E2 00d6e2 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00D6E4: ;
    ITR(0xD6E4U);
    { /* 00D6E4 00d6e4 move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d1, t1);
        }
    }
L_00D6E8: ;
    ITR(0xD6E8U);
    { /* 00D6E8 00d6e8 move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00D6EC: ;
    ITR(0xD6ECU);
    { /* 00D6EC 00d6ec jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0xD6F2U);
    }
L_00D6F2: ;
    ITR(0xD6F2U);
    { /* 00D6F2 00d6f2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00D6F4: ;
    ITR(0xD6F4U);
    { /* 00D6F4 00d6f4 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00D6F6: ;
    ITR(0xD6F6U);
    { /* 00D6F6 00d6f6 rts src=None dst=None */
        RTS();
    }
L_00D6F8: ;
    ITR(0xD6F8U);
    { /* 00D6F8 00d6f8 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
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
L_00D6FC: ;
    ITR(0xD6FCU);
    { /* 00D6FC 00d6fc rts src=None dst=None */
        RTS();
    }
L_00D6FE: ;
    ITR(0xD6FEU);
    { /* 00D6FE 00d6fe move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00D700: ;
    ITR(0xD700U);
    { /* 00D700 00d700 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00D702: ;
    ITR(0xD702U);
    { /* 00D702 00d702 move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d1, t1);
        }
    }
L_00D706: ;
    ITR(0xD706U);
    { /* 00D706 00d706 move.w src=EA(imm r=0 d=0 v=31) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x31U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00D70A: ;
    ITR(0xD70AU);
    { /* 00D70A 00d70a jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0xD710U);
    }
L_00D710: ;
    ITR(0xD710U);
    { /* 00D710 00d710 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00D712: ;
    ITR(0xD712U);
    { /* 00D712 00d712 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00D714: ;
    ITR(0xD714U);
    { /* 00D714 00d714 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xD6F6U); goto L_00D6F6; }
    }
L_00D716: ;
    ITR(0xD716U);
    { /* 00D716 00d716 bsr src=None dst=None cc=1 */
        CALL(g_00D97C, 0xD71AU);
    }
L_00D71A: ;
    ITR(0xD71AU);
    { /* 00D71A 00d71a tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00D71C: ;
    ITR(0xD71CU);
    { /* 00D71C 00d71c bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0xD6DAU); goto L_00D6DA; }
    }
L_00D71E: ;
    ITR(0xD71EU);
    { /* 00D71E 00d71e move.w src=EA(absw r=0 d=0 v=51a) dst=EA(absw r=0 d=0 v=51e) */
        { uint32_t t1 = rd16(0x51AU);
        wr16(0x51EU, t1);
        }
    }
L_00D724: ;
    ITR(0xD724U);
    { /* 00D724 00d724 move.w src=EA(absw r=0 d=0 v=51c) dst=EA(absw r=0 d=0 v=520) */
        { uint32_t t1 = rd16(0x51CU);
        wr16(0x520U, t1);
        }
    }
L_00D72A: ;
    ITR(0xD72AU);
    { /* 00D72A 00d72a movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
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
L_00D72E: ;
    ITR(0xD72EU);
    { /* 00D72E 00d72e sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00D732: ;
    ITR(0xD732U);
    { /* 00D732 00d732 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00D736: ;
    ITR(0xD736U);
    { /* 00D736 00d736 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00D738: ;
    ITR(0xD738U);
    { /* 00D738 00d738 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00D73A: ;
    ITR(0xD73AU);
    { /* 00D73A 00d73a andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00D73E: ;
    ITR(0xD73EU);
    { /* 00D73E 00d73e andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00D742: ;
    ITR(0xD742U);
    { /* 00D742 00d742 cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00D746: ;
    ITR(0xD746U);
    { /* 00D746 00d746 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00D758;
    }
L_00D748: ;
    ITR(0xD748U);
    { /* 00D748 00d748 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00D74C: ;
    ITR(0xD74CU);
    { /* 00D74C 00d74c add.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=51c) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = 0x51CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00D750: ;
    ITR(0xD750U);
    { /* 00D750 00d750 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0xD6F8U); goto L_00D6F8; }
    }
L_00D752: ;
    ITR(0xD752U);
    { /* 00D752 00d752 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xD6F8U); goto L_00D6F8; }
    }
L_00D754: ;
    ITR(0xD754U);
    { /* 00D754 00d754 moveq.l src=EA(imm r=0 d=0 v=fffffff0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFF0U;
    }
L_00D756: ;
    ITR(0xD756U);
    { /* 00D756 00d756 bra src=None dst=None cc=0 */
        goto L_00D770;
    }
L_00D758: ;
    ITR(0xD758U);
    { /* 00D758 00d758 move.w src=EA(absw r=0 d=0 v=51c) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x51CU);
        SETW(d4, t1);
        }
    }
L_00D75C: ;
    ITR(0xD75CU);
    { /* 00D75C 00d75c add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00D75E: ;
    ITR(0xD75EU);
    { /* 00D75E 00d75e cmpi.w src=EA(imm r=0 d=0 v=d0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xD0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00D762: ;
    ITR(0xD762U);
    { /* 00D762 00d762 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00D770;
    }
L_00D764: ;
    ITR(0xD764U);
    { /* 00D764 00d764 subi.w src=EA(imm r=0 d=0 v=d0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xD0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00D768: ;
    ITR(0xD768U);
    { /* 00D768 00d768 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(absw r=0 d=0 v=51c) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = 0x51CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00D76C: ;
    ITR(0xD76CU);
    { /* 00D76C 00d76c bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0xD6F8U); goto L_00D6F8; }
    }
L_00D76E: ;
    ITR(0xD76EU);
    { /* 00D76E 00d76e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xD6F8U); goto L_00D6F8; }
    }
L_00D770: ;
    ITR(0xD770U);
    { /* 00D770 00d770 cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00D774: ;
    ITR(0xD774U);
    { /* 00D774 00d774 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00D78A;
    }
L_00D776: ;
    ITR(0xD776U);
    { /* 00D776 00d776 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00D77A: ;
    ITR(0xD77AU);
    { /* 00D77A 00d77a add.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=51a) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x51AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00D77E: ;
    ITR(0xD77EU);
    { /* 00D77E 00d77e bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0xD6F8U); goto L_00D6F8; }
    }
L_00D782: ;
    ITR(0xD782U);
    { /* 00D782 00d782 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xD6F8U); goto L_00D6F8; }
    }
L_00D786: ;
    ITR(0xD786U);
    { /* 00D786 00d786 moveq.l src=EA(imm r=0 d=0 v=fffffff0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFF0U;
    }
L_00D788: ;
    ITR(0xD788U);
    { /* 00D788 00d788 bra src=None dst=None cc=0 */
        goto L_00D7A6;
    }
L_00D78A: ;
    ITR(0xD78AU);
    { /* 00D78A 00d78a move.w src=EA(absw r=0 d=0 v=51a) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x51AU);
        SETW(d4, t1);
        }
    }
L_00D78E: ;
    ITR(0xD78EU);
    { /* 00D78E 00d78e add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00D790: ;
    ITR(0xD790U);
    { /* 00D790 00d790 cmpi.w src=EA(imm r=0 d=0 v=150) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x150U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00D794: ;
    ITR(0xD794U);
    { /* 00D794 00d794 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00D7A6;
    }
L_00D796: ;
    ITR(0xD796U);
    { /* 00D796 00d796 subi.w src=EA(imm r=0 d=0 v=150) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x150U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00D79A: ;
    ITR(0xD79AU);
    { /* 00D79A 00d79a sub.w src=EA(dn r=4 d=0 v=0) dst=EA(absw r=0 d=0 v=51a) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = 0x51AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00D79E: ;
    ITR(0xD79EU);
    { /* 00D79E 00d79e bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0xD6F8U); goto L_00D6F8; }
    }
L_00D7A2: ;
    ITR(0xD7A2U);
    { /* 00D7A2 00d7a2 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xD6F8U); goto L_00D6F8; }
    }
L_00D7A6: ;
    ITR(0xD7A6U);
    { /* 00D7A6 00d7a6 tst.w src=None dst=EA(absw r=0 d=0 v=392) */
        { uint32_t t = rd16(0x392U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00D7AA: ;
    ITR(0xD7AAU);
    { /* 00D7AA 00d7aa bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00D7BE;
    }
L_00D7AC: ;
    ITR(0xD7ACU);
    { /* 00D7AC 00d7ac movea.l src=EA(absw r=0 d=0 v=f16) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0xF16U);
    }
L_00D7B0: ;
    ITR(0xD7B0U);
    { /* 00D7B0 00d7b0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00D7B2: ;
    ITR(0xD7B2U);
    { /* 00D7B2 00d7b2 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00D7B4: ;
    ITR(0xD7B4U);
    { /* 00D7B4 00d7b4 move.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00D7B6: ;
    ITR(0xD7B6U);
    { /* 00D7B6 00d7b6 addq.l src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=f16) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0xF16U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_00D7BA: ;
    ITR(0xD7BAU);
    { /* 00D7BA 00d7ba addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=38c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x38CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00D7BE: ;
    ITR(0xD7BEU);
    { /* 00D7BE 00d7be movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        }
    }
L_00D7C2: ;
    ITR(0xD7C2U);
    { /* 00D7C2 00d7c2 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0x526U);
    }
L_00D7C6: ;
    ITR(0xD7C6U);
    { /* 00D7C6 00d7c6 lea.l src=EA(d16 r=2 d=100 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a2 + 0x64U);
    }
L_00D7CA: ;
    ITR(0xD7CAU);
    { /* 00D7CA 00d7ca asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_00D7CC: ;
    ITR(0xD7CCU);
    { /* 00D7CC 00d7cc adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_00D7CE: ;
    ITR(0xD7CEU);
    { /* 00D7CE 00d7ce andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00D7D2: ;
    ITR(0xD7D2U);
    { /* 00D7D2 00d7d2 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 1, 16);
        SETW(d1, t1);
        }
    }
L_00D7D4: ;
    ITR(0xD7D4U);
    { /* 00D7D4 00d7d4 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d1 & 0xFFFF));
    }
L_00D7D6: ;
    ITR(0xD7D6U);
    { /* 00D7D6 00d7d6 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 1, 16);
        SETW(d1, t1);
        }
    }
L_00D7D8: ;
    ITR(0xD7D8U);
    { /* 00D7D8 00d7d8 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d1 & 0xFFFF));
    }
L_00D7DA: ;
    ITR(0xD7DAU);
    { /* 00D7DA 00d7da move.w src=EA(absw r=0 d=0 v=51c) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x51CU);
        SETW(d7, t1);
        }
    }
L_00D7DE: ;
    ITR(0xD7DEU);
    { /* 00D7DE 00d7de asr.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d7 & 0xFFFF), 3, 16);
        SETW(d7, t1);
        }
    }
L_00D7E0: ;
    ITR(0xD7E0U);
    { /* 00D7E0 00d7e0 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00D7E2: ;
    ITR(0xD7E2U);
    { /* 00D7E2 00d7e2 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00D7E6;
    }
L_00D7E4: ;
    ITR(0xD7E4U);
    { /* 00D7E4 00d7e4 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_00D7E6: ;
    ITR(0xD7E6U);
    { /* 00D7E6 00d7e6 move.w src=EA(absw r=0 d=0 v=51a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x51AU);
        SETW(d6, t1);
        }
    }
L_00D7EA: ;
    ITR(0xD7EAU);
    { /* 00D7EA 00d7ea asr.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d6 & 0xFFFF), 3, 16);
        SETW(d6, t1);
        }
    }
L_00D7EC: ;
    ITR(0xD7ECU);
    { /* 00D7EC 00d7ec subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00D7EE: ;
    ITR(0xD7EEU);
    { /* 00D7EE 00d7ee bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00D7F2;
    }
L_00D7F0: ;
    ITR(0xD7F0U);
    { /* 00D7F0 00d7f0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00D7F4;
    }
L_00D7F2: ;
    ITR(0xD7F2U);
    { /* 00D7F2 00d7f2 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x1U;
    }
L_00D7F4: ;
    ITR(0xD7F4U);
    { /* 00D7F4 00d7f4 lea.l src=EA(absl r=0 d=0 v=d82c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xD82CU;
    }
L_00D7FA: ;
    ITR(0xD7FAU);
    { /* 00D7FA 00d7fa moveq.l src=EA(imm r=0 d=0 v=30) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x30U;
    }
L_00D7FC: ;
    ITR(0xD7FCU);
    { /* 00D7FC 00d7fc sub.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00D7FE: ;
    ITR(0xD7FEU);
    { /* 00D7FE 00d7fe asl.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d6 & 0xFFFF), 2, 16);
        SETW(d6, t1);
        }
    }
L_00D800: ;
    ITR(0xD800U);
    { /* 00D800 00d800 suba.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 -= SX16((d6 & 0xFFFF));
    }
L_00D802: ;
    ITR(0xD802U);
    { /* 00D802 00d802 jmp src=EA(ind r=1 d=0 v=0) dst=None */
        { call_dynamic(a1); return; }
    }
}

void g_00EE88(void)
{
    FN_ENTER(0xEE88U);
    goto L_00EE88;
L_00EE86: ;
    ITR(0xEE86U);
    { /* 00EE86 00ee86 rts src=None dst=None */
        RTS();
    }
L_00EE88: ;
    ITR(0xEE88U);
    { /* 00EE88 00ee88 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=19bc1) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x19BC1U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00EE90: ;
    ITR(0xEE90U);
    { /* 00EE90 00ee90 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xEE86U); goto L_00EE86; }
    }
L_00EE92: ;
    ITR(0xEE92U);
    { /* 00EE92 00ee92 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=19bc1) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x19BC1U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00EE9A: ;
    ITR(0xEE9AU);
    { /* 00EE9A 00ee9a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00EF48;
    }
L_00EE9E: ;
    ITR(0xEE9EU);
    { /* 00EE9E 00ee9e movea.l src=EA(absw r=0 d=0 v=fa8) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xFA8U);
    }
L_00EEA2: ;
    ITR(0xEEA2U);
    { /* 00EEA2 00eea2 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_00EEA4: ;
    ITR(0xEEA4U);
    { /* 00EEA4 00eea4 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_00EEA6: ;
    ITR(0xEEA6U);
    { /* 00EEA6 00eea6 clr.w src=None dst=EA(absl r=0 d=0 v=f16e) */
        wr16(0xF16EU, 0);
    }
L_00EEAC: ;
    ITR(0xEEACU);
    { /* 00EEAC 00eeac lea.l src=EA(absl r=0 d=0 v=19bc0) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x19BC0U;
    }
L_00EEB2: ;
    ITR(0xEEB2U);
    { /* 00EEB2 00eeb2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_00EEB4: ;
    ITR(0xEEB4U);
    { /* 00EEB4 00eeb4 move.b src=EA(d16 r=1 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x1U));
        SETB(d0, t1);
        }
    }
L_00EEB8: ;
    ITR(0xEEB8U);
    { /* 00EEB8 00eeb8 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00EEBA: ;
    ITR(0xEEBAU);
    { /* 00EEBA 00eeba asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_00EEBC: ;
    ITR(0xEEBCU);
    { /* 00EEBC 00eebc movea.l src=EA(absw r=0 d=0 v=f58) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xF58U);
    }
L_00EEC0: ;
    ITR(0xEEC0U);
    { /* 00EEC0 00eec0 move.l src=EA(idx r=6 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32((a6 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)));
        d1 = t1;
        }
    }
L_00EEC4: ;
    ITR(0xEEC4U);
    { /* 00EEC4 00eec4 movea.l src=EA(idx r=6 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32((a6 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_00EEC8: ;
    ITR(0xEEC8U);
    { /* 00EEC8 00eec8 add.l src=EA(an r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = a6;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_00EECA: ;
    ITR(0xEECAU);
    { /* 00EECA 00eeca move.l src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=f22) */
        { uint32_t t1 = d1;
        wr32(0xF22U, t1);
        }
    }
L_00EECE: ;
    ITR(0xEECEU);
    { /* 00EECE 00eece move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        }
    }
L_00EED0: ;
    ITR(0xEED0U);
    { /* 00EED0 00eed0 cmpi.w src=EA(imm r=0 d=0 v=2345) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2345U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00EED4: ;
    ITR(0xEED4U);
    { /* 00EED4 00eed4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00EEE4;
    }
L_00EED6: ;
    ITR(0xEED6U);
    { /* 00EED6 00eed6 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x2U;
    }
L_00EED8: ;
    ITR(0xEED8U);
    { /* 00EED8 00eed8 move.w src=EA(post r=6 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(a5, t1);
        }
    }
L_00EEDA: ;
    ITR(0xEEDAU);
    { /* 00EEDA 00eeda move.w src=EA(post r=6 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00EEDE: ;
    ITR(0xEEDEU);
    { /* 00EEDE 00eede move.l src=EA(an r=6 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = a6;
        wr32((a5 + 0x8U), t1);
        }
    }
L_00EEE2: ;
    ITR(0xEEE2U);
    { /* 00EEE2 00eee2 bra src=None dst=None cc=0 */
        goto L_00EEFE;
    }
L_00EEE4: ;
    ITR(0xEEE4U);
    { /* 00EEE4 00eee4 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00EEE8: ;
    ITR(0xEEE8U);
    { /* 00EEE8 00eee8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_00EEEA: ;
    ITR(0xEEEAU);
    { /* 00EEEA 00eeea move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d0, t1);
        }
    }
L_00EEEE: ;
    ITR(0xEEEEU);
    { /* 00EEEE 00eeee add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00EEF2: ;
    ITR(0xEEF2U);
    { /* 00EEF2 00eef2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00EEF6: ;
    ITR(0xEEF6U);
    { /* 00EEF6 00eef6 move.l src=EA(an r=6 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = a6;
        wr32((a5 + 0x8U), t1);
        }
    }
L_00EEFA: ;
    ITR(0xEEFAU);
    { /* 00EEFA 00eefa addq.l src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a5 + 0x8U);
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_00EEFE: ;
    ITR(0xEEFEU);
    { /* 00EEFE 00eefe clr.w src=None dst=EA(d16 r=5 d=4 v=0) */
        wr16((a5 + 0x4U), 0);
    }
L_00EF02: ;
    ITR(0xEF02U);
    { /* 00EF02 00ef02 move.w src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16((a5 + 0x6U), t1);
        }
    }
L_00EF06: ;
    ITR(0xEF06U);
    { /* 00EF06 00ef06 clr.w src=None dst=EA(d16 r=5 d=14 v=0) */
        wr16((a5 + 0xEU), 0);
    }
L_00EF0A: ;
    ITR(0xEF0AU);
    { /* 00EF0A 00ef0a move.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        SETB(d0, t1);
        }
    }
L_00EF0E: ;
    ITR(0xEF0EU);
    { /* 00EF0E 00ef0e sub.b src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x6U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00EF12: ;
    ITR(0xEF12U);
    { /* 00EF12 00ef12 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00EF14: ;
    ITR(0xEF14U);
    { /* 00EF14 00ef14 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_00EF16: ;
    ITR(0xEF16U);
    { /* 00EF16 00ef16 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=18 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x12U), t1);
        }
    }
L_00EF1A: ;
    ITR(0xEF1AU);
    { /* 00EF1A 00ef1a move.b src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x4U));
        SETB(d0, t1);
        }
    }
L_00EF1E: ;
    ITR(0xEF1EU);
    { /* 00EF1E 00ef1e andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00EF22: ;
    ITR(0xEF22U);
    { /* 00EF22 00ef22 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xCU), t1);
        }
    }
L_00EF26: ;
    ITR(0xEF26U);
    { /* 00EF26 00ef26 add.w src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_00EF2A: ;
    ITR(0xEF2AU);
    { /* 00EF2A 00ef2a lea.l src=EA(d16 r=5 d=20 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x14U);
    }
L_00EF2E: ;
    ITR(0xEF2EU);
    { /* 00EF2E 00ef2e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00EF30: ;
    ITR(0xEF30U);
    { /* 00EF30 00ef30 cmp.b src=EA(ind r=1 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a1);
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00EF32: ;
    ITR(0xEF32U);
    { /* 00EF32 00ef32 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0xEEA6U); goto L_00EEA6; }
    }
L_00EF36: ;
    ITR(0xEF36U);
    { /* 00EF36 00ef36 move.b src=EA(ind r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a1);
        SETB(d0, t1);
        }
    }
L_00EF38: ;
    ITR(0xEF38U);
    { /* 00EF38 00ef38 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00EF3A: ;
    ITR(0xEF3AU);
    { /* 00EF3A 00ef3a move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f38) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xF38U, t1);
        }
    }
L_00EF3E: ;
    ITR(0xEF3EU);
    { /* 00EF3E 00ef3e move.w src=EA(imm r=0 d=0 v=3) dst=EA(absl r=0 d=0 v=19bc0) */
        { uint32_t t1 = 0x3U;
        wr16(0x19BC0U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00EF46: ;
    ITR(0xEF46U);
    { /* 00EF46 00ef46 rts src=None dst=None */
        RTS();
    }
L_00EF48: ;
    ITR(0xEF48U);
    { /* 00EF48 00ef48 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_00EF4A: ;
    ITR(0xEF4AU);
    { /* 00EF4A 00ef4a clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_00EF4C: ;
    ITR(0xEF4CU);
    { /* 00EF4C 00ef4c clr.w src=None dst=EA(absl r=0 d=0 v=f170) */
        wr16(0xF170U, 0);
    }
L_00EF52: ;
    ITR(0xEF52U);
    { /* 00EF52 00ef52 clr.w src=None dst=EA(absl r=0 d=0 v=f172) */
        wr16(0xF172U, 0);
    }
L_00EF58: ;
    ITR(0xEF58U);
    { /* 00EF58 00ef58 move.b src=EA(absl r=0 d=0 v=19bc8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BC8U);
        SETB(d0, t1);
        }
    }
L_00EF5E: ;
    ITR(0xEF5EU);
    { /* 00EF5E 00ef5e ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00EF60: ;
    ITR(0xEF60U);
    { /* 00EF60 00ef60 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=833c) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x833CU, t1);
        }
    }
L_00EF66: ;
    ITR(0xEF66U);
    { /* 00EF66 00ef66 move.b src=EA(absl r=0 d=0 v=19bc7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BC7U);
        SETB(d0, t1);
        }
    }
L_00EF6C: ;
    ITR(0xEF6CU);
    { /* 00EF6C 00ef6c ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00EF6E: ;
    ITR(0xEF6EU);
    { /* 00EF6E 00ef6e move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=833e) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x833EU, t1);
        }
    }
L_00EF74: ;
    ITR(0xEF74U);
    { /* 00EF74 00ef74 movea.l src=EA(absw r=0 d=0 v=fa8) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xFA8U);
    }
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
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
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
        FLAGS_LOGIC((d3 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
    { g_00F000(); if (ret_addr == 0xF050U) goto L_00F050; return; }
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

void g_00FB1A(void)
{
    FN_ENTER(0xFB1AU);
L_00FB1A: ;
    ITR(0xFB1AU);
    { /* 00FB1A 00fb1a movea.l src=EA(absw r=0 d=0 v=e34) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE34U);
    }
L_00FB1E: ;
    ITR(0xFB1EU);
    { /* 00FB1E 00fb1e move.l src=EA(absw r=0 d=0 v=300) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x300U);
        d0 = t1;
        }
    }
L_00FB22: ;
    ITR(0xFB22U);
    { /* 00FB22 00fb22 move.l src=EA(imm r=0 d=0 v=7d00) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7D00U;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00FB28: ;
    ITR(0xFB28U);
    { /* 00FB28 00fb28 jsr src=EA(absw r=0 d=0 v=2c32) dst=None */
        CALL_DYN(0x2C32U, 0xFB2CU);
    }
L_00FB2C: ;
    ITR(0xFB2CU);
    { /* 00FB2C 00fb2c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00FB5A;
    }
L_00FB2E: ;
    ITR(0xFB2EU);
    { /* 00FB2E 00fb2e movea.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x300U);
    }
L_00FB32: ;
    ITR(0xFB32U);
    { /* 00FB32 00fb32 move.w src=EA(post r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=36a) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x36AU, t1);
        }
    }
L_00FB36: ;
    ITR(0xFB36U);
    { /* 00FB36 00fb36 move.w src=EA(post r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=36c) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x36CU, t1);
        }
    }
L_00FB3A: ;
    ITR(0xFB3AU);
    { /* 00FB3A 00fb3a movea.l src=EA(absw r=0 d=0 v=f84) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF84U);
    }
L_00FB3E: ;
    ITR(0xFB3EU);
    { /* 00FB3E 00fb3e move.w src=EA(absw r=0 d=0 v=36a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x36AU);
        SETW(d0, t1);
        }
    }
L_00FB42: ;
    ITR(0xFB42U);
    { /* 00FB42 00fb42 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00FB44: ;
    ITR(0xFB44U);
    { /* 00FB44 00fb44 move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        }
    }
L_00FB46: ;
    ITR(0xFB46U);
    { /* 00FB46 00fb46 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xFB44U); goto L_00FB44; }
        }
    }
L_00FB4A: ;
    ITR(0xFB4AU);
    { /* 00FB4A 00fb4a movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE30U);
    }
L_00FB4E: ;
    ITR(0xFB4EU);
    { /* 00FB4E 00fb4e move.w src=EA(imm r=0 d=0 v=1fff) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1FFFU;
        SETW(d7, t1);
        }
    }
L_00FB52: ;
    ITR(0xFB52U);
    { /* 00FB52 00fb52 move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00FB54: ;
    ITR(0xFB54U);
    { /* 00FB54 00fb54 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xFB52U); goto L_00FB52; }
        }
    }
L_00FB58: ;
    ITR(0xFB58U);
    { /* 00FB58 00fb58 bra src=None dst=None cc=0 */
        goto L_00FB8A;
    }
L_00FB5A: ;
    ITR(0xFB5AU);
    { /* 00FB5A 00fb5a move.l src=EA(imm r=0 d=0 v=9c40) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x9C40U;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00FB60: ;
    ITR(0xFB60U);
    { /* 00FB60 00fb60 jsr src=EA(absl r=0 d=0 v=1ecea) dst=None */
        CALL(g_01ECEA, 0xFB66U);
    }
L_00FB66: ;
    ITR(0xFB66U);
    { /* 00FB66 00fb66 movea.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x300U);
    }
L_00FB6A: ;
    ITR(0xFB6AU);
    { /* 00FB6A 00fb6a move.w src=EA(post r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=36a) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x36AU, t1);
        }
    }
L_00FB6E: ;
    ITR(0xFB6EU);
    { /* 00FB6E 00fb6e move.w src=EA(post r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=36c) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x36CU, t1);
        }
    }
L_00FB72: ;
    ITR(0xFB72U);
    { /* 00FB72 00fb72 movea.l src=EA(absw r=0 d=0 v=f84) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF84U);
    }
L_00FB76: ;
    ITR(0xFB76U);
    { /* 00FB76 00fb76 move.w src=EA(absw r=0 d=0 v=36a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x36AU);
        SETW(d0, t1);
        }
    }
L_00FB7A: ;
    ITR(0xFB7AU);
    { /* 00FB7A 00fb7a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00FB7C: ;
    ITR(0xFB7CU);
    { /* 00FB7C 00fb7c move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00FB7E: ;
    ITR(0xFB7EU);
    { /* 00FB7E 00fb7e dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xFB7CU); goto L_00FB7C; }
        }
    }
L_00FB82: ;
    ITR(0xFB82U);
    { /* 00FB82 00fb82 bsr src=None dst=None cc=1 */
        CALL(g_00FCC4, 0xFB86U);
    }
L_00FB86: ;
    ITR(0xFB86U);
    { /* 00FB86 00fb86 bsr src=None dst=None cc=1 */
        CALL(g_00FC76, 0xFB8AU);
    }
L_00FB8A: ;
    ITR(0xFB8AU);
    { /* 00FB8A 00fb8a bsr src=None dst=None cc=1 */
        CALL(g_00FC8E, 0xFB8EU);
    }
L_00FB8E: ;
    ITR(0xFB8EU);
    { /* 00FB8E 00fb8e bsr src=None dst=None cc=1 */
        CALL(g_014DA4, 0xFB92U);
    }
L_00FB92: ;
    ITR(0xFB92U);
    { /* 00FB92 00fb92 bsr src=None dst=None cc=1 */
        CALL(g_00FCA2, 0xFB96U);
    }
L_00FB96: ;
    ITR(0xFB96U);
    { /* 00FB96 00fb96 tst.w src=None dst=EA(absw r=0 d=0 v=614) */
        { uint32_t t = rd16(0x614U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00FB9A: ;
    ITR(0xFB9AU);
    { /* 00FB9A 00fb9a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00FBE8;
    }
L_00FB9E: ;
    ITR(0xFB9EU);
    { /* 00FB9E 00fb9e move.w src=EA(absw r=0 d=0 v=36a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x36AU);
        SETW(d0, t1);
        }
    }
L_00FBA2: ;
    ITR(0xFBA2U);
    { /* 00FBA2 00fba2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00FBA4: ;
    ITR(0xFBA4U);
    { /* 00FBA4 00fba4 asl.w src=None dst=EA(absw r=0 d=0 v=36a) */
        { uint32_t t1 = 0x36AU;
        wr16(t1, shift_op(0, 1, rd16(t1), 1, 16)); }
    }
L_00FBA8: ;
    ITR(0xFBA8U);
    { /* 00FBA8 00fba8 subq.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=36a) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x36AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00FBAC: ;
    ITR(0xFBACU);
    { /* 00FBAC 00fbac asr.w src=None dst=EA(absw r=0 d=0 v=36c) */
        { uint32_t t1 = 0x36CU;
        wr16(t1, shift_op(0, 0, rd16(t1), 1, 16)); }
    }
L_00FBB0: ;
    ITR(0xFBB0U);
    { /* 00FBB0 00fbb0 link.w src=None dst=EA(an r=6 d=0 v=0) */
        PUSH32(a6); a6 = a7; a7 += 0xFFFFFE80U;
    }
L_00FBB4: ;
    ITR(0xFBB4U);
    { /* 00FBB4 00fbb4 movea.l src=EA(an r=7 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = a7;
    }
L_00FBB6: ;
    ITR(0xFBB6U);
    { /* 00FBB6 00fbb6 movea.l src=EA(absw r=0 d=0 v=f84) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xF84U);
    }
L_00FBBA: ;
    ITR(0xFBBAU);
    { /* 00FBBA 00fbba move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_00FBBC: ;
    ITR(0xFBBCU);
    { /* 00FBBC 00fbbc move.w src=EA(post r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a5; a5 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00FBBE: ;
    ITR(0xFBBEU);
    { /* 00FBBE 00fbbe move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a6 -= 2;
        wr16(a6, t1);
        }
    }
L_00FBC0: ;
    ITR(0xFBC0U);
    { /* 00FBC0 00fbc0 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00FBC2: ;
    ITR(0xFBC2U);
    { /* 00FBC2 00fbc2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00FBCA;
    }
L_00FBC4: ;
    ITR(0xFBC4U);
    { /* 00FBC4 00fbc4 bsr src=None dst=None cc=1 */
        CALL(g_00FBEA, 0xFBC8U);
    }
L_00FBC8: ;
    ITR(0xFBC8U);
    { /* 00FBC8 00fbc8 move.w src=EA(dn r=5 d=0 v=0) dst=EA(pre r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        a6 -= 2;
        wr16(a6, t1);
        }
    }
L_00FBCA: ;
    ITR(0xFBCAU);
    { /* 00FBCA 00fbca dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xFBBCU); goto L_00FBBC; }
        }
    }
L_00FBCE: ;
    ITR(0xFBCEU);
    { /* 00FBCE 00fbce move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_00FBD0: ;
    ITR(0xFBD0U);
    { /* 00FBD0 00fbd0 asl.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d6 & 0xFFFF), 2, 16);
        SETW(d6, t1);
        }
    }
L_00FBD2: ;
    ITR(0xFBD2U);
    { /* 00FBD2 00fbd2 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00FBD4: ;
    ITR(0xFBD4U);
    { /* 00FBD4 00fbd4 movea.l src=EA(absw r=0 d=0 v=f84) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xF84U);
    }
L_00FBD8: ;
    ITR(0xFBD8U);
    { /* 00FBD8 00fbd8 adda.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 += SX16((d6 & 0xFFFF));
    }
L_00FBDA: ;
    ITR(0xFBDAU);
    { /* 00FBDA 00fbda move.w src=EA(post r=6 d=0 v=0) dst=EA(pre r=5 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        a5 -= 2;
        wr16(a5, t1);
        }
    }
L_00FBDC: ;
    ITR(0xFBDCU);
    { /* 00FBDC 00fbdc tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00FBDE: ;
    ITR(0xFBDEU);
    { /* 00FBDE 00fbde bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00FBE2;
    }
L_00FBE0: ;
    ITR(0xFBE0U);
    { /* 00FBE0 00fbe0 move.w src=EA(post r=6 d=0 v=0) dst=EA(pre r=5 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        a5 -= 2;
        wr16(a5, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00FBE2: ;
    ITR(0xFBE2U);
    { /* 00FBE2 00fbe2 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xFBDAU); goto L_00FBDA; }
        }
    }
L_00FBE6: ;
    ITR(0xFBE6U);
    { /* 00FBE6 00fbe6 unlk src=None dst=EA(an r=6 d=0 v=0) */
        a7 = a6; a6 = POP32();
    }
L_00FBE8: ;
    ITR(0xFBE8U);
    { /* 00FBE8 00fbe8 rts src=None dst=None */
        RTS();
    }
}

void g_0100E6(void)
{
    FN_ENTER(0x100E6U);
L_0100E6: ;
    ITR(0x100E6U);
    { /* 0100E6 0100e6 bsr src=None dst=None cc=1 */
        CALL(g_010126, 0x100EAU);
    }
L_0100EA: ;
    ITR(0x100EAU);
    { /* 0100EA 0100ea lea.l src=EA(absl r=0 d=0 v=1b9da) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1B9DAU;
    }
    { g_0100F0(); return; }
}

void g_010100(void)
{
    FN_ENTER(0x10100U);
L_010100: ;
    ITR(0x10100U);
    { /* 010100 010100 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFFFU;
    }
L_010102: ;
    ITR(0x10102U);
    { /* 010102 010102 tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010106: ;
    ITR(0x10106U);
    { /* 010106 010106 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_010112;
    }
L_010108: ;
    ITR(0x10108U);
    { /* 010108 010108 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        }
    }
L_01010A: ;
    ITR(0x1010AU);
    { /* 01010A 01010a move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_01010C: ;
    ITR(0x1010CU);
    { /* 01010C 01010c clr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 2;
        wr16(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01010E: ;
    ITR(0x1010EU);
    { /* 01010E 01010e addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x6U;
    }
L_010110: ;
    ITR(0x10110U);
    { /* 010110 010110 bra src=None dst=None cc=0 */
        goto L_010118;
    }
L_010112: ;
    ITR(0x10112U);
    { /* 010112 010112 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_010114: ;
    ITR(0x10114U);
    { /* 010114 010114 move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        }
    }
L_010116: ;
    ITR(0x10116U);
    { /* 010116 010116 clr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 2;
        wr16(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_010118: ;
    ITR(0x10118U);
    { /* 010118 010118 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x10102U); goto L_010102; }
        }
    }
L_01011C: ;
    ITR(0x1011CU);
    { /* 01011C 01011c jsr src=EA(absw r=0 d=0 v=42ae) dst=None */
        CALL(g_0042AE, 0x10120U);
    }
L_010120: ;
    ITR(0x10120U);
    { /* 010120 010120 jsr src=EA(absw r=0 d=0 v=43da) dst=None */
        CALL(g_0043DA, 0x10124U);
    }
L_010124: ;
    ITR(0x10124U);
    { /* 010124 010124 rts src=None dst=None */
        RTS();
    }
}

void g_01024E(void)
{
    FN_ENTER(0x1024EU);
L_01024E: ;
    ITR(0x1024EU);
    { /* 01024E 01024e move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_010252: ;
    ITR(0x10252U);
    { /* 010252 010252 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_010254: ;
    ITR(0x10254U);
    { /* 010254 010254 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_010256: ;
    ITR(0x10256U);
    { /* 010256 010256 lea.l src=EA(absl r=0 d=0 v=10264) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x10264U;
    }
L_01025C: ;
    ITR(0x1025CU);
    { /* 01025C 01025c move.w src=EA(idx r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3e8) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16(0x3E8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010262: ;
    ITR(0x10262U);
    { /* 010262 010262 rts src=None dst=None */
        RTS();
    }
}

void g_010328(void)
{
    FN_ENTER(0x10328U);
L_010328: ;
    ITR(0x10328U);
    { /* 010328 010328 move.w src=EA(imm r=0 d=0 v=47) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x47U;
        SETW(d0, t1);
        }
    }
L_01032C: ;
    ITR(0x1032CU);
    { /* 01032C 01032c clr.w src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 2;
        wr16(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01032E: ;
    ITR(0x1032EU);
    { /* 01032E 01032e dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1032CU); goto L_01032C; }
        }
    }
L_010332: ;
    ITR(0x10332U);
    { /* 010332 010332 rts src=None dst=None */
        RTS();
    }
}

void g_010336(void)
{
    FN_ENTER(0x10336U);
L_010336: ;
    ITR(0x10336U);
    { /* 010336 010336 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_010338: ;
    ITR(0x10338U);
    { /* 010338 010338 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_01033A: ;
    ITR(0x1033AU);
    { /* 01033A 01033a move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01033C: ;
    ITR(0x1033CU);
    { /* 01033C 01033c asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_01033E: ;
    ITR(0x1033EU);
    { /* 01033E 01033e lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x14F18U;
    }
L_010344: ;
    ITR(0x10344U);
    { /* 010344 010344 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_010346: ;
    ITR(0x10346U);
    { /* 010346 010346 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_010348: ;
    ITR(0x10348U);
    { /* 010348 010348 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_01034A: ;
    ITR(0x1034AU);
    { /* 01034A 01034a clr.w src=None dst=EA(d16 r=1 d=4 v=0) */
        wr16((a1 + 0x4U), 0);
    }
L_01034E: ;
    ITR(0x1034EU);
    { /* 01034E 01034e move.w src=EA(d16 r=1 d=6 v=0) dst=EA(d16 r=1 d=8 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        wr16((a1 + 0x8U), t1);
        }
    }
L_010354: ;
    ITR(0x10354U);
    { /* 010354 010354 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a1 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01035A: ;
    ITR(0x1035AU);
    { /* 01035A 01035a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_010360;
    }
L_01035C: ;
    ITR(0x1035CU);
    { /* 01035C 01035c clr.w src=None dst=EA(d16 r=1 d=2 v=0) */
        wr16((a1 + 0x2U), 0);
    }
L_010360: ;
    ITR(0x10360U);
    { /* 010360 010360 movea.l src=EA(absw r=0 d=0 v=f88) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF88U);
    }
L_010364: ;
    ITR(0x10364U);
    { /* 010364 010364 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 8, 16);
        SETW(d5, t1);
        }
    }
L_010366: ;
    ITR(0x10366U);
    { /* 010366 010366 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_010368: ;
    ITR(0x10368U);
    { /* 010368 010368 adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d5 & 0xFFFF));
    }
L_01036A: ;
    ITR(0x1036AU);
    { /* 01036A 01036a asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_01036C: ;
    ITR(0x1036CU);
    { /* 01036C 01036c adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d5 & 0xFFFF));
    }
L_01036E: ;
    ITR(0x1036EU);
    { /* 01036E 01036e asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_010370: ;
    ITR(0x10370U);
    { /* 010370 010370 adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d5 & 0xFFFF));
    }
L_010372: ;
    ITR(0x10372U);
    { /* 010372 010372 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_010374: ;
    ITR(0x10374U);
    { /* 010374 010374 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=392) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x392U, t1);
        }
    }
L_01037A: ;
    ITR(0x1037AU);
    { /* 01037A 01037a tst.w src=None dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t = rd16(0x8D14U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010380: ;
    ITR(0x10380U);
    { /* 010380 010380 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01039C;
    }
L_010382: ;
    ITR(0x10382U);
    { /* 010382 010382 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=95e) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = 0x95EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010388: ;
    ITR(0x10388U);
    { /* 010388 010388 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01039C;
    }
L_01038A: ;
    ITR(0x1038AU);
    { /* 01038A 01038a cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=9f0) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = 0x9F0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010390: ;
    ITR(0x10390U);
    { /* 010390 010390 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01039C;
    }
L_010392: ;
    ITR(0x10392U);
    { /* 010392 010392 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=a82) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = 0xA82U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010398: ;
    ITR(0x10398U);
    { /* 010398 010398 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01039C;
    }
L_01039A: ;
    ITR(0x1039AU);
    { /* 01039A 01039a rts src=None dst=None */
        RTS();
    }
L_01039C: ;
    ITR(0x1039CU);
    { /* 01039C 01039c clr.w src=None dst=EA(absw r=0 d=0 v=392) */
        wr16(0x392U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0103A0: ;
    ITR(0x103A0U);
    { /* 0103A0 0103a0 rts src=None dst=None */
        RTS();
    }
}

void g_010EE0(void)
{
    FN_ENTER(0x10EE0U);
L_010EE0: ;
    ITR(0x10EE0U);
    { /* 010EE0 010ee0 move.w src=EA(imm r=0 d=0 v=aa) dst=EA(absw r=0 d=0 v=484) */
        { uint32_t t1 = 0xAAU;
        wr16(0x484U, t1);
        }
    }
L_010EE6: ;
    ITR(0x10EE6U);
    { /* 010EE6 010ee6 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_010EE8: ;
    ITR(0x10EE8U);
    { /* 010EE8 010ee8 rts src=None dst=None */
        RTS();
    }
}

void g_010EFA(void)
{
    FN_ENTER(0x10EFAU);
L_010EFA: ;
    ITR(0x10EFAU);
    { /* 010EFA 010efa move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_010EFC: ;
    ITR(0x10EFCU);
    { /* 010EFC 010efc movea.l src=EA(absw r=0 d=0 v=e50) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0xE50U);
    }
L_010F00: ;
    ITR(0x10F00U);
    { /* 010F00 010f00 move.w src=EA(ind r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a3);
        SETW(d0, t1);
        }
    }
L_010F02: ;
    ITR(0x10F02U);
    { /* 010F02 010f02 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010F08: ;
    ITR(0x10F08U);
    { /* 010F08 010f08 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_010F26;
    }
L_010F0A: ;
    ITR(0x10F0AU);
    { /* 010F0A 010f0a tst.w src=None dst=EA(absw r=0 d=0 v=3e4) */
        { uint32_t t = rd16(0x3E4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010F0E: ;
    ITR(0x10F0EU);
    { /* 010F0E 010f0e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_010F26;
    }
L_010F10: ;
    ITR(0x10F10U);
    { /* 010F10 010f10 cmpi.w src=EA(imm r=0 d=0 v=5c0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5C0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010F14: ;
    ITR(0x10F14U);
    { /* 010F14 010f14 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_010F26;
    }
L_010F16: ;
    ITR(0x10F16U);
    { /* 010F16 010f16 cmpi.w src=EA(imm r=0 d=0 v=640) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x640U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010F1A: ;
    ITR(0x10F1AU);
    { /* 010F1A 010f1a bcc src=None dst=None cc=14 */
        if (COND_14) goto L_010F26;
    }
L_010F1C: ;
    ITR(0x10F1CU);
    { /* 010F1C 010f1c move.w src=EA(imm r=0 d=0 v=202e) dst=EA(absw r=0 d=0 v=380) */
        { uint32_t t1 = 0x202EU;
        wr16(0x380U, t1);
        }
    }
L_010F22: ;
    ITR(0x10F22U);
    { /* 010F22 010f22 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_010F24: ;
    ITR(0x10F24U);
    { /* 010F24 010f24 bra src=None dst=None cc=0 */
        goto L_010F5E;
    }
L_010F26: ;
    ITR(0x10F26U);
    { /* 010F26 010f26 lea.l src=EA(absl r=0 d=0 v=1d624) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1D624U;
    }
L_010F2C: ;
    ITR(0x10F2CU);
    { /* 010F2C 010f2c moveq.l src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x1DU;
    }
L_010F2E: ;
    ITR(0x10F2EU);
    { /* 010F2E 010f2e cmp.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010F30: ;
    ITR(0x10F30U);
    { /* 010F30 010f30 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_010F4A;
    }
L_010F32: ;
    ITR(0x10F32U);
    { /* 010F32 010f32 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d0, t1);
        }
    }
L_010F36: ;
    ITR(0x10F36U);
    { /* 010F36 010f36 move.w src=EA(d16 r=0 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x4U));
        SETW(d1, t1);
        }
    }
L_010F3A: ;
    ITR(0x10F3AU);
    { /* 010F3A 010f3a asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_010F3C: ;
    ITR(0x10F3CU);
    { /* 010F3C 010f3c lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_010F3E: ;
    ITR(0x10F3EU);
    { /* 010F3E 010f3e asr.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_010F40: ;
    ITR(0x10F40U);
    { /* 010F40 010f40 or.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_010F42: ;
    ITR(0x10F42U);
    { /* 010F42 010f42 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=380) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x380U, t1);
        }
    }
L_010F46: ;
    ITR(0x10F46U);
    { /* 010F46 010f46 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_010F48: ;
    ITR(0x10F48U);
    { /* 010F48 010f48 bra src=None dst=None cc=0 */
        goto L_010F5E;
    }
L_010F4A: ;
    ITR(0x10F4AU);
    { /* 010F4A 010f4a addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x6U;
    }
L_010F4C: ;
    ITR(0x10F4CU);
    { /* 010F4C 010f4c dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x10F2EU); goto L_010F2E; }
        }
    }
L_010F50: ;
    ITR(0x10F50U);
    { /* 010F50 010f50 movea.l src=EA(absw r=0 d=0 v=e20) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE20U);
    }
L_010F54: ;
    ITR(0x10F54U);
    { /* 010F54 010f54 move.w src=EA(ind r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=380) */
        { uint32_t t1 = rd16(a0);
        wr16(0x380U, t1);
        }
    }
L_010F58: ;
    ITR(0x10F58U);
    { /* 010F58 010f58 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_010F5A: ;
    ITR(0x10F5AU);
    { /* 010F5A 010f5a addq.l src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=e20) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0xE20U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_010F5E: ;
    ITR(0x10F5EU);
    { /* 010F5E 010f5e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=36e) */
        { uint32_t t1 = 0x1U;
        wr16(0x36EU, t1);
        }
    }
L_010F64: ;
    ITR(0x10F64U);
    { /* 010F64 010f64 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=37e) */
        { uint32_t t1 = 0x1U;
        wr16(0x37EU, t1);
        }
    }
L_010F6A: ;
    ITR(0x10F6AU);
    { /* 010F6A 010f6a move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_010F6C: ;
    ITR(0x10F6CU);
    { /* 010F6C 010f6c move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_010F6E: ;
    ITR(0x10F6EU);
    { /* 010F6E 010f6e move.w src=EA(imm r=0 d=0 v=19) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x19U;
        SETW(d1, t1);
        }
    }
L_010F72: ;
    ITR(0x10F72U);
    { /* 010F72 010f72 move.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010F76: ;
    ITR(0x10F76U);
    { /* 010F76 010f76 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x10F7CU);
    }
L_010F7C: ;
    ITR(0x10F7CU);
    { /* 010F7C 010f7c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_010F7E: ;
    ITR(0x10F7EU);
    { /* 010F7E 010f7e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_010F80: ;
    ITR(0x10F80U);
    { /* 010F80 010f80 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_010F82: ;
    ITR(0x10F82U);
    { /* 010F82 010f82 rts src=None dst=None */
        RTS();
    }
}

void g_0110CE(void)
{
    FN_ENTER(0x110CEU);
    goto L_0110CE;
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
L_0110CE: ;
    ITR(0x110CEU);
    { /* 0110CE 0110ce tst.w src=None dst=EA(absw r=0 d=0 v=394) */
        { uint32_t t = rd16(0x394U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0110D2: ;
    ITR(0x110D2U);
    { /* 0110D2 0110d2 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x11072U); goto L_011072; }
    }
L_0110D4: ;
    ITR(0x110D4U);
    { /* 0110D4 0110d4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0110D6: ;
    ITR(0x110D6U);
    { /* 0110D6 0110d6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0110D8: ;
    ITR(0x110D8U);
    { /* 0110D8 0110d8 move.w src=EA(imm r=0 d=0 v=37) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x37U;
        SETW(d1, t1);
        }
    }
L_0110DC: ;
    ITR(0x110DCU);
    { /* 0110DC 0110dc move.w src=EA(imm r=0 d=0 v=1a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1AU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0110E0: ;
    ITR(0x110E0U);
    { /* 0110E0 0110e0 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x110E6U);
    }
L_0110E6: ;
    ITR(0x110E6U);
    { /* 0110E6 0110e6 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0110E8: ;
    ITR(0x110E8U);
    { /* 0110E8 0110e8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_0110EA: ;
    ITR(0x110EAU);
    { /* 0110EA 0110ea addi.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x18U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0110F0: ;
    ITR(0x110F0U);
    { /* 0110F0 0110f0 cmpi.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x18U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0110F6: ;
    ITR(0x110F6U);
    { /* 0110F6 0110f6 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_011116;
    }
L_0110F8: ;
    ITR(0x110F8U);
    { /* 0110F8 0110f8 move.w src=EA(absw r=0 d=0 v=f40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xF40U);
        SETW(d0, t1);
        }
    }
L_0110FC: ;
    ITR(0x110FCU);
    { /* 0110FC 0110fc move.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x18U;
        wr16(0xF40U, t1);
        }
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
}

void g_011686(void)
{
    FN_ENTER(0x11686U);
L_011686: ;
    ITR(0x11686U);
    { /* 011686 011686 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01168A: ;
    ITR(0x1168AU);
    { /* 01168A 01168a move.w src=EA(absw r=0 d=0 v=4e8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4E8U);
        SETW(d0, t1);
        }
    }
L_01168E: ;
    ITR(0x1168EU);
    { /* 01168E 01168e asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_011690: ;
    ITR(0x11690U);
    { /* 011690 011690 add.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=366) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x366U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011694: ;
    ITR(0x11694U);
    { /* 011694 011694 tst.w src=None dst=EA(absw r=0 d=0 v=362) */
        { uint32_t t = rd16(0x362U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011698: ;
    ITR(0x11698U);
    { /* 011698 011698 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0116AC;
    }
L_01169A: ;
    ITR(0x1169AU);
    { /* 01169A 01169a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4e8) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4E8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01169E: ;
    ITR(0x1169EU);
    { /* 01169E 01169e cmpi.w src=EA(imm r=0 d=0 v=a) dst=EA(absw r=0 d=0 v=4e8) */
        { uint32_t t1 = 0xAU;
        uint32_t t4 = 0x4E8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0116A4: ;
    ITR(0x116A4U);
    { /* 0116A4 0116a4 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0116AC;
    }
L_0116A6: ;
    ITR(0x116A6U);
    { /* 0116A6 0116a6 move.w src=EA(imm r=0 d=0 v=a) dst=EA(absw r=0 d=0 v=4e8) */
        { uint32_t t1 = 0xAU;
        wr16(0x4E8U, t1);
        }
    }
L_0116AC: ;
    ITR(0x116ACU);
    { /* 0116AC 0116ac move.w src=EA(absw r=0 d=0 v=4e8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4E8U);
        SETW(d0, t1);
        }
    }
L_0116B0: ;
    ITR(0x116B0U);
    { /* 0116B0 0116b0 add.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0116B4: ;
    ITR(0x116B4U);
    { /* 0116B4 0116b4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=366) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x366U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0116B8: ;
    ITR(0x116B8U);
    { /* 0116B8 0116b8 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x116BCU);
    }
L_0116BC: ;
    ITR(0x116BCU);
    { /* 0116BC 0116bc btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0116C2: ;
    ITR(0x116C2U);
    { /* 0116C2 0116c2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01170E;
    }
L_0116C4: ;
    ITR(0x116C4U);
    { /* 0116C4 0116c4 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=39c) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x39CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0116CA: ;
    ITR(0x116CAU);
    { /* 0116CA 0116ca bcc src=None dst=None cc=12 */
        if (COND_12) goto L_01170E;
    }
L_0116CC: ;
    ITR(0x116CCU);
    { /* 0116CC 0116cc move.w src=EA(imm r=0 d=0 v=b) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xBU;
        wr16(0x31AU, t1);
        }
    }
L_0116D2: ;
    ITR(0x116D2U);
    { /* 0116D2 0116d2 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_0116D6: ;
    ITR(0x116D6U);
    { /* 0116D6 0116d6 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0116DA: ;
    ITR(0x116DAU);
    { /* 0116DA 0116da bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011706;
    }
L_0116DC: ;
    ITR(0x116DCU);
    { /* 0116DC 0116dc cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=-1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFFFFFFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0116E2: ;
    ITR(0x116E2U);
    { /* 0116E2 0116e2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01170E;
    }
L_0116E4: ;
    ITR(0x116E4U);
    { /* 0116E4 0116e4 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=127 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x7FU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0116EA: ;
    ITR(0x116EAU);
    { /* 0116EA 0116ea bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01170E;
    }
L_0116EC: ;
    ITR(0x116ECU);
    { /* 0116EC 0116ec cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=255 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0116F2: ;
    ITR(0x116F2U);
    { /* 0116F2 0116f2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01170E;
    }
L_0116F4: ;
    ITR(0x116F4U);
    { /* 0116F4 0116f4 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d0, t1);
        }
    }
L_0116F8: ;
    ITR(0x116F8U);
    { /* 0116F8 0116f8 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0116FC: ;
    ITR(0x116FCU);
    { /* 0116FC 0116fc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011706;
    }
L_0116FE: ;
    ITR(0x116FEU);
    { /* 0116FE 0116fe cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=383 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x17FU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011704: ;
    ITR(0x11704U);
    { /* 011704 011704 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01170E;
    }
L_011706: ;
    ITR(0x11706U);
    { /* 011706 011706 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01170A: ;
    ITR(0x1170AU);
    { /* 01170A 01170a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=39c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x39CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01170E: ;
    ITR(0x1170EU);
    { /* 01170E 01170e btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_011714: ;
    ITR(0x11714U);
    { /* 011714 011714 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01176A;
    }
L_011716: ;
    ITR(0x11716U);
    { /* 011716 011716 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=39c) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x39CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01171C: ;
    ITR(0x1171CU);
    { /* 01171C 01171c bcc src=None dst=None cc=12 */
        if (COND_12) goto L_01176A;
    }
L_01171E: ;
    ITR(0x1171EU);
    { /* 01171E 01171e move.w src=EA(imm r=0 d=0 v=c) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xCU;
        wr16(0x31AU, t1);
        }
    }
L_011724: ;
    ITR(0x11724U);
    { /* 011724 011724 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_011728: ;
    ITR(0x11728U);
    { /* 011728 011728 andi.w src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1CU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01172C: ;
    ITR(0x1172CU);
    { /* 01172C 01172c cmpi.w src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1CU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011730: ;
    ITR(0x11730U);
    { /* 011730 011730 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011738;
    }
L_011732: ;
    ITR(0x11732U);
    { /* 011732 011732 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011736: ;
    ITR(0x11736U);
    { /* 011736 011736 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_011762;
    }
L_011738: ;
    ITR(0x11738U);
    { /* 011738 011738 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01173E: ;
    ITR(0x1173EU);
    { /* 01173E 01173e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01176A;
    }
L_011740: ;
    ITR(0x11740U);
    { /* 011740 011740 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=129 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x81U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011746: ;
    ITR(0x11746U);
    { /* 011746 011746 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01176A;
    }
L_011748: ;
    ITR(0x11748U);
    { /* 011748 011748 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=257 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x101U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01174E: ;
    ITR(0x1174EU);
    { /* 01174E 01174e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01176A;
    }
L_011750: ;
    ITR(0x11750U);
    { /* 011750 011750 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d0, t1);
        }
    }
L_011754: ;
    ITR(0x11754U);
    { /* 011754 011754 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_011758: ;
    ITR(0x11758U);
    { /* 011758 011758 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011762;
    }
L_01175A: ;
    ITR(0x1175AU);
    { /* 01175A 01175a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=385 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x181U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011760: ;
    ITR(0x11760U);
    { /* 011760 011760 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01176A;
    }
L_011762: ;
    ITR(0x11762U);
    { /* 011762 011762 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011766: ;
    ITR(0x11766U);
    { /* 011766 011766 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=39c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x39CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01176A: ;
    ITR(0x1176AU);
    { /* 01176A 01176a bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x1176EU);
    }
L_01176E: ;
    ITR(0x1176EU);
    { /* 01176E 01176e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x0U;
    }
L_011770: ;
    ITR(0x11770U);
    { /* 011770 011770 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=384 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x180U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011776: ;
    ITR(0x11776U);
    { /* 011776 011776 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0117B8;
    }
L_01177A: ;
    ITR(0x1177AU);
    { /* 01177A 01177a move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_01177E: ;
    ITR(0x1177EU);
    { /* 01177E 01177e andi.w src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1CU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_011782: ;
    ITR(0x11782U);
    { /* 011782 011782 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011786: ;
    ITR(0x11786U);
    { /* 011786 011786 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_011792;
    }
L_011788: ;
    ITR(0x11788U);
    { /* 011788 011788 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=385 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x181U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01178E: ;
    ITR(0x1178EU);
    { /* 01178E 01178e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0117B8;
    }
L_011792: ;
    ITR(0x11792U);
    { /* 011792 011792 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_011798: ;
    ITR(0x11798U);
    { /* 011798 011798 bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_01179C: ;
    ITR(0x1179CU);
    { /* 01179C 01179c bsr src=None dst=None cc=1 */
        CALL(g_0105C4, 0x117A0U);
    }
L_0117A0: ;
    ITR(0x117A0U);
    { /* 0117A0 0117a0 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0117A2: ;
    ITR(0x117A2U);
    { /* 0117A2 0117a2 bcc src=None dst=None cc=6 */
        if (COND_6) { g_012D58(); return; }
    }
L_0117A6: ;
    ITR(0x117A6U);
    { /* 0117A6 0117a6 move.w src=EA(imm r=0 d=0 v=16) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x16U;
        wr16(0x31AU, t1);
        }
    }
L_0117AC: ;
    ITR(0x117ACU);
    { /* 0117AC 0117ac moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x1U;
    }
L_0117AE: ;
    ITR(0x117AEU);
    { /* 0117AE 0117ae move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4ec) */
        { uint32_t t1 = 0x1U;
        wr16(0x4ECU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0117B4: ;
    ITR(0x117B4U);
    { /* 0117B4 0117b4 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_0117B8: ;
    ITR(0x117B8U);
    { /* 0117B8 0117b8 move.w src=EA(imm r=0 d=0 v=10) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x10U;
        wr16(0x31AU, t1);
        }
    }
L_0117BE: ;
    ITR(0x117BEU);
    { /* 0117BE 0117be andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0117C4: ;
    ITR(0x117C4U);
    { /* 0117C4 0117c4 clr.w src=None dst=EA(absw r=0 d=0 v=364) */
        wr16(0x364U, 0);
    }
L_0117C8: ;
    ITR(0x117C8U);
    { /* 0117C8 0117c8 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_0117CA: ;
    ITR(0x117CAU);
    { /* 0117CA 0117ca move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0117CC: ;
    ITR(0x117CCU);
    { /* 0117CC 0117cc move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0117CE: ;
    ITR(0x117CEU);
    { /* 0117CE 0117ce move.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        SETW(d1, t1);
        }
    }
L_0117D2: ;
    ITR(0x117D2U);
    { /* 0117D2 0117d2 move.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0117D6: ;
    ITR(0x117D6U);
    { /* 0117D6 0117d6 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x117DCU);
    }
L_0117DC: ;
    ITR(0x117DCU);
    { /* 0117DC 0117dc move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0117DE: ;
    ITR(0x117DEU);
    { /* 0117DE 0117de move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_0117E0: ;
    ITR(0x117E0U);
    { /* 0117E0 0117e0 move.w src=EA(absw r=0 d=0 v=366) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x366U);
        SETW(d0, t1);
        }
    }
L_0117E4: ;
    ITR(0x117E4U);
    { /* 0117E4 0117e4 subi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0117E8: ;
    ITR(0x117E8U);
    { /* 0117E8 0117e8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0117F6;
    }
L_0117EA: ;
    ITR(0x117EAU);
    { /* 0117EA 0117ea tst.w src=None dst=EA(absw r=0 d=0 v=d50) */
        { uint32_t t = rd16(0xD50U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0117EE: ;
    ITR(0x117EEU);
    { /* 0117EE 0117ee bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0117F6;
    }
L_0117F0: ;
    ITR(0x117F0U);
    { /* 0117F0 0117f0 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0117F2: ;
    ITR(0x117F2U);
    { /* 0117F2 0117f2 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0117F6: ;
    ITR(0x117F6U);
    { /* 0117F6 0117f6 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_012714(void)
{
    FN_ENTER(0x12714U);
L_012714: ;
    ITR(0x12714U);
    { /* 012714 012714 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x12718U);
    }
L_012718: ;
    ITR(0x12718U);
    { /* 012718 012718 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=384 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x180U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01271E: ;
    ITR(0x1271EU);
    { /* 01271E 01271e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01274E;
    }
L_012720: ;
    ITR(0x12720U);
    { /* 012720 012720 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_012724: ;
    ITR(0x12724U);
    { /* 012724 012724 andi.w src=EA(imm r=0 d=0 v=1e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1EU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_012728: ;
    ITR(0x12728U);
    { /* 012728 012728 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01272C: ;
    ITR(0x1272CU);
    { /* 01272C 01272c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_012736;
    }
L_01272E: ;
    ITR(0x1272EU);
    { /* 01272E 01272e cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=385 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x181U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012734: ;
    ITR(0x12734U);
    { /* 012734 012734 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01274E;
    }
L_012736: ;
    ITR(0x12736U);
    { /* 012736 012736 move.w src=EA(imm r=0 d=0 v=b) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xBU;
        wr16(0x31AU, t1);
        }
    }
L_01273C: ;
    ITR(0x1273CU);
    { /* 01273C 01273c clr.w src=None dst=EA(absw r=0 d=0 v=4e8) */
        wr16(0x4E8U, 0);
    }
L_012740: ;
    ITR(0x12740U);
    { /* 012740 012740 clr.w src=None dst=EA(absw r=0 d=0 v=39c) */
        wr16(0x39CU, 0);
    }
L_012744: ;
    ITR(0x12744U);
    { /* 012744 012744 clr.w src=None dst=EA(absw r=0 d=0 v=366) */
        wr16(0x366U, 0);
    }
L_012748: ;
    ITR(0x12748U);
    { /* 012748 012748 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x0U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_01274A: ;
    ITR(0x1274AU);
    { /* 01274A 01274a bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_01274E: ;
    ITR(0x1274EU);
    { /* 01274E 01274e btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012754: ;
    ITR(0x12754U);
    { /* 012754 012754 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012762;
    }
L_012756: ;
    ITR(0x12756U);
    { /* 012756 012756 move.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x2U;
        wr16(0x31AU, t1);
        }
    }
L_01275C: ;
    ITR(0x1275CU);
    { /* 01275C 01275c clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01275E: ;
    ITR(0x1275EU);
    { /* 01275E 01275e bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012762: ;
    ITR(0x12762U);
    { /* 012762 012762 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012768: ;
    ITR(0x12768U);
    { /* 012768 012768 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0127EE;
    }
L_01276C: ;
    ITR(0x1276CU);
    { /* 01276C 01276c bsr src=None dst=None cc=1 */
        CALL(g_012950, 0x12770U);
    }
L_012770: ;
    ITR(0x12770U);
    { /* 012770 012770 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0127D6;
    }
L_012772: ;
    ITR(0x12772U);
    { /* 012772 012772 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x12776U);
    }
L_012776: ;
    ITR(0x12776U);
    { /* 012776 012776 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_01277A: ;
    ITR(0x1277AU);
    { /* 01277A 01277a andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01277E: ;
    ITR(0x1277EU);
    { /* 01277E 01277e cmpi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012782: ;
    ITR(0x12782U);
    { /* 012782 012782 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0127C0;
    }
L_012784: ;
    ITR(0x12784U);
    { /* 012784 012784 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=385 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x181U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01278A: ;
    ITR(0x1278AU);
    { /* 01278A 01278a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0127C0;
    }
L_01278C: ;
    ITR(0x1278CU);
    { /* 01278C 01278c move.b src=EA(absw r=0 d=0 v=3a4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x3A4U);
        SETB(d0, t1);
        }
    }
L_012790: ;
    ITR(0x12790U);
    { /* 012790 012790 andi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_012794: ;
    ITR(0x12794U);
    { /* 012794 012794 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0127D6;
    }
L_012798: ;
    ITR(0x12798U);
    { /* 012798 012798 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x20U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01279E: ;
    ITR(0x1279EU);
    { /* 01279E 01279e andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0127A4: ;
    ITR(0x127A4U);
    { /* 0127A4 0127a4 clr.w src=None dst=EA(absw r=0 d=0 v=4ee) */
        wr16(0x4EEU, 0);
    }
L_0127A8: ;
    ITR(0x127A8U);
    { /* 0127A8 0127a8 move.w src=EA(imm r=0 d=0 v=d) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xDU;
        wr16(0x31AU, t1);
        }
    }
L_0127AE: ;
    ITR(0x127AEU);
    { /* 0127AE 0127ae moveq.l src=EA(imm r=0 d=0 v=1a) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x1AU;
    }
L_0127B0: ;
    ITR(0x127B0U);
    { /* 0127B0 0127b0 clr.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        wr16(0x4F4U, 0);
    }
L_0127B4: ;
    ITR(0x127B4U);
    { /* 0127B4 0127b4 clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_0127B8: ;
    ITR(0x127B8U);
    { /* 0127B8 0127b8 clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0127BC: ;
    ITR(0x127BCU);
    { /* 0127BC 0127bc bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_0127C0: ;
    ITR(0x127C0U);
    { /* 0127C0 0127c0 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_0127C4: ;
    ITR(0x127C4U);
    { /* 0127C4 0127c4 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0127C8: ;
    ITR(0x127C8U);
    { /* 0127C8 0127c8 cmpi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0127CC: ;
    ITR(0x127CCU);
    { /* 0127CC 0127cc bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0127D6;
    }
L_0127CE: ;
    ITR(0x127CEU);
    { /* 0127CE 0127ce cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=384 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x180U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0127D4: ;
    ITR(0x127D4U);
    { /* 0127D4 0127d4 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1279EU); goto L_01279E; }
    }
L_0127D6: ;
    ITR(0x127D6U);
    { /* 0127D6 0127d6 move.w src=EA(imm r=0 d=0 v=13) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x13U;
        wr16(0x31AU, t1);
        }
    }
L_0127DC: ;
    ITR(0x127DCU);
    { /* 0127DC 0127dc clr.w src=None dst=EA(absw r=0 d=0 v=4e6) */
        wr16(0x4E6U, 0);
    }
L_0127E0: ;
    ITR(0x127E0U);
    { /* 0127E0 0127e0 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_0127E2: ;
    ITR(0x127E2U);
    { /* 0127E2 0127e2 clr.w src=None dst=EA(absw r=0 d=0 v=378) */
        wr16(0x378U, 0);
    }
L_0127E6: ;
    ITR(0x127E6U);
    { /* 0127E6 0127e6 clr.w src=None dst=EA(absw r=0 d=0 v=4da) */
        wr16(0x4DAU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0127EA: ;
    ITR(0x127EAU);
    { /* 0127EA 0127ea bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_0127EE: ;
    ITR(0x127EEU);
    { /* 0127EE 0127ee btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0127F4: ;
    ITR(0x127F4U);
    { /* 0127F4 0127f4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012860;
    }
L_0127F8: ;
    ITR(0x127F8U);
    { /* 0127F8 0127f8 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0127FE: ;
    ITR(0x127FEU);
    { /* 0127FE 0127fe bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012816;
    }
L_012800: ;
    ITR(0x12800U);
    { /* 012800 012800 move.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x8U;
        wr16(0x31AU, t1);
        }
    }
L_012806: ;
    ITR(0x12806U);
    { /* 012806 012806 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(absw r=0 d=0 v=396) */
        { uint32_t t1 = rd16(0x35EU);
        wr16(0x396U, t1);
        }
    }
L_01280C: ;
    ITR(0x1280CU);
    { /* 01280C 01280c clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_01280E: ;
    ITR(0x1280EU);
    { /* 01280E 01280e clr.w src=None dst=EA(absw r=0 d=0 v=4ea) */
        wr16(0x4EAU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_012812: ;
    ITR(0x12812U);
    { /* 012812 012812 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012816: ;
    ITR(0x12816U);
    { /* 012816 012816 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_01281A: ;
    ITR(0x1281AU);
    { /* 01281A 01281a andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01281E: ;
    ITR(0x1281EU);
    { /* 01281E 01281e cmpi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012822: ;
    ITR(0x12822U);
    { /* 012822 012822 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_012830;
    }
L_012824: ;
    ITR(0x12824U);
    { /* 012824 012824 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012828: ;
    ITR(0x12828U);
    { /* 012828 012828 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01283E;
    }
L_01282A: ;
    ITR(0x1282AU);
    { /* 01282A 01282a cmpi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01282E: ;
    ITR(0x1282EU);
    { /* 01282E 01282e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_012860;
    }
L_012830: ;
    ITR(0x12830U);
    { /* 012830 012830 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=1 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012836: ;
    ITR(0x12836U);
    { /* 012836 012836 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012860;
    }
L_012838: ;
    ITR(0x12838U);
    { /* 012838 012838 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x20U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01283E: ;
    ITR(0x1283EU);
    { /* 01283E 01283e andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012844: ;
    ITR(0x12844U);
    { /* 012844 012844 clr.w src=None dst=EA(absw r=0 d=0 v=4ee) */
        wr16(0x4EEU, 0);
    }
L_012848: ;
    ITR(0x12848U);
    { /* 012848 012848 move.w src=EA(imm r=0 d=0 v=e) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xEU;
        wr16(0x31AU, t1);
        }
    }
L_01284E: ;
    ITR(0x1284EU);
    { /* 01284E 01284e moveq.l src=EA(imm r=0 d=0 v=1a) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x1AU;
    }
L_012850: ;
    ITR(0x12850U);
    { /* 012850 012850 clr.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        wr16(0x4F4U, 0);
    }
L_012854: ;
    ITR(0x12854U);
    { /* 012854 012854 clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_012858: ;
    ITR(0x12858U);
    { /* 012858 012858 clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01285C: ;
    ITR(0x1285CU);
    { /* 01285C 01285c bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012860: ;
    ITR(0x12860U);
    { /* 012860 012860 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012866: ;
    ITR(0x12866U);
    { /* 012866 012866 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012874;
    }
L_012868: ;
    ITR(0x12868U);
    { /* 012868 012868 bsr src=None dst=None cc=1 */
        CALL(g_0105C4, 0x1286CU);
    }
L_01286C: ;
    ITR(0x1286CU);
    { /* 01286C 01286c tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01286E: ;
    ITR(0x1286EU);
    { /* 01286E 01286e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012874;
    }
L_012870: ;
    ITR(0x12870U);
    { /* 012870 012870 bra src=None dst=None cc=0 */
        { g_012C1C(); return; }
    }
L_012874: ;
    ITR(0x12874U);
    { /* 012874 012874 tst.w src=None dst=EA(absw r=0 d=0 v=31c) */
        { uint32_t t = rd16(0x31CU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_012878: ;
    ITR(0x12878U);
    { /* 012878 012878 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01290A;
    }
L_01287C: ;
    ITR(0x1287CU);
    { /* 01287C 01287c btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012882: ;
    ITR(0x12882U);
    { /* 012882 012882 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01291C;
    }
L_012886: ;
    ITR(0x12886U);
    { /* 012886 012886 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_01288A: ;
    ITR(0x1288AU);
    { /* 01288A 01288a andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_01288E: ;
    ITR(0x1288EU);
    { /* 01288E 01288e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0128AE;
    }
L_012890: ;
    ITR(0x12890U);
    { /* 012890 012890 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=-1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFFFFFFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012896: ;
    ITR(0x12896U);
    { /* 012896 012896 bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_01289A: ;
    ITR(0x1289AU);
    { /* 01289A 01289a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=127 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x7FU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0128A0: ;
    ITR(0x128A0U);
    { /* 0128A0 0128a0 bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_0128A4: ;
    ITR(0x128A4U);
    { /* 0128A4 0128a4 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=255 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0128AA: ;
    ITR(0x128AAU);
    { /* 0128AA 0128aa bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_0128AE: ;
    ITR(0x128AEU);
    { /* 0128AE 0128ae subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0128B2: ;
    ITR(0x128B2U);
    { /* 0128B2 0128b2 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0128B6: ;
    ITR(0x128B6U);
    { /* 0128B6 0128b6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0128CE;
    }
L_0128B8: ;
    ITR(0x128B8U);
    { /* 0128B8 0128b8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0128BA: ;
    ITR(0x128BAU);
    { /* 0128BA 0128ba move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0128BC: ;
    ITR(0x128BCU);
    { /* 0128BC 0128bc move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d1, t1);
        }
    }
L_0128C0: ;
    ITR(0x128C0U);
    { /* 0128C0 0128c0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0128C4: ;
    ITR(0x128C4U);
    { /* 0128C4 0128c4 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x128CAU);
    }
L_0128CA: ;
    ITR(0x128CAU);
    { /* 0128CA 0128ca move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0128CC: ;
    ITR(0x128CCU);
    { /* 0128CC 0128cc move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_0128CE: ;
    ITR(0x128CEU);
    { /* 0128CE 0128ce cmpi.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0128D2: ;
    ITR(0x128D2U);
    { /* 0128D2 0128d2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0128EA;
    }
L_0128D4: ;
    ITR(0x128D4U);
    { /* 0128D4 0128d4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0128D6: ;
    ITR(0x128D6U);
    { /* 0128D6 0128d6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0128D8: ;
    ITR(0x128D8U);
    { /* 0128D8 0128d8 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d1, t1);
        }
    }
L_0128DC: ;
    ITR(0x128DCU);
    { /* 0128DC 0128dc move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0128E0: ;
    ITR(0x128E0U);
    { /* 0128E0 0128e0 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x128E6U);
    }
L_0128E6: ;
    ITR(0x128E6U);
    { /* 0128E6 0128e6 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0128E8: ;
    ITR(0x128E8U);
    { /* 0128E8 0128e8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_0128EA: ;
    ITR(0x128EAU);
    { /* 0128EA 0128ea move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=31c) */
        { uint32_t t1 = 0x1U;
        wr16(0x31CU, t1);
        }
    }
L_0128F0: ;
    ITR(0x128F0U);
    { /* 0128F0 0128f0 clr.w src=None dst=EA(absw r=0 d=0 v=31c) */
        wr16(0x31CU, 0);
    }
L_0128F4: ;
    ITR(0x128F4U);
    { /* 0128F4 0128f4 cmpi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0128F8: ;
    ITR(0x128F8U);
    { /* 0128F8 0128f8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_012900;
    }
L_0128FA: ;
    ITR(0x128FAU);
    { /* 0128FA 0128fa moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x7U;
    }
L_0128FC: ;
    ITR(0x128FCU);
    { /* 0128FC 0128fc addq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012900: ;
    ITR(0x12900U);
    { /* 012900 012900 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012902: ;
    ITR(0x12902U);
    { /* 012902 012902 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_012906: ;
    ITR(0x12906U);
    { /* 012906 012906 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_01290A: ;
    ITR(0x1290AU);
    { /* 01290A 01290a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01290C: ;
    ITR(0x1290CU);
    { /* 01290C 01290c andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_012910: ;
    ITR(0x12910U);
    { /* 012910 012910 clr.w src=None dst=EA(absw r=0 d=0 v=31c) */
        wr16(0x31CU, 0);
    }
L_012914: ;
    ITR(0x12914U);
    { /* 012914 012914 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012918: ;
    ITR(0x12918U);
    { /* 012918 012918 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_01291C: ;
    ITR(0x1291CU);
    { /* 01291C 01291c btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012922: ;
    ITR(0x12922U);
    { /* 012922 012922 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0129AC;
    }
L_012926: ;
    ITR(0x12926U);
    { /* 012926 012926 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xFFFFFFFFU;
    }
L_012928: ;
    ITR(0x12928U);
    { /* 012928 012928 move.w src=EA(imm r=0 d=0 v=1a) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x1AU;
        wr16(0x31AU, t1);
        }
    }
L_01292E: ;
    ITR(0x1292EU);
    { /* 01292E 01292e clr.w src=None dst=EA(absw r=0 d=0 v=4dc) */
        wr16(0x4DCU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_012932: ;
    ITR(0x12932U);
    { /* 012932 012932 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_0129AC: ;
    ITR(0x129ACU);
    { /* 0129AC 0129ac tst.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = (d7 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0129AE: ;
    ITR(0x129AEU);
    { /* 0129AE 0129ae bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_0129B2: ;
    ITR(0x129B2U);
    { /* 0129B2 0129b2 moveq.l src=EA(imm r=0 d=0 v=39) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x39U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_0129B4: ;
    ITR(0x129B4U);
    { /* 0129B4 0129b4 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_0137AE(void)
{
    FN_ENTER(0x137AEU);
L_0137AE: ;
    ITR(0x137AEU);
    { /* 0137AE 0137ae mulu.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF) * (d5 & 0xFFFF);
        d4 = t1;
        }
    }
L_0137B0: ;
    ITR(0x137B0U);
    { /* 0137B0 0137b0 add.l src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=13886) */
        { uint32_t t1 = d4;
        uint32_t t4 = 0x13886U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0137B6: ;
    ITR(0x137B6U);
    { /* 0137B6 0137b6 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_0137BA: ;
    ITR(0x137BAU);
    { /* 0137BA 0137ba bsr src=None dst=None cc=1 */
        CALL(g_01388A, 0x137BEU);
    }
L_0137BE: ;
    ITR(0x137BEU);
    { /* 0137BE 0137be movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_0137C2: ;
    ITR(0x137C2U);
    { /* 0137C2 0137c2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0137C4: ;
    ITR(0x137C4U);
    { /* 0137C4 0137c4 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0137C6: ;
    ITR(0x137C6U);
    { /* 0137C6 0137c6 move.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        SETW(d1, t1);
        }
    }
L_0137CA: ;
    ITR(0x137CAU);
    { /* 0137CA 0137ca move.w src=EA(imm r=0 d=0 v=25) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x25U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0137CE: ;
    ITR(0x137CEU);
    { /* 0137CE 0137ce jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x137D4U);
    }
L_0137D4: ;
    ITR(0x137D4U);
    { /* 0137D4 0137d4 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0137D6: ;
    ITR(0x137D6U);
    { /* 0137D6 0137d6 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0137D8: ;
    ITR(0x137D8U);
    { /* 0137D8 0137d8 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_0137DC: ;
    ITR(0x137DCU);
    { /* 0137DC 0137dc jsr src=EA(absw r=0 d=0 v=3cc6) dst=None */
        CALL(g_003CC6, 0x137E0U);
    }
L_0137E0: ;
    ITR(0x137E0U);
    { /* 0137E0 0137e0 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_0137E4: ;
    ITR(0x137E4U);
    { /* 0137E4 0137e4 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x137EAU);
    }
L_0137EA: ;
    ITR(0x137EAU);
    { /* 0137EA 0137ea jsr src=EA(absl r=0 d=0 v=1e8b8) dst=None */
        CALL(g_01E8B8, 0x137F0U);
    }
L_0137F0: ;
    ITR(0x137F0U);
    { /* 0137F0 0137f0 rts src=None dst=None */
        RTS();
    }
}

void g_0138E6(void)
{
    FN_ENTER(0x138E6U);
L_0138E6: ;
    ITR(0x138E6U);
    { /* 0138E6 0138e6 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFU;
    }
L_0138E8: ;
    ITR(0x138E8U);
    { /* 0138E8 0138e8 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x5U;
    }
L_0138EA: ;
    ITR(0x138EAU);
    { /* 0138EA 0138ea move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_0138EC: ;
    ITR(0x138ECU);
    { /* 0138EC 0138ec move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_0138EE: ;
    ITR(0x138EEU);
    { /* 0138EE 0138ee move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_0138F0: ;
    ITR(0x138F0U);
    { /* 0138F0 0138f0 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0138F2: ;
    ITR(0x138F2U);
    { /* 0138F2 0138f2 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x138EAU); goto L_0138EA; }
        }
    }
L_0138F6: ;
    ITR(0x138F6U);
    { /* 0138F6 0138f6 adda.w src=EA(imm r=0 d=0 v=40) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x40U;
    }
L_0138FA: ;
    ITR(0x138FAU);
    { /* 0138FA 0138fa dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x138E8U); goto L_0138E8; }
        }
    }
L_0138FE: ;
    ITR(0x138FEU);
    { /* 0138FE 0138fe rts src=None dst=None */
        RTS();
    }
}

void g_01396C(void)
{
    FN_ENTER(0x1396CU);
L_01396C: ;
    ITR(0x1396CU);
    { /* 01396C 01396c move.l src=EA(absw r=0 d=0 v=f8c) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0xF8CU);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_013970: ;
    ITR(0x13970U);
    { /* 013970 013970 move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_013974: ;
    ITR(0x13974U);
    { /* 013974 013974 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013976: ;
    ITR(0x13976U);
    { /* 013976 013976 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013AC4;
    }
L_01397A: ;
    ITR(0x1397AU);
    { /* 01397A 01397a lea.l src=EA(absw r=0 d=0 v=666e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x666EU;
    }
L_01397E: ;
    ITR(0x1397EU);
    { /* 01397E 01397e asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_013980: ;
    ITR(0x13980U);
    { /* 013980 013980 movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_013984: ;
    ITR(0x13984U);
    { /* 013984 013984 tst.b src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd8(a0);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_013986: ;
    ITR(0x13986U);
    { /* 013986 013986 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_013AC4;
    }
L_01398A: ;
    ITR(0x1398AU);
    { /* 01398A 01398a bsr src=None dst=None cc=1 */
        CALL(g_013B04, 0x1398EU);
    }
L_01398E: ;
    ITR(0x1398EU);
    { /* 01398E 01398e move.l src=EA(dn r=1 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = d1;
        wr32(a0, t1);
        }
    }
L_013990: ;
    ITR(0x13990U);
    { /* 013990 013990 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_013992: ;
    ITR(0x13992U);
    { /* 013992 013992 bsr src=None dst=None cc=1 */
        CALL(g_01043A, 0x13996U);
    }
L_013996: ;
    ITR(0x13996U);
    { /* 013996 013996 lea.l src=EA(pcd r=0 d=0 v=1077b) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1077BU;
    }
L_01399A: ;
    ITR(0x1399AU);
    { /* 01399A 01399a move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d2, t1);
        }
    }
L_01399E: ;
    ITR(0x1399EU);
    { /* 01399E 01399e addi.w src=EA(imm r=0 d=0 v=5d) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x5DU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0139A2: ;
    ITR(0x139A2U);
    { /* 0139A2 0139a2 move.b src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8((a0 + 0x6U), t1);
        }
    }
L_0139A6: ;
    ITR(0x139A6U);
    { /* 0139A6 0139a6 move.w src=EA(imm r=0 d=0 v=14) dst=EA(absl r=0 d=0 v=13478) */
        { uint32_t t1 = 0x14U;
        wr16(0x13478U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0139AE: ;
    ITR(0x139AEU);
    { /* 0139AE 0139ae bsr src=None dst=None cc=1 */
        CALL(g_0134AE, 0x139B2U);
    }
L_0139B2: ;
    ITR(0x139B2U);
    { /* 0139B2 0139b2 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_0139B4: ;
    ITR(0x139B4U);
    { /* 0139B4 0139b4 lea.l src=EA(pcd r=0 d=0 v=1078c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1078CU;
    }
L_0139B8: ;
    ITR(0x139B8U);
    { /* 0139B8 0139b8 bsr src=None dst=None cc=1 */
        CALL(g_013AF0, 0x139BCU);
    }
L_0139BC: ;
    ITR(0x139BCU);
    { /* 0139BC 0139bc lea.l src=EA(pcd r=0 d=0 v=1078c) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1078CU;
    }
L_0139C0: ;
    ITR(0x139C0U);
    { /* 0139C0 0139c0 move.w src=EA(imm r=0 d=0 v=34) dst=EA(absl r=0 d=0 v=13478) */
        { uint32_t t1 = 0x34U;
        wr16(0x13478U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0139C8: ;
    ITR(0x139C8U);
    { /* 0139C8 0139c8 bsr src=None dst=None cc=1 */
        CALL(g_0134AE, 0x139CCU);
    }
L_0139CC: ;
    ITR(0x139CCU);
    { /* 0139CC 0139cc move.w src=EA(imm r=0 d=0 v=96) dst=EA(absl r=0 d=0 v=13478) */
        { uint32_t t1 = 0x96U;
        wr16(0x13478U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0139D4: ;
    ITR(0x139D4U);
    { /* 0139D4 0139d4 lea.l src=EA(pcd r=0 d=0 v=107b8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x107B8U;
    }
L_0139D8: ;
    ITR(0x139D8U);
    { /* 0139D8 0139d8 bsr src=None dst=None cc=1 */
        CALL(g_0134AE, 0x139DCU);
    }
L_0139DC: ;
    ITR(0x139DCU);
    { /* 0139DC 0139dc moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_0139DE: ;
    ITR(0x139DEU);
    { /* 0139DE 0139de move.w src=EA(absl r=0 d=0 v=1e8a4) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x1E8A4U);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0139E4: ;
    ITR(0x139E4U);
    { /* 0139E4 0139e4 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=1e8a4) */
        { uint32_t t1 = 0x4E75U;
        wr16(0x1E8A4U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0139EC: ;
    ITR(0x139ECU);
    { /* 0139EC 0139ec jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x139F2U);
    }
L_0139F2: ;
    ITR(0x139F2U);
    { /* 0139F2 0139f2 move.w src=EA(post r=7 d=0 v=0) dst=EA(absl r=0 d=0 v=1e8a4) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x1E8A4U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0139F8: ;
    ITR(0x139F8U);
    { /* 0139F8 0139f8 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x139FEU);
    }
L_0139FE: ;
    ITR(0x139FEU);
    { /* 0139FE 0139fe jsr src=EA(absl r=0 d=0 v=1e8b8) dst=None */
        CALL(g_01E8B8, 0x13A04U);
    }
L_013A04: ;
    ITR(0x13A04U);
    { /* 013A04 013a04 lea.l src=EA(absw r=0 d=0 v=2b2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2B2U;
    }
L_013A08: ;
    ITR(0x13A08U);
    { /* 013A08 013a08 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_013A0A: ;
    ITR(0x13A0AU);
    { /* 013A0A 013a0a jsr src=EA(absl r=0 d=0 v=1e9a8) dst=None */
        CALL(g_01E9A8, 0x13A10U);
    }
L_013A10: ;
    ITR(0x13A10U);
    { /* 013A10 013a10 jsr src=EA(absl r=0 d=0 v=1e570) dst=None */
        CALL(g_01E570, 0x13A16U);
    }
L_013A16: ;
    ITR(0x13A16U);
    { /* 013A16 013a16 bra src=None dst=None cc=0 */
        goto L_013AC0;
    }
L_013AC0: ;
    ITR(0x13AC0U);
    { /* 013AC0 013ac0 jsr src=EA(absw r=0 d=0 v=67b0) dst=None */
        CALL(g_0067B0, 0x13AC4U);
    }
L_013AC4: ;
    ITR(0x13AC4U);
    { /* 013AC4 013ac4 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=f8c) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0xF8CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_013AC8: ;
    ITR(0x13AC8U);
    { /* 013AC8 013ac8 rts src=None dst=None */
        RTS();
    }
}

void g_013CEC(void)
{
    FN_ENTER(0x13CECU);
L_013CEC: ;
    ITR(0x13CECU);
    { /* 013CEC 013cec clr.l src=None dst=EA(absw r=0 d=0 v=f8c) */
        wr32(0xF8CU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013CF0: ;
    ITR(0x13CF0U);
    { /* 013CF0 013cf0 rts src=None dst=None */
        RTS();
    }
}

void g_013DB8(void)
{
    FN_ENTER(0x13DB8U);
L_013DB8: ;
    ITR(0x13DB8U);
    { /* 013DB8 013db8 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3038) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3038U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013DBC: ;
    ITR(0x13DBCU);
    { /* 013DBC 013dbc andi.l src=EA(imm r=0 d=0 v=48403038) dst=EA(pcd r=0 d=0 v=1407c) */
        { uint32_t t1 = 0x48403038U;
        uint32_t t4 = 0x1407CU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_013DC4: ;
    ITR(0x13DC4U);
    { /* 013DC4 013dc4 move.w src=EA(absw r=0 d=0 v=2be) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x2BEU);
        SETW(d1, t1);
        }
    }
L_013DC8: ;
    ITR(0x13DC8U);
    { /* 013DC8 013dc8 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_013DCA: ;
    ITR(0x13DCAU);
    { /* 013DCA 013dca move.w src=EA(absw r=0 d=0 v=2be) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x2BEU);
        SETW(d1, t1);
        }
    }
L_013DCE: ;
    ITR(0x13DCEU);
    { /* 013DCE 013dce move.l src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=536c) */
        { uint32_t t1 = d1;
        wr32(0x536CU, t1);
        }
    }
L_013DD2: ;
    ITR(0x13DD2U);
    { /* 013DD2 013dd2 move.l src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=5370) */
        { uint32_t t1 = d1;
        wr32(0x5370U, t1);
        }
    }
L_013DD6: ;
    ITR(0x13DD6U);
    { /* 013DD6 013dd6 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=5374) */
        { uint32_t t1 = d0;
        wr32(0x5374U, t1);
        }
    }
L_013DDA: ;
    ITR(0x13DDAU);
    { /* 013DDA 013dda move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=5378) */
        { uint32_t t1 = d0;
        wr32(0x5378U, t1);
        }
    }
L_013DDE: ;
    ITR(0x13DDEU);
    { /* 013DDE 013dde move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3da) */
        { uint32_t t1 = 0x1U;
        wr16(0x3DAU, t1);
        }
    }
L_013DE4: ;
    ITR(0x13DE4U);
    { /* 013DE4 013de4 movea.l src=EA(imm r=0 d=0 v=2b2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2B2U;
    }
L_013DEA: ;
    ITR(0x13DEAU);
    { /* 013DEA 013dea moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_013DEC: ;
    ITR(0x13DECU);
    { /* 013DEC 013dec clr.w src=None dst=EA(absw r=0 d=0 v=470) */
        wr16(0x470U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013DF0: ;
    ITR(0x13DF0U);
    { /* 013DF0 013df0 jsr src=EA(absl r=0 d=0 v=1e9a8) dst=None */
        CALL(g_01E9A8, 0x13DF6U);
    }
L_013DF6: ;
    ITR(0x13DF6U);
    { /* 013DF6 013df6 jsr src=EA(absl r=0 d=0 v=1e8b8) dst=None */
        CALL(g_01E8B8, 0x13DFCU);
    }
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

void g_014E60(void)
{
    FN_ENTER(0x14E60U);
L_014E60: ;
    ITR(0x14E60U);
    { /* 014E60 014e60 tst.w src=None dst=EA(absw r=0 d=0 v=404) */
        { uint32_t t = rd16(0x404U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_014E64: ;
    ITR(0x14E64U);
    { /* 014E64 014e64 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_014E76;
    }
L_014E66: ;
    ITR(0x14E66U);
    { /* 014E66 014e66 lea.l src=EA(d16 r=6 d=46 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x2EU);
    }
L_014E6A: ;
    ITR(0x14E6AU);
    { /* 014E6A 014e6a move.l src=EA(imm r=0 d=0 v=1d4a4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1D4A4U;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_014E70: ;
    ITR(0x14E70U);
    { /* 014E70 014e70 jsr src=EA(absl r=0 d=0 v=1ecea) dst=None */
        CALL(g_01ECEA, 0x14E76U);
    }
L_014E76: ;
    ITR(0x14E76U);
    { /* 014E76 014e76 rts src=None dst=None */
        RTS();
    }
}

void g_014EDC(void)
{
    FN_ENTER(0x14EDCU);
L_014EDC: ;
    ITR(0x14EDCU);
    { /* 014EDC 014edc lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14F18U;
    }
L_014EE2: ;
    ITR(0x14EE2U);
    { /* 014EE2 014ee2 lea.l src=EA(pcd r=0 d=0 v=14e78) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x14E78U;
    }
L_014EE6: ;
    ITR(0x14EE6U);
    { /* 014EE6 014ee6 moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xAU;
    }
L_014EE8: ;
    ITR(0x14EE8U);
    { /* 014EE8 014ee8 move.w src=EA(d16 r=0 d=12 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0xCU));
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_014EEC: ;
    ITR(0x14EECU);
    { /* 014EEC 014eec move.w src=EA(d16 r=0 d=30 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x1EU));
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014EF0: ;
    ITR(0x14EF0U);
    { /* 014EF0 014ef0 lea.l src=EA(d16 r=0 d=80 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x50U);
    }
L_014EF4: ;
    ITR(0x14EF4U);
    { /* 014EF4 014ef4 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14EE8U); goto L_014EE8; }
        }
    }
L_014EF8: ;
    ITR(0x14EF8U);
    { /* 014EF8 014ef8 rts src=None dst=None */
        RTS();
    }
}

void g_014EFA(void)
{
    FN_ENTER(0x14EFAU);
L_014EFA: ;
    ITR(0x14EFAU);
    { /* 014EFA 014efa lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14F18U;
    }
L_014F00: ;
    ITR(0x14F00U);
    { /* 014F00 014f00 lea.l src=EA(pcd r=0 d=0 v=14e78) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x14E78U;
    }
L_014F04: ;
    ITR(0x14F04U);
    { /* 014F04 014f04 moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xAU;
    }
L_014F06: ;
    ITR(0x14F06U);
    { /* 014F06 014f06 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=12 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0xCU), t1);
        }
    }
L_014F0A: ;
    ITR(0x14F0AU);
    { /* 014F0A 014f0a move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=30 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x1EU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014F0E: ;
    ITR(0x14F0EU);
    { /* 014F0E 014f0e lea.l src=EA(d16 r=0 d=80 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x50U);
    }
L_014F12: ;
    ITR(0x14F12U);
    { /* 014F12 014f12 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14F06U); goto L_014F06; }
        }
    }
L_014F16: ;
    ITR(0x14F16U);
    { /* 014F16 014f16 rts src=None dst=None */
        RTS();
    }
}

void g_0158B8(void)
{
    FN_ENTER(0x158B8U);
L_0158B8: ;
    ITR(0x158B8U);
    { /* 0158B8 0158b8 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0158BA: ;
    ITR(0x158BAU);
    { /* 0158BA 0158ba asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_0158BC: ;
    ITR(0x158BCU);
    { /* 0158BC 0158bc lea.l src=EA(pcd r=0 d=0 v=14f18) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x14F18U;
    }
L_0158C0: ;
    ITR(0x158C0U);
    { /* 0158C0 0158c0 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_0158C2: ;
    ITR(0x158C2U);
    { /* 0158C2 0158c2 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_0158C4: ;
    ITR(0x158C4U);
    { /* 0158C4 0158c4 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_0158C6: ;
    ITR(0x158C6U);
    { /* 0158C6 0158c6 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0158CA: ;
    ITR(0x158CAU);
    { /* 0158CA 0158ca bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015922;
    }
L_0158CE: ;
    ITR(0x158CEU);
    { /* 0158CE 0158ce tst.w src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd16(a1);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0158D0: ;
    ITR(0x158D0U);
    { /* 0158D0 0158d0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01591A;
    }
L_0158D2: ;
    ITR(0x158D2U);
    { /* 0158D2 0158d2 tst.w src=None dst=EA(absw r=0 d=0 v=9f0) */
        { uint32_t t = rd16(0x9F0U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0158D6: ;
    ITR(0x158D6U);
    { /* 0158D6 0158d6 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_015912;
    }
L_0158D8: ;
    ITR(0x158D8U);
    { /* 0158D8 0158d8 tst.w src=None dst=EA(absw r=0 d=0 v=a82) */
        { uint32_t t = rd16(0xA82U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0158DC: ;
    ITR(0x158DCU);
    { /* 0158DC 0158dc bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0158E6;
    }
L_0158DE: ;
    ITR(0x158DEU);
    { /* 0158DE 0158de lea.l src=EA(absw r=0 d=0 v=a82) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xA82U;
    }
L_0158E2: ;
    ITR(0x158E2U);
    { /* 0158E2 0158e2 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_0158E4: ;
    ITR(0x158E4U);
    { /* 0158E4 0158e4 bra src=None dst=None cc=0 */
        goto L_015920;
    }
L_0158E6: ;
    ITR(0x158E6U);
    { /* 0158E6 0158e6 move.w src=EA(absw r=0 d=0 v=9f0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x9F0U);
        SETW(d2, t1);
        }
    }
L_0158EA: ;
    ITR(0x158EAU);
    { /* 0158EA 0158ea asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_0158EC: ;
    ITR(0x158ECU);
    { /* 0158EC 0158ec lea.l src=EA(pcd r=0 d=0 v=14f18) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x14F18U;
    }
L_0158F0: ;
    ITR(0x158F0U);
    { /* 0158F0 0158f0 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d2 & 0xFFFF));
    }
L_0158F2: ;
    ITR(0x158F2U);
    { /* 0158F2 0158f2 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_0158F4: ;
    ITR(0x158F4U);
    { /* 0158F4 0158f4 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d2 & 0xFFFF));
    }
L_0158F6: ;
    ITR(0x158F6U);
    { /* 0158F6 0158f6 move.w src=EA(absw r=0 d=0 v=a82) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0xA82U);
        SETW(d2, t1);
        }
    }
L_0158FA: ;
    ITR(0x158FAU);
    { /* 0158FA 0158fa asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_0158FC: ;
    ITR(0x158FCU);
    { /* 0158FC 0158fc lea.l src=EA(pcd r=0 d=0 v=14f18) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x14F18U;
    }
L_015900: ;
    ITR(0x15900U);
    { /* 015900 015900 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_015902: ;
    ITR(0x15902U);
    { /* 015902 015902 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_015904: ;
    ITR(0x15904U);
    { /* 015904 015904 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_015906: ;
    ITR(0x15906U);
    { /* 015906 015906 move.w src=EA(d16 r=2 d=8 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a2 + 0x8U));
        SETW(d2, t1);
        }
    }
L_01590A: ;
    ITR(0x1590AU);
    { /* 01590A 01590a cmp.w src=EA(d16 r=3 d=8 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x8U));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01590E: ;
    ITR(0x1590EU);
    { /* 01590E 01590e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_015912;
    }
L_015910: ;
    ITR(0x15910U);
    { /* 015910 015910 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x158DEU); goto L_0158DE; }
    }
L_015912: ;
    ITR(0x15912U);
    { /* 015912 015912 lea.l src=EA(absw r=0 d=0 v=9f0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x9F0U;
    }
L_015916: ;
    ITR(0x15916U);
    { /* 015916 015916 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_015918: ;
    ITR(0x15918U);
    { /* 015918 015918 bra src=None dst=None cc=0 */
        goto L_015920;
    }
L_01591A: ;
    ITR(0x1591AU);
    { /* 01591A 01591a lea.l src=EA(absw r=0 d=0 v=95e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x95EU;
    }
L_01591E: ;
    ITR(0x1591EU);
    { /* 01591E 01591e clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_015920: ;
    ITR(0x15920U);
    { /* 015920 015920 rts src=None dst=None */
        RTS();
    }
L_015922: ;
    ITR(0x15922U);
    { /* 015922 015922 lea.l src=EA(absw r=0 d=0 v=a82) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xA82U;
    }
L_015926: ;
    ITR(0x15926U);
    { /* 015926 015926 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2U;
    }
L_015928: ;
    ITR(0x15928U);
    { /* 015928 015928 move.w src=EA(imm r=0 d=0 v=12) dst=EA(absl r=0 d=0 v=10334) */
        { uint32_t t1 = 0x12U;
        wr16(0x10334U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015930: ;
    ITR(0x15930U);
    { /* 015930 015930 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x15920U); goto L_015920; }
    }
}

void g_015D58(void)
{
    FN_ENTER(0x15D58U);
L_015D58: ;
    ITR(0x15D58U);
    { /* 015D58 015d58 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015D5A: ;
    ITR(0x15D5AU);
    { /* 015D5A 015d5a move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015D5C: ;
    ITR(0x15D5CU);
    { /* 015D5C 015d5c move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015D60: ;
    ITR(0x15D60U);
    { /* 015D60 015d60 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015D64: ;
    ITR(0x15D64U);
    { /* 015D64 015d64 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15D6AU);
    }
L_015D6A: ;
    ITR(0x15D6AU);
    { /* 015D6A 015d6a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015D6C: ;
    ITR(0x15D6CU);
    { /* 015D6C 015d6c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015D6E: ;
    ITR(0x15D6EU);
    { /* 015D6E 015d6e neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_015D70: ;
    ITR(0x15D70U);
    { /* 015D70 015d70 subi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_015D74: ;
    ITR(0x15D74U);
    { /* 015D74 015d74 move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d6, t1);
        }
    }
L_015D78: ;
    ITR(0x15D78U);
    { /* 015D78 015d78 sub.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015D7C: ;
    ITR(0x15D7CU);
    { /* 015D7C 015d7c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015D7E: ;
    ITR(0x15D7EU);
    { /* 015D7E 015d7e move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D80: ;
    ITR(0x15D80U);
    { /* 015D80 015d80 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D82: ;
    ITR(0x15D82U);
    { /* 015D82 015d82 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D84: ;
    ITR(0x15D84U);
    { /* 015D84 015d84 move.w src=EA(imm r=0 d=0 v=b00) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0xB00U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D88: ;
    ITR(0x15D88U);
    { /* 015D88 015d88 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015D8A: ;
    ITR(0x15D8AU);
    { /* 015D8A 015d8a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015DA8;
    }
L_015D8C: ;
    ITR(0x15D8CU);
    { /* 015D8C 015d8c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_015D8E: ;
    ITR(0x15D8EU);
    { /* 015D8E 015d8e move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D90: ;
    ITR(0x15D90U);
    { /* 015D90 015d90 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D92: ;
    ITR(0x15D92U);
    { /* 015D92 015d92 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D94: ;
    ITR(0x15D94U);
    { /* 015D94 015d94 move.w src=EA(imm r=0 d=0 v=b07) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0xB07U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D98: ;
    ITR(0x15D98U);
    { /* 015D98 015d98 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015D9A: ;
    ITR(0x15D9AU);
    { /* 015D9A 015d9a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015DA8;
    }
L_015D9C: ;
    ITR(0x15D9CU);
    { /* 015D9C 015d9c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015D9E: ;
    ITR(0x15D9EU);
    { /* 015D9E 015d9e move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015DA0: ;
    ITR(0x15DA0U);
    { /* 015DA0 015da0 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015DA2: ;
    ITR(0x15DA2U);
    { /* 015DA2 015da2 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015DA4: ;
    ITR(0x15DA4U);
    { /* 015DA4 015da4 move.w src=EA(imm r=0 d=0 v=bf9) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0xBF9U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015DA8: ;
    ITR(0x15DA8U);
    { /* 015DA8 015da8 rts src=None dst=None */
        RTS();
    }
}

void g_015E66(void)
{
    FN_ENTER(0x15E66U);
L_015E66: ;
    ITR(0x15E66U);
    { /* 015E66 015e66 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015E68: ;
    ITR(0x15E68U);
    { /* 015E68 015e68 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015E6A: ;
    ITR(0x15E6AU);
    { /* 015E6A 015e6a move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015E6E: ;
    ITR(0x15E6EU);
    { /* 015E6E 015e6e move.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015E72: ;
    ITR(0x15E72U);
    { /* 015E72 015e72 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15E78U);
    }
L_015E78: ;
    ITR(0x15E78U);
    { /* 015E78 015e78 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015E7A: ;
    ITR(0x15E7AU);
    { /* 015E7A 015e7a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015E7C: ;
    ITR(0x15E7CU);
    { /* 015E7C 015e7c subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_015E7E: ;
    ITR(0x15E7EU);
    { /* 015E7E 015e7e bra src=None dst=None cc=0 */
        goto L_015EBC;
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

void g_0161E4(void)
{
    FN_ENTER(0x161E4U);
L_0161E4: ;
    ITR(0x161E4U);
    { /* 0161E4 0161e4 tst.w src=None dst=EA(absw r=0 d=0 v=cf4) */
        { uint32_t t = rd16(0xCF4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0161E8: ;
    ITR(0x161E8U);
    { /* 0161E8 0161e8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0161F4;
    }
L_0161EA: ;
    ITR(0x161EAU);
    { /* 0161EA 0161ea cmpi.w src=EA(imm r=0 d=0 v=be) dst=EA(absw r=0 d=0 v=cfa) */
        { uint32_t t1 = 0xBEU;
        uint32_t t4 = 0xCFAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0161F0: ;
    ITR(0x161F0U);
    { /* 0161F0 0161f0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0161F4;
    }
L_0161F2: ;
    ITR(0x161F2U);
    { /* 0161F2 0161f2 rts src=None dst=None */
        RTS();
    }
L_0161F4: ;
    ITR(0x161F4U);
    { /* 0161F4 0161f4 lea.l src=EA(absw r=0 d=0 v=b14) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xB14U;
    }
L_0161F8: ;
    ITR(0x161F8U);
    { /* 0161F8 0161f8 lea.l src=EA(pcd r=0 d=0 v=160ec) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x160ECU;
    }
L_0161FC: ;
    ITR(0x161FCU);
    { /* 0161FC 0161fc moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x7U;
    }
L_0161FE: ;
    ITR(0x161FEU);
    { /* 0161FE 0161fe moveq.l src=EA(imm r=0 d=0 v=4f) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x4FU;
    }
L_016200: ;
    ITR(0x16200U);
    { /* 016200 016200 tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016202: ;
    ITR(0x16202U);
    { /* 016202 016202 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01620C;
    }
L_016204: ;
    ITR(0x16204U);
    { /* 016204 016204 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x6U;
    }
L_016206: ;
    ITR(0x16206U);
    { /* 016206 016206 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x16200U); goto L_016200; }
        }
    }
L_01620A: ;
    ITR(0x1620AU);
    { /* 01620A 01620a rts src=None dst=None */
        RTS();
    }
L_01620C: ;
    ITR(0x1620CU);
    { /* 01620C 01620c move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01620E: ;
    ITR(0x1620EU);
    { /* 01620E 01620e move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_016210: ;
    ITR(0x16210U);
    { /* 016210 016210 move.w src=EA(imm r=0 d=0 v=2d) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2DU;
        SETW(d1, t1);
        }
    }
L_016214: ;
    ITR(0x16214U);
    { /* 016214 016214 move.w src=EA(imm r=0 d=0 v=1e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1EU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016218: ;
    ITR(0x16218U);
    { /* 016218 016218 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x1621EU);
    }
L_01621E: ;
    ITR(0x1621EU);
    { /* 01621E 01621e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_016220: ;
    ITR(0x16220U);
    { /* 016220 016220 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_016222: ;
    ITR(0x16222U);
    { /* 016222 016222 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_016224: ;
    ITR(0x16224U);
    { /* 016224 016224 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_016226: ;
    ITR(0x16226U);
    { /* 016226 016226 move.w src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a0; a0 += 2;
        wr16(t3, t1);
        }
    }
L_016228: ;
    ITR(0x16228U);
    { /* 016228 016228 tst.w src=None dst=EA(absw r=0 d=0 v=cf4) */
        { uint32_t t = rd16(0xCF4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01622C: ;
    ITR(0x1622CU);
    { /* 01622C 01622c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01623E;
    }
L_01622E: ;
    ITR(0x1622EU);
    { /* 01622E 01622e clr.w src=None dst=EA(absw r=0 d=0 v=cfa) */
        wr16(0xCFAU, 0);
    }
L_016232: ;
    ITR(0x16232U);
    { /* 016232 016232 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=cf4) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0xCF4U, t1);
        }
    }
L_016238: ;
    ITR(0x16238U);
    { /* 016238 016238 move.w src=EA(imm r=0 d=0 v=fff6) dst=EA(absw r=0 d=0 v=cfc) */
        { uint32_t t1 = 0xFFF6U;
        wr16(0xCFCU, t1);
        }
    }
L_01623E: ;
    ITR(0x1623EU);
    { /* 01623E 01623e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016240: ;
    ITR(0x16240U);
    { /* 016240 016240 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016246;
    }
L_016242: ;
    ITR(0x16242U);
    { /* 016242 016242 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x16200U); goto L_016200; }
        }
    }
L_016246: ;
    ITR(0x16246U);
    { /* 016246 016246 rts src=None dst=None */
        RTS();
    }
}

void g_016B54(void)
{
    FN_ENTER(0x16B54U);
    goto L_016B54;
L_016B4C: ;
    ITR(0x16B4CU);
    { /* 016B4C 016b4c cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=3 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a3 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_016B52: ;
    ITR(0x16B52U);
    { /* 016B52 016b52 rts src=None dst=None */
        RTS();
    }
L_016B54: ;
    ITR(0x16B54U);
    { /* 016B54 016b54 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0xE30U);
    }
L_016B58: ;
    ITR(0x16B58U);
    { /* 016B58 016b58 lea.l src=EA(d16 r=3 d=8192 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x2000U);
    }
L_016B5C: ;
    ITR(0x16B5CU);
    { /* 016B5C 016b5c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_016B5E: ;
    ITR(0x16B5EU);
    { /* 016B5E 016b5e move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_016B60: ;
    ITR(0x16B60U);
    { /* 016B60 016b60 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_016B64: ;
    ITR(0x16B64U);
    { /* 016B64 016b64 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_016B68: ;
    ITR(0x16B68U);
    { /* 016B68 016b68 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 5, 16);
        SETW(d2, t1);
        }
    }
L_016B6A: ;
    ITR(0x16B6AU);
    { /* 016B6A 016b6a asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_016B6C: ;
    ITR(0x16B6CU);
    { /* 016B6C 016b6c adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_016B6E: ;
    ITR(0x16B6EU);
    { /* 016B6E 016b6e adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d3 & 0xFFFF));
    }
L_016B70: ;
    ITR(0x16B70U);
    { /* 016B70 016b70 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_016B72: ;
    ITR(0x16B72U);
    { /* 016B72 016b72 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_016B76: ;
    ITR(0x16B76U);
    { /* 016B76 016b76 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x16B4CU); goto L_016B4C; }
    }
L_016B78: ;
    ITR(0x16B78U);
    { /* 016B78 016b78 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=3 d=127 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a3 + 0x7FU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_016B7E: ;
    ITR(0x16B7EU);
    { /* 016B7E 016b7e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016B86;
    }
L_016B80: ;
    ITR(0x16B80U);
    { /* 016B80 016b80 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=3 d=-1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a3 + 0xFFFFFFFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_016B86: ;
    ITR(0x16B86U);
    { /* 016B86 016b86 rts src=None dst=None */
        RTS();
    }
}

void g_016CCC(void)
{
    FN_ENTER(0x16CCCU);
L_016CCC: ;
    ITR(0x16CCCU);
    { /* 016CCC 016ccc moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x8U;
    }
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

void g_016E3C(void)
{
    FN_ENTER(0x16E3CU);
L_016E3C: ;
    ITR(0x16E3CU);
    { /* 016E3C 016e3c moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x8U;
    }
L_016E3E: ;
    ITR(0x16E3EU);
    { /* 016E3E 016e3e tst.w src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t = rd16(a6);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016E40: ;
    ITR(0x16E40U);
    { /* 016E40 016e40 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016ED0;
    }
L_016E44: ;
    ITR(0x16E44U);
    { /* 016E44 016e44 move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d0, t1);
        }
    }
L_016E48: ;
    ITR(0x16E48U);
    { /* 016E48 016e48 move.w src=EA(d16 r=6 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x4U));
        SETW(d1, t1);
        }
    }
L_016E4C: ;
    ITR(0x16E4CU);
    { /* 016E4C 016e4c move.w src=EA(d16 r=6 d=6 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x6U));
        SETW(d2, t1);
        }
    }
L_016E50: ;
    ITR(0x16E50U);
    { /* 016E50 016e50 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=372) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x372U, t1);
        }
    }
L_016E54: ;
    ITR(0x16E54U);
    { /* 016E54 016e54 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=374) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x374U, t1);
        }
    }
L_016E58: ;
    ITR(0x16E58U);
    { /* 016E58 016e58 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_016E5A: ;
    ITR(0x16E5AU);
    { /* 016E5A 016e5a lea.l src=EA(absl r=0 d=0 v=17138) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x17138U;
    }
L_016E60: ;
    ITR(0x16E60U);
    { /* 016E60 016e60 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_016E62: ;
    ITR(0x16E62U);
    { /* 016E62 016e62 add.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a0; a0 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016E64: ;
    ITR(0x16E64U);
    { /* 016E64 016e64 add.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016E66: ;
    ITR(0x16E66U);
    { /* 016E66 016e66 lea.l src=EA(absw r=0 d=0 v=94c) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x94CU;
    }
L_016E6A: ;
    ITR(0x16E6AU);
    { /* 016E6A 016e6a move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d2, t1);
        }
    }
L_016E6C: ;
    ITR(0x16E6CU);
    { /* 016E6C 016e6c sub.w src=EA(pcd r=0 d=0 v=10334) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x10334U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_016E70: ;
    ITR(0x16E70U);
    { /* 016E70 016e70 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_016E72: ;
    ITR(0x16E72U);
    { /* 016E72 016e72 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_016E74: ;
    ITR(0x16E74U);
    { /* 016E74 016e74 add.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016E78: ;
    ITR(0x16E78U);
    { /* 016E78 016e78 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(idx r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2));
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_016E7C: ;
    ITR(0x16E7CU);
    { /* 016E7C 016e7c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0x2U), t1);
        }
    }
L_016E80: ;
    ITR(0x16E80U);
    { /* 016E80 016e80 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x4U), t1);
        }
    }
L_016E84: ;
    ITR(0x16E84U);
    { /* 016E84 016e84 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016E88: ;
    ITR(0x16E88U);
    { /* 016E88 016e88 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016E8C: ;
    ITR(0x16E8CU);
    { /* 016E8C 016e8c cmpi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016E90: ;
    ITR(0x16E90U);
    { /* 016E90 016e90 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016EE8;
    }
L_016E94: ;
    ITR(0x16E94U);
    { /* 016E94 016e94 cmpi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016E98: ;
    ITR(0x16E98U);
    { /* 016E98 016e98 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016EE8;
    }
L_016E9C: ;
    ITR(0x16E9CU);
    { /* 016E9C 016e9c cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016EA0: ;
    ITR(0x16EA0U);
    { /* 016EA0 016ea0 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_016EE8;
    }
L_016EA4: ;
    ITR(0x16EA4U);
    { /* 016EA4 016ea4 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016EA8: ;
    ITR(0x16EA8U);
    { /* 016EA8 016ea8 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_016EE8;
    }
L_016EAC: ;
    ITR(0x16EACU);
    { /* 016EAC 016eac move.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        SETW(d2, t1);
        }
    }
L_016EB0: ;
    ITR(0x16EB0U);
    { /* 016EB0 016eb0 add.w src=EA(d16 r=1 d=12 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xCU));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016EB4: ;
    ITR(0x16EB4U);
    { /* 016EB4 016eb4 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_016EB6: ;
    ITR(0x16EB6U);
    { /* 016EB6 016eb6 move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_016EB8: ;
    ITR(0x16EB8U);
    { /* 016EB8 016eb8 move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_016EBA: ;
    ITR(0x16EBAU);
    { /* 016EBA 016eba bsr src=None dst=None cc=1 */
        CALL(g_016EEC, 0x16EBEU);
    }
L_016EBE: ;
    ITR(0x16EBEU);
    { /* 016EBE 016ebe movea.l src=EA(ind r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(a7);
    }
L_016EC0: ;
    ITR(0x16EC0U);
    { /* 016EC0 016ec0 tst.w src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t = rd16(a6);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016EC2: ;
    ITR(0x16EC2U);
    { /* 016EC2 016ec2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016ECA;
    }
L_016EC4: ;
    ITR(0x16EC4U);
    { /* 016EC4 016ec4 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x16ECAU);
    }
L_016ECA: ;
    ITR(0x16ECAU);
    { /* 016ECA 016eca movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_016ECC: ;
    ITR(0x16ECCU);
    { /* 016ECC 016ecc movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_016ECE: ;
    ITR(0x16ECEU);
    { /* 016ECE 016ece move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_016ED0: ;
    ITR(0x16ED0U);
    { /* 016ED0 016ed0 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x8U;
    }
L_016ED2: ;
    ITR(0x16ED2U);
    { /* 016ED2 016ed2 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x16E3EU); goto L_016E3E; }
        }
    }
L_016ED6: ;
    ITR(0x16ED6U);
    { /* 016ED6 016ed6 move.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        SETW(d7, t1);
        }
    }
L_016EDA: ;
    ITR(0x16EDAU);
    { /* 016EDA 016eda add.w src=EA(d16 r=1 d=14 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xEU));
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016EDE: ;
    ITR(0x16EDEU);
    { /* 016EDE 016ede andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_016EE2: ;
    ITR(0x16EE2U);
    { /* 016EE2 016ee2 move.w src=EA(dn r=7 d=0 v=0) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16((a1 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016EE6: ;
    ITR(0x16EE6U);
    { /* 016EE6 016ee6 rts src=None dst=None */
        RTS();
    }
L_016EE8: ;
    ITR(0x16EE8U);
    { /* 016EE8 016ee8 clr.w src=None dst=EA(ind r=6 d=0 v=0) */
        wr16(a6, 0);
    }
L_016EEA: ;
    ITR(0x16EEAU);
    { /* 016EEA 016eea bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x16ED0U); goto L_016ED0; }
    }
}

void g_017198(void)
{
    FN_ENTER(0x17198U);
L_017198: ;
    ITR(0x17198U);
    { /* 017198 017198 lea.l src=EA(pcd r=0 d=0 v=17150) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x17150U;
    }
L_01719C: ;
    ITR(0x1719CU);
    { /* 01719C 01719c bsr src=None dst=None cc=1 */
        CALL(g_0171A2, 0x171A0U);
    }
L_0171A0: ;
    ITR(0x171A0U);
    { /* 0171A0 0171a0 rts src=None dst=None */
        RTS();
    }
}

void g_0171B4(void)
{
    FN_ENTER(0x171B4U);
L_0171B4: ;
    ITR(0x171B4U);
    { /* 0171B4 0171b4 tst.w src=None dst=EA(absw r=0 d=0 v=470) */
        { uint32_t t = rd16(0x470U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0171B8: ;
    ITR(0x171B8U);
    { /* 0171B8 0171b8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0171C0;
    }
L_0171BA: ;
    ITR(0x171BAU);
    { /* 0171BA 0171ba clr.w src=None dst=EA(absl r=0 d=0 v=ffff8242) */
        wr16(0xFFFF8242U, 0);
    }
L_0171C0: ;
    ITR(0x171C0U);
    { /* 0171C0 0171c0 tst.w src=None dst=EA(absw r=0 d=0 v=54f0) */
        { uint32_t t = rd16(0x54F0U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0171C4: ;
    ITR(0x171C4U);
    { /* 0171C4 0171c4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01726C;
    }
L_0171C8: ;
    ITR(0x171C8U);
    { /* 0171C8 0171c8 move.l src=EA(imm r=0 d=0 v=5298) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x5298U;
        wr32(0x120U, t1);
        }
    }
L_0171D0: ;
    ITR(0x171D0U);
    { /* 0171D0 0171d0 tst.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t = rd16(0x3B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0171D4: ;
    ITR(0x171D4U);
    { /* 0171D4 0171d4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0171DC;
    }
L_0171D6: ;
    ITR(0x171D6U);
    { /* 0171D6 0171d6 tst.w src=None dst=EA(absw r=0 d=0 v=3da) */
        { uint32_t t = rd16(0x3DAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0171DA: ;
    ITR(0x171DAU);
    { /* 0171DA 0171da bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0171FC;
    }
L_0171DC: ;
    ITR(0x171DCU);
    { /* 0171DC 0171dc move.l src=EA(absw r=0 d=0 v=f84) dst=EA(absw r=0 d=0 v=54ea) */
        { uint32_t t1 = rd32(0xF84U);
        wr32(0x54EAU, t1);
        }
    }
L_0171E2: ;
    ITR(0x171E2U);
    { /* 0171E2 0171e2 movea.l src=EA(absw r=0 d=0 v=f84) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF84U);
    }
L_0171E6: ;
    ITR(0x171E6U);
    { /* 0171E6 0171e6 move.w src=EA(ind r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ffff8242) */
        { uint32_t t1 = rd16(a0);
        wr16(0xFFFF8242U, t1);
        }
    }
L_0171EC: ;
    ITR(0x171ECU);
    { /* 0171EC 0171ec move.w src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=5500) */
        { uint32_t t1 = 0x0U;
        wr16(0x5500U, t1);
        }
    }
L_0171F2: ;
    ITR(0x171F2U);
    { /* 0171F2 0171f2 move.b src=EA(imm r=0 d=0 v=bf) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0xBFU;
        wr8(0xFFFA21U, t1);
        }
    }
L_0171FA: ;
    ITR(0x171FAU);
    { /* 0171FA 0171fa bra src=None dst=None cc=0 */
        goto L_017234;
    }
L_0171FC: ;
    ITR(0x171FCU);
    { /* 0171FC 0171fc move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=5500) */
        { uint32_t t1 = 0x1U;
        wr16(0x5500U, t1);
        }
    }
L_017202: ;
    ITR(0x17202U);
    { /* 017202 017202 move.l src=EA(absw r=0 d=0 v=f84) dst=EA(absw r=0 d=0 v=54ea) */
        { uint32_t t1 = rd32(0xF84U);
        wr32(0x54EAU, t1);
        }
    }
L_017208: ;
    ITR(0x17208U);
    { /* 017208 017208 movea.l src=EA(absw r=0 d=0 v=f84) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF84U);
    }
L_01720C: ;
    ITR(0x1720CU);
    { /* 01720C 01720c move.w src=EA(ind r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ffff8242) */
        { uint32_t t1 = rd16(a0);
        wr16(0xFFFF8242U, t1);
        }
    }
L_017212: ;
    ITR(0x17212U);
    { /* 017212 017212 move.w src=EA(absw r=0 d=0 v=36a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x36AU);
        SETW(d0, t1);
        }
    }
L_017216: ;
    ITR(0x17216U);
    { /* 017216 017216 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017218: ;
    ITR(0x17218U);
    { /* 017218 017218 muls.w src=EA(absw r=0 d=0 v=36c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d0 * (int32_t)(int16_t)rd16(0x36CU));
        d0 = t1;
        }
    }
L_01721C: ;
    ITR(0x1721CU);
    { /* 01721C 01721c move.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        SETW(d1, t1);
        }
    }
L_017220: ;
    ITR(0x17220U);
    { /* 017220 017220 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_017222: ;
    ITR(0x17222U);
    { /* 017222 017222 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017224: ;
    ITR(0x17224U);
    { /* 017224 017224 move.b src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=5502) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0x5502U, t1);
        }
    }
L_017228: ;
    ITR(0x17228U);
    { /* 017228 017228 clr.w src=None dst=EA(absw r=0 d=0 v=54ee) */
        wr16(0x54EEU, 0);
    }
L_01722C: ;
    ITR(0x1722CU);
    { /* 01722C 01722c move.b src=EA(absw r=0 d=0 v=36d) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = rd8(0x36DU);
        wr8(0xFFFA21U, t1);
        }
    }
L_017234: ;
    ITR(0x17234U);
    { /* 017234 017234 move.l src=EA(absw r=0 d=0 v=10be) dst=EA(absl r=0 d=0 v=ffff8244) */
        { uint32_t t1 = rd32(0x10BEU);
        wr32(0xFFFF8244U, t1);
        }
    }
L_01723C: ;
    ITR(0x1723CU);
    { /* 01723C 01723c move.l src=EA(absw r=0 d=0 v=10c2) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd32(0x10C2U);
        wr32(0xFFFF8248U, t1);
        }
    }
L_017244: ;
    ITR(0x17244U);
    { /* 017244 017244 move.l src=EA(absw r=0 d=0 v=10c6) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd32(0x10C6U);
        wr32(0xFFFF824CU, t1);
        }
    }
L_01724C: ;
    ITR(0x1724CU);
    { /* 01724C 01724c move.l src=EA(absw r=0 d=0 v=10ca) dst=EA(absl r=0 d=0 v=ffff8250) */
        { uint32_t t1 = rd32(0x10CAU);
        wr32(0xFFFF8250U, t1);
        }
    }
L_017254: ;
    ITR(0x17254U);
    { /* 017254 017254 move.l src=EA(absw r=0 d=0 v=10ce) dst=EA(absl r=0 d=0 v=ffff8254) */
        { uint32_t t1 = rd32(0x10CEU);
        wr32(0xFFFF8254U, t1);
        }
    }
L_01725C: ;
    ITR(0x1725CU);
    { /* 01725C 01725c move.l src=EA(absw r=0 d=0 v=10d2) dst=EA(absl r=0 d=0 v=ffff8258) */
        { uint32_t t1 = rd32(0x10D2U);
        wr32(0xFFFF8258U, t1);
        }
    }
L_017264: ;
    ITR(0x17264U);
    { /* 017264 017264 move.l src=EA(absw r=0 d=0 v=10d6) dst=EA(absl r=0 d=0 v=ffff825c) */
        { uint32_t t1 = rd32(0x10D6U);
        wr32(0xFFFF825CU, t1);
        }
    }
L_01726C: ;
    ITR(0x1726CU);
    { /* 01726C 01726c tst.w src=None dst=EA(absw r=0 d=0 v=474) */
        { uint32_t t = rd16(0x474U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017270: ;
    ITR(0x17270U);
    { /* 017270 017270 bcc src=None dst=None cc=7 */
        if (COND_7) { g_017278(); return; }
    }
L_017272: ;
    ITR(0x17272U);
    { /* 017272 017272 jsr src=EA(absl r=0 d=0 v=2032c) dst=None */
        CALL(g_02032C, 0x17278U);
    }
    { g_017278(); return; }
}

void g_017B7A(void)
{
    FN_ENTER(0x17B7AU);
    goto L_017B7A;
L_017B78: ;
    ITR(0x17B78U);
    { /* 017B78 017b78 rts src=None dst=None */
        RTS();
    }
L_017B7A: ;
    ITR(0x17B7AU);
    { /* 017B7A 017b7a move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_017B7C: ;
    ITR(0x17B7CU);
    { /* 017B7C 017b7c cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B80: ;
    ITR(0x17B80U);
    { /* 017B80 017b80 bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017B82: ;
    ITR(0x17B82U);
    { /* 017B82 017b82 cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B86: ;
    ITR(0x17B86U);
    { /* 017B86 017b86 bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017B88: ;
    ITR(0x17B88U);
    { /* 017B88 017b88 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B8C: ;
    ITR(0x17B8CU);
    { /* 017B8C 017b8c bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017B8E: ;
    ITR(0x17B8EU);
    { /* 017B8E 017b8e cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B92: ;
    ITR(0x17B92U);
    { /* 017B92 017b92 bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017B94: ;
    ITR(0x17B94U);
    { /* 017B94 017b94 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017B96: ;
    ITR(0x17B96U);
    { /* 017B96 017b96 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_017CE8;
    }
L_017B9A: ;
    ITR(0x17B9AU);
    { /* 017B9A 017b9a cmpi.w src=EA(imm r=0 d=0 v=130) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x130U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B9E: ;
    ITR(0x17B9EU);
    { /* 017B9E 017b9e bcc src=None dst=None cc=14 */
        if (COND_14) goto L_017C50;
    }
L_017BA2: ;
    ITR(0x17BA2U);
    { /* 017BA2 017ba2 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_017BA6: ;
    ITR(0x17BA6U);
    { /* 017BA6 017ba6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017BA8: ;
    ITR(0x17BA8U);
    { /* 017BA8 017ba8 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017BAC: ;
    ITR(0x17BACU);
    { /* 017BAC 017bac asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_017BAE: ;
    ITR(0x17BAEU);
    { /* 017BAE 017bae adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_017BB0: ;
    ITR(0x17BB0U);
    { /* 017BB0 017bb0 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_017BB4: ;
    ITR(0x17BB4U);
    { /* 017BB4 017bb4 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_017BB6: ;
    ITR(0x17BB6U);
    { /* 017BB6 017bb6 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017BB8: ;
    ITR(0x17BB8U);
    { /* 017BB8 017bb8 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_017BBA: ;
    ITR(0x17BBAU);
    { /* 017BBA 017bba adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017BBC: ;
    ITR(0x17BBCU);
    { /* 017BBC 017bbc movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10E6U);
    }
L_017BC0: ;
    ITR(0x17BC0U);
    { /* 017BC0 017bc0 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_017BC2: ;
    ITR(0x17BC2U);
    { /* 017BC2 017bc2 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_017BC4: ;
    ITR(0x17BC4U);
    { /* 017BC4 017bc4 movea.l src=EA(d16 r=3 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x4U));
    }
L_017BC8: ;
    ITR(0x17BC8U);
    { /* 017BC8 017bc8 move.w src=EA(d16 r=3 d=2 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x2U));
        SETW(d7, t1);
        }
    }
L_017BCC: ;
    ITR(0x17BCCU);
    { /* 017BCC 017bcc movea.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x90U;
    }
L_017BD0: ;
    ITR(0x17BD0U);
    { /* 017BD0 017bd0 move.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        d6 = t1;
        }
    }
L_017BD6: ;
    ITR(0x17BD6U);
    { /* 017BD6 017bd6 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d6, d5 & 63, 32);
        d6 = t1;
        }
    }
L_017BD8: ;
    ITR(0x17BD8U);
    { /* 017BD8 017bd8 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017BDA: ;
    ITR(0x17BDAU);
    { /* 017BDA 017bda bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017BF0;
    }
L_017BDC: ;
    ITR(0x17BDCU);
    { /* 017BDC 017bdc neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017BDE: ;
    ITR(0x17BDEU);
    { /* 017BDE 017bde sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017BE0: ;
    ITR(0x17BE0U);
    { /* 017BE0 017be0 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017BE2: ;
    ITR(0x17BE2U);
    { /* 017BE2 017be2 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_017BE4: ;
    ITR(0x17BE4U);
    { /* 017BE4 017be4 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_017BE6: ;
    ITR(0x17BE6U);
    { /* 017BE6 017be6 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017BE8: ;
    ITR(0x17BE8U);
    { /* 017BE8 017be8 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017BEA: ;
    ITR(0x17BEAU);
    { /* 017BEA 017bea asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017BEC: ;
    ITR(0x17BECU);
    { /* 017BEC 017bec adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017BEE: ;
    ITR(0x17BEEU);
    { /* 017BEE 017bee bra src=None dst=None cc=0 */
        goto L_017C00;
    }
L_017BF0: ;
    ITR(0x17BF0U);
    { /* 017BF0 017bf0 move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_017BF4: ;
    ITR(0x17BF4U);
    { /* 017BF4 017bf4 sub.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017BF6: ;
    ITR(0x17BF6U);
    { /* 017BF6 017bf6 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017BF8: ;
    ITR(0x17BF8U);
    { /* 017BF8 017bf8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_017C00;
    }
L_017BFA: ;
    ITR(0x17BFAU);
    { /* 017BFA 017bfa sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017BFC: ;
    ITR(0x17BFCU);
    { /* 017BFC 017bfc bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017C00: ;
    ITR(0x17C00U);
    { /* 017C00 017c00 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_017C04: ;
    ITR(0x17C04U);
    { /* 017C04 017c04 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_017C06: ;
    ITR(0x17C06U);
    { /* 017C06 017c06 and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_017C08: ;
    ITR(0x17C08U);
    { /* 017C08 017c08 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_017C0A: ;
    ITR(0x17C0AU);
    { /* 017C0A 017c0a and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_017C0C: ;
    ITR(0x17C0CU);
    { /* 017C0C 017c0c ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_017C0E: ;
    ITR(0x17C0EU);
    { /* 017C0E 017c0e and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d2;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_017C10: ;
    ITR(0x17C10U);
    { /* 017C10 017c10 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_017C12: ;
    ITR(0x17C12U);
    { /* 017C12 017c12 and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d3;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d3 = t3;
        }
    }
L_017C14: ;
    ITR(0x17C14U);
    { /* 017C14 017c14 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_017C16: ;
    ITR(0x17C16U);
    { /* 017C16 017c16 or.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017C18: ;
    ITR(0x17C18U);
    { /* 017C18 017c18 or.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017C1A: ;
    ITR(0x17C1AU);
    { /* 017C1A 017c1a or.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017C1C: ;
    ITR(0x17C1CU);
    { /* 017C1C 017c1c not.l src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = (~t1) & 0xFFFFFFFFU;
        d4 = t2;
        }
    }
L_017C1E: ;
    ITR(0x17C1EU);
    { /* 017C1E 017c1e and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C20: ;
    ITR(0x17C20U);
    { /* 017C20 017c20 or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017C22: ;
    ITR(0x17C22U);
    { /* 017C22 017c22 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C24: ;
    ITR(0x17C24U);
    { /* 017C24 017c24 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017C26: ;
    ITR(0x17C26U);
    { /* 017C26 017c26 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C28: ;
    ITR(0x17C28U);
    { /* 017C28 017c28 or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017C2A: ;
    ITR(0x17C2AU);
    { /* 017C2A 017c2a and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C2C: ;
    ITR(0x17C2CU);
    { /* 017C2C 017c2c or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017C2E: ;
    ITR(0x17C2EU);
    { /* 017C2E 017c2e swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_017C30: ;
    ITR(0x17C30U);
    { /* 017C30 017c30 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_017C32: ;
    ITR(0x17C32U);
    { /* 017C32 017c32 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_017C34: ;
    ITR(0x17C34U);
    { /* 017C34 017c34 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_017C36: ;
    ITR(0x17C36U);
    { /* 017C36 017c36 swap.w src=None dst=EA(dn r=4 d=0 v=0) */
        d4 = (d4 << 16) | (d4 >> 16);
    }
L_017C38: ;
    ITR(0x17C38U);
    { /* 017C38 017c38 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C3A: ;
    ITR(0x17C3AU);
    { /* 017C3A 017c3a or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017C3C: ;
    ITR(0x17C3CU);
    { /* 017C3C 017c3c and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C3E: ;
    ITR(0x17C3EU);
    { /* 017C3E 017c3e or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017C40: ;
    ITR(0x17C40U);
    { /* 017C40 017c40 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C42: ;
    ITR(0x17C42U);
    { /* 017C42 017c42 or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017C44: ;
    ITR(0x17C44U);
    { /* 017C44 017c44 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C46: ;
    ITR(0x17C46U);
    { /* 017C46 017c46 or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_017C48: ;
    ITR(0x17C48U);
    { /* 017C48 017c48 adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_017C4A: ;
    ITR(0x17C4AU);
    { /* 017C4A 017c4a dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17C00U); goto L_017C00; }
        }
    }
L_017C4E: ;
    ITR(0x17C4EU);
    { /* 017C4E 017c4e rts src=None dst=None */
        RTS();
    }
L_017C50: ;
    ITR(0x17C50U);
    { /* 017C50 017c50 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_017C54: ;
    ITR(0x17C54U);
    { /* 017C54 017c54 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017C56: ;
    ITR(0x17C56U);
    { /* 017C56 017c56 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017C5A: ;
    ITR(0x17C5AU);
    { /* 017C5A 017c5a asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_017C5C: ;
    ITR(0x17C5CU);
    { /* 017C5C 017c5c adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_017C5E: ;
    ITR(0x17C5EU);
    { /* 017C5E 017c5e andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_017C62: ;
    ITR(0x17C62U);
    { /* 017C62 017c62 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_017C64: ;
    ITR(0x17C64U);
    { /* 017C64 017c64 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017C66: ;
    ITR(0x17C66U);
    { /* 017C66 017c66 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_017C68: ;
    ITR(0x17C68U);
    { /* 017C68 017c68 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017C6A: ;
    ITR(0x17C6AU);
    { /* 017C6A 017c6a movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10E6U);
    }
L_017C6E: ;
    ITR(0x17C6EU);
    { /* 017C6E 017c6e asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_017C70: ;
    ITR(0x17C70U);
    { /* 017C70 017c70 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_017C72: ;
    ITR(0x17C72U);
    { /* 017C72 017c72 movea.l src=EA(d16 r=3 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x4U));
    }
L_017C76: ;
    ITR(0x17C76U);
    { /* 017C76 017c76 move.w src=EA(d16 r=3 d=2 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x2U));
        SETW(d7, t1);
        }
    }
L_017C7A: ;
    ITR(0x17C7AU);
    { /* 017C7A 017c7a movea.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x90U;
    }
L_017C7E: ;
    ITR(0x17C7EU);
    { /* 017C7E 017c7e move.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        d6 = t1;
        }
    }
L_017C84: ;
    ITR(0x17C84U);
    { /* 017C84 017c84 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d6, d5 & 63, 32);
        d6 = t1;
        }
    }
L_017C86: ;
    ITR(0x17C86U);
    { /* 017C86 017c86 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017C88: ;
    ITR(0x17C88U);
    { /* 017C88 017c88 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017CA0;
    }
L_017C8A: ;
    ITR(0x17C8AU);
    { /* 017C8A 017c8a neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017C8C: ;
    ITR(0x17C8CU);
    { /* 017C8C 017c8c sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017C8E: ;
    ITR(0x17C8EU);
    { /* 017C8E 017c8e bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017C92: ;
    ITR(0x17C92U);
    { /* 017C92 017c92 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_017C94: ;
    ITR(0x17C94U);
    { /* 017C94 017c94 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_017C96: ;
    ITR(0x17C96U);
    { /* 017C96 017c96 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017C98: ;
    ITR(0x17C98U);
    { /* 017C98 017c98 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017C9A: ;
    ITR(0x17C9AU);
    { /* 017C9A 017c9a asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017C9C: ;
    ITR(0x17C9CU);
    { /* 017C9C 017c9c adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017C9E: ;
    ITR(0x17C9EU);
    { /* 017C9E 017c9e bra src=None dst=None cc=0 */
        goto L_017CB0;
    }
L_017CA0: ;
    ITR(0x17CA0U);
    { /* 017CA0 017ca0 move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_017CA4: ;
    ITR(0x17CA4U);
    { /* 017CA4 017ca4 sub.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017CA6: ;
    ITR(0x17CA6U);
    { /* 017CA6 017ca6 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017CA8: ;
    ITR(0x17CA8U);
    { /* 017CA8 017ca8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_017CB0;
    }
L_017CAA: ;
    ITR(0x17CAAU);
    { /* 017CAA 017caa sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017CAC: ;
    ITR(0x17CACU);
    { /* 017CAC 017cac bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017CB0: ;
    ITR(0x17CB0U);
    { /* 017CB0 017cb0 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_017CB4: ;
    ITR(0x17CB4U);
    { /* 017CB4 017cb4 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_017CB6: ;
    ITR(0x17CB6U);
    { /* 017CB6 017cb6 and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_017CB8: ;
    ITR(0x17CB8U);
    { /* 017CB8 017cb8 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_017CBA: ;
    ITR(0x17CBAU);
    { /* 017CBA 017cba and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_017CBC: ;
    ITR(0x17CBCU);
    { /* 017CBC 017cbc ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_017CBE: ;
    ITR(0x17CBEU);
    { /* 017CBE 017cbe and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d2;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_017CC0: ;
    ITR(0x17CC0U);
    { /* 017CC0 017cc0 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_017CC2: ;
    ITR(0x17CC2U);
    { /* 017CC2 017cc2 and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d3;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d3 = t3;
        }
    }
L_017CC4: ;
    ITR(0x17CC4U);
    { /* 017CC4 017cc4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_017CC6: ;
    ITR(0x17CC6U);
    { /* 017CC6 017cc6 or.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017CC8: ;
    ITR(0x17CC8U);
    { /* 017CC8 017cc8 or.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017CCA: ;
    ITR(0x17CCAU);
    { /* 017CCA 017cca or.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017CCC: ;
    ITR(0x17CCCU);
    { /* 017CCC 017ccc not.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017CCE: ;
    ITR(0x17CCEU);
    { /* 017CCE 017cce and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017CD0: ;
    ITR(0x17CD0U);
    { /* 017CD0 017cd0 or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017CD2: ;
    ITR(0x17CD2U);
    { /* 017CD2 017cd2 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017CD4: ;
    ITR(0x17CD4U);
    { /* 017CD4 017cd4 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017CD6: ;
    ITR(0x17CD6U);
    { /* 017CD6 017cd6 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017CD8: ;
    ITR(0x17CD8U);
    { /* 017CD8 017cd8 or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017CDA: ;
    ITR(0x17CDAU);
    { /* 017CDA 017cda and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017CDC: ;
    ITR(0x17CDCU);
    { /* 017CDC 017cdc or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_017CDE: ;
    ITR(0x17CDEU);
    { /* 017CDE 017cde addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8U;
    }
L_017CE0: ;
    ITR(0x17CE0U);
    { /* 017CE0 017ce0 adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_017CE2: ;
    ITR(0x17CE2U);
    { /* 017CE2 017ce2 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17CB0U); goto L_017CB0; }
        }
    }
L_017CE6: ;
    ITR(0x17CE6U);
    { /* 017CE6 017ce6 rts src=None dst=None */
        RTS();
    }
L_017CE8: ;
    ITR(0x17CE8U);
    { /* 017CE8 017ce8 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_017CEC: ;
    ITR(0x17CECU);
    { /* 017CEC 017cec move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017CEE: ;
    ITR(0x17CEEU);
    { /* 017CEE 017cee andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017CF2: ;
    ITR(0x17CF2U);
    { /* 017CF2 017cf2 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_017CF4: ;
    ITR(0x17CF4U);
    { /* 017CF4 017cf4 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_017CF6: ;
    ITR(0x17CF6U);
    { /* 017CF6 017cf6 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_017CFA: ;
    ITR(0x17CFAU);
    { /* 017CFA 017cfa asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_017CFC: ;
    ITR(0x17CFCU);
    { /* 017CFC 017cfc adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017CFE: ;
    ITR(0x17CFEU);
    { /* 017CFE 017cfe asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_017D00: ;
    ITR(0x17D00U);
    { /* 017D00 017d00 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017D02: ;
    ITR(0x17D02U);
    { /* 017D02 017d02 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10E6U);
    }
L_017D06: ;
    ITR(0x17D06U);
    { /* 017D06 017d06 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_017D08: ;
    ITR(0x17D08U);
    { /* 017D08 017d08 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_017D0A: ;
    ITR(0x17D0AU);
    { /* 017D0A 017d0a movea.l src=EA(d16 r=3 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x4U));
    }
L_017D0E: ;
    ITR(0x17D0EU);
    { /* 017D0E 017d0e move.w src=EA(d16 r=3 d=2 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x2U));
        SETW(d7, t1);
        }
    }
L_017D12: ;
    ITR(0x17D12U);
    { /* 017D12 017d12 movea.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x90U;
    }
L_017D16: ;
    ITR(0x17D16U);
    { /* 017D16 017d16 move.l src=EA(imm r=0 d=0 v=ffff0000) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFFFF0000U;
        d6 = t1;
        }
    }
L_017D1C: ;
    ITR(0x17D1CU);
    { /* 017D1C 017d1c ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d6, d5 & 63, 32);
        d6 = t1;
        }
    }
L_017D1E: ;
    ITR(0x17D1EU);
    { /* 017D1E 017d1e tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017D20: ;
    ITR(0x17D20U);
    { /* 017D20 017d20 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017D38;
    }
L_017D22: ;
    ITR(0x17D22U);
    { /* 017D22 017d22 neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017D24: ;
    ITR(0x17D24U);
    { /* 017D24 017d24 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017D26: ;
    ITR(0x17D26U);
    { /* 017D26 017d26 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017D2A: ;
    ITR(0x17D2AU);
    { /* 017D2A 017d2a asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_017D2C: ;
    ITR(0x17D2CU);
    { /* 017D2C 017d2c adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_017D2E: ;
    ITR(0x17D2EU);
    { /* 017D2E 017d2e asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017D30: ;
    ITR(0x17D30U);
    { /* 017D30 017d30 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017D32: ;
    ITR(0x17D32U);
    { /* 017D32 017d32 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017D34: ;
    ITR(0x17D34U);
    { /* 017D34 017d34 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017D36: ;
    ITR(0x17D36U);
    { /* 017D36 017d36 bra src=None dst=None cc=0 */
        goto L_017D48;
    }
L_017D38: ;
    ITR(0x17D38U);
    { /* 017D38 017d38 move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_017D3C: ;
    ITR(0x17D3CU);
    { /* 017D3C 017d3c sub.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017D3E: ;
    ITR(0x17D3EU);
    { /* 017D3E 017d3e sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017D40: ;
    ITR(0x17D40U);
    { /* 017D40 017d40 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_017D48;
    }
L_017D42: ;
    ITR(0x17D42U);
    { /* 017D42 017d42 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017D44: ;
    ITR(0x17D44U);
    { /* 017D44 017d44 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017D48: ;
    ITR(0x17D48U);
    { /* 017D48 017d48 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_017D4C: ;
    ITR(0x17D4CU);
    { /* 017D4C 017d4c swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_017D4E: ;
    ITR(0x17D4EU);
    { /* 017D4E 017d4e swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_017D50: ;
    ITR(0x17D50U);
    { /* 017D50 017d50 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_017D52: ;
    ITR(0x17D52U);
    { /* 017D52 017d52 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_017D54: ;
    ITR(0x17D54U);
    { /* 017D54 017d54 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_017D56: ;
    ITR(0x17D56U);
    { /* 017D56 017d56 and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017D58: ;
    ITR(0x17D58U);
    { /* 017D58 017d58 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_017D5A: ;
    ITR(0x17D5AU);
    { /* 017D5A 017d5a and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_017D5C: ;
    ITR(0x17D5CU);
    { /* 017D5C 017d5c ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_017D5E: ;
    ITR(0x17D5EU);
    { /* 017D5E 017d5e and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_017D60: ;
    ITR(0x17D60U);
    { /* 017D60 017d60 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_017D62: ;
    ITR(0x17D62U);
    { /* 017D62 017d62 and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_017D64: ;
    ITR(0x17D64U);
    { /* 017D64 017d64 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_017D66: ;
    ITR(0x17D66U);
    { /* 017D66 017d66 or.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017D68: ;
    ITR(0x17D68U);
    { /* 017D68 017d68 or.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017D6A: ;
    ITR(0x17D6AU);
    { /* 017D6A 017d6a or.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017D6C: ;
    ITR(0x17D6CU);
    { /* 017D6C 017d6c not.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017D6E: ;
    ITR(0x17D6EU);
    { /* 017D6E 017d6e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8U;
    }
L_017D70: ;
    ITR(0x17D70U);
    { /* 017D70 017d70 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017D72: ;
    ITR(0x17D72U);
    { /* 017D72 017d72 or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017D74: ;
    ITR(0x17D74U);
    { /* 017D74 017d74 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017D76: ;
    ITR(0x17D76U);
    { /* 017D76 017d76 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017D78: ;
    ITR(0x17D78U);
    { /* 017D78 017d78 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017D7A: ;
    ITR(0x17D7AU);
    { /* 017D7A 017d7a or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017D7C: ;
    ITR(0x17D7CU);
    { /* 017D7C 017d7c and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017D7E: ;
    ITR(0x17D7EU);
    { /* 017D7E 017d7e or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_017D80: ;
    ITR(0x17D80U);
    { /* 017D80 017d80 adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_017D82: ;
    ITR(0x17D82U);
    { /* 017D82 017d82 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17D48U); goto L_017D48; }
        }
    }
L_017D86: ;
    ITR(0x17D86U);
    { /* 017D86 017d86 rts src=None dst=None */
        RTS();
    }
}

void g_0186D8(void)
{
    FN_ENTER(0x186D8U);
L_0186D8: ;
    ITR(0x186D8U);
    { /* 0186D8 0186d8 move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0186DA: ;
    ITR(0x186DAU);
    { /* 0186DA 0186da move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d6, t1);
        }
    }
L_0186DE: ;
    ITR(0x186DEU);
    { /* 0186DE 0186de movem_to_reg.l src=EA(post r=3 d=0 v=0) dst=None */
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
L_0186E2: ;
    ITR(0x186E2U);
    { /* 0186E2 0186e2 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0186E4: ;
    ITR(0x186E4U);
    { /* 0186E4 0186e4 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0186E6: ;
    ITR(0x186E6U);
    { /* 0186E6 0186e6 or.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0186E8: ;
    ITR(0x186E8U);
    { /* 0186E8 0186e8 or.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_0186EA: ;
    ITR(0x186EAU);
    { /* 0186EA 0186ea move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186EC: ;
    ITR(0x186ECU);
    { /* 0186EC 0186ec move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186EE: ;
    ITR(0x186EEU);
    { /* 0186EE 0186ee move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186F0: ;
    ITR(0x186F0U);
    { /* 0186F0 0186f0 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186F2: ;
    ITR(0x186F2U);
    { /* 0186F2 0186f2 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186F4: ;
    ITR(0x186F4U);
    { /* 0186F4 0186f4 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186F6: ;
    ITR(0x186F6U);
    { /* 0186F6 0186f6 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186F8: ;
    ITR(0x186F8U);
    { /* 0186F8 0186f8 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186FA: ;
    ITR(0x186FAU);
    { /* 0186FA 0186fa move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186FC: ;
    ITR(0x186FCU);
    { /* 0186FC 0186fc move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0186FE: ;
    ITR(0x186FEU);
    { /* 0186FE 0186fe move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018700: ;
    ITR(0x18700U);
    { /* 018700 018700 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018702: ;
    ITR(0x18702U);
    { /* 018702 018702 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018704: ;
    ITR(0x18704U);
    { /* 018704 018704 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018706: ;
    ITR(0x18706U);
    { /* 018706 018706 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018708: ;
    ITR(0x18708U);
    { /* 018708 018708 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01870A: ;
    ITR(0x1870AU);
    { /* 01870A 01870a move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01870C: ;
    ITR(0x1870CU);
    { /* 01870C 01870c move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01870E: ;
    ITR(0x1870EU);
    { /* 01870E 01870e move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018710: ;
    ITR(0x18710U);
    { /* 018710 018710 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018712: ;
    ITR(0x18712U);
    { /* 018712 018712 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018714: ;
    ITR(0x18714U);
    { /* 018714 018714 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018716: ;
    ITR(0x18716U);
    { /* 018716 018716 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018718: ;
    ITR(0x18718U);
    { /* 018718 018718 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01871A: ;
    ITR(0x1871AU);
    { /* 01871A 01871a move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01871C: ;
    ITR(0x1871CU);
    { /* 01871C 01871c move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01871E: ;
    ITR(0x1871EU);
    { /* 01871E 01871e move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018720: ;
    ITR(0x18720U);
    { /* 018720 018720 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018722: ;
    ITR(0x18722U);
    { /* 018722 018722 move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018724: ;
    ITR(0x18724U);
    { /* 018724 018724 move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018726: ;
    ITR(0x18726U);
    { /* 018726 018726 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018728: ;
    ITR(0x18728U);
    { /* 018728 018728 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01872A: ;
    ITR(0x1872AU);
    { /* 01872A 01872a move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01872C: ;
    ITR(0x1872CU);
    { /* 01872C 01872c move.l src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_01872E: ;
    ITR(0x1872EU);
    { /* 01872E 01872e move.l src=EA(dn r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018730: ;
    ITR(0x18730U);
    { /* 018730 018730 move.l src=EA(dn r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018732: ;
    ITR(0x18732U);
    { /* 018732 018732 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x8U;
    }
L_018734: ;
    ITR(0x18734U);
    { /* 018734 018734 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x186DEU); goto L_0186DE; }
        }
    }
L_018738: ;
    ITR(0x18738U);
    { /* 018738 018738 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01873A: ;
    ITR(0x1873AU);
    { /* 01873A 01873a rts src=None dst=None */
        RTS();
    }
}

void g_018986(void)
{
    FN_ENTER(0x18986U);
L_018986: ;
    ITR(0x18986U);
    { /* 018986 018986 ori.b src=EA(imm r=0 d=0 v=ea) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xEAU;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_01898A: ;
    ITR(0x1898AU);
    { /* 01898A 01898a ori.l src=EA(imm r=0 d=0 v=201b221b) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x201B221BU;
        uint32_t t4 = a0; a0 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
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

void g_0189BC(void)
{
    FN_ENTER(0x189BCU);
L_0189BC: ;
    ITR(0x189BCU);
    { /* 0189BC 0189bc moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x9U;
    }
L_0189BE: ;
    ITR(0x189BEU);
    { /* 0189BE 0189be tst.w src=None dst=EA(absw r=0 d=0 v=312) */
        { uint32_t t = rd16(0x312U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0189C2: ;
    ITR(0x189C2U);
    { /* 0189C2 0189c2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_018A3C;
    }
L_0189C6: ;
    ITR(0x189C6U);
    { /* 0189C6 0189c6 tst.w src=None dst=EA(absw r=0 d=0 v=30e) */
        { uint32_t t = rd16(0x30EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0189CA: ;
    ITR(0x189CAU);
    { /* 0189CA 0189ca bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0189D0;
    }
L_0189CC: ;
    ITR(0x189CCU);
    { /* 0189CC 0189cc bra src=None dst=None cc=0 */
        goto L_018A76;
    }
L_0189D0: ;
    ITR(0x189D0U);
    { /* 0189D0 0189d0 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_0189D2: ;
    ITR(0x189D2U);
    { /* 0189D2 0189d2 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_0189D4: ;
    ITR(0x189D4U);
    { /* 0189D4 0189d4 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_0189D6: ;
    ITR(0x189D6U);
    { /* 0189D6 0189d6 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_0189D8: ;
    ITR(0x189D8U);
    { /* 0189D8 0189d8 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_0189DA: ;
    ITR(0x189DAU);
    { /* 0189DA 0189da adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_0189DC: ;
    ITR(0x189DCU);
    { /* 0189DC 0189dc asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_0189DE: ;
    ITR(0x189DEU);
    { /* 0189DE 0189de adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_0189E0: ;
    ITR(0x189E0U);
    { /* 0189E0 0189e0 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_0189E2: ;
    ITR(0x189E2U);
    { /* 0189E2 0189e2 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_0189E4: ;
    ITR(0x189E4U);
    { /* 0189E4 0189e4 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0189E6: ;
    ITR(0x189E6U);
    { /* 0189E6 0189e6 move.w src=EA(absw r=0 d=0 v=32a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x32AU);
        SETW(d5, t1);
        }
    }
L_0189EA: ;
    ITR(0x189EAU);
    { /* 0189EA 0189ea move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_0189EC: ;
    ITR(0x189ECU);
    { /* 0189EC 0189ec move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_0189EE: ;
    ITR(0x189EEU);
    { /* 0189EE 0189ee or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0189F0: ;
    ITR(0x189F0U);
    { /* 0189F0 0189f0 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_0189F2: ;
    ITR(0x189F2U);
    { /* 0189F2 0189f2 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0189F4: ;
    ITR(0x189F4U);
    { /* 0189F4 0189f4 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0189F6: ;
    ITR(0x189F6U);
    { /* 0189F6 0189f6 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0189F8: ;
    ITR(0x189F8U);
    { /* 0189F8 0189f8 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0189FA: ;
    ITR(0x189FAU);
    { /* 0189FA 0189fa lea.l src=EA(d16 r=2 d=136 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x88U);
    }
L_0189FE: ;
    ITR(0x189FEU);
    { /* 0189FE 0189fe dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x189EAU); goto L_0189EA; }
        }
    }
L_018A02: ;
    ITR(0x18A02U);
    { /* 018A02 018a02 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_018A04: ;
    ITR(0x18A04U);
    { /* 018A04 018a04 lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_018A08: ;
    ITR(0x18A08U);
    { /* 018A08 018a08 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018A0C: ;
    ITR(0x18A0CU);
    { /* 018A0C 018a0c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018A2C;
    }
L_018A0E: ;
    ITR(0x18A0EU);
    { /* 018A0E 018a0e tst.w src=None dst=EA(absw r=0 d=0 v=30e) */
        { uint32_t t = rd16(0x30EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018A12: ;
    ITR(0x18A12U);
    { /* 018A12 018a12 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018A2C;
    }
L_018A14: ;
    ITR(0x18A14U);
    { /* 018A14 018a14 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=310) */
        { uint32_t t1 = 0x1U;
        wr16(0x310U, t1);
        }
    }
L_018A1A: ;
    ITR(0x18A1AU);
    { /* 018A1A 018a1a tst.w src=None dst=EA(absw r=0 d=0 v=312) */
        { uint32_t t = rd16(0x312U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018A1E: ;
    ITR(0x18A1EU);
    { /* 018A1E 018a1e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018A2C;
    }
L_018A20: ;
    ITR(0x18A20U);
    { /* 018A20 018a20 bsr src=None dst=None cc=1 */
        CALL(g_018AD4, 0x18A24U);
    }
L_018A24: ;
    ITR(0x18A24U);
    { /* 018A24 018a24 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1U;
    }
L_018A26: ;
    ITR(0x18A26U);
    { /* 018A26 018a26 lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_018A2A: ;
    ITR(0x18A2AU);
    { /* 018A2A 018a2a bra src=None dst=None cc=0 */
        goto L_018A3A;
    }
L_018A2C: ;
    ITR(0x18A2CU);
    { /* 018A2C 018a2c dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x189D0U); goto L_0189D0; }
        }
    }
L_018A30: ;
    ITR(0x18A30U);
    { /* 018A30 018a30 tst.w src=None dst=EA(absw r=0 d=0 v=30e) */
        { uint32_t t = rd16(0x30EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018A34: ;
    ITR(0x18A34U);
    { /* 018A34 018a34 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_018A3A;
    }
L_018A36: ;
    ITR(0x18A36U);
    { /* 018A36 018a36 bsr src=None dst=None cc=1 */
        CALL(g_018AD4, 0x18A3AU);
    }
L_018A3A: ;
    ITR(0x18A3AU);
    { /* 018A3A 018a3a rts src=None dst=None */
        RTS();
    }
L_018A3C: ;
    ITR(0x18A3CU);
    { /* 018A3C 018a3c clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_018A3E: ;
    ITR(0x18A3EU);
    { /* 018A3E 018a3e move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_018A40: ;
    ITR(0x18A40U);
    { /* 018A40 018a40 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_018A42: ;
    ITR(0x18A42U);
    { /* 018A42 018a42 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_018A44: ;
    ITR(0x18A44U);
    { /* 018A44 018a44 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_018A46: ;
    ITR(0x18A46U);
    { /* 018A46 018a46 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018A48: ;
    ITR(0x18A48U);
    { /* 018A48 018a48 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_018A4A: ;
    ITR(0x18A4AU);
    { /* 018A4A 018a4a adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018A4C: ;
    ITR(0x18A4CU);
    { /* 018A4C 018a4c asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018A4E: ;
    ITR(0x18A4EU);
    { /* 018A4E 018a4e adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018A50: ;
    ITR(0x18A50U);
    { /* 018A50 018a50 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018A52: ;
    ITR(0x18A52U);
    { /* 018A52 018a52 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
    }
L_018A54: ;
    ITR(0x18A54U);
    { /* 018A54 018a54 move.w src=EA(absw r=0 d=0 v=32a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x32AU);
        SETW(d5, t1);
        }
    }
L_018A58: ;
    ITR(0x18A58U);
    { /* 018A58 018a58 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018A5A: ;
    ITR(0x18A5AU);
    { /* 018A5A 018a5a move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018A5C: ;
    ITR(0x18A5CU);
    { /* 018A5C 018a5c move.l src=EA(dn r=3 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        wr32(a2, t1);
        }
    }
L_018A5E: ;
    ITR(0x18A5EU);
    { /* 018A5E 018a5e or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018A60: ;
    ITR(0x18A60U);
    { /* 018A60 018a60 move.l src=EA(dn r=3 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        wr32(a2, t1);
        }
    }
L_018A62: ;
    ITR(0x18A62U);
    { /* 018A62 018a62 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018A64: ;
    ITR(0x18A64U);
    { /* 018A64 018a64 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018A66: ;
    ITR(0x18A66U);
    { /* 018A66 018a66 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018A68: ;
    ITR(0x18A68U);
    { /* 018A68 018a68 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018A6A: ;
    ITR(0x18A6AU);
    { /* 018A6A 018a6a move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018A6C: ;
    ITR(0x18A6CU);
    { /* 018A6C 018a6c lea.l src=EA(d16 r=2 d=136 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x88U);
    }
L_018A70: ;
    ITR(0x18A70U);
    { /* 018A70 018a70 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18A58U); goto L_018A58; }
        }
    }
L_018A74: ;
    ITR(0x18A74U);
    { /* 018A74 018a74 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18A02U); goto L_018A02; }
    }
L_018A76: ;
    ITR(0x18A76U);
    { /* 018A76 018a76 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_018A78: ;
    ITR(0x18A78U);
    { /* 018A78 018a78 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_018A7A: ;
    ITR(0x18A7AU);
    { /* 018A7A 018a7a ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_018A7C: ;
    ITR(0x18A7CU);
    { /* 018A7C 018a7c asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_018A7E: ;
    ITR(0x18A7EU);
    { /* 018A7E 018a7e movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_018A80: ;
    ITR(0x18A80U);
    { /* 018A80 018a80 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018A82: ;
    ITR(0x18A82U);
    { /* 018A82 018a82 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_018A84: ;
    ITR(0x18A84U);
    { /* 018A84 018a84 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018A86: ;
    ITR(0x18A86U);
    { /* 018A86 018a86 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018A88: ;
    ITR(0x18A88U);
    { /* 018A88 018a88 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018A8A: ;
    ITR(0x18A8AU);
    { /* 018A8A 018a8a move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018A8C: ;
    ITR(0x18A8CU);
    { /* 018A8C 018a8c tst.w src=None dst=EA(absw r=0 d=0 v=310) */
        { uint32_t t = rd16(0x310U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018A90: ;
    ITR(0x18A90U);
    { /* 018A90 018a90 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018AB0;
    }
L_018A94: ;
    ITR(0x18A94U);
    { /* 018A94 018a94 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x8U;
    }
L_018A96: ;
    ITR(0x18A96U);
    { /* 018A96 018a96 move.w src=EA(absw r=0 d=0 v=32a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x32AU);
        SETW(d5, t1);
        }
    }
L_018A9A: ;
    ITR(0x18A9AU);
    { /* 018A9A 018a9a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_018A9C: ;
    ITR(0x18A9CU);
    { /* 018A9C 018a9c move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018A9E: ;
    ITR(0x18A9EU);
    { /* 018A9E 018a9e move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018AA0: ;
    ITR(0x18AA0U);
    { /* 018AA0 018aa0 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018AA2: ;
    ITR(0x18AA2U);
    { /* 018AA2 018aa2 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018AA4: ;
    ITR(0x18AA4U);
    { /* 018AA4 018aa4 lea.l src=EA(d16 r=2 d=144 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x90U);
    }
L_018AA8: ;
    ITR(0x18AA8U);
    { /* 018AA8 018aa8 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18A9AU); goto L_018A9A; }
        }
    }
L_018AAC: ;
    ITR(0x18AACU);
    { /* 018AAC 018aac bra src=None dst=None cc=0 */
        goto L_018AC8;
    }
L_018AB0: ;
    ITR(0x18AB0U);
    { /* 018AB0 018ab0 lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_018AB4: ;
    ITR(0x18AB4U);
    { /* 018AB4 018ab4 move.w src=EA(absw r=0 d=0 v=32a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x32AU);
        SETW(d5, t1);
        }
    }
L_018AB8: ;
    ITR(0x18AB8U);
    { /* 018AB8 018ab8 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018ABC: ;
    ITR(0x18ABCU);
    { /* 018ABC 018abc move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018ABE: ;
    ITR(0x18ABEU);
    { /* 018ABE 018abe move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018AC0: ;
    ITR(0x18AC0U);
    { /* 018AC0 018ac0 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_018AC4: ;
    ITR(0x18AC4U);
    { /* 018AC4 018ac4 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18AB8U); goto L_018AB8; }
        }
    }
L_018AC8: ;
    ITR(0x18AC8U);
    { /* 018AC8 018ac8 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_018ACA: ;
    ITR(0x18ACAU);
    { /* 018ACA 018aca lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_018ACE: ;
    ITR(0x18ACEU);
    { /* 018ACE 018ace subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_018AD0: ;
    ITR(0x18AD0U);
    { /* 018AD0 018ad0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x189D0U); goto L_0189D0; }
    }
}

void g_018C66(void)
{
    FN_ENTER(0x18C66U);
L_018C66: ;
    ITR(0x18C66U);
    { /* 018C66 018c66 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_018C68: ;
    ITR(0x18C68U);
    { /* 018C68 018c68 move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d0, t1);
        }
    }
L_018C6A: ;
    ITR(0x18C6AU);
    { /* 018C6A 018c6a ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_018C6C: ;
    ITR(0x18C6CU);
    { /* 018C6C 018c6c asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_018C6E: ;
    ITR(0x18C6EU);
    { /* 018C6E 018c6e movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_018C70: ;
    ITR(0x18C70U);
    { /* 018C70 018c70 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018C72: ;
    ITR(0x18C72U);
    { /* 018C72 018c72 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_018C74: ;
    ITR(0x18C74U);
    { /* 018C74 018c74 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018C76: ;
    ITR(0x18C76U);
    { /* 018C76 018c76 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018C78: ;
    ITR(0x18C78U);
    { /* 018C78 018c78 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018C7A: ;
    ITR(0x18C7AU);
    { /* 018C7A 018c7a move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018C7C: ;
    ITR(0x18C7CU);
    { /* 018C7C 018c7c tst.w src=None dst=EA(absw r=0 d=0 v=310) */
        { uint32_t t = rd16(0x310U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018C80: ;
    ITR(0x18C80U);
    { /* 018C80 018c80 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018CA4;
    }
L_018C84: ;
    ITR(0x18C84U);
    { /* 018C84 018c84 move.w src=EA(absw r=0 d=0 v=326) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x326U);
        SETW(d5, t1);
        }
    }
L_018C88: ;
    ITR(0x18C88U);
    { /* 018C88 018c88 adda.w src=EA(absw r=0 d=0 v=328) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16(rd16(0x328U));
    }
L_018C8C: ;
    ITR(0x18C8CU);
    { /* 018C8C 018c8c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018C8E: ;
    ITR(0x18C8EU);
    { /* 018C8E 018c8e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018C90: ;
    ITR(0x18C90U);
    { /* 018C90 018c90 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018C92: ;
    ITR(0x18C92U);
    { /* 018C92 018c92 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        FLAGS_LOGIC(t3, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_018C94: ;
    ITR(0x18C94U);
    { /* 018C94 018c94 lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018C98: ;
    ITR(0x18C98U);
    { /* 018C98 018c98 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_018C9C: ;
    ITR(0x18C9CU);
    { /* 018C9C 018c9c dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18C8CU); goto L_018C8C; }
        }
    }
L_018CA0: ;
    ITR(0x18CA0U);
    { /* 018CA0 018ca0 bra src=None dst=None cc=0 */
        goto L_018CC2;
    }
L_018CA4: ;
    ITR(0x18CA4U);
    { /* 018CA4 018ca4 move.w src=EA(absw r=0 d=0 v=326) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x326U);
        SETW(d5, t1);
        }
    }
L_018CA8: ;
    ITR(0x18CA8U);
    { /* 018CA8 018ca8 adda.w src=EA(absw r=0 d=0 v=328) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16(rd16(0x328U));
    }
L_018CAC: ;
    ITR(0x18CACU);
    { /* 018CAC 018cac move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018CAE: ;
    ITR(0x18CAEU);
    { /* 018CAE 018cae move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018CB0: ;
    ITR(0x18CB0U);
    { /* 018CB0 018cb0 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018CB2: ;
    ITR(0x18CB2U);
    { /* 018CB2 018cb2 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018CB4: ;
    ITR(0x18CB4U);
    { /* 018CB4 018cb4 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018CB6: ;
    ITR(0x18CB6U);
    { /* 018CB6 018cb6 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_018CB8: ;
    ITR(0x18CB8U);
    { /* 018CB8 018cb8 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_018CBA: ;
    ITR(0x18CBAU);
    { /* 018CBA 018cba lea.l src=EA(d16 r=2 d=144 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x90U);
    }
L_018CBE: ;
    ITR(0x18CBEU);
    { /* 018CBE 018cbe dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18CACU); goto L_018CAC; }
        }
    }
L_018CC2: ;
    ITR(0x18CC2U);
    { /* 018CC2 018cc2 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_018CC4: ;
    ITR(0x18CC4U);
    { /* 018CC4 018cc4 rts src=None dst=None */
        RTS();
    }
}

void g_018F2E(void)
{
    FN_ENTER(0x18F2EU);
L_018F2E: ;
    ITR(0x18F2EU);
    { /* 018F2E 018f2e bsr src=None dst=None cc=1 */
        CALL(g_018F78, 0x18F32U);
    }
L_018F32: ;
    ITR(0x18F32U);
    { /* 018F32 018f32 lea.l src=EA(absl r=0 d=0 v=1b75a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1B75AU;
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

void g_018F78(void)
{
    FN_ENTER(0x18F78U);
L_018F78: ;
    ITR(0x18F78U);
    { /* 018F78 018f78 move.l src=EA(an r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = a1;
        d4 = t1;
        }
    }
L_018F7A: ;
    ITR(0x18F7AU);
    { /* 018F7A 018f7a subi.l src=EA(imm r=0 d=0 v=2000) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x2000U;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_018F80: ;
    ITR(0x18F80U);
    { /* 018F80 018f80 sub.l src=EA(absw r=0 d=0 v=e30) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd32(0xE30U);
        uint32_t t2 = d4;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_018F84: ;
    ITR(0x18F84U);
    { /* 018F84 018f84 move.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = d4;
        d5 = t1;
        }
    }
L_018F86: ;
    ITR(0x18F86U);
    { /* 018F86 018f86 andi.l src=EA(imm r=0 d=0 v=ffff80) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFFF80U;
        uint32_t t2 = d5;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d5 = t3;
        }
    }
L_018F8C: ;
    ITR(0x18F8CU);
    { /* 018F8C 018f8c andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_018F90: ;
    ITR(0x18F90U);
    { /* 018F90 018f90 lsl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d4 & 0xFFFF), 5, 16);
        SETW(d4, t1);
        }
    }
L_018F92: ;
    ITR(0x18F92U);
    { /* 018F92 018f92 lsr.l src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d5, 3, 32);
        d5 = t1;
        }
    }
L_018F94: ;
    ITR(0x18F94U);
    { /* 018F94 018f94 moveq.l src=EA(imm r=0 d=0 v=27) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x27U;
    }
L_018F96: ;
    ITR(0x18F96U);
    { /* 018F96 018f96 lea.l src=EA(absl r=0 d=0 v=1b75a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1B75AU;
    }
L_018F9C: ;
    ITR(0x18F9CU);
    { /* 018F9C 018f9c cmp.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018F9E: ;
    ITR(0x18F9EU);
    { /* 018F9E 018f9e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018FAC;
    }
L_018FA0: ;
    ITR(0x18FA0U);
    { /* 018FA0 018fa0 cmp.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018FA4: ;
    ITR(0x18FA4U);
    { /* 018FA4 018fa4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018FAC;
    }
L_018FA6: ;
    ITR(0x18FA6U);
    { /* 018FA6 018fa6 tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018FAA: ;
    ITR(0x18FAAU);
    { /* 018FAA 018faa bcc src=None dst=None cc=11 */
        if (COND_11) goto L_018FB4;
    }
L_018FAC: ;
    ITR(0x18FACU);
    { /* 018FAC 018fac addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x6U;
    }
L_018FAE: ;
    ITR(0x18FAEU);
    { /* 018FAE 018fae dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18F9CU); goto L_018F9C; }
        }
    }
L_018FB2: ;
    ITR(0x18FB2U);
    { /* 018FB2 018fb2 rts src=None dst=None */
        RTS();
    }
L_018FB4: ;
    ITR(0x18FB4U);
    { /* 018FB4 018fb4 move.w src=EA(d16 r=2 d=8 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a2 + 0x8U));
        SETW(d4, t1);
        }
    }
L_018FB8: ;
    ITR(0x18FB8U);
    { /* 018FB8 018fb8 cmpi.w src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=d40) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0xD40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018FBE: ;
    ITR(0x18FBEU);
    { /* 018FBE 018fbe bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018FC4;
    }
L_018FC0: ;
    ITR(0x18FC0U);
    { /* 018FC0 018fc0 move.w src=EA(absw r=0 d=0 v=95e) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x95EU);
        SETW(d5, t1);
        }
    }
L_018FC4: ;
    ITR(0x18FC4U);
    { /* 018FC4 018fc4 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=d40) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xD40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018FCA: ;
    ITR(0x18FCAU);
    { /* 018FCA 018fca bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018FD0;
    }
L_018FCC: ;
    ITR(0x18FCCU);
    { /* 018FCC 018fcc move.w src=EA(absw r=0 d=0 v=9f0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x9F0U);
        SETW(d5, t1);
        }
    }
L_018FD0: ;
    ITR(0x18FD0U);
    { /* 018FD0 018fd0 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=d40) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0xD40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018FD6: ;
    ITR(0x18FD6U);
    { /* 018FD6 018fd6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018FDC;
    }
L_018FD8: ;
    ITR(0x18FD8U);
    { /* 018FD8 018fd8 move.w src=EA(absw r=0 d=0 v=a82) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0xA82U);
        SETW(d5, t1);
        }
    }
L_018FDC: ;
    ITR(0x18FDCU);
    { /* 018FDC 018fdc cmpi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018FE0: ;
    ITR(0x18FE0U);
    { /* 018FE0 018fe0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018FE6;
    }
L_018FE2: ;
    ITR(0x18FE2U);
    { /* 018FE2 018fe2 addi.w src=EA(imm r=0 d=0 v=32) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x32U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_018FE6: ;
    ITR(0x18FE6U);
    { /* 018FE6 018fe6 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = (a0 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_018FEA: ;
    ITR(0x18FEAU);
    { /* 018FEA 018fea cmpi.w src=EA(imm r=0 d=0 v=ff38) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xFF38U;
        uint32_t t4 = (a0 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018FF0: ;
    ITR(0x18FF0U);
    { /* 018FF0 018ff0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_018FF6;
    }
L_018FF2: ;
    ITR(0x18FF2U);
    { /* 018FF2 018ff2 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x4U;
    }
L_018FF4: ;
    ITR(0x18FF4U);
    { /* 018FF4 018ff4 rts src=None dst=None */
        RTS();
    }
L_018FF6: ;
    ITR(0x18FF6U);
    { /* 018FF6 018ff6 clr.w src=None dst=EA(d16 r=0 d=4 v=0) */
        wr16((a0 + 0x4U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_018FFA: ;
    ITR(0x18FFAU);
    { /* 018FFA 018ffa addq.w src=EA(imm r=0 d=0 v=4) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x4U;
    }
L_018FFC: ;
    ITR(0x18FFCU);
    { /* 018FFC 018ffc rts src=None dst=None */
        RTS();
    }
}

void g_01918C(void)
{
    FN_ENTER(0x1918CU);
L_01918C: ;
    ITR(0x1918CU);
    { /* 01918C 01918c lea.l src=EA(absw r=0 d=0 v=61e) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x61EU;
    }
L_019190: ;
    ITR(0x19190U);
    { /* 019190 019190 moveq.l src=EA(imm r=0 d=0 v=31) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x31U;
    }
L_019192: ;
    ITR(0x19192U);
    { /* 019192 019192 clr.l src=None dst=EA(post r=5 d=0 v=0) */
        uint32_t t1 = a5; a5 += 4;
        wr32(t1, 0);
    }
L_019194: ;
    ITR(0x19194U);
    { /* 019194 019194 clr.w src=None dst=EA(post r=5 d=0 v=0) */
        uint32_t t1 = a5; a5 += 2;
        wr16(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_019196: ;
    ITR(0x19196U);
    { /* 019196 019196 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x19192U); goto L_019192; }
        }
    }
L_01919A: ;
    ITR(0x1919AU);
    { /* 01919A 01919a rts src=None dst=None */
        RTS();
    }
}

void g_0191A8(void)
{
    FN_ENTER(0x191A8U);
L_0191A8: ;
    ITR(0x191A8U);
    { /* 0191A8 0191a8 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x3U;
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

void g_0194BC(void)
{
    FN_ENTER(0x194BCU);
L_0194BC: ;
    ITR(0x194BCU);
    { /* 0194BC 0194bc lea.l src=EA(d16 r=0 d=22 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0x16U);
    }
L_0194C0: ;
    ITR(0x194C0U);
    { /* 0194C0 0194c0 move.b src=EA(idx r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d7)));
        SETB(d3, t1);
        }
    }
L_0194C4: ;
    ITR(0x194C4U);
    { /* 0194C4 0194c4 ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_0194C6: ;
    ITR(0x194C6U);
    { /* 0194C6 0194c6 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_0194C8: ;
    ITR(0x194C8U);
    { /* 0194C8 0194c8 lea.l src=EA(absl r=0 d=0 v=19604) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x19604U;
    }
L_0194CE: ;
    ITR(0x194CEU);
    { /* 0194CE 0194ce movea.l src=EA(idx r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_0194D2: ;
    ITR(0x194D2U);
    { /* 0194D2 0194d2 jmp src=EA(ind r=2 d=0 v=0) dst=None */
        { call_dynamic(a2); return; }
    }
}

void g_0194E4(void)
{
    FN_ENTER(0x194E4U);
L_0194E4: ;
    ITR(0x194E4U);
    { /* 0194E4 0194e4 move.b src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = 0x0U;
        wr8((a6 + 0x4U), t1);
        }
    }
L_0194EA: ;
    ITR(0x194EAU);
    { /* 0194EA 0194ea move.b src=EA(d16 r=6 d=5 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x5U));
        SETB(d2, t1);
        }
    }
L_0194EE: ;
    ITR(0x194EEU);
    { /* 0194EE 0194ee addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_0194F0: ;
    ITR(0x194F0U);
    { /* 0194F0 0194f0 cmpi.b src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0194F4: ;
    ITR(0x194F4U);
    { /* 0194F4 0194f4 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0194FA;
    }
L_0194F6: ;
    ITR(0x194F6U);
    { /* 0194F6 0194f6 move.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETB(d2, t1);
        }
    }
L_0194FA: ;
    ITR(0x194FAU);
    { /* 0194FA 0194fa ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_0194FC: ;
    ITR(0x194FCU);
    { /* 0194FC 0194fc asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_0194FE: ;
    ITR(0x194FEU);
    { /* 0194FE 0194fe lea.l src=EA(absl r=0 d=0 v=19608) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x19608U;
    }
L_019504: ;
    ITR(0x19504U);
    { /* 019504 019504 movea.l src=EA(idx r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
    }
L_019508: ;
    ITR(0x19508U);
    { /* 019508 019508 jsr src=EA(ind r=2 d=0 v=0) dst=None */
        CALL_DYN(a2, 0x1950AU);
    }
L_01950A: ;
    ITR(0x1950AU);
    { /* 01950A 01950a move.b src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = 0x0U;
        wr8((a6 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_019510: ;
    ITR(0x19510U);
    { /* 019510 019510 rts src=None dst=None */
        RTS();
    }
}

void g_019540(void)
{
    FN_ENTER(0x19540U);
L_019540: ;
    ITR(0x19540U);
    { /* 019540 019540 lea.l src=EA(d16 r=0 d=6 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0x6U);
    }
L_019544: ;
    ITR(0x19544U);
    { /* 019544 019544 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019546: ;
    ITR(0x19546U);
    { /* 019546 019546 bcc src=None dst=None cc=7 */
        if (COND_7) { g_019558(); return; }
    }
L_019548: ;
    ITR(0x19548U);
    { /* 019548 019548 move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d3, t1);
        }
    }
L_01954A: ;
    ITR(0x1954AU);
    { /* 01954A 01954a move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=5 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a6 + 0x5U), t1);
        }
    }
L_019550: ;
    ITR(0x19550U);
    { /* 019550 019550 move.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = 0x2U;
        wr8((a6 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_019556: ;
    ITR(0x19556U);
    { /* 019556 019556 rts src=None dst=None */
        RTS();
    }
}

void g_019570(void)
{
    FN_ENTER(0x19570U);
L_019570: ;
    ITR(0x19570U);
    { /* 019570 019570 lea.l src=EA(d16 r=0 d=14 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0xEU);
    }
L_019574: ;
    ITR(0x19574U);
    { /* 019574 019574 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019576: ;
    ITR(0x19576U);
    { /* 019576 019576 bcc src=None dst=None cc=7 */
        if (COND_7) { g_019588(); return; }
    }
L_019578: ;
    ITR(0x19578U);
    { /* 019578 019578 move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d3, t1);
        }
    }
L_01957A: ;
    ITR(0x1957AU);
    { /* 01957A 01957a move.b src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=6 d=5 v=0) */
        { uint32_t t1 = 0x3U;
        wr8((a6 + 0x5U), t1);
        }
    }
L_019580: ;
    ITR(0x19580U);
    { /* 019580 019580 move.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = 0x2U;
        wr8((a6 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_019586: ;
    ITR(0x19586U);
    { /* 019586 019586 rts src=None dst=None */
        RTS();
    }
}

void g_0195D0(void)
{
    FN_ENTER(0x195D0U);
L_0195D0: ;
    ITR(0x195D0U);
    { /* 0195D0 0195d0 lea.l src=EA(d16 r=0 d=14 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0xEU);
    }
L_0195D4: ;
    ITR(0x195D4U);
    { /* 0195D4 0195d4 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0195D6: ;
    ITR(0x195D6U);
    { /* 0195D6 0195d6 bcc src=None dst=None cc=7 */
        if (COND_7) { g_0195B8(); return; }
    }
L_0195D8: ;
    ITR(0x195D8U);
    { /* 0195D8 0195d8 move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d3, t1);
        }
    }
L_0195DA: ;
    ITR(0x195DAU);
    { /* 0195DA 0195da move.b src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=6 d=5 v=0) */
        { uint32_t t1 = 0x3U;
        wr8((a6 + 0x5U), t1);
        }
    }
L_0195E0: ;
    ITR(0x195E0U);
    { /* 0195E0 0195e0 move.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = 0x2U;
        wr8((a6 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0195E6: ;
    ITR(0x195E6U);
    { /* 0195E6 0195e6 rts src=None dst=None */
        RTS();
    }
}

void g_019832(void)
{
    FN_ENTER(0x19832U);
L_019832: ;
    ITR(0x19832U);
    { /* 019832 019832 move.w src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=19a24) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16(0x19A24U, t1);
        }
    }
L_019838: ;
    ITR(0x19838U);
    { /* 019838 019838 move.w src=EA(imm r=0 d=0 v=13) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        SETW(d5, t1);
        }
    }
L_01983C: ;
    ITR(0x1983CU);
    { /* 01983C 01983c lea.l src=EA(absl r=0 d=0 v=1b5a2) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x1B5A2U;
    }
L_019842: ;
    ITR(0x19842U);
    { /* 019842 019842 tst.l src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t = rd32(a6);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_019844: ;
    ITR(0x19844U);
    { /* 019844 019844 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_019850;
    }
L_019846: ;
    ITR(0x19846U);
    { /* 019846 019846 lea.l src=EA(d16 r=6 d=22 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x16U);
    }
L_01984A: ;
    ITR(0x1984AU);
    { /* 01984A 01984a dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x19842U); goto L_019842; }
        }
    }
L_01984E: ;
    ITR(0x1984EU);
    { /* 01984E 01984e rts src=None dst=None */
        RTS();
    }
L_019850: ;
    ITR(0x19850U);
    { /* 019850 019850 move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=6 d=18 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a6 + 0x12U), t1);
        }
    }
L_019854: ;
    ITR(0x19854U);
    { /* 019854 019854 andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_019858: ;
    ITR(0x19858U);
    { /* 019858 019858 move.w src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=6 d=20 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16((a6 + 0x14U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01985C: ;
    ITR(0x1985CU);
    { /* 01985C 01985c bsr src=None dst=None cc=1 */
        CALL(g_019A26, 0x19860U);
    }
L_019860: ;
    ITR(0x19860U);
    { /* 019860 019860 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=19b26) */
        { uint32_t t1 = 0x1U;
        wr16(0x19B26U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019868: ;
    ITR(0x19868U);
    { /* 019868 019868 rts src=None dst=None */
        RTS();
    }
}

void g_019C20(void)
{
    FN_ENTER(0x19C20U);
L_019C20: ;
    ITR(0x19C20U);
    { /* 019C20 019c20 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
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
L_019C24: ;
    ITR(0x19C24U);
    { /* 019C24 019c24 move.l src=EA(absw r=0 d=0 v=35e) dst=EA(absw r=0 d=0 v=420) */
        { uint32_t t1 = rd32(0x35EU);
        wr32(0x420U, t1);
        }
    }
L_019C2A: ;
    ITR(0x19C2AU);
    { /* 019C2A 019c2a move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_019C2E: ;
    ITR(0x19C2EU);
    { /* 019C2E 019c2e move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_019C32: ;
    ITR(0x19C32U);
    { /* 019C32 019c32 move.w src=EA(absw r=0 d=0 v=de4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0xDE4U);
        SETW(d2, t1);
        }
    }
L_019C36: ;
    ITR(0x19C36U);
    { /* 019C36 019c36 move.w src=EA(absw r=0 d=0 v=de6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0xDE6U);
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019C3A: ;
    ITR(0x19C3AU);
    { /* 019C3A 019c3a bsr src=None dst=None cc=1 */
        CALL(g_019CCA, 0x19C3EU);
    }
L_019C3E: ;
    ITR(0x19C3EU);
    { /* 019C3E 019c3e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_019CC4;
    }
L_019C42: ;
    ITR(0x19C42U);
    { /* 019C42 019c42 move.w src=EA(absw r=0 d=0 v=de8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0xDE8U);
        SETW(d2, t1);
        }
    }
L_019C46: ;
    ITR(0x19C46U);
    { /* 019C46 019c46 move.w src=EA(absw r=0 d=0 v=dea) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0xDEAU);
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019C4A: ;
    ITR(0x19C4AU);
    { /* 019C4A 019c4a bsr src=None dst=None cc=1 */
        CALL(g_019CCA, 0x19C4EU);
    }
L_019C4E: ;
    ITR(0x19C4EU);
    { /* 019C4E 019c4e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_019CC4;
    }
L_019C52: ;
    ITR(0x19C52U);
    { /* 019C52 019c52 move.w src=EA(absw r=0 d=0 v=dec) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0xDECU);
        SETW(d2, t1);
        }
    }
L_019C56: ;
    ITR(0x19C56U);
    { /* 019C56 019c56 move.w src=EA(absw r=0 d=0 v=dee) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0xDEEU);
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019C5A: ;
    ITR(0x19C5AU);
    { /* 019C5A 019c5a bsr src=None dst=None cc=1 */
        CALL(g_019CCA, 0x19C5EU);
    }
L_019C5E: ;
    ITR(0x19C5EU);
    { /* 019C5E 019c5e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_019CC4;
    }
L_019C62: ;
    ITR(0x19C62U);
    { /* 019C62 019c62 move.w src=EA(absw r=0 d=0 v=df0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0xDF0U);
        SETW(d2, t1);
        }
    }
L_019C66: ;
    ITR(0x19C66U);
    { /* 019C66 019c66 move.w src=EA(absw r=0 d=0 v=df2) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0xDF2U);
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019C6A: ;
    ITR(0x19C6AU);
    { /* 019C6A 019c6a bsr src=None dst=None cc=1 */
        CALL(g_019CCA, 0x19C6EU);
    }
L_019C6E: ;
    ITR(0x19C6EU);
    { /* 019C6E 019c6e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_019CC4;
    }
L_019C72: ;
    ITR(0x19C72U);
    { /* 019C72 019c72 move.w src=EA(absw r=0 d=0 v=df4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0xDF4U);
        SETW(d2, t1);
        }
    }
L_019C76: ;
    ITR(0x19C76U);
    { /* 019C76 019c76 move.w src=EA(absw r=0 d=0 v=df6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0xDF6U);
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019C7A: ;
    ITR(0x19C7AU);
    { /* 019C7A 019c7a bsr src=None dst=None cc=1 */
        CALL(g_019CCA, 0x19C7EU);
    }
L_019C7E: ;
    ITR(0x19C7EU);
    { /* 019C7E 019c7e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_019CC4;
    }
L_019C82: ;
    ITR(0x19C82U);
    { /* 019C82 019c82 move.w src=EA(absw r=0 d=0 v=df8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0xDF8U);
        SETW(d2, t1);
        }
    }
L_019C86: ;
    ITR(0x19C86U);
    { /* 019C86 019c86 move.w src=EA(absw r=0 d=0 v=dfa) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0xDFAU);
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019C8A: ;
    ITR(0x19C8AU);
    { /* 019C8A 019c8a bsr src=None dst=None cc=1 */
        CALL(g_019CCA, 0x19C8EU);
    }
L_019C8E: ;
    ITR(0x19C8EU);
    { /* 019C8E 019c8e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_019CC4;
    }
L_019C92: ;
    ITR(0x19C92U);
    { /* 019C92 019c92 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3aa) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3AAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_019C96: ;
    ITR(0x19C96U);
    { /* 019C96 019c96 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3ac) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3ACU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019C9A: ;
    ITR(0x19C9AU);
    { /* 019C9A 019c9a move.l src=EA(absw r=0 d=0 v=df4) dst=EA(absw r=0 d=0 v=df8) */
        { uint32_t t1 = rd32(0xDF4U);
        wr32(0xDF8U, t1);
        }
    }
L_019CA0: ;
    ITR(0x19CA0U);
    { /* 019CA0 019ca0 move.l src=EA(absw r=0 d=0 v=df0) dst=EA(absw r=0 d=0 v=df4) */
        { uint32_t t1 = rd32(0xDF0U);
        wr32(0xDF4U, t1);
        }
    }
L_019CA6: ;
    ITR(0x19CA6U);
    { /* 019CA6 019ca6 move.l src=EA(absw r=0 d=0 v=dec) dst=EA(absw r=0 d=0 v=df0) */
        { uint32_t t1 = rd32(0xDECU);
        wr32(0xDF0U, t1);
        }
    }
L_019CAC: ;
    ITR(0x19CACU);
    { /* 019CAC 019cac move.l src=EA(absw r=0 d=0 v=de8) dst=EA(absw r=0 d=0 v=dec) */
        { uint32_t t1 = rd32(0xDE8U);
        wr32(0xDECU, t1);
        }
    }
L_019CB2: ;
    ITR(0x19CB2U);
    { /* 019CB2 019cb2 move.l src=EA(absw r=0 d=0 v=de4) dst=EA(absw r=0 d=0 v=de8) */
        { uint32_t t1 = rd32(0xDE4U);
        wr32(0xDE8U, t1);
        }
    }
L_019CB8: ;
    ITR(0x19CB8U);
    { /* 019CB8 019cb8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=de4) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xDE4U, t1);
        }
    }
L_019CBC: ;
    ITR(0x19CBCU);
    { /* 019CBC 019cbc move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=de6) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0xDE6U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019CC0: ;
    ITR(0x19CC0U);
    { /* 019CC0 019cc0 jsr src=EA(pcd r=0 d=0 v=1341a) dst=None */
        CALL(g_01341A, 0x19CC4U);
    }
L_019CC4: ;
    ITR(0x19CC4U);
    { /* 019CC4 019cc4 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
        a7 = ad;
        }
    }
L_019CC8: ;
    ITR(0x19CC8U);
    { /* 019CC8 019cc8 rts src=None dst=None */
        RTS();
    }
}

void g_019E78(void)
{
    FN_ENTER(0x19E78U);
L_019E78: ;
    ITR(0x19E78U);
    { /* 019E78 019e78 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_019E7A: ;
    ITR(0x19E7AU);
    { /* 019E7A 019e7a asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_019E7C: ;
    ITR(0x19E7CU);
    { /* 019E7C 019e7c lea.l src=EA(absl r=0 d=0 v=1a048) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x1A048U;
    }
L_019E82: ;
    ITR(0x19E82U);
    { /* 019E82 019e82 movea.l src=EA(idx r=5 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32((a5 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_019E86: ;
    ITR(0x19E86U);
    { /* 019E86 019e86 jsr src=EA(ind r=5 d=0 v=0) dst=None */
        CALL_DYN(a5, 0x19E88U);
    }
L_019E88: ;
    ITR(0x19E88U);
    { /* 019E88 019e88 rts src=None dst=None */
        RTS();
    }
}

void g_019E8A(void)
{
    FN_ENTER(0x19E8AU);
L_019E8A: ;
    ITR(0x19E8AU);
    { /* 019E8A 019e8a btst.b src=EA(imm r=0 d=0 v=7) dst=EA(d16 r=1 d=16 v=0) */
        { uint32_t t1 = (0x7U) & 7;
        uint32_t t3 = (a1 + 0x10U);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_019E90: ;
    ITR(0x19E90U);
    { /* 019E90 019e90 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019E94;
    }
L_019E92: ;
    ITR(0x19E92U);
    { /* 019E92 019e92 rts src=None dst=None */
        RTS();
    }
L_019E94: ;
    ITR(0x19E94U);
    { /* 019E94 019e94 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019E98: ;
    ITR(0x19E98U);
    { /* 019E98 019e98 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019EA2;
    }
L_019E9A: ;
    ITR(0x19E9AU);
    { /* 019E9A 019e9a lea.l src=EA(d16 r=1 d=2 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a1 + 0x2U);
    }
L_019E9E: ;
    ITR(0x19E9EU);
    { /* 019E9E 019e9e bsr src=None dst=None cc=1 */
        CALL(g_019EC4, 0x19EA2U);
    }
L_019EA2: ;
    ITR(0x19EA2U);
    { /* 019EA2 019ea2 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019EA8: ;
    ITR(0x19EA8U);
    { /* 019EA8 019ea8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019EB2;
    }
L_019EAA: ;
    ITR(0x19EAAU);
    { /* 019EAA 019eaa lea.l src=EA(d16 r=1 d=6 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a1 + 0x6U);
    }
L_019EAE: ;
    ITR(0x19EAEU);
    { /* 019EAE 019eae bsr src=None dst=None cc=1 */
        CALL(g_019EC4, 0x19EB2U);
    }
L_019EB2: ;
    ITR(0x19EB2U);
    { /* 019EB2 019eb2 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=8 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x8U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019EB8: ;
    ITR(0x19EB8U);
    { /* 019EB8 019eb8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019EC2;
    }
L_019EBA: ;
    ITR(0x19EBAU);
    { /* 019EBA 019eba lea.l src=EA(d16 r=1 d=10 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a1 + 0xAU);
    }
L_019EBE: ;
    ITR(0x19EBEU);
    { /* 019EBE 019ebe bsr src=None dst=None cc=1 */
        CALL(g_019EC4, 0x19EC2U);
    }
L_019EC2: ;
    ITR(0x19EC2U);
    { /* 019EC2 019ec2 rts src=None dst=None */
        RTS();
    }
}

void g_01A08C(void)
{
    FN_ENTER(0x1A08CU);
L_01A08C: ;
    ITR(0x1A08CU);
    { /* 01A08C 01a08c rts src=None dst=None */
        RTS();
    }
}

void g_01A08E(void)
{
    FN_ENTER(0x1A08EU);
L_01A08E: ;
    ITR(0x1A08EU);
    { /* 01A08E 01a08e clr.l src=None dst=EA(absw r=0 d=0 v=f8c) */
        wr32(0xF8CU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A092: ;
    ITR(0x1A092U);
    { /* 01A092 01a092 rts src=None dst=None */
        RTS();
    }
}

void g_01A094(void)
{
    FN_ENTER(0x1A094U);
L_01A094: ;
    ITR(0x1A094U);
    { /* 01A094 01a094 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3da) */
        { uint32_t t1 = 0x1U;
        wr16(0x3DAU, t1);
        }
    }
L_01A09A: ;
    ITR(0x1A09AU);
    { /* 01A09A 01a09a move.w src=EA(imm r=0 d=0 v=3) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        wr16(a0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A09E: ;
    ITR(0x1A09EU);
    { /* 01A09E 01a09e rts src=None dst=None */
        RTS();
    }
}

void g_01A0A0(void)
{
    FN_ENTER(0x1A0A0U);
L_01A0A0: ;
    ITR(0x1A0A0U);
    { /* 01A0A0 01a0a0 clr.w src=None dst=EA(absw r=0 d=0 v=3da) */
        wr16(0x3DAU, 0);
    }
L_01A0A4: ;
    ITR(0x1A0A4U);
    { /* 01A0A4 01a0a4 move.w src=EA(imm r=0 d=0 v=3) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        wr16(a0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A0A8: ;
    ITR(0x1A0A8U);
    { /* 01A0A8 01a0a8 rts src=None dst=None */
        RTS();
    }
}

void g_01A0AA(void)
{
    FN_ENTER(0x1A0AAU);
L_01A0AA: ;
    ITR(0x1A0AAU);
    { /* 01A0AA 01a0aa move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01A0AC: ;
    ITR(0x1A0ACU);
    { /* 01A0AC 01a0ac move.w src=EA(d16 r=1 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xCU));
        SETW(d0, t1);
        }
    }
L_01A0B0: ;
    ITR(0x1A0B0U);
    { /* 01A0B0 01a0b0 move.w src=EA(d16 r=1 d=14 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xEU));
        SETW(d1, t1);
        }
    }
L_01A0B4: ;
    ITR(0x1A0B4U);
    { /* 01A0B4 01a0b4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01A0B6: ;
    ITR(0x1A0B6U);
    { /* 01A0B6 01a0b6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_01A0B8: ;
    ITR(0x1A0B8U);
    { /* 01A0B8 01a0b8 subi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01A0BC: ;
    ITR(0x1A0BCU);
    { /* 01A0BC 01a0bc subi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01A0C0: ;
    ITR(0x1A0C0U);
    { /* 01A0C0 01a0c0 addi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01A0C4: ;
    ITR(0x1A0C4U);
    { /* 01A0C4 01a0c4 addi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A0C8: ;
    ITR(0x1A0C8U);
    { /* 01A0C8 01a0c8 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = a1;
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

void g_01A750(void)
{
    FN_ENTER(0x1A750U);
L_01A750: ;
    ITR(0x1A750U);
    { /* 01A750 01a750 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0xE30U);
    }
L_01A754: ;
    ITR(0x1A754U);
    { /* 01A754 01a754 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01A758: ;
    ITR(0x1A758U);
    { /* 01A758 01a758 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_01A75A: ;
    ITR(0x1A75AU);
    { /* 01A75A 01a75a asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_01A75C: ;
    ITR(0x1A75CU);
    { /* 01A75C 01a75c adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += SX16((d0 & 0xFFFF));
    }
L_01A75E: ;
    ITR(0x1A75EU);
    { /* 01A75E 01a75e adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += SX16((d1 & 0xFFFF));
    }
L_01A760: ;
    ITR(0x1A760U);
    { /* 01A760 01a760 move.b src=EA(absw r=0 d=0 v=3cb) dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t1 = rd8(0x3CBU);
        wr8(a4, t1);
        }
    }
L_01A764: ;
    ITR(0x1A764U);
    { /* 01A764 01a764 move.b src=EA(absw r=0 d=0 v=3cb) dst=EA(d16 r=4 d=1 v=0) */
        { uint32_t t1 = rd8(0x3CBU);
        wr8((a4 + 0x1U), t1);
        }
    }
L_01A76A: ;
    ITR(0x1A76AU);
    { /* 01A76A 01a76a addq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a4 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_01A76E: ;
    ITR(0x1A76EU);
    { /* 01A76E 01a76e move.b src=EA(absw r=0 d=0 v=3cb) dst=EA(d16 r=4 d=128 v=0) */
        { uint32_t t1 = rd8(0x3CBU);
        wr8((a4 + 0x80U), t1);
        }
    }
L_01A774: ;
    ITR(0x1A774U);
    { /* 01A774 01a774 addi.b src=EA(imm r=0 d=0 v=a) dst=EA(d16 r=4 d=128 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t4 = (a4 + 0x80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_01A77A: ;
    ITR(0x1A77AU);
    { /* 01A77A 01a77a move.b src=EA(absw r=0 d=0 v=3cb) dst=EA(d16 r=4 d=129 v=0) */
        { uint32_t t1 = rd8(0x3CBU);
        wr8((a4 + 0x81U), t1);
        }
    }
L_01A780: ;
    ITR(0x1A780U);
    { /* 01A780 01a780 addi.b src=EA(imm r=0 d=0 v=b) dst=EA(d16 r=4 d=129 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t4 = (a4 + 0x81U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_01A786: ;
    ITR(0x1A786U);
    { /* 01A786 01a786 move.b src=EA(absw r=0 d=0 v=3cb) dst=EA(d16 r=4 d=256 v=0) */
        { uint32_t t1 = rd8(0x3CBU);
        wr8((a4 + 0x100U), t1);
        }
    }
L_01A78C: ;
    ITR(0x1A78CU);
    { /* 01A78C 01a78c addi.b src=EA(imm r=0 d=0 v=14) dst=EA(d16 r=4 d=256 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t4 = (a4 + 0x100U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_01A792: ;
    ITR(0x1A792U);
    { /* 01A792 01a792 move.b src=EA(absw r=0 d=0 v=3cb) dst=EA(d16 r=4 d=257 v=0) */
        { uint32_t t1 = rd8(0x3CBU);
        wr8((a4 + 0x101U), t1);
        }
    }
L_01A798: ;
    ITR(0x1A798U);
    { /* 01A798 01a798 addi.b src=EA(imm r=0 d=0 v=15) dst=EA(d16 r=4 d=257 v=0) */
        { uint32_t t1 = 0x15U;
        uint32_t t4 = (a4 + 0x101U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_01A79E: ;
    ITR(0x1A79EU);
    { /* 01A79E 01a79e lea.l src=EA(d16 r=4 d=8192 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = (a4 + 0x2000U);
    }
L_01A7A2: ;
    ITR(0x1A7A2U);
    { /* 01A7A2 01a7a2 clr.b src=None dst=EA(ind r=4 d=0 v=0) */
        wr8(a4, 0);
    }
L_01A7A4: ;
    ITR(0x1A7A4U);
    { /* 01A7A4 01a7a4 clr.b src=None dst=EA(d16 r=4 d=128 v=0) */
        wr8((a4 + 0x80U), 0);
    }
L_01A7A8: ;
    ITR(0x1A7A8U);
    { /* 01A7A8 01a7a8 clr.b src=None dst=EA(d16 r=4 d=256 v=0) */
        wr8((a4 + 0x100U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A7AC: ;
    ITR(0x1A7ACU);
    { /* 01A7AC 01a7ac rts src=None dst=None */
        RTS();
    }
}

void g_01E338(void)
{
    FN_ENTER(0x1E338U);
L_01E338: ;
    ITR(0x1E338U);
    { /* 01E338 01e338 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01E33A: ;
    ITR(0x1E33AU);
    { /* 01E33A 01e33a movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_01E33C: ;
    ITR(0x1E33CU);
    { /* 01E33C 01e33c move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d0, t1);
        }
    }
L_01E340: ;
    ITR(0x1E340U);
    { /* 01E340 01e340 lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_01E342: ;
    ITR(0x1E342U);
    { /* 01E342 01e342 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d0, t1);
        }
    }
L_01E344: ;
    ITR(0x1E344U);
    { /* 01E344 01e344 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_01E346: ;
    ITR(0x1E346U);
    { /* 01E346 01e346 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01E348: ;
    ITR(0x1E348U);
    { /* 01E348 01e348 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E38E;
    }
L_01E34A: ;
    ITR(0x1E34AU);
    { /* 01E34A 01e34a add.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a2;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01E34C: ;
    ITR(0x1E34CU);
    { /* 01E34C 01e34c cmp.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a2;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_01E34E: ;
    ITR(0x1E34EU);
    { /* 01E34E 01e34e bcc src=None dst=None cc=3 */
        if (COND_3) { BUDGET_CHECK(0x1E338U); goto L_01E338; }
    }
L_01E350: ;
    ITR(0x1E350U);
    { /* 01E350 01e350 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_01E352: ;
    ITR(0x1E352U);
    { /* 01E352 01e352 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01E354: ;
    ITR(0x1E354U);
    { /* 01E354 01e354 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01E360;
    }
L_01E356: ;
    ITR(0x1E356U);
    { /* 01E356 01e356 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01E358: ;
    ITR(0x1E358U);
    { /* 01E358 01e358 move.b src=EA(post r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_01E35A: ;
    ITR(0x1E35AU);
    { /* 01E35A 01e35a dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1E358U); goto L_01E358; }
        }
    }
L_01E35E: ;
    ITR(0x1E35EU);
    { /* 01E35E 01e35e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1E34CU); goto L_01E34C; }
    }
L_01E360: ;
    ITR(0x1E360U);
    { /* 01E360 01e360 cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01E364: ;
    ITR(0x1E364U);
    { /* 01E364 01e364 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E382;
    }
L_01E366: ;
    ITR(0x1E366U);
    { /* 01E366 01e366 andi.b src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_01E36A: ;
    ITR(0x1E36AU);
    { /* 01E36A 01e36a move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d2, t1);
        }
    }
L_01E36E: ;
    ITR(0x1E36EU);
    { /* 01E36E 01e36e lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 8, 16);
        SETW(d2, t1);
        }
    }
L_01E370: ;
    ITR(0x1E370U);
    { /* 01E370 01e370 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d2, t1);
        }
    }
L_01E372: ;
    ITR(0x1E372U);
    { /* 01E372 01e372 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_01E374: ;
    ITR(0x1E374U);
    { /* 01E374 01e374 lea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2));
    }
L_01E378: ;
    ITR(0x1E378U);
    { /* 01E378 01e378 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01E37A: ;
    ITR(0x1E37AU);
    { /* 01E37A 01e37a move.b src=EA(post r=3 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_01E37C: ;
    ITR(0x1E37CU);
    { /* 01E37C 01e37c dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1E37AU); goto L_01E37A; }
        }
    }
L_01E380: ;
    ITR(0x1E380U);
    { /* 01E380 01e380 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1E34CU); goto L_01E34C; }
    }
L_01E382: ;
    ITR(0x1E382U);
    { /* 01E382 01e382 move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d1, t1);
        }
    }
L_01E386: ;
    ITR(0x1E386U);
    { /* 01E386 01e386 lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 8, 16);
        SETW(d1, t1);
        }
    }
L_01E388: ;
    ITR(0x1E388U);
    { /* 01E388 01e388 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d1, t1);
        }
    }
L_01E38A: ;
    ITR(0x1E38AU);
    { /* 01E38A 01e38a addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_01E38C: ;
    ITR(0x1E38CU);
    { /* 01E38C 01e38c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1E36AU); goto L_01E36A; }
    }
L_01E38E: ;
    ITR(0x1E38EU);
    { /* 01E38E 01e38e rts src=None dst=None */
        RTS();
    }
}

void g_01EB72(void)
{
    FN_ENTER(0x1EB72U);
L_01EB72: ;
    ITR(0x1EB72U);
    { /* 01EB72 01eb72 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01EB76: ;
    ITR(0x1EB76U);
    { /* 01EB76 01eb76 movea.l src=EA(absw r=0 d=0 v=f84) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF84U);
    }
L_01EB7A: ;
    ITR(0x1EB7AU);
    { /* 01EB7A 01eb7a movea.l src=EA(absw r=0 d=0 v=52a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x52AU);
    }
L_01EB7E: ;
    ITR(0x1EB7EU);
    { /* 01EB7E 01eb7e move.w src=EA(absw r=0 d=0 v=36a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x36AU);
        SETW(d1, t1);
        }
    }
L_01EB82: ;
    ITR(0x1EB82U);
    { /* 01EB82 01eb82 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EB84: ;
    ITR(0x1EB84U);
    { /* 01EB84 01eb84 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01EB9C;
    }
L_01EB86: ;
    ITR(0x1EB86U);
    { /* 01EB86 01eb86 move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        }
    }
L_01EB88: ;
    ITR(0x1EB88U);
    { /* 01EB88 01eb88 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EB86U); goto L_01EB86; }
        }
    }
L_01EB8C: ;
    ITR(0x1EB8CU);
    { /* 01EB8C 01eb8c move.l src=EA(absw r=0 d=0 v=536c) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x536CU);
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        }
    }
L_01EB90: ;
    ITR(0x1EB90U);
    { /* 01EB90 01eb90 move.l src=EA(absw r=0 d=0 v=5370) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x5370U);
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        }
    }
L_01EB94: ;
    ITR(0x1EB94U);
    { /* 01EB94 01eb94 move.l src=EA(absw r=0 d=0 v=5374) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x5374U);
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        }
    }
L_01EB98: ;
    ITR(0x1EB98U);
    { /* 01EB98 01eb98 move.l src=EA(absw r=0 d=0 v=5378) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x5378U);
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        }
    }
L_01EB9C: ;
    ITR(0x1EB9CU);
    { /* 01EB9C 01eb9c movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01EBA0: ;
    ITR(0x1EBA0U);
    { /* 01EBA0 01eba0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_01EBA2: ;
    ITR(0x1EBA2U);
    { /* 01EBA2 01eba2 moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x6U;
    }
L_01EBA4: ;
    ITR(0x1EBA4U);
    { /* 01EBA4 01eba4 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01EBA6: ;
    ITR(0x1EBA6U);
    { /* 01EBA6 01eba6 bsr src=None dst=None cc=1 */
        CALL(g_01EC98, 0x1EBAAU);
    }
L_01EBAA: ;
    ITR(0x1EBAAU);
    { /* 01EBAA 01ebaa add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EBAC: ;
    ITR(0x1EBACU);
    { /* 01EBAC 01ebac move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01EBAE: ;
    ITR(0x1EBAEU);
    { /* 01EBAE 01ebae andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_01EBB2: ;
    ITR(0x1EBB2U);
    { /* 01EBB2 01ebb2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EBB8;
    }
L_01EBB6: ;
    ITR(0x1EBB6U);
    { /* 01EBB6 01ebb6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01EBB8: ;
    ITR(0x1EBB8U);
    { /* 01EBB8 01ebb8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01EBBA: ;
    ITR(0x1EBBAU);
    { /* 01EBBA 01ebba andi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_01EBBE: ;
    ITR(0x1EBBEU);
    { /* 01EBBE 01ebbe bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EBC6;
    }
L_01EBC2: ;
    ITR(0x1EBC2U);
    { /* 01EBC2 01ebc2 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01EBC6: ;
    ITR(0x1EBC6U);
    { /* 01EBC6 01ebc6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01EBC8: ;
    ITR(0x1EBC8U);
    { /* 01EBC8 01ebc8 andi.w src=EA(imm r=0 d=0 v=700) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x700U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_01EBCC: ;
    ITR(0x1EBCCU);
    { /* 01EBCC 01ebcc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EBD4;
    }
L_01EBD0: ;
    ITR(0x1EBD0U);
    { /* 01EBD0 01ebd0 subi.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01EBD4: ;
    ITR(0x1EBD4U);
    { /* 01EBD4 01ebd4 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_01EBD6: ;
    ITR(0x1EBD6U);
    { /* 01EBD6 01ebd6 bsr src=None dst=None cc=1 */
        CALL(g_01EC86, 0x1EBDAU);
    }
L_01EBDA: ;
    ITR(0x1EBDAU);
    { /* 01EBDA 01ebda dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EBA6U); goto L_01EBA6; }
        }
    }
L_01EBDE: ;
    ITR(0x1EBDEU);
    { /* 01EBDE 01ebde jsr src=EA(absl r=0 d=0 v=1ec30) dst=None */
        CALL(g_01EC30, 0x1EBE4U);
    }
L_01EBE4: ;
    ITR(0x1EBE4U);
    { /* 01EBE4 01ebe4 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=10b8) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x10B8U, t1);
        }
    }
L_01EBEA: ;
    ITR(0x1EBEAU);
    { /* 01EBEA 01ebea move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d5, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EBEC: ;
    ITR(0x1EBECU);
    { /* 01EBEC 01ebec bsr src=None dst=None cc=1 */
        CALL(g_01E930, 0x1EBF0U);
    }
L_01EBF0: ;
    ITR(0x1EBF0U);
    { /* 01EBF0 01ebf0 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EBECU); goto L_01EBEC; }
        }
    }
L_01EBF4: ;
    ITR(0x1EBF4U);
    { /* 01EBF4 01ebf4 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EBA4U); goto L_01EBA4; }
        }
    }
L_01EBF8: ;
    ITR(0x1EBF8U);
    { /* 01EBF8 01ebf8 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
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
L_01EBFC: ;
    ITR(0x1EBFCU);
    { /* 01EBFC 01ebfc bsr src=None dst=None cc=1 */
        CALL(g_01E8A4, 0x1EC00U);
    }
L_01EC00: ;
    ITR(0x1EC00U);
    { /* 01EC00 01ec00 bsr src=None dst=None cc=1 */
        CALL(g_01E930, 0x1EC04U);
    }
L_01EC04: ;
    ITR(0x1EC04U);
    { /* 01EC04 01ec04 movea.l src=EA(absw r=0 d=0 v=f84) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF84U);
    }
L_01EC08: ;
    ITR(0x1EC08U);
    { /* 01EC08 01ec08 movea.l src=EA(absw r=0 d=0 v=52a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x52AU);
    }
L_01EC0C: ;
    ITR(0x1EC0CU);
    { /* 01EC0C 01ec0c move.w src=EA(absw r=0 d=0 v=36a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x36AU);
        SETW(d0, t1);
        }
    }
L_01EC10: ;
    ITR(0x1EC10U);
    { /* 01EC10 01ec10 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EC12: ;
    ITR(0x1EC12U);
    { /* 01EC12 01ec12 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01EC2A;
    }
L_01EC14: ;
    ITR(0x1EC14U);
    { /* 01EC14 01ec14 move.w src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a0; a0 += 2;
        wr16(t3, t1);
        }
    }
L_01EC16: ;
    ITR(0x1EC16U);
    { /* 01EC16 01ec16 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EC14U); goto L_01EC14; }
        }
    }
L_01EC1A: ;
    ITR(0x1EC1AU);
    { /* 01EC1A 01ec1a move.l src=EA(post r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=536c) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x536CU, t1);
        }
    }
L_01EC1E: ;
    ITR(0x1EC1EU);
    { /* 01EC1E 01ec1e move.l src=EA(post r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=5370) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x5370U, t1);
        }
    }
L_01EC22: ;
    ITR(0x1EC22U);
    { /* 01EC22 01ec22 move.l src=EA(post r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=5374) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x5374U, t1);
        }
    }
L_01EC26: ;
    ITR(0x1EC26U);
    { /* 01EC26 01ec26 move.l src=EA(post r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=5378) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x5378U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EC2A: ;
    ITR(0x1EC2AU);
    { /* 01EC2A 01ec2a movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01EC2E: ;
    ITR(0x1EC2EU);
    { /* 01EC2E 01ec2e rts src=None dst=None */
        RTS();
    }
}

void g_01FBD2(void)
{
    FN_ENTER(0x1FBD2U);
L_01FBD2: ;
    ITR(0x1FBD2U);
    { /* 01FBD2 01fbd2 movem_to_reg.w src=EA(d16 r=1 d=4 v=0) dst=None */
        {
        uint32_t ad = (a1 + 0x4U);
        d4 = SX16(rd16(ad)); ad += 2;
        d5 = SX16(rd16(ad)); ad += 2;
        }
    }
L_01FBD8: ;
    ITR(0x1FBD8U);
    { /* 01FBD8 01fbd8 cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01FBDA: ;
    ITR(0x1FBDAU);
    { /* 01FBDA 01fbda bcc src=None dst=None cc=12 */
        if (COND_12) goto L_01FBFE;
    }
L_01FBDE: ;
    ITR(0x1FBDEU);
    { /* 01FBDE 01fbde add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FBE0: ;
    ITR(0x1FBE0U);
    { /* 01FBE0 01fbe0 cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01FBE2: ;
    ITR(0x1FBE2U);
    { /* 01FBE2 01fbe2 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01FD54;
    }
L_01FBE6: ;
    ITR(0x1FBE6U);
    { /* 01FBE6 01fbe6 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01FBE8: ;
    ITR(0x1FBE8U);
    { /* 01FBE8 01fbe8 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01FBEA: ;
    ITR(0x1FBEAU);
    { /* 01FBEA 01fbea sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01FBEC: ;
    ITR(0x1FBECU);
    { /* 01FBEC 01fbec btst.b src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FBF2: ;
    ITR(0x1FBF2U);
    { /* 01FBF2 01fbf2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FBF8;
    }
L_01FBF6: ;
    ITR(0x1FBF6U);
    { /* 01FBF6 01fbf6 neg.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d2, t2);
        }
    }
L_01FBF8: ;
    ITR(0x1FBF8U);
    { /* 01FBF8 01fbf8 add.w src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=107e) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = 0x107EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FBFC: ;
    ITR(0x1FBFCU);
    { /* 01FBFC 01fbfc move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_01FBFE: ;
    ITR(0x1FBFEU);
    { /* 01FBFE 01fbfe cmp.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01FC00: ;
    ITR(0x1FC00U);
    { /* 01FC00 01fc00 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01FD54;
    }
L_01FC04: ;
    ITR(0x1FC04U);
    { /* 01FC04 01fc04 move.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01FC06: ;
    ITR(0x1FC06U);
    { /* 01FC06 01fc06 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FC08: ;
    ITR(0x1FC08U);
    { /* 01FC08 01fc08 cmp.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01FC0A: ;
    ITR(0x1FC0AU);
    { /* 01FC0A 01fc0a bcc src=None dst=None cc=15 */
        if (COND_15) goto L_01FC12;
    }
L_01FC0E: ;
    ITR(0x1FC0EU);
    { /* 01FC0E 01fc0e move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_01FC10: ;
    ITR(0x1FC10U);
    { /* 01FC10 01fc10 sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FC12: ;
    ITR(0x1FC12U);
    { /* 01FC12 01fc12 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d4, t1);
        }
    }
L_01FC14: ;
    ITR(0x1FC14U);
    { /* 01FC14 01fc14 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_01FC16: ;
    ITR(0x1FC16U);
    { /* 01FC16 01fc16 cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01FC18: ;
    ITR(0x1FC18U);
    { /* 01FC18 01fc18 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01FC3A;
    }
L_01FC1C: ;
    ITR(0x1FC1CU);
    { /* 01FC1C 01fc1c add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FC1E: ;
    ITR(0x1FC1EU);
    { /* 01FC1E 01fc1e cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01FC20: ;
    ITR(0x1FC20U);
    { /* 01FC20 01fc20 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01FD54;
    }
L_01FC24: ;
    ITR(0x1FC24U);
    { /* 01FC24 01fc24 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_01FC26: ;
    ITR(0x1FC26U);
    { /* 01FC26 01fc26 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01FC28: ;
    ITR(0x1FC28U);
    { /* 01FC28 01fc28 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01FC2A: ;
    ITR(0x1FC2AU);
    { /* 01FC2A 01fc2a andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01FC2E: ;
    ITR(0x1FC2EU);
    { /* 01FC2E 01fc2e lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_01FC30: ;
    ITR(0x1FC30U);
    { /* 01FC30 01fc30 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_01FC32: ;
    ITR(0x1FC32U);
    { /* 01FC32 01fc32 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01FC34: ;
    ITR(0x1FC34U);
    { /* 01FC34 01fc34 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=1032) */
        { uint32_t t1 = 0x1U;
        wr16(0x1032U, t1);
        }
    }
L_01FC3A: ;
    ITR(0x1FC3AU);
    { /* 01FC3A 01fc3a move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d4, t1);
        }
    }
L_01FC3C: ;
    ITR(0x1FC3CU);
    { /* 01FC3C 01fc3c cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01FC3E: ;
    ITR(0x1FC3EU);
    { /* 01FC3E 01fc3e bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01FD54;
    }
L_01FC42: ;
    ITR(0x1FC42U);
    { /* 01FC42 01fc42 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01FC44: ;
    ITR(0x1FC44U);
    { /* 01FC44 01fc44 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FC46: ;
    ITR(0x1FC46U);
    { /* 01FC46 01fc46 cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01FC48: ;
    ITR(0x1FC48U);
    { /* 01FC48 01fc48 bcc src=None dst=None cc=15 */
        if (COND_15) { g_01FC54(); return; }
    }
L_01FC4C: ;
    ITR(0x1FC4CU);
    { /* 01FC4C 01fc4c move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_01FC4E: ;
    ITR(0x1FC4EU);
    { /* 01FC4E 01fc4e sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_01FC50: ;
    ITR(0x1FC50U);
    { /* 01FC50 01fc50 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=1032) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x1032U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
    { g_01FC54(); return; }
L_01FD54: ;
    ITR(0x1FD54U);
    { /* 01FD54 01fd54 rts src=None dst=None */
        RTS();
    }
}

void g_01FED8(void)
{
    FN_ENTER(0x1FED8U);
L_01FED8: ;
    ITR(0x1FED8U);
    { /* 01FED8 01fed8 moveq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x4U;
    }
L_01FEDA: ;
    ITR(0x1FEDAU);
    { /* 01FEDA 01feda sub.w src=EA(an r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (a4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FEDC: ;
    ITR(0x1FEDCU);
    { /* 01FEDC 01fedc lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_01FEDE: ;
    ITR(0x1FEDEU);
    { /* 01FEDE 01fede lea.l src=EA(absl r=0 d=0 v=1fee8) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x1FEE8U;
    }
L_01FEE4: ;
    ITR(0x1FEE4U);
    { /* 01FEE4 01fee4 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += SX16((d0 & 0xFFFF));
    }
L_01FEE6: ;
    ITR(0x1FEE6U);
    { /* 01FEE6 01fee6 jmp src=EA(ind r=4 d=0 v=0) dst=None */
        { call_dynamic(a4); return; }
    }
}

void g_0200CA(void)
{
    FN_ENTER(0x200CAU);
L_0200CA: ;
    ITR(0x200CAU);
    { /* 0200CA 0200ca ori.b src=EA(imm r=0 d=0 v=18) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_0200CE: ;
    ITR(0x200CEU);
    { /* 0200CE 0200ce bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0200D6;
    }
L_0200D0: ;
    ITR(0x200D0U);
    { /* 0200D0 0200d0 move.b src=EA(imm r=0 d=0 v=2) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_0200D4: ;
    ITR(0x200D4U);
    { /* 0200D4 0200d4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0200D6: ;
    ITR(0x200D6U);
    { /* 0200D6 0200d6 tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0200D8: ;
    ITR(0x200D8U);
    { /* 0200D8 0200d8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02010E;
    }
L_0200DA: ;
    ITR(0x200DAU);
    { /* 0200DA 0200da subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0200DC: ;
    ITR(0x200DCU);
    { /* 0200DC 0200dc cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0200DE: ;
    ITR(0x200DEU);
    { /* 0200DE 0200de bcc src=None dst=None cc=14 */
        if (COND_14) goto L_02010E;
    }
L_0200E0: ;
    ITR(0x200E0U);
    { /* 0200E0 0200e0 lea.l src=EA(absl r=0 d=0 v=2011a) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x2011AU;
    }
L_0200E6: ;
    ITR(0x200E6U);
    { /* 0200E6 0200e6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_0200E8: ;
    ITR(0x200E8U);
    { /* 0200E8 0200e8 lea.l src=EA(absl r=0 d=0 v=20114) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x20114U;
    }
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

void g_02032C(void)
{
    FN_ENTER(0x2032CU);
L_02032C: ;
    ITR(0x2032CU);
    { /* 02032C 02032c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_020330: ;
    ITR(0x20330U);
    { /* 020330 020330 tst.b src=None dst=EA(absl r=0 d=0 v=1ff66) */
        { uint32_t t = rd8(0x1FF66U);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020336: ;
    ITR(0x20336U);
    { /* 020336 020336 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_02033C;
    }
L_020338: ;
    ITR(0x20338U);
    { /* 020338 020338 bsr src=None dst=None cc=1 */
        CALL(g_02034E, 0x2033CU);
    }
L_02033C: ;
    ITR(0x2033CU);
    { /* 02033C 02033c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_020340: ;
    ITR(0x20340U);
    { /* 020340 020340 rts src=None dst=None */
        RTS();
    }
}

void g_020400(void)
{
    FN_ENTER(0x20400U);
    goto L_020400;
L_020366: ;
    ITR(0x20366U);
    { /* 020366 020366 tst.w src=None dst=EA(d16 r=4 d=8 v=0) */
        { uint32_t t = rd16((a4 + 0x8U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_02036A: ;
    ITR(0x2036AU);
    { /* 02036A 02036a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_02040A;
    }
L_02036E: ;
    ITR(0x2036EU);
    { /* 02036E 02036e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_020370: ;
    ITR(0x20370U);
    { /* 020370 020370 bsr src=None dst=None cc=1 */
        CALL(g_020736, 0x20374U);
    }
L_020374: ;
    ITR(0x20374U);
    { /* 020374 020374 move.l src=EA(d16 r=4 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32((a4 + 0x4U));
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_020378: ;
    ITR(0x20378U);
    { /* 020378 020378 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0204A0;
    }
L_02037C: ;
    ITR(0x2037CU);
    { /* 02037C 02037c movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = d0;
    }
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
    }
L_020400: ;
    ITR(0x20400U);
    { /* 020400 020400 move.l src=EA(an r=2 d=0 v=0) dst=EA(d16 r=4 d=4 v=0) */
        { uint32_t t1 = a2;
        wr32((a4 + 0x4U), t1);
        }
    }
L_020404: ;
    ITR(0x20404U);
    { /* 020404 020404 move.w src=EA(d16 r=4 d=10 v=0) dst=EA(d16 r=4 d=8 v=0) */
        { uint32_t t1 = rd16((a4 + 0xAU));
        wr16((a4 + 0x8U), t1);
        }
    }
L_02040A: ;
    ITR(0x2040AU);
    { /* 02040A 02040a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=8 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a4 + 0x8U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02040E: ;
    ITR(0x2040EU);
    { /* 02040E 02040e movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a4;
    }
L_020410: ;
    ITR(0x20410U);
    { /* 020410 020410 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
    }
L_020412: ;
    ITR(0x20412U);
    { /* 020412 020412 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_020414: ;
    ITR(0x20414U);
    { /* 020414 020414 tst.b src=None dst=EA(d16 r=1 d=26 v=0) */
        { uint32_t t = rd8((a1 + 0x1AU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020418: ;
    ITR(0x20418U);
    { /* 020418 020418 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020422;
    }
L_02041A: ;
    ITR(0x2041AU);
    { /* 02041A 02041a subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=26 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x1AU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_02041E: ;
    ITR(0x2041EU);
    { /* 02041E 02041e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020420: ;
    ITR(0x20420U);
    { /* 020420 020420 bra src=None dst=None cc=0 */
        goto L_020444;
    }
L_020422: ;
    ITR(0x20422U);
    { /* 020422 020422 tst.b src=None dst=EA(d16 r=1 d=28 v=0) */
        { uint32_t t = rd8((a1 + 0x1CU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020426: ;
    ITR(0x20426U);
    { /* 020426 020426 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02043E;
    }
L_020428: ;
    ITR(0x20428U);
    { /* 020428 020428 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=28 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x1CU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_02042C: ;
    ITR(0x2042CU);
    { /* 02042C 02042c move.b src=EA(d16 r=1 d=38 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x26U));
        SETB(d0, t1);
        }
    }
L_020430: ;
    ITR(0x20430U);
    { /* 020430 020430 add.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=50 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t4 = (a4 + 0x32U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_020434: ;
    ITR(0x20434U);
    { /* 020434 020434 move.b src=EA(d16 r=1 d=42 v=0) dst=EA(d16 r=1 d=26 v=0) */
        { uint32_t t1 = rd8((a1 + 0x2AU));
        wr8((a1 + 0x1AU), t1);
        }
    }
L_02043A: ;
    ITR(0x2043AU);
    { /* 02043A 02043a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02043C: ;
    ITR(0x2043CU);
    { /* 02043C 02043c bra src=None dst=None cc=0 */
        goto L_020444;
    }
L_02043E: ;
    ITR(0x2043EU);
    { /* 02043E 02043e addq.l src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_020440: ;
    ITR(0x20440U);
    { /* 020440 020440 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x20414U); goto L_020414; }
        }
    }
L_020444: ;
    ITR(0x20444U);
    { /* 020444 020444 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_020446: ;
    ITR(0x20446U);
    { /* 020446 020446 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_020458;
    }
L_020448: ;
    ITR(0x20448U);
    { /* 020448 020448 clr.b src=None dst=EA(d16 r=4 d=50 v=0) */
        wr8((a4 + 0x32U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_02044C: ;
    ITR(0x2044CU);
    { /* 02044C 02044c btst.b src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=4 d=51 v=0) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = (a4 + 0x33U);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_020452: ;
    ITR(0x20452U);
    { /* 020452 020452 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020458;
    }
L_020454: ;
    ITR(0x20454U);
    { /* 020454 020454 bsr src=None dst=None cc=1 */
        CALL(g_02076A, 0x20458U);
    }
L_020458: ;
    ITR(0x20458U);
    { /* 020458 020458 movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a4;
    }
L_02045A: ;
    ITR(0x2045AU);
    { /* 02045A 02045a moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
    }
L_02045C: ;
    ITR(0x2045CU);
    { /* 02045C 02045c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_02045E: ;
    ITR(0x2045EU);
    { /* 02045E 02045e tst.b src=None dst=EA(d16 r=1 d=30 v=0) */
        { uint32_t t = rd8((a1 + 0x1EU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020462: ;
    ITR(0x20462U);
    { /* 020462 020462 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02046C;
    }
L_020464: ;
    ITR(0x20464U);
    { /* 020464 020464 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=30 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x1EU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_020468: ;
    ITR(0x20468U);
    { /* 020468 020468 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02046A: ;
    ITR(0x2046AU);
    { /* 02046A 02046a bra src=None dst=None cc=0 */
        goto L_020490;
    }
L_02046C: ;
    ITR(0x2046CU);
    { /* 02046C 02046c tst.b src=None dst=EA(d16 r=1 d=32 v=0) */
        { uint32_t t = rd8((a1 + 0x20U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020470: ;
    ITR(0x20470U);
    { /* 020470 020470 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02048A;
    }
L_020472: ;
    ITR(0x20472U);
    { /* 020472 020472 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=32 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x20U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_020476: ;
    ITR(0x20476U);
    { /* 020476 020476 move.b src=EA(d16 r=1 d=40 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x28U));
        SETB(d0, t1);
        }
    }
L_02047A: ;
    ITR(0x2047AU);
    { /* 02047A 02047a ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_02047C: ;
    ITR(0x2047CU);
    { /* 02047C 02047c add.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=14 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a4 + 0xEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_020480: ;
    ITR(0x20480U);
    { /* 020480 020480 move.b src=EA(d16 r=1 d=44 v=0) dst=EA(d16 r=1 d=30 v=0) */
        { uint32_t t1 = rd8((a1 + 0x2CU));
        wr8((a1 + 0x1EU), t1);
        }
    }
L_020486: ;
    ITR(0x20486U);
    { /* 020486 020486 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020488: ;
    ITR(0x20488U);
    { /* 020488 020488 bra src=None dst=None cc=0 */
        goto L_020490;
    }
L_02048A: ;
    ITR(0x2048AU);
    { /* 02048A 02048a addq.l src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_02048C: ;
    ITR(0x2048CU);
    { /* 02048C 02048c dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2045EU); goto L_02045E; }
        }
    }
L_020490: ;
    ITR(0x20490U);
    { /* 020490 020490 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_020492: ;
    ITR(0x20492U);
    { /* 020492 020492 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0204A0;
    }
L_020494: ;
    ITR(0x20494U);
    { /* 020494 020494 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=51 v=0) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = (a4 + 0x33U);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_02049A: ;
    ITR(0x2049AU);
    { /* 02049A 02049a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0204A0;
    }
L_02049C: ;
    ITR(0x2049CU);
    { /* 02049C 02049c bsr src=None dst=None cc=1 */
        CALL(g_020750, 0x204A0U);
    }
L_0204A0: ;
    ITR(0x204A0U);
    { /* 0204A0 0204a0 move.b src=EA(d16 r=4 d=25 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x19U));
        SETB(d0, t1);
        }
    }
L_0204A4: ;
    ITR(0x204A4U);
    { /* 0204A4 0204a4 add.b src=EA(d16 r=4 d=50 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x32U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0204A8: ;
    ITR(0x204A8U);
    { /* 0204A8 0204a8 andi.b src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0204AC: ;
    ITR(0x204ACU);
    { /* 0204AC 0204ac movea.l src=EA(d16 r=6 d=38 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a6 + 0x26U));
    }
L_0204B0: ;
    ITR(0x204B0U);
    { /* 0204B0 0204b0 move.b src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(a0, t1);
        }
    }
L_0204B2: ;
    ITR(0x204B2U);
    { /* 0204B2 0204b2 move.w src=EA(d16 r=4 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0xCU));
        SETW(d0, t1);
        }
    }
L_0204B6: ;
    ITR(0x204B6U);
    { /* 0204B6 0204b6 add.w src=EA(d16 r=4 d=14 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0xEU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0204BA: ;
    ITR(0x204BAU);
    { /* 0204BA 0204ba andi.w src=EA(imm r=0 d=0 v=fff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0204BE: ;
    ITR(0x204BEU);
    { /* 0204BE 0204be add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0204C0: ;
    ITR(0x204C0U);
    { /* 0204C0 0204c0 cmpi.w src=EA(imm r=0 d=0 v=1000) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1000U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0204C4: ;
    ITR(0x204C4U);
    { /* 0204C4 0204c4 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_0204C8;
    }
L_0204C6: ;
    ITR(0x204C6U);
    { /* 0204C6 0204c6 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0204C8: ;
    ITR(0x204C8U);
    { /* 0204C8 0204c8 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a3; a3 += 1;
        wr8(t2, t1);
        }
    }
L_0204CA: ;
    ITR(0x204CAU);
    { /* 0204CA 0204ca lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_0204CC: ;
    ITR(0x204CCU);
    { /* 0204CC 0204cc move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a3; a3 += 1;
        wr8(t2, t1);
        }
    }
L_0204CE: ;
    ITR(0x204CEU);
    { /* 0204CE 0204ce lea.l src=EA(d16 r=4 d=54 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = (a4 + 0x36U);
    }
L_0204D2: ;
    ITR(0x204D2U);
    { /* 0204D2 0204d2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=12 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0xCU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0204D6: ;
    ITR(0x204D6U);
    { /* 0204D6 0204d6 addq.l src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=38 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0x26U);
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0204DA: ;
    ITR(0x204DAU);
    { /* 0204DA 0204da cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=6 d=12 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a6 + 0xCU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0204E0: ;
    ITR(0x204E0U);
    { /* 0204E0 0204e0 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x20366U); goto L_020366; }
    }
L_0204E4: ;
    ITR(0x204E4U);
    { /* 0204E4 0204e4 lea.l src=EA(d16 r=6 d=18 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a6 + 0x12U);
    }
L_0204E8: ;
    ITR(0x204E8U);
    { /* 0204E8 0204e8 lea.l src=EA(pcd r=0 d=0 v=20af6) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x20AF6U;
    }
L_0204EC: ;
    ITR(0x204ECU);
    { /* 0204EC 0204ec movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = a1;
    }
L_0204EE: ;
    ITR(0x204EEU);
    { /* 0204EE 0204ee moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x1U;
    }
L_0204F0: ;
    ITR(0x204F0U);
    { /* 0204F0 0204f0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_0204F2: ;
    ITR(0x204F2U);
    { /* 0204F2 0204f2 tst.b src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd8(a1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0204F4: ;
    ITR(0x204F4U);
    { /* 0204F4 0204f4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0204FC;
    }
L_0204F6: ;
    ITR(0x204F6U);
    { /* 0204F6 0204f6 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a1;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_0204F8: ;
    ITR(0x204F8U);
    { /* 0204F8 0204f8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0204FA: ;
    ITR(0x204FAU);
    { /* 0204FA 0204fa bra src=None dst=None cc=0 */
        goto L_02051C;
    }
L_0204FC: ;
    ITR(0x204FCU);
    { /* 0204FC 0204fc tst.b src=None dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t = rd8((a1 + 0x2U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020500: ;
    ITR(0x20500U);
    { /* 020500 020500 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020516;
    }
L_020502: ;
    ITR(0x20502U);
    { /* 020502 020502 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x2U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_020506: ;
    ITR(0x20506U);
    { /* 020506 020506 move.b src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x6U));
        SETB(d0, t1);
        }
    }
L_02050A: ;
    ITR(0x2050AU);
    { /* 02050A 02050a add.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=12 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t4 = (a4 + 0xCU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_02050E: ;
    ITR(0x2050EU);
    { /* 02050E 02050e move.b src=EA(d16 r=1 d=8 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x8U));
        wr8(a1, t1);
        }
    }
L_020512: ;
    ITR(0x20512U);
    { /* 020512 020512 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020514: ;
    ITR(0x20514U);
    { /* 020514 020514 bra src=None dst=None cc=0 */
        goto L_02051C;
    }
L_020516: ;
    ITR(0x20516U);
    { /* 020516 020516 addq.l src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_020518: ;
    ITR(0x20518U);
    { /* 020518 020518 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x204F2U); goto L_0204F2; }
        }
    }
L_02051C: ;
    ITR(0x2051CU);
    { /* 02051C 02051c tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_02051E: ;
    ITR(0x2051EU);
    { /* 02051E 02051e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_02052C;
    }
L_020520: ;
    ITR(0x20520U);
    { /* 020520 020520 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=4 d=10 v=0) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = (a4 + 0xAU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_020526: ;
    ITR(0x20526U);
    { /* 020526 020526 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02052C;
    }
L_020528: ;
    ITR(0x20528U);
    { /* 020528 020528 bsr src=None dst=None cc=1 */
        CALL(g_020784, 0x2052CU);
    }
L_02052C: ;
    ITR(0x2052CU);
    { /* 02052C 02052c move.b src=EA(d16 r=4 d=11 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xBU));
        SETB(d0, t1);
        }
    }
L_020530: ;
    ITR(0x20530U);
    { /* 020530 020530 add.b src=EA(d16 r=4 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xCU));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_020534: ;
    ITR(0x20534U);
    { /* 020534 020534 andi.b src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_020538: ;
    ITR(0x20538U);
    { /* 020538 020538 move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=3 d=6 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a3 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_02053C: ;
    ITR(0x2053CU);
    { /* 02053C 02053c move_from_sr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, get_sr());
    }
L_02053E: ;
    ITR(0x2053EU);
    { /* 02053E 02053e ori_sr.w src=EA(imm r=0 d=0 v=700) dst=None */
        set_sr(get_sr() | 0x700); host_sr_changed();
    }
L_020542: ;
    ITR(0x20542U);
    { /* 020542 020542 lea.l src=EA(d16 r=6 d=18 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x12U);
    }
L_020546: ;
    ITR(0x20546U);
    { /* 020546 020546 lea.l src=EA(absl r=0 d=0 v=ff8800) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xFF8800U;
    }
L_02054C: ;
    ITR(0x2054CU);
    { /* 02054C 02054c lea.l src=EA(d16 r=1 d=2 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a1 + 0x2U);
    }
L_020550: ;
    ITR(0x20550U);
    { /* 020550 020550 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_020552: ;
    ITR(0x20552U);
    { /* 020552 020552 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x20558U);
    }
L_020558: ;
    ITR(0x20558U);
    { /* 020558 020558 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x2055EU);
    }
L_02055E: ;
    ITR(0x2055EU);
    { /* 02055E 02055e jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x20564U);
    }
L_020564: ;
    ITR(0x20564U);
    { /* 020564 020564 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x2056AU);
    }
L_02056A: ;
    ITR(0x2056AU);
    { /* 02056A 02056a jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x20570U);
    }
L_020570: ;
    ITR(0x20570U);
    { /* 020570 020570 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x20576U);
    }
L_020576: ;
    ITR(0x20576U);
    { /* 020576 020576 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x2057CU);
    }
L_02057C: ;
    ITR(0x2057CU);
    { /* 02057C 02057c jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x20582U);
    }
L_020582: ;
    ITR(0x20582U);
    { /* 020582 020582 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x20588U);
    }
L_020588: ;
    ITR(0x20588U);
    { /* 020588 020588 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x2058EU);
    }
L_02058E: ;
    ITR(0x2058EU);
    { /* 02058E 02058e jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x20594U);
    }
L_020594: ;
    ITR(0x20594U);
    { /* 020594 020594 move_to_sr.w src=EA(post r=7 d=0 v=0) dst=None */
        uint32_t t1 = a7; a7 += 2;
        set_sr(rd16(t1));
    }
L_020596: ;
    ITR(0x20596U);
    { /* 020596 020596 rts src=None dst=None */
        RTS();
    }
}
