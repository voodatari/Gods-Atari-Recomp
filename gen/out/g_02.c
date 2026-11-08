/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "g.h"

void g_00352A(void)
{
    FN_ENTER(0x352AU);
L_00352A: ;
    ITR(0x352AU);
    { /* 00352A 00352a move.w src=EA(absw r=0 d=0 v=314) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x314U);
        SETW(d0, t1);
        }
    }
L_00352E: ;
    ITR(0x352EU);
    { /* 00352E 00352e asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_003530: ;
    ITR(0x3530U);
    { /* 003530 003530 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_003534;
    }
L_003532: ;
    ITR(0x3532U);
    { /* 003532 003532 moveq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x4U;
    }
L_003534: ;
    ITR(0x3534U);
    { /* 003534 003534 add.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x4D6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_003538: ;
    ITR(0x3538U);
    { /* 003538 003538 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3ec) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3ECU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00353C: ;
    ITR(0x353CU);
    { /* 00353C 00353c rts src=None dst=None */
        RTS();
    }
}

void g_003926(void)
{
    FN_ENTER(0x3926U);
L_003926: ;
    ITR(0x3926U);
    { /* 003926 003926 rts src=None dst=None */
        RTS();
    }
}

void g_003A66(void)
{
    FN_ENTER(0x3A66U);
L_003A66: ;
    ITR(0x3A66U);
    { /* 003A66 003a66 movea.l src=EA(absw r=0 d=0 v=10ee) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10EEU);
    }
L_003A6A: ;
    ITR(0x3A6AU);
    { /* 003A6A 003a6a moveq.l src=EA(imm r=0 d=0 v=27) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x27U;
    }
L_003A6C: ;
    ITR(0x3A6CU);
    { /* 003A6C 003a6c move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_003A70: ;
    ITR(0x3A70U);
    { /* 003A70 003a70 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3A6CU); goto L_003A6C; }
        }
    }
L_003A74: ;
    ITR(0x3A74U);
    { /* 003A74 003a74 move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_003A76: ;
    ITR(0x3A76U);
    { /* 003A76 003a76 lea.l src=EA(d16 r=6 d=152 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x98U);
    }
L_003A7A: ;
    ITR(0x3A7AU);
    { /* 003A7A 003a7a move.l src=EA(absw r=0 d=0 v=10ee) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x10EEU);
        d0 = t1;
        }
    }
L_003A7E: ;
    ITR(0x3A7EU);
    { /* 003A7E 003a7e move.l src=EA(imm r=0 d=0 v=7d0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7D0U;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_003A84: ;
    ITR(0x3A84U);
    { /* 003A84 003a84 jsr src=EA(absl r=0 d=0 v=1ecea) dst=None */
        CALL(g_01ECEA, 0x3A8AU);
    }
L_003A8A: ;
    ITR(0x3A8AU);
    { /* 003A8A 003a8a movea.l src=EA(absw r=0 d=0 v=10ee) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10EEU);
    }
L_003A8E: ;
    ITR(0x3A8EU);
    { /* 003A8E 003a8e movea.l src=EA(absw r=0 d=0 v=f9c) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF9CU);
    }
L_003A92: ;
    ITR(0x3A92U);
    { /* 003A92 003a92 jsr src=EA(absl r=0 d=0 v=14de2) dst=None */
        CALL(g_014DE2, 0x3A98U);
    }
L_003A98: ;
    ITR(0x3A98U);
    { /* 003A98 003a98 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_003A9A: ;
    ITR(0x3A9AU);
    { /* 003A9A 003a9a rts src=None dst=None */
        RTS();
    }
}

void g_003C92(void)
{
    FN_ENTER(0x3C92U);
L_003C92: ;
    ITR(0x3C92U);
    { /* 003C92 003c92 subi.w src=EA(imm r=0 d=0 v=90) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x90U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003C96: ;
    ITR(0x3C96U);
    { /* 003C96 003c96 subi.w src=EA(imm r=0 d=0 v=48) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x48U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_003C9A: ;
    ITR(0x3C9AU);
    { /* 003C9A 003c9a tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003C9C: ;
    ITR(0x3C9CU);
    { /* 003C9C 003c9c bcc src=None dst=None cc=10 */
        if (COND_10) goto L_003CA0;
    }
L_003C9E: ;
    ITR(0x3C9EU);
    { /* 003C9E 003c9e clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_003CA0: ;
    ITR(0x3CA0U);
    { /* 003CA0 003ca0 tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003CA2: ;
    ITR(0x3CA2U);
    { /* 003CA2 003ca2 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_003CA6;
    }
L_003CA4: ;
    ITR(0x3CA4U);
    { /* 003CA4 003ca4 clr.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, 0);
    }
L_003CA6: ;
    ITR(0x3CA6U);
    { /* 003CA6 003ca6 cmpi.w src=EA(imm r=0 d=0 v=ec0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xEC0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003CAA: ;
    ITR(0x3CAAU);
    { /* 003CAA 003caa bcc src=None dst=None cc=13 */
        if (COND_13) goto L_003CB0;
    }
L_003CAC: ;
    ITR(0x3CACU);
    { /* 003CAC 003cac move.w src=EA(imm r=0 d=0 v=ec0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xEC0U;
        SETW(d0, t1);
        }
    }
L_003CB0: ;
    ITR(0x3CB0U);
    { /* 003CB0 003cb0 cmpi.w src=EA(imm r=0 d=0 v=340) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x340U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003CB4: ;
    ITR(0x3CB4U);
    { /* 003CB4 003cb4 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_003CBA;
    }
L_003CB6: ;
    ITR(0x3CB6U);
    { /* 003CB6 003cb6 move.w src=EA(imm r=0 d=0 v=340) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x340U;
        SETW(d1, t1);
        }
    }
L_003CBA: ;
    ITR(0x3CBAU);
    { /* 003CBA 003cba move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x4D6U, t1);
        }
    }
L_003CBE: ;
    ITR(0x3CBEU);
    { /* 003CBE 003cbe move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x4D8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003CC2: ;
    ITR(0x3CC2U);
    { /* 003CC2 003cc2 rts src=None dst=None */
        RTS();
    }
}

void g_003D98(void)
{
    FN_ENTER(0x3D98U);
L_003D98: ;
    ITR(0x3D98U);
    { /* 003D98 003d98 rte src=None dst=None */
        RTE();
    }
}

void g_004120(void)
{
    FN_ENTER(0x4120U);
L_004120: ;
    ITR(0x4120U);
    { /* 004120 004120 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_004122: ;
    ITR(0x4122U);
    { /* 004122 004122 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
        FLAGS_LOGIC((d2 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_004124: ;
    ITR(0x4124U);
    { /* 004124 004124 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004144;
    }
L_004126: ;
    ITR(0x4126U);
    { /* 004126 004126 cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00412A: ;
    ITR(0x412AU);
    { /* 00412A 00412a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00413E;
    }
L_00412C: ;
    ITR(0x412CU);
    { /* 00412C 00412c addi.w src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004130: ;
    ITR(0x4130U);
    { /* 004130 004130 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_004134: ;
    ITR(0x4134U);
    { /* 004134 004134 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x413AU);
    }
L_00413A: ;
    ITR(0x413AU);
    { /* 00413A 00413a movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00413E: ;
    ITR(0x413EU);
    { /* 00413E 00413e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004142: ;
    ITR(0x4142U);
    { /* 004142 004142 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4120U); goto L_004120; }
    }
L_004144: ;
    ITR(0x4144U);
    { /* 004144 004144 rts src=None dst=None */
        RTS();
    }
}

void g_00417E(void)
{
    FN_ENTER(0x417EU);
L_00417E: ;
    ITR(0x417EU);
    { /* 00417E 00417e move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_004182: ;
    ITR(0x4182U);
    { /* 004182 004182 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_004186: ;
    ITR(0x4186U);
    { /* 004186 004186 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00418A: ;
    ITR(0x418AU);
    { /* 00418A 00418a sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00418E: ;
    ITR(0x418EU);
    { /* 00418E 00418e movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0x526U);
    }
L_004192: ;
    ITR(0x4192U);
    { /* 004192 004192 lea.l src=EA(d16 r=2 d=100 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a2 + 0x64U);
    }
L_004196: ;
    ITR(0x4196U);
    { /* 004196 004196 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1U;
    }
L_004198: ;
    ITR(0x4198U);
    { /* 004198 004198 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_00419A: ;
    ITR(0x419AU);
    { /* 00419A 00419a adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_00419C: ;
    ITR(0x419CU);
    { /* 00419C 00419c andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0041A0: ;
    ITR(0x41A0U);
    { /* 0041A0 0041a0 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 1, 16);
        SETW(d1, t1);
        }
    }
L_0041A2: ;
    ITR(0x41A2U);
    { /* 0041A2 0041a2 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d1 & 0xFFFF));
    }
    { g_0041A4(); return; }
}

void g_0042AE(void)
{
    FN_ENTER(0x42AEU);
L_0042AE: ;
    ITR(0x42AEU);
    { /* 0042AE 0042ae lea.l src=EA(absl r=0 d=0 v=1b9da) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1B9DAU;
    }
L_0042B4: ;
    ITR(0x42B4U);
    { /* 0042B4 0042b4 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d7, t1);
        }
    }
L_0042B8: ;
    ITR(0x42B8U);
    { /* 0042B8 0042b8 lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x15288U;
    }
L_0042BE: ;
    ITR(0x42BEU);
    { /* 0042BE 0042be move.w src=EA(d16 r=0 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x4U));
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0042C2: ;
    ITR(0x42C2U);
    { /* 0042C2 0042c2 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0042FA;
    }
L_0042C4: ;
    ITR(0x42C4U);
    { /* 0042C4 0042c4 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0042C8: ;
    ITR(0x42C8U);
    { /* 0042C8 0042c8 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0042FA;
    }
L_0042CA: ;
    ITR(0x42CAU);
    { /* 0042CA 0042ca movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a1;
    }
L_0042CC: ;
    ITR(0x42CCU);
    { /* 0042CC 0042cc asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0042CE: ;
    ITR(0x42CEU);
    { /* 0042CE 0042ce adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_0042D0: ;
    ITR(0x42D0U);
    { /* 0042D0 0042d0 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_0042D2: ;
    ITR(0x42D2U);
    { /* 0042D2 0042d2 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_0042D4: ;
    ITR(0x42D4U);
    { /* 0042D4 0042d4 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=2 d=4 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a2 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0042DA: ;
    ITR(0x42DAU);
    { /* 0042DA 0042da bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0042FA;
    }
L_0042DC: ;
    ITR(0x42DCU);
    { /* 0042DC 0042dc movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_0042E0: ;
    ITR(0x42E0U);
    { /* 0042E0 0042e0 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a0;
    }
L_0042E2: ;
    ITR(0x42E2U);
    { /* 0042E2 0042e2 bsr src=None dst=None cc=1 */
        CALL(g_004308, 0x42E6U);
    }
L_0042E6: ;
    ITR(0x42E6U);
    { /* 0042E6 0042e6 tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0042E8: ;
    ITR(0x42E8U);
    { /* 0042E8 0042e8 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0042F2;
    }
L_0042EA: ;
    ITR(0x42EAU);
    { /* 0042EA 0042ea move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=3 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a3 + 0x4U), t1);
        }
    }
L_0042F0: ;
    ITR(0x42F0U);
    { /* 0042F0 0042f0 bra src=None dst=None cc=0 */
        goto L_0042F8;
    }
L_0042F2: ;
    ITR(0x42F2U);
    { /* 0042F2 0042f2 move.w src=EA(d16 r=3 d=4 v=0) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = rd16((a3 + 0x4U));
        wr16((a0 + 0x4U), t1);
        }
    }
L_0042F8: ;
    ITR(0x42F8U);
    { /* 0042F8 0042f8 movea.l src=EA(an r=3 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a3;
    }
L_0042FA: ;
    ITR(0x42FAU);
    { /* 0042FA 0042fa addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x6U;
    }
L_0042FC: ;
    ITR(0x42FCU);
    { /* 0042FC 0042fc dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x42BEU); goto L_0042BE; }
        }
    }
L_004300: ;
    ITR(0x4300U);
    { /* 004300 004300 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=438) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x438U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004306: ;
    ITR(0x4306U);
    { /* 004306 004306 rts src=None dst=None */
        RTS();
    }
}

void g_004450(void)
{
    FN_ENTER(0x4450U);
L_004450: ;
    ITR(0x4450U);
    { /* 004450 004450 lea.l src=EA(absw r=0 d=0 v=1d2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1D2U;
    }
L_004454: ;
    ITR(0x4454U);
    { /* 004454 004454 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x9U;
    }
L_004456: ;
    ITR(0x4456U);
    { /* 004456 004456 move.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFFFFFU;
        wr32(a0, t1);
        }
    }
L_00445C: ;
    ITR(0x445CU);
    { /* 00445C 00445c lea.l src=EA(d16 r=0 d=10 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xAU);
    }
L_004460: ;
    ITR(0x4460U);
    { /* 004460 004460 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x4456U); goto L_004456; }
        }
    }
L_004464: ;
    ITR(0x4464U);
    { /* 004464 004464 clr.w src=None dst=EA(absw r=0 d=0 v=42a) */
        wr16(0x42AU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_004468: ;
    ITR(0x4468U);
    { /* 004468 004468 rts src=None dst=None */
        RTS();
    }
}

void g_0044B0(void)
{
    FN_ENTER(0x44B0U);
    goto L_0044B0;
L_0044AE: ;
    ITR(0x44AEU);
    { /* 0044AE 0044ae rts src=None dst=None */
        RTS();
    }
L_0044B0: ;
    ITR(0x44B0U);
    { /* 0044B0 0044b0 tst.w src=None dst=EA(absw r=0 d=0 v=42a) */
        { uint32_t t = rd16(0x42AU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0044B4: ;
    ITR(0x44B4U);
    { /* 0044B4 0044b4 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x44AEU); goto L_0044AE; }
    }
L_0044B6: ;
    ITR(0x44B6U);
    { /* 0044B6 0044b6 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x9U;
    }
L_0044B8: ;
    ITR(0x44B8U);
    { /* 0044B8 0044b8 lea.l src=EA(absw r=0 d=0 v=1d2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1D2U;
    }
L_0044BC: ;
    ITR(0x44BCU);
    { /* 0044BC 0044bc clr.w src=None dst=EA(absw r=0 d=0 v=42a) */
        wr16(0x42AU, 0);
    }
L_0044C0: ;
    ITR(0x44C0U);
    { /* 0044C0 0044c0 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d4 = SX16(rd16(ad)); ad += 2;
        }
    }
L_0044C4: ;
    ITR(0x44C4U);
    { /* 0044C4 0044c4 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0044C6: ;
    ITR(0x44C6U);
    { /* 0044C6 0044c6 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0044F4;
    }
L_0044C8: ;
    ITR(0x44C8U);
    { /* 0044C8 0044c8 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=42a) */
        { uint32_t t1 = 0x1U;
        wr16(0x42AU, t1);
        }
    }
L_0044CE: ;
    ITR(0x44CEU);
    { /* 0044CE 0044ce sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0044D2: ;
    ITR(0x44D2U);
    { /* 0044D2 0044d2 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0044D6: ;
    ITR(0x44D6U);
    { /* 0044D6 0044d6 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0044D8: ;
    ITR(0x44D8U);
    { /* 0044D8 0044d8 addi.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0044DC: ;
    ITR(0x44DCU);
    { /* 0044DC 0044dc move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0044DE: ;
    ITR(0x44DEU);
    { /* 0044DE 0044de move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0044E0: ;
    ITR(0x44E0U);
    { /* 0044E0 0044e0 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x44E6U);
    }
L_0044E6: ;
    ITR(0x44E6U);
    { /* 0044E6 0044e6 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_0044E8: ;
    ITR(0x44E8U);
    { /* 0044E8 0044e8 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_0044EA: ;
    ITR(0x44EAU);
    { /* 0044EA 0044ea subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0044EE: ;
    ITR(0x44EEU);
    { /* 0044EE 0044ee bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0044F4;
    }
L_0044F0: ;
    ITR(0x44F0U);
    { /* 0044F0 0044f0 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0044F4: ;
    ITR(0x44F4U);
    { /* 0044F4 0044f4 lea.l src=EA(d16 r=0 d=10 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xAU);
    }
L_0044F8: ;
    ITR(0x44F8U);
    { /* 0044F8 0044f8 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x44C0U); goto L_0044C0; }
        }
    }
L_0044FC: ;
    ITR(0x44FCU);
    { /* 0044FC 0044fc rts src=None dst=None */
        RTS();
    }
}

void g_004910(void)
{
    FN_ENTER(0x4910U);
L_004910: ;
    ITR(0x4910U);
    { /* 004910 004910 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_004914: ;
    ITR(0x4914U);
    { /* 004914 004914 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00491A: ;
    ITR(0x491AU);
    { /* 00491A 00491a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_004976;
    }
L_00491C: ;
    ITR(0x491CU);
    { /* 00491C 00491c addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00491E: ;
    ITR(0x491EU);
    { /* 00491E 00491e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004920: ;
    ITR(0x4920U);
    { /* 004920 004920 bsr src=None dst=None cc=1 */
        CALL(g_0049B8, 0x4924U);
    }
L_004924: ;
    ITR(0x4924U);
    { /* 004924 004924 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_004976;
    }
L_004926: ;
    ITR(0x4926U);
    { /* 004926 004926 bset.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_00492C: ;
    ITR(0x492CU);
    { /* 00492C 00492c move.w src=EA(imm r=0 d=0 v=d40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xD40U;
        SETW(d0, t1);
        }
    }
L_004930: ;
    ITR(0x4930U);
    { /* 004930 004930 move.w src=EA(imm r=0 d=0 v=320) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x320U;
        SETW(d1, t1);
        }
    }
L_004934: ;
    ITR(0x4934U);
    { /* 004934 004934 moveq.l src=EA(imm r=0 d=0 v=15) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x15U;
    }
L_004936: ;
    ITR(0x4936U);
    { /* 004936 004936 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x9U;
    }
L_004938: ;
    ITR(0x4938U);
    { /* 004938 004938 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x10U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_00493A: ;
    ITR(0x493AU);
    { /* 00493A 00493a bsr src=None dst=None cc=1 */
        CALL(g_00497C, 0x493EU);
    }
L_00493E: ;
    ITR(0x493EU);
    { /* 00493E 00493e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004940: ;
    ITR(0x4940U);
    { /* 004940 004940 addi.w src=EA(imm r=0 d=0 v=12) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x12U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004944: ;
    ITR(0x4944U);
    { /* 004944 004944 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x10U;
    }
L_004946: ;
    ITR(0x4946U);
    { /* 004946 004946 moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x8U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_004948: ;
    ITR(0x4948U);
    { /* 004948 004948 bsr src=None dst=None cc=1 */
        CALL(g_00497C, 0x494CU);
    }
L_00494C: ;
    ITR(0x494CU);
    { /* 00494C 00494c addi.w src=EA(imm r=0 d=0 v=12) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x12U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004950: ;
    ITR(0x4950U);
    { /* 004950 004950 moveq.l src=EA(imm r=0 d=0 v=12) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x12U;
    }
L_004952: ;
    ITR(0x4952U);
    { /* 004952 004952 moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x8U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_004954: ;
    ITR(0x4954U);
    { /* 004954 004954 bsr src=None dst=None cc=1 */
        CALL(g_00497C, 0x4958U);
    }
L_004958: ;
    ITR(0x4958U);
    { /* 004958 004958 movem_to_reg.l src=EA(ind r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        }
    }
L_00495C: ;
    ITR(0x495CU);
    { /* 00495C 00495c add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_004960: ;
    ITR(0x4960U);
    { /* 004960 004960 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_004964: ;
    ITR(0x4964U);
    { /* 004964 004964 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_004966: ;
    ITR(0x4966U);
    { /* 004966 004966 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004968: ;
    ITR(0x4968U);
    { /* 004968 004968 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x9U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_00496A: ;
    ITR(0x496AU);
    { /* 00496A 00496a lea.l src=EA(absw r=0 d=0 v=236) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x236U;
    }
L_00496E: ;
    ITR(0x496EU);
    { /* 00496E 00496e lea.l src=EA(absw r=0 d=0 v=4526) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x4526U;
    }
L_004972: ;
    ITR(0x4972U);
    { /* 004972 004972 bsr src=None dst=None cc=1 */
        CALL(g_004552, 0x4976U);
    }
L_004976: ;
    ITR(0x4976U);
    { /* 004976 004976 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_00497A: ;
    ITR(0x497AU);
    { /* 00497A 00497a rts src=None dst=None */
        RTS();
    }
}

void g_004BFE(void)
{
    FN_ENTER(0x4BFEU);
L_004BFE: ;
    ITR(0x4BFEU);
    { /* 004BFE 004bfe lea.l src=EA(absw r=0 d=0 v=450) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x450U;
    }
    { g_004C02(); return; }
}

void g_004C02(void)
{
    FN_ENTER(0x4C02U);
    goto L_004C02;
L_004BFC: ;
    ITR(0x4BFCU);
    { /* 004BFC 004bfc rts src=None dst=None */
        RTS();
    }
L_004C02: ;
    ITR(0x4C02U);
    { /* 004C02 004c02 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d6, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d6 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_004C06: ;
    ITR(0x4C06U);
    { /* 004C06 004c06 move.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = d6;
        d7 = t1;
        }
    }
L_004C08: ;
    ITR(0x4C08U);
    { /* 004C08 004c08 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_004C0A: ;
    ITR(0x4C0AU);
    { /* 004C0A 004c0a movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_004C0E: ;
    ITR(0x4C0EU);
    { /* 004C0E 004c0e jsr src=EA(absl r=0 d=0 v=4cae) dst=None */
        CALL(g_004CAE, 0x4C14U);
    }
L_004C14: ;
    ITR(0x4C14U);
    { /* 004C14 004c14 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_004C16: ;
    ITR(0x4C16U);
    { /* 004C16 004c16 ext.l src=None dst=EA(dn r=6 d=0 v=0) */
        d6 = SX16(d6);
        FLAGS_LOGIC(d6, 0xFFFFFFFFU, 0x80000000U);
    }
L_004C18: ;
    ITR(0x4C18U);
    { /* 004C18 004c18 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x4BFCU); goto L_004BFC; }
    }
L_004C1A: ;
    ITR(0x4C1AU);
    { /* 004C1A 004c1a divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d6, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d6 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_004C1E: ;
    ITR(0x4C1EU);
    { /* 004C1E 004c1e move.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = d6;
        d7 = t1;
        }
    }
L_004C20: ;
    ITR(0x4C20U);
    { /* 004C20 004c20 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_004C22: ;
    ITR(0x4C22U);
    { /* 004C22 004c22 lsl.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d7 & 0xFFFF), 4, 16);
        SETW(d7, t1);
        }
    }
L_004C24: ;
    ITR(0x4C24U);
    { /* 004C24 004c24 jsr src=EA(absl r=0 d=0 v=4cae) dst=None */
        CALL(g_004CAE, 0x4C2AU);
    }
L_004C2A: ;
    ITR(0x4C2AU);
    { /* 004C2A 004c2a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_004C2C: ;
    ITR(0x4C2CU);
    { /* 004C2C 004c2c ext.l src=None dst=EA(dn r=6 d=0 v=0) */
        d6 = SX16(d6);
        FLAGS_LOGIC(d6, 0xFFFFFFFFU, 0x80000000U);
    }
L_004C2E: ;
    ITR(0x4C2EU);
    { /* 004C2E 004c2e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x4BFCU); goto L_004BFC; }
    }
L_004C30: ;
    ITR(0x4C30U);
    { /* 004C30 004c30 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d6, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d6 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_004C34: ;
    ITR(0x4C34U);
    { /* 004C34 004c34 move.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = d6;
        d7 = t1;
        }
    }
L_004C36: ;
    ITR(0x4C36U);
    { /* 004C36 004c36 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_004C38: ;
    ITR(0x4C38U);
    { /* 004C38 004c38 jsr src=EA(absl r=0 d=0 v=4cb2) dst=None */
        CALL(g_004CB2, 0x4C3EU);
    }
L_004C3E: ;
    ITR(0x4C3EU);
    { /* 004C3E 004c3e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_004C40: ;
    ITR(0x4C40U);
    { /* 004C40 004c40 ext.l src=None dst=EA(dn r=6 d=0 v=0) */
        d6 = SX16(d6);
        FLAGS_LOGIC(d6, 0xFFFFFFFFU, 0x80000000U);
    }
L_004C42: ;
    ITR(0x4C42U);
    { /* 004C42 004c42 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x4BFCU); goto L_004BFC; }
    }
L_004C44: ;
    ITR(0x4C44U);
    { /* 004C44 004c44 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d6, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d6 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_004C48: ;
    ITR(0x4C48U);
    { /* 004C48 004c48 move.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = d6;
        d7 = t1;
        }
    }
L_004C4A: ;
    ITR(0x4C4AU);
    { /* 004C4A 004c4a swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_004C4C: ;
    ITR(0x4C4CU);
    { /* 004C4C 004c4c lsl.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d7 & 0xFFFF), 4, 16);
        SETW(d7, t1);
        }
    }
L_004C4E: ;
    ITR(0x4C4EU);
    { /* 004C4E 004c4e jsr src=EA(absl r=0 d=0 v=4cb2) dst=None */
        CALL(g_004CB2, 0x4C54U);
    }
L_004C54: ;
    ITR(0x4C54U);
    { /* 004C54 004c54 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_004C56: ;
    ITR(0x4C56U);
    { /* 004C56 004c56 ext.l src=None dst=EA(dn r=6 d=0 v=0) */
        d6 = SX16(d6);
        FLAGS_LOGIC(d6, 0xFFFFFFFFU, 0x80000000U);
    }
L_004C58: ;
    ITR(0x4C58U);
    { /* 004C58 004c58 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x4BFCU); goto L_004BFC; }
    }
L_004C5A: ;
    ITR(0x4C5AU);
    { /* 004C5A 004c5a divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d6, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d6 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_004C5E: ;
    ITR(0x4C5EU);
    { /* 004C5E 004c5e move.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = d6;
        d7 = t1;
        }
    }
L_004C60: ;
    ITR(0x4C60U);
    { /* 004C60 004c60 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_004C62: ;
    ITR(0x4C62U);
    { /* 004C62 004c62 jsr src=EA(absl r=0 d=0 v=4cb6) dst=None */
        CALL(g_004CB6, 0x4C68U);
    }
L_004C68: ;
    ITR(0x4C68U);
    { /* 004C68 004c68 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_004C6A: ;
    ITR(0x4C6AU);
    { /* 004C6A 004c6a ext.l src=None dst=EA(dn r=6 d=0 v=0) */
        d6 = SX16(d6);
        FLAGS_LOGIC(d6, 0xFFFFFFFFU, 0x80000000U);
    }
L_004C6C: ;
    ITR(0x4C6CU);
    { /* 004C6C 004c6c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x4BFCU); goto L_004BFC; }
    }
L_004C6E: ;
    ITR(0x4C6EU);
    { /* 004C6E 004c6e divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d6, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d6 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_004C72: ;
    ITR(0x4C72U);
    { /* 004C72 004c72 move.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = d6;
        d7 = t1;
        }
    }
L_004C74: ;
    ITR(0x4C74U);
    { /* 004C74 004c74 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_004C76: ;
    ITR(0x4C76U);
    { /* 004C76 004c76 lsl.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d7 & 0xFFFF), 4, 16);
        SETW(d7, t1);
        }
    }
L_004C78: ;
    ITR(0x4C78U);
    { /* 004C78 004c78 jsr src=EA(absl r=0 d=0 v=4cb6) dst=None */
        CALL(g_004CB6, 0x4C7EU);
    }
L_004C7E: ;
    ITR(0x4C7EU);
    { /* 004C7E 004c7e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_004C80: ;
    ITR(0x4C80U);
    { /* 004C80 004c80 ext.l src=None dst=EA(dn r=6 d=0 v=0) */
        d6 = SX16(d6);
        FLAGS_LOGIC(d6, 0xFFFFFFFFU, 0x80000000U);
    }
L_004C82: ;
    ITR(0x4C82U);
    { /* 004C82 004c82 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x4BFCU); goto L_004BFC; }
    }
L_004C86: ;
    ITR(0x4C86U);
    { /* 004C86 004c86 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d6, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d6 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_004C8A: ;
    ITR(0x4C8AU);
    { /* 004C8A 004c8a move.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = d6;
        d7 = t1;
        }
    }
L_004C8C: ;
    ITR(0x4C8CU);
    { /* 004C8C 004c8c swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_004C8E: ;
    ITR(0x4C8EU);
    { /* 004C8E 004c8e jsr src=EA(absl r=0 d=0 v=4cba) dst=None */
        CALL(g_004CBA, 0x4C94U);
    }
L_004C94: ;
    ITR(0x4C94U);
    { /* 004C94 004c94 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_004C96: ;
    ITR(0x4C96U);
    { /* 004C96 004c96 ext.l src=None dst=EA(dn r=6 d=0 v=0) */
        d6 = SX16(d6);
        FLAGS_LOGIC(d6, 0xFFFFFFFFU, 0x80000000U);
    }
L_004C98: ;
    ITR(0x4C98U);
    { /* 004C98 004c98 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x4BFCU); goto L_004BFC; }
    }
L_004C9C: ;
    ITR(0x4C9CU);
    { /* 004C9C 004c9c divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d6, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d6 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_004CA0: ;
    ITR(0x4CA0U);
    { /* 004CA0 004ca0 move.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = d6;
        d7 = t1;
        }
    }
L_004CA2: ;
    ITR(0x4CA2U);
    { /* 004CA2 004ca2 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_004CA4: ;
    ITR(0x4CA4U);
    { /* 004CA4 004ca4 lsl.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d7 & 0xFFFF), 4, 16);
        SETW(d7, t1);
        }
    }
L_004CA6: ;
    ITR(0x4CA6U);
    { /* 004CA6 004ca6 jsr src=EA(absl r=0 d=0 v=4cba) dst=None */
        CALL(g_004CBA, 0x4CACU);
    }
L_004CAC: ;
    ITR(0x4CACU);
    { /* 004CAC 004cac rts src=None dst=None */
        RTS();
    }
}

void g_004ED0(void)
{
    FN_ENTER(0x4ED0U);
    goto L_004ED0;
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
L_004ED0: ;
    ITR(0x4ED0U);
    { /* 004ED0 004ed0 cmpi.w src=EA(imm r=0 d=0 v=dc) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xDCU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004ED4: ;
    ITR(0x4ED4U);
    { /* 004ED4 004ed4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_004FD2;
    }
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
L_004FD2: ;
    ITR(0x4FD2U);
    { /* 004FD2 004fd2 cmpi.w src=EA(imm r=0 d=0 v=10a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x10AU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004FD6: ;
    ITR(0x4FD6U);
    { /* 004FD6 004fd6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_005028;
    }
L_004FDA: ;
    ITR(0x4FDAU);
    { /* 004FDA 004fda jsr src=EA(absl r=0 d=0 v=dd78) dst=None */
        CALL(g_00DD78, 0x4FE0U);
    }
L_004FE0: ;
    ITR(0x4FE0U);
    { /* 004FE0 004fe0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_005048;
    }
L_004FE2: ;
    ITR(0x4FE2U);
    { /* 004FE2 004fe2 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_004FE6: ;
    ITR(0x4FE6U);
    { /* 004FE6 004fe6 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x4U), t1);
        }
    }
L_004FEC: ;
    ITR(0x4FECU);
    { /* 004FEC 004fec clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
    }
L_004FF0: ;
    ITR(0x4FF0U);
    { /* 004FF0 004ff0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4720U); goto L_004720; }
    }
L_004FF4: ;
    ITR(0x4FF4U);
    { /* 004FF4 004ff4 jsr src=EA(absl r=0 d=0 v=e4ec) dst=None */
        CALL(g_00E4EC, 0x4FFAU);
    }
L_004FFA: ;
    ITR(0x4FFAU);
    { /* 004FFA 004ffa bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00504C;
    }
L_004FFC: ;
    ITR(0x4FFCU);
    { /* 004FFC 004ffc movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
    { g_005000(); return; }
L_005028: ;
    ITR(0x5028U);
    { /* 005028 005028 cmpi.w src=EA(imm r=0 d=0 v=11d) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x11DU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00502C: ;
    ITR(0x502CU);
    { /* 00502C 00502c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x4FF4U); goto L_004FF4; }
    }
L_00502E: ;
    ITR(0x502EU);
    { /* 00502E 00502e jsr src=EA(absl r=0 d=0 v=e1b8) dst=None */
        CALL(g_00E1B8, 0x5034U);
    }
L_005034: ;
    ITR(0x5034U);
    { /* 005034 005034 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_005048;
    }
L_005036: ;
    ITR(0x5036U);
    { /* 005036 005036 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00503A: ;
    ITR(0x503AU);
    { /* 00503A 00503a move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x4U), t1);
        }
    }
L_005040: ;
    ITR(0x5040U);
    { /* 005040 005040 clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
    }
L_005044: ;
    ITR(0x5044U);
    { /* 005044 005044 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4720U); goto L_004720; }
    }
L_005048: ;
    ITR(0x5048U);
    { /* 005048 005048 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00504C: ;
    ITR(0x504CU);
    { /* 00504C 00504c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_005050: ;
    ITR(0x5050U);
    { /* 005050 005050 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005054: ;
    ITR(0x5054U);
    { /* 005054 005054 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x505AU);
    }
L_00505A: ;
    ITR(0x505AU);
    { /* 00505A 00505a movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00505E: ;
    ITR(0x505EU);
    { /* 00505E 00505e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_005062: ;
    ITR(0x5062U);
    { /* 005062 005062 bra src=None dst=None cc=0 */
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

void g_0056A6(void)
{
    FN_ENTER(0x56A6U);
    goto L_0056A6;
L_0056A4: ;
    ITR(0x56A4U);
    { /* 0056A4 0056a4 rts src=None dst=None */
        RTS();
    }
L_0056A6: ;
    ITR(0x56A6U);
    { /* 0056A6 0056a6 move.w src=EA(absw r=0 d=0 v=44c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x44CU);
        SETW(d0, t1);
        }
    }
L_0056AA: ;
    ITR(0x56AAU);
    { /* 0056AA 0056aa cmp.w src=EA(absw r=0 d=0 v=44a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x44AU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0056AE: ;
    ITR(0x56AEU);
    { /* 0056AE 0056ae bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x56A4U); goto L_0056A4; }
    }
L_0056B0: ;
    ITR(0x56B0U);
    { /* 0056B0 0056b0 move.w src=EA(absw r=0 d=0 v=44a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x44AU);
        SETW(d1, t1);
        }
    }
L_0056B4: ;
    ITR(0x56B4U);
    { /* 0056B4 0056b4 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_0056B8: ;
    ITR(0x56B8U);
    { /* 0056B8 0056b8 lea.l src=EA(d16 r=0 d=924 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x39CU);
    }
L_0056BC: ;
    ITR(0x56BCU);
    { /* 0056BC 0056bc move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0056BE: ;
    ITR(0x56BEU);
    { /* 0056BE 0056be asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_0056C0: ;
    ITR(0x56C0U);
    { /* 0056C0 0056c0 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_0056C2: ;
    ITR(0x56C2U);
    { /* 0056C2 0056c2 movea.l src=EA(ind r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(a0);
    }
L_0056C4: ;
    ITR(0x56C4U);
    { /* 0056C4 0056c4 lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x48AU;
    }
L_0056C8: ;
    ITR(0x56C8U);
    { /* 0056C8 0056c8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0056CA: ;
    ITR(0x56CAU);
    { /* 0056CA 0056ca adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d1 & 0xFFFF));
    }
L_0056CC: ;
    ITR(0x56CCU);
    { /* 0056CC 0056cc adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d1 & 0xFFFF));
    }
L_0056CE: ;
    ITR(0x56CEU);
    { /* 0056CE 0056ce move.w src=EA(ind r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0056D0: ;
    ITR(0x56D0U);
    { /* 0056D0 0056d0 bsr src=None dst=None cc=1 */
        CALL(g_00575C, 0x56D4U);
    }
L_0056D4: ;
    ITR(0x56D4U);
    { /* 0056D4 0056d4 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_0056D6: ;
    ITR(0x56D6U);
    { /* 0056D6 0056d6 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_0056DA: ;
    ITR(0x56DAU);
    { /* 0056DA 0056da lea.l src=EA(d16 r=0 d=924 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x39CU);
    }
L_0056DE: ;
    ITR(0x56DEU);
    { /* 0056DE 0056de move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0056E0: ;
    ITR(0x56E0U);
    { /* 0056E0 0056e0 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_0056E2: ;
    ITR(0x56E2U);
    { /* 0056E2 0056e2 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_0056E4: ;
    ITR(0x56E4U);
    { /* 0056E4 0056e4 movea.l src=EA(ind r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(a0);
    }
L_0056E6: ;
    ITR(0x56E6U);
    { /* 0056E6 0056e6 lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x48AU;
    }
L_0056EA: ;
    ITR(0x56EAU);
    { /* 0056EA 0056ea adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_0056EC: ;
    ITR(0x56ECU);
    { /* 0056EC 0056ec adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_0056EE: ;
    ITR(0x56EEU);
    { /* 0056EE 0056ee move.w src=EA(ind r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0056F0: ;
    ITR(0x56F0U);
    { /* 0056F0 0056f0 bsr src=None dst=None cc=1 */
        CALL(g_005776, 0x56F4U);
    }
L_0056F4: ;
    ITR(0x56F4U);
    { /* 0056F4 0056f4 move.w src=EA(absw r=0 d=0 v=44c) dst=EA(absw r=0 d=0 v=44a) */
        { uint32_t t1 = rd16(0x44CU);
        wr16(0x44AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0056FA: ;
    ITR(0x56FAU);
    { /* 0056FA 0056fa rts src=None dst=None */
        RTS();
    }
}

void g_0057F6(void)
{
    FN_ENTER(0x57F6U);
L_0057F6: ;
    ITR(0x57F6U);
    { /* 0057F6 0057f6 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a0;
    }
L_0057F8: ;
    ITR(0x57F8U);
    { /* 0057F8 0057f8 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x10E6U);
    }
L_0057FC: ;
    ITR(0x57FCU);
    { /* 0057FC 0057fc lea.l src=EA(d16 r=1 d=956 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x3BCU);
    }
L_005800: ;
    ITR(0x5800U);
    { /* 005800 005800 movea.l src=EA(ind r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(a1);
    }
L_005802: ;
    ITR(0x5802U);
    { /* 005802 005802 moveq.l src=EA(imm r=0 d=0 v=17) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x17U;
    }
L_005804: ;
    ITR(0x5804U);
    { /* 005804 005804 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_005806: ;
    ITR(0x5806U);
    { /* 005806 005806 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_005808: ;
    ITR(0x5808U);
    { /* 005808 005808 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_00580A: ;
    ITR(0x580AU);
    { /* 00580A 00580a move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00580C: ;
    ITR(0x580CU);
    { /* 00580C 00580c dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x5804U); goto L_005804; }
        }
    }
L_005810: ;
    ITR(0x5810U);
    { /* 005810 005810 rts src=None dst=None */
        RTS();
    }
}

void g_00584E(void)
{
    FN_ENTER(0x584EU);
    goto L_00584E;
L_00584C: ;
    ITR(0x584CU);
    { /* 00584C 00584c rts src=None dst=None */
        RTS();
    }
L_00584E: ;
    ITR(0x584EU);
    { /* 00584E 00584e tst.w src=None dst=EA(absw r=0 d=0 v=44e) */
        { uint32_t t = rd16(0x44EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_005852: ;
    ITR(0x5852U);
    { /* 005852 005852 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x584CU); goto L_00584C; }
    }
L_005854: ;
    ITR(0x5854U);
    { /* 005854 005854 clr.w src=None dst=EA(absw r=0 d=0 v=44e) */
        wr16(0x44EU, 0);
    }
L_005858: ;
    ITR(0x5858U);
    { /* 005858 005858 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x10E6U);
    }
L_00585C: ;
    ITR(0x585CU);
    { /* 00585C 00585c adda.w src=EA(imm r=0 d=0 v=3c8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x3C8U;
    }
L_005860: ;
    ITR(0x5860U);
    { /* 005860 005860 movea.l src=EA(d16 r=1 d=4 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32((a1 + 0x4U));
    }
L_005864: ;
    ITR(0x5864U);
    { /* 005864 005864 lea.l src=EA(d16 r=1 d=192 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xC0U);
    }
L_005868: ;
    ITR(0x5868U);
    { /* 005868 005868 move.w src=EA(absw r=0 d=0 v=450) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x450U);
        SETW(d2, t1);
        }
    }
L_00586C: ;
    ITR(0x586CU);
    { /* 00586C 00586c andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_005870: ;
    ITR(0x5870U);
    { /* 005870 005870 bsr src=None dst=None cc=1 */
        CALL(g_0058D4, 0x5874U);
    }
L_005874: ;
    ITR(0x5874U);
    { /* 005874 005874 subq.w src=EA(imm r=0 d=0 v=7) dst=EA(an r=1 d=0 v=0) */
        a1 -= 0x7U;
    }
L_005876: ;
    ITR(0x5876U);
    { /* 005876 005876 move.w src=EA(absw r=0 d=0 v=450) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x450U);
        SETW(d2, t1);
        }
    }
L_00587A: ;
    ITR(0x587AU);
    { /* 00587A 00587a lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00587C: ;
    ITR(0x587CU);
    { /* 00587C 00587c bsr src=None dst=None cc=1 */
        CALL(g_0058D4, 0x5880U);
    }
L_005880: ;
    ITR(0x5880U);
    { /* 005880 005880 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 -= 0x1U;
    }
L_005882: ;
    ITR(0x5882U);
    { /* 005882 005882 move.w src=EA(absw r=0 d=0 v=452) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x452U);
        SETW(d2, t1);
        }
    }
L_005886: ;
    ITR(0x5886U);
    { /* 005886 005886 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00588A: ;
    ITR(0x588AU);
    { /* 00588A 00588a bsr src=None dst=None cc=1 */
        CALL(g_0058D4, 0x588EU);
    }
L_00588E: ;
    ITR(0x588EU);
    { /* 00588E 00588e subq.w src=EA(imm r=0 d=0 v=7) dst=EA(an r=1 d=0 v=0) */
        a1 -= 0x7U;
    }
L_005890: ;
    ITR(0x5890U);
    { /* 005890 005890 move.w src=EA(absw r=0 d=0 v=452) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x452U);
        SETW(d2, t1);
        }
    }
L_005894: ;
    ITR(0x5894U);
    { /* 005894 005894 lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_005896: ;
    ITR(0x5896U);
    { /* 005896 005896 bsr src=None dst=None cc=1 */
        CALL(g_0058D4, 0x589AU);
    }
L_00589A: ;
    ITR(0x589AU);
    { /* 00589A 00589a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 -= 0x1U;
    }
L_00589C: ;
    ITR(0x589CU);
    { /* 00589C 00589c move.w src=EA(absw r=0 d=0 v=454) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x454U);
        SETW(d2, t1);
        }
    }
L_0058A0: ;
    ITR(0x58A0U);
    { /* 0058A0 0058a0 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0058A4: ;
    ITR(0x58A4U);
    { /* 0058A4 0058a4 bsr src=None dst=None cc=1 */
        CALL(g_0058D4, 0x58A8U);
    }
L_0058A8: ;
    ITR(0x58A8U);
    { /* 0058A8 0058a8 subq.w src=EA(imm r=0 d=0 v=7) dst=EA(an r=1 d=0 v=0) */
        a1 -= 0x7U;
    }
L_0058AA: ;
    ITR(0x58AAU);
    { /* 0058AA 0058aa move.w src=EA(absw r=0 d=0 v=454) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x454U);
        SETW(d2, t1);
        }
    }
L_0058AE: ;
    ITR(0x58AEU);
    { /* 0058AE 0058ae lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_0058B0: ;
    ITR(0x58B0U);
    { /* 0058B0 0058b0 bsr src=None dst=None cc=1 */
        CALL(g_0058D4, 0x58B4U);
    }
L_0058B4: ;
    ITR(0x58B4U);
    { /* 0058B4 0058b4 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 -= 0x1U;
    }
L_0058B6: ;
    ITR(0x58B6U);
    { /* 0058B6 0058b6 move.w src=EA(absw r=0 d=0 v=456) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x456U);
        SETW(d2, t1);
        }
    }
L_0058BA: ;
    ITR(0x58BAU);
    { /* 0058BA 0058ba andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0058BE: ;
    ITR(0x58BEU);
    { /* 0058BE 0058be bsr src=None dst=None cc=1 */
        CALL(g_0058D4, 0x58C2U);
    }
L_0058C2: ;
    ITR(0x58C2U);
    { /* 0058C2 0058c2 subq.w src=EA(imm r=0 d=0 v=7) dst=EA(an r=1 d=0 v=0) */
        a1 -= 0x7U;
    }
L_0058C4: ;
    ITR(0x58C4U);
    { /* 0058C4 0058c4 move.w src=EA(absw r=0 d=0 v=456) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x456U);
        SETW(d2, t1);
        }
    }
L_0058C8: ;
    ITR(0x58C8U);
    { /* 0058C8 0058c8 lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_0058CA: ;
    ITR(0x58CAU);
    { /* 0058CA 0058ca bsr src=None dst=None cc=1 */
        CALL(g_0058D4, 0x58CEU);
    }
L_0058CE: ;
    ITR(0x58CEU);
    { /* 0058CE 0058ce bsr src=None dst=None cc=1 */
        CALL(g_005B04, 0x58D2U);
    }
L_0058D2: ;
    ITR(0x58D2U);
    { /* 0058D2 0058d2 rts src=None dst=None */
        RTS();
    }
}

void g_005B80(void)
{
    FN_ENTER(0x5B80U);
L_005B80: ;
    ITR(0x5B80U);
    { /* 005B80 005b80 move.w src=EA(absw r=0 d=0 v=e58) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0xE58U);
        SETW(d3, t1);
        }
    }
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
}

void g_005C1E(void)
{
    FN_ENTER(0x5C1EU);
L_005C1E: ;
    ITR(0x5C1EU);
    { /* 005C1E 005c1e lea.l src=EA(absl r=0 d=0 v=5c87) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5C87U;
    }
L_005C24: ;
    ITR(0x5C24U);
    { /* 005C24 005c24 lea.l src=EA(d16 r=0 d=17 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x11U);
    }
    { g_005C28(); return; }
}

void g_005C42(void)
{
    FN_ENTER(0x5C42U);
L_005C42: ;
    ITR(0x5C42U);
    { /* 005C42 005c42 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_005C44: ;
    ITR(0x5C44U);
    { /* 005C44 005c44 lsr.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d4 & 0xFFFF), d7 & 63, 16);
        SETW(d4, t1);
        }
    }
L_005C46: ;
    ITR(0x5C46U);
    { /* 005C46 005c46 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_005C4A: ;
    ITR(0x5C4AU);
    { /* 005C4A 005c4a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_005C56;
    }
L_005C4C: ;
    ITR(0x5C4CU);
    { /* 005C4C 005c4c tst.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t = (d5 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_005C4E: ;
    ITR(0x5C4EU);
    { /* 005C4E 005c4e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_005C56;
    }
L_005C50: ;
    ITR(0x5C50U);
    { /* 005C50 005c50 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_005C54: ;
    ITR(0x5C54U);
    { /* 005C54 005c54 rts src=None dst=None */
        RTS();
    }
L_005C56: ;
    ITR(0x5C56U);
    { /* 005C56 005c56 addi.b src=EA(imm r=0 d=0 v=30) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t2 = (d4 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d4, t3);
        }
    }
L_005C5A: ;
    ITR(0x5C5AU);
    { /* 005C5A 005c5a move.b src=EA(dn r=4 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_005C5C: ;
    ITR(0x5C5CU);
    { /* 005C5C 005c5c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005C5E: ;
    ITR(0x5C5EU);
    { /* 005C5E 005c5e rts src=None dst=None */
        RTS();
    }
}

void g_005DFE(void)
{
    FN_ENTER(0x5DFEU);
L_005DFE: ;
    ITR(0x5DFEU);
    { /* 005DFE 005dfe move.w src=EA(absw r=0 d=0 v=394) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x394U);
        SETW(d0, t1);
        }
    }
L_005E02: ;
    ITR(0x5E02U);
    { /* 005E02 005e02 cmp.w src=EA(absw r=0 d=0 v=f40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xF40U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_005E06: ;
    ITR(0x5E06U);
    { /* 005E06 005e06 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_005E10;
    }
L_005E08: ;
    ITR(0x5E08U);
    { /* 005E08 005e08 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_005E1C;
    }
L_005E0A: ;
    ITR(0x5E0AU);
    { /* 005E0A 005e0a clr.w src=None dst=EA(absw r=0 d=0 v=45e) */
        wr16(0x45EU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_005E0E: ;
    ITR(0x5E0EU);
    { /* 005E0E 005e0e rts src=None dst=None */
        RTS();
    }
L_005E10: ;
    ITR(0x5E10U);
    { /* 005E10 005e10 rts src=None dst=None */
        RTS();
    }
L_005E1C: ;
    ITR(0x5E1CU);
    { /* 005E1C 005e1c clr.w src=None dst=EA(absw r=0 d=0 v=45e) */
        wr16(0x45EU, 0);
    }
L_005E20: ;
    ITR(0x5E20U);
    { /* 005E20 005e20 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005E22: ;
    ITR(0x5E22U);
    { /* 005E22 005e22 cmpi.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_005E26: ;
    ITR(0x5E26U);
    { /* 005E26 005e26 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_005E2A;
    }
L_005E28: ;
    ITR(0x5E28U);
    { /* 005E28 005e28 moveq.l src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x18U;
    }
L_005E2A: ;
    ITR(0x5E2AU);
    { /* 005E2A 005e2a move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=394) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x394U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005E2E: ;
    ITR(0x5E2EU);
    { /* 005E2E 005e2e rts src=None dst=None */
        RTS();
    }
}

void g_00608E(void)
{
    FN_ENTER(0x608EU);
L_00608E: ;
    ITR(0x608EU);
    { /* 00608E 00608e move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_006090: ;
    ITR(0x6090U);
    { /* 006090 006090 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_006092: ;
    ITR(0x6092U);
    { /* 006092 006092 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_006096: ;
    ITR(0x6096U);
    { /* 006096 006096 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00609A: ;
    ITR(0x609AU);
    { /* 00609A 00609a cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00609E: ;
    ITR(0x609EU);
    { /* 00609E 00609e bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0060C4;
    }
L_0060A0: ;
    ITR(0x60A0U);
    { /* 0060A0 0060a0 cmpi.w src=EA(imm r=0 d=0 v=fffc) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFFCU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0060A4: ;
    ITR(0x60A4U);
    { /* 0060A4 0060a4 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0060C4;
    }
L_0060A6: ;
    ITR(0x60A6U);
    { /* 0060A6 0060a6 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0060AA: ;
    ITR(0x60AAU);
    { /* 0060AA 0060aa bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0060C4;
    }
L_0060AC: ;
    ITR(0x60ACU);
    { /* 0060AC 0060ac cmpi.w src=EA(imm r=0 d=0 v=148) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x148U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0060B0: ;
    ITR(0x60B0U);
    { /* 0060B0 0060b0 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0060C4;
    }
L_0060B2: ;
    ITR(0x60B2U);
    { /* 0060B2 0060b2 movea.l src=EA(absw r=0 d=0 v=f78) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF78U);
    }
L_0060B6: ;
    ITR(0x60B6U);
    { /* 0060B6 0060b6 moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x13U;
    }
L_0060B8: ;
    ITR(0x60B8U);
    { /* 0060B8 0060b8 tst.w src=None dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t = rd16((a0 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0060BC: ;
    ITR(0x60BCU);
    { /* 0060BC 0060bc bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0060C6;
    }
L_0060BE: ;
    ITR(0x60BEU);
    { /* 0060BE 0060be addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_0060C0: ;
    ITR(0x60C0U);
    { /* 0060C0 0060c0 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x60B8U); goto L_0060B8; }
        }
    }
L_0060C4: ;
    ITR(0x60C4U);
    { /* 0060C4 0060c4 rts src=None dst=None */
        RTS();
    }
L_0060C6: ;
    ITR(0x60C6U);
    { /* 0060C6 0060c6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_0060C8: ;
    ITR(0x60C8U);
    { /* 0060C8 0060c8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_0060CA: ;
    ITR(0x60CAU);
    { /* 0060CA 0060ca move.w src=EA(absw r=0 d=0 v=462) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x462U);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_0060CE: ;
    ITR(0x60CEU);
    { /* 0060CE 0060ce clr.w src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 2;
        wr16(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0060D0: ;
    ITR(0x60D0U);
    { /* 0060D0 0060d0 rts src=None dst=None */
        RTS();
    }
}

void g_0062C6(void)
{
    FN_ENTER(0x62C6U);
L_0062C6: ;
    ITR(0x62C6U);
    { /* 0062C6 0062c6 move.b src=EA(absl r=0 d=0 v=ff8207) dst=EA(absl r=0 d=0 v=1e986) */
        { uint32_t t1 = rd8(0xFF8207U);
        wr8(0x1E986U, t1);
        }
    }
L_0062D0: ;
    ITR(0x62D0U);
    { /* 0062D0 0062d0 move.b src=EA(absl r=0 d=0 v=ff8209) dst=EA(absl r=0 d=0 v=1e987) */
        { uint32_t t1 = rd8(0xFF8209U);
        wr8(0x1E987U, t1);
        }
    }
L_0062DA: ;
    ITR(0x62DAU);
    { /* 0062DA 0062da move.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        SETW(d1, t1);
        }
    }
L_0062DE: ;
    ITR(0x62DEU);
    { /* 0062DE 0062de movea.l src=EA(absw r=0 d=0 v=f70) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF70U);
    }
L_0062E2: ;
    ITR(0x62E2U);
    { /* 0062E2 0062e2 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0062E4: ;
    ITR(0x62E4U);
    { /* 0062E4 0062e4 jsr src=EA(absl r=0 d=0 v=1e948) dst=None */
        CALL(g_01E948, 0x62EAU);
    }
L_0062EA: ;
    ITR(0x62EAU);
    { /* 0062EA 0062ea or.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0062EC: ;
    ITR(0x62ECU);
    { /* 0062EC 0062ec move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0062EE: ;
    ITR(0x62EEU);
    { /* 0062EE 0062ee dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x62E4U); goto L_0062E4; }
        }
    }
L_0062F2: ;
    ITR(0x62F2U);
    { /* 0062F2 0062f2 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0062F4: ;
    ITR(0x62F4U);
    { /* 0062F4 0062f4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0062F8;
    }
L_0062F6: ;
    ITR(0x62F6U);
    { /* 0062F6 0062f6 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x62C6U); goto L_0062C6; }
    }
L_0062F8: ;
    ITR(0x62F8U);
    { /* 0062F8 0062f8 clr.w src=None dst=EA(absw r=0 d=0 v=464) */
        wr16(0x464U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0062FC: ;
    ITR(0x62FCU);
    { /* 0062FC 0062fc movea.l src=EA(absw r=0 d=0 v=f70) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF70U);
    }
L_006300: ;
    ITR(0x6300U);
    { /* 006300 006300 jsr src=EA(absl r=0 d=0 v=1e948) dst=None */
        CALL(g_01E948, 0x6306U);
    }
L_006306: ;
    ITR(0x6306U);
    { /* 006306 006306 andi.w src=EA(imm r=0 d=0 v=fe) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFEU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00630A: ;
    ITR(0x630AU);
    { /* 00630A 00630a clr.w src=None dst=EA(idx r=0 d=0 v=0) */
        wr16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00630E: ;
    ITR(0x630EU);
    { /* 00630E 00630e jsr src=EA(absl r=0 d=0 v=1e948) dst=None */
        CALL(g_01E948, 0x6314U);
    }
L_006314: ;
    ITR(0x6314U);
    { /* 006314 006314 andi.w src=EA(imm r=0 d=0 v=1fe) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FEU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_006318: ;
    ITR(0x6318U);
    { /* 006318 006318 clr.w src=None dst=EA(idx r=0 d=0 v=0) */
        wr16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00631C: ;
    ITR(0x631CU);
    { /* 00631C 00631c rts src=None dst=None */
        RTS();
    }
}

void g_00651A(void)
{
    FN_ENTER(0x651AU);
L_00651A: ;
    ITR(0x651AU);
    { /* 00651A 00651a move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00651C: ;
    ITR(0x651CU);
    { /* 00651C 00651c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00651E: ;
    ITR(0x651EU);
    { /* 00651E 00651e jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x6524U);
    }
L_006524: ;
    ITR(0x6524U);
    { /* 006524 006524 bsr src=None dst=None cc=1 */
        CALL(g_005256, 0x6528U);
    }
L_006528: ;
    ITR(0x6528U);
    { /* 006528 006528 jsr src=EA(absl r=0 d=0 v=6aae) dst=None */
        CALL(g_006AAE, 0x652EU);
    }
L_00652E: ;
    ITR(0x652EU);
    { /* 00652E 00652e movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_006530: ;
    ITR(0x6530U);
    { /* 006530 006530 move.w src=EA(imm r=0 d=0 v=46) dst=EA(absl r=0 d=0 v=13478) */
        { uint32_t t1 = 0x46U;
        wr16(0x13478U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006538: ;
    ITR(0x6538U);
    { /* 006538 006538 jsr src=EA(absl r=0 d=0 v=134ae) dst=None */
        CALL(g_0134AE, 0x653EU);
    }
L_00653E: ;
    ITR(0x653EU);
    { /* 00653E 00653e movea.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x300U);
    }
L_006542: ;
    ITR(0x6542U);
    { /* 006542 006542 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2U;
    }
L_006544: ;
    ITR(0x6544U);
    { /* 006544 006544 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=470) */
        { uint32_t t1 = 0x1U;
        wr16(0x470U, t1);
        }
    }
L_00654A: ;
    ITR(0x654AU);
    { /* 00654A 00654a moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00654C: ;
    ITR(0x654CU);
    { /* 00654C 00654c jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x6552U);
    }
L_006552: ;
    ITR(0x6552U);
    { /* 006552 006552 move.w src=EA(absw r=0 d=0 v=51fc) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x51FCU);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006556: ;
    ITR(0x6556U);
    { /* 006556 006556 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absw r=0 d=0 v=51fc) */
        { uint32_t t1 = 0x4E75U;
        wr16(0x51FCU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00655C: ;
    ITR(0x655CU);
    { /* 00655C 00655c jsr src=EA(absl r=0 d=0 v=1e9a8) dst=None */
        CALL(g_01E9A8, 0x6562U);
    }
L_006562: ;
    ITR(0x6562U);
    { /* 006562 006562 move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=51fc) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x51FCU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006566: ;
    ITR(0x6566U);
    { /* 006566 006566 rts src=None dst=None */
        RTS();
    }
}

void g_006706(void)
{
    FN_ENTER(0x6706U);
L_006706: ;
    ITR(0x6706U);
    { /* 006706 006706 moveq.l src=EA(imm r=0 d=0 v=7b) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x7BU;
    }
L_006708: ;
    ITR(0x6708U);
    { /* 006708 006708 add.w src=EA(absw r=0 d=0 v=3ee) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3EEU);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00670C: ;
    ITR(0x670CU);
    { /* 00670C 00670c moveq.l src=EA(imm r=0 d=0 v=40) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x40U;
    }
L_00670E: ;
    ITR(0x670EU);
    { /* 00670E 00670e moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x5U;
    }
L_006710: ;
    ITR(0x6710U);
    { /* 006710 006710 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x5U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_006712: ;
    ITR(0x6712U);
    { /* 006712 006712 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_006716: ;
    ITR(0x6716U);
    { /* 006716 006716 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x671CU);
    }
L_00671C: ;
    ITR(0x671CU);
    { /* 00671C 00671c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_006720: ;
    ITR(0x6720U);
    { /* 006720 006720 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_006724: ;
    ITR(0x6724U);
    { /* 006724 006724 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006726: ;
    ITR(0x6726U);
    { /* 006726 006726 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x6712U); goto L_006712; }
        }
    }
L_00672A: ;
    ITR(0x672AU);
    { /* 00672A 00672a jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x6730U);
    }
L_006730: ;
    ITR(0x6730U);
    { /* 006730 006730 rts src=None dst=None */
        RTS();
    }
}

void g_0067AC(void)
{
    FN_ENTER(0x67ACU);
L_0067AC: ;
    ITR(0x67ACU);
    { /* 0067AC 0067ac bra src=None dst=None cc=0 */
        { g_0067B0(); return; }
    }
}

void g_0067B0(void)
{
    FN_ENTER(0x67B0U);
L_0067B0: ;
    ITR(0x67B0U);
    { /* 0067B0 0067b0 lea.l src=EA(absw r=0 d=0 v=604) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x604U;
    }
L_0067B4: ;
    ITR(0x67B4U);
    { /* 0067B4 0067b4 move.l src=EA(absw r=0 d=0 v=fbc) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xFBCU);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0067B8: ;
    ITR(0x67B8U);
    { /* 0067B8 0067b8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0067C0;
    }
L_0067BA: ;
    ITR(0x67BAU);
    { /* 0067BA 0067ba eori.l src=EA(imm r=0 d=0 v=4d616769) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4D616769U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 ^ t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0067C0: ;
    ITR(0x67C0U);
    { /* 0067C0 0067c0 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_0067C2: ;
    ITR(0x67C2U);
    { /* 0067C2 0067c2 move.l src=EA(absw r=0 d=0 v=fbc) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xFBCU);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0067C6: ;
    ITR(0x67C6U);
    { /* 0067C6 0067c6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0067CE;
    }
L_0067C8: ;
    ITR(0x67C8U);
    { /* 0067C8 0067c8 eori.l src=EA(imm r=0 d=0 v=63506f63) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x63506F63U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 ^ t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0067CE: ;
    ITR(0x67CEU);
    { /* 0067CE 0067ce move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_0067D0: ;
    ITR(0x67D0U);
    { /* 0067D0 0067d0 move.l src=EA(absw r=0 d=0 v=fc0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xFC0U);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0067D4: ;
    ITR(0x67D4U);
    { /* 0067D4 0067d4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0067DC;
    }
L_0067D6: ;
    ITR(0x67D6U);
    { /* 0067D6 0067d6 eori.l src=EA(imm r=0 d=0 v=6b657473) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6B657473U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 ^ t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0067DC: ;
    ITR(0x67DCU);
    { /* 0067DC 0067dc move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_0067DE: ;
    ITR(0x67DEU);
    { /* 0067DE 0067de move.l src=EA(absw r=0 d=0 v=fc4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xFC4U);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0067E2: ;
    ITR(0x67E2U);
    { /* 0067E2 0067e2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0067EA;
    }
L_0067E4: ;
    ITR(0x67E4U);
    { /* 0067E4 0067e4 eori.l src=EA(imm r=0 d=0 v=436f6b65) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x436F6B65U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 ^ t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0067EA: ;
    ITR(0x67EAU);
    { /* 0067EA 0067ea move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_0067EC: ;
    ITR(0x67ECU);
    { /* 0067EC 0067ec lea.l src=EA(absl r=0 d=0 v=6881) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x6881U;
    }
L_0067F2: ;
    ITR(0x67F2U);
    { /* 0067F2 0067f2 move.l src=EA(imm r=0 d=0 v=53c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x53CU;
        d0 = t1;
        }
    }
L_0067F8: ;
    ITR(0x67F8U);
    { /* 0067F8 0067f8 move.l src=EA(imm r=0 d=0 v=d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xD8U;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0067FE: ;
    ITR(0x67FEU);
    { /* 0067FE 0067fe jsr src=EA(absl r=0 d=0 v=1f140) dst=None */
        CALL(g_01F140, 0x6804U);
    }
L_006804: ;
    ITR(0x6804U);
    { /* 006804 006804 move_from_sr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, get_sr());
    }
L_006806: ;
    ITR(0x6806U);
    { /* 006806 006806 rtr src=None dst=None */
        RTR();
    }
}

void g_0069D4(void)
{
    FN_ENTER(0x69D4U);
L_0069D4: ;
    ITR(0x69D4U);
    { /* 0069D4 0069d4 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x3U;
    }
L_0069D6: ;
    ITR(0x69D6U);
    { /* 0069D6 0069d6 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_0069D8: ;
    ITR(0x69D8U);
    { /* 0069D8 0069d8 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_0069DA: ;
    ITR(0x69DAU);
    { /* 0069DA 0069da move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0069DC: ;
    ITR(0x69DCU);
    { /* 0069DC 0069dc lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_0069DE: ;
    ITR(0x69DEU);
    { /* 0069DE 0069de bsr src=None dst=None cc=1 */
        CALL(g_0069F2, 0x69E2U);
    }
L_0069E2: ;
    ITR(0x69E2U);
    { /* 0069E2 0069e2 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0069E4: ;
    ITR(0x69E4U);
    { /* 0069E4 0069e4 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0069E8: ;
    ITR(0x69E8U);
    { /* 0069E8 0069e8 bsr src=None dst=None cc=1 */
        CALL(g_0069F2, 0x69ECU);
    }
L_0069EC: ;
    ITR(0x69ECU);
    { /* 0069EC 0069ec dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x69D6U); goto L_0069D6; }
        }
    }
L_0069F0: ;
    ITR(0x69F0U);
    { /* 0069F0 0069f0 rts src=None dst=None */
        RTS();
    }
}

void g_006ADE(void)
{
    FN_ENTER(0x6ADEU);
L_006ADE: ;
    ITR(0x6ADEU);
    { /* 006ADE 006ade movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x526U);
    }
L_006AE2: ;
    ITR(0x6AE2U);
    { /* 006AE2 006ae2 clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
    }
L_006AE4: ;
    ITR(0x6AE4U);
    { /* 006AE4 006ae4 clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
    }
L_006AE6: ;
    ITR(0x6AE6U);
    { /* 006AE6 006ae6 clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
    }
L_006AE8: ;
    ITR(0x6AE8U);
    { /* 006AE8 006ae8 clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
    }
L_006AEA: ;
    ITR(0x6AEAU);
    { /* 006AEA 006aea clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
    }
L_006AEC: ;
    ITR(0x6AECU);
    { /* 006AEC 006aec moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_006AEE: ;
    ITR(0x6AEEU);
    { /* 006AEE 006aee jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x6AF4U);
    }
L_006AF4: ;
    ITR(0x6AF4U);
    { /* 006AF4 006af4 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=470) */
        { uint32_t t1 = 0x1U;
        wr16(0x470U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006AFA: ;
    ITR(0x6AFAU);
    { /* 006AFA 006afa bsr src=None dst=None cc=1 */
        CALL(g_005256, 0x6AFEU);
    }
L_006AFE: ;
    ITR(0x6AFEU);
    { /* 006AFE 006afe jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x6B04U);
    }
L_006B04: ;
    ITR(0x6B04U);
    { /* 006B04 006b04 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x6B0AU);
    }
L_006B0A: ;
    ITR(0x6B0AU);
    { /* 006B0A 006b0a jsr src=EA(absl r=0 d=0 v=1e8b8) dst=None */
        CALL(g_01E8B8, 0x6B10U);
    }
L_006B10: ;
    ITR(0x6B10U);
    { /* 006B10 006b10 jsr src=EA(absl r=0 d=0 v=6df0) dst=None */
        CALL(g_006DF0, 0x6B16U);
    }
L_006B16: ;
    ITR(0x6B16U);
    { /* 006B16 006b16 jsr src=EA(absl r=0 d=0 v=6d7c) dst=None */
        CALL(g_006D7C, 0x6B1CU);
    }
L_006B1C: ;
    ITR(0x6B1CU);
    { /* 006B1C 006b1c jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x6B22U);
    }
L_006B22: ;
    ITR(0x6B22U);
    { /* 006B22 006b22 clr.w src=None dst=EA(absw r=0 d=0 v=50c) */
        wr16(0x50CU, 0);
    }
L_006B26: ;
    ITR(0x6B26U);
    { /* 006B26 006b26 clr.w src=None dst=EA(absw r=0 d=0 v=3a6) */
        wr16(0x3A6U, 0);
    }
L_006B2A: ;
    ITR(0x6B2AU);
    { /* 006B2A 006b2a movea.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x300U);
    }
L_006B2E: ;
    ITR(0x6B2EU);
    { /* 006B2E 006b2e addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2U;
    }
L_006B30: ;
    ITR(0x6B30U);
    { /* 006B30 006b30 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_006B32: ;
    ITR(0x6B32U);
    { /* 006B32 006b32 move.w src=EA(absw r=0 d=0 v=51fc) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x51FCU);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006B36: ;
    ITR(0x6B36U);
    { /* 006B36 006b36 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absw r=0 d=0 v=51fc) */
        { uint32_t t1 = 0x4E75U;
        wr16(0x51FCU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006B3C: ;
    ITR(0x6B3CU);
    { /* 006B3C 006b3c jsr src=EA(absl r=0 d=0 v=1e9a8) dst=None */
        CALL(g_01E9A8, 0x6B42U);
    }
L_006B42: ;
    ITR(0x6B42U);
    { /* 006B42 006b42 move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=51fc) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x51FCU, t1);
        }
    }
L_006B46: ;
    ITR(0x6B46U);
    { /* 006B46 006b46 clr.w src=None dst=EA(dn r=5 d=0 v=0) */
        SETW(d5, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_006B48: ;
    ITR(0x6B48U);
    { /* 006B48 006b48 bsr src=None dst=None cc=1 */
        CALL(g_006DF0, 0x6B4CU);
    }
L_006B4C: ;
    ITR(0x6B4CU);
    { /* 006B4C 006b4c bsr src=None dst=None cc=1 */
        CALL(g_006D7C, 0x6B50U);
    }
L_006B50: ;
    ITR(0x6B50U);
    { /* 006B50 006b50 bsr src=None dst=None cc=1 */
        CALL(g_006DAE, 0x6B54U);
    }
L_006B54: ;
    ITR(0x6B54U);
    { /* 006B54 006b54 jsr src=EA(absl r=0 d=0 v=1e4ec) dst=None */
        CALL(g_01E4EC, 0x6B5AU);
    }
L_006B5A: ;
    ITR(0x6B5AU);
    { /* 006B5A 006b5a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_006C9A;
    }
L_006B5E: ;
    ITR(0x6B5EU);
    { /* 006B5E 006b5e btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5A7U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_006B66: ;
    ITR(0x6B66U);
    { /* 006B66 006b66 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_006B7C;
    }
L_006B68: ;
    ITR(0x6B68U);
    { /* 006B68 006b68 clr.w src=None dst=EA(absw r=0 d=0 v=3a6) */
        wr16(0x3A6U, 0);
    }
L_006B6C: ;
    ITR(0x6B6CU);
    { /* 006B6C 006b6c tst.b src=None dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t = rd8(0x1E5CFU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_006B72: ;
    ITR(0x6B72U);
    { /* 006B72 006b72 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_006BB4;
    }
L_006B74: ;
    ITR(0x6B74U);
    { /* 006B74 006b74 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x6B7AU);
    }
L_006B7A: ;
    ITR(0x6B7AU);
    { /* 006B7A 006b7a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6B48U); goto L_006B48; }
    }
L_006B7C: ;
    ITR(0x6B7CU);
    { /* 006B7C 006b7c tst.w src=None dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t = rd16(0x3A6U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_006B80: ;
    ITR(0x6B80U);
    { /* 006B80 006b80 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x6B74U); goto L_006B74; }
    }
L_006B82: ;
    ITR(0x6B82U);
    { /* 006B82 006b82 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = 0x1U;
        wr16(0x3A6U, t1);
        }
    }
L_006B88: ;
    ITR(0x6B88U);
    { /* 006B88 006b88 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006B8A: ;
    ITR(0x6B8AU);
    { /* 006B8A 006b8a move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006B8C: ;
    ITR(0x6B8CU);
    { /* 006B8C 006b8c move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d1, t1);
        }
    }
L_006B90: ;
    ITR(0x6B90U);
    { /* 006B90 006b90 move.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006B94: ;
    ITR(0x6B94U);
    { /* 006B94 006b94 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x6B9AU);
    }
L_006B9A: ;
    ITR(0x6B9AU);
    { /* 006B9A 006b9a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_006B9C: ;
    ITR(0x6B9CU);
    { /* 006B9C 006b9c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_006B9E: ;
    ITR(0x6B9EU);
    { /* 006B9E 006b9e move.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        SETW(d0, t1);
        }
    }
L_006BA2: ;
    ITR(0x6BA2U);
    { /* 006BA2 006ba2 cmpi.w src=EA(imm r=0 d=0 v=26) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x26U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006BA6: ;
    ITR(0x6BA6U);
    { /* 006BA6 006ba6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006D68;
    }
L_006BAA: ;
    ITR(0x6BAAU);
    { /* 006BAA 006baa bcc src=None dst=None cc=14 */
        if (COND_14) goto L_006D24;
    }
L_006BAE: ;
    ITR(0x6BAEU);
    { /* 006BAE 006bae addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006BB0: ;
    ITR(0x6BB0U);
    { /* 006BB0 006bb0 bra src=None dst=None cc=0 */
        goto L_006D4E;
    }
L_006BB4: ;
    ITR(0x6BB4U);
    { /* 006BB4 006bb4 btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x1E5CFU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_006BBC: ;
    ITR(0x6BBCU);
    { /* 006BBC 006bbc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006BD8;
    }
L_006BBE: ;
    ITR(0x6BBEU);
    { /* 006BBE 006bbe addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006BC2: ;
    ITR(0x6BC2U);
    { /* 006BC2 006bc2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006BC4: ;
    ITR(0x6BC4U);
    { /* 006BC4 006bc4 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006BC6: ;
    ITR(0x6BC6U);
    { /* 006BC6 006bc6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d1, t1);
        }
    }
L_006BCA: ;
    ITR(0x6BCAU);
    { /* 006BCA 006bca move.w src=EA(imm r=0 d=0 v=13) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006BCE: ;
    ITR(0x6BCEU);
    { /* 006BCE 006bce jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x6BD4U);
    }
L_006BD4: ;
    ITR(0x6BD4U);
    { /* 006BD4 006bd4 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_006BD6: ;
    ITR(0x6BD6U);
    { /* 006BD6 006bd6 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_006BD8: ;
    ITR(0x6BD8U);
    { /* 006BD8 006bd8 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x1E5CFU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_006BE0: ;
    ITR(0x6BE0U);
    { /* 006BE0 006be0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006BFC;
    }
L_006BE2: ;
    ITR(0x6BE2U);
    { /* 006BE2 006be2 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006BE6: ;
    ITR(0x6BE6U);
    { /* 006BE6 006be6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006BE8: ;
    ITR(0x6BE8U);
    { /* 006BE8 006be8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006BEA: ;
    ITR(0x6BEAU);
    { /* 006BEA 006bea move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d1, t1);
        }
    }
L_006BEE: ;
    ITR(0x6BEEU);
    { /* 006BEE 006bee move.w src=EA(imm r=0 d=0 v=13) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006BF2: ;
    ITR(0x6BF2U);
    { /* 006BF2 006bf2 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x6BF8U);
    }
L_006BF8: ;
    ITR(0x6BF8U);
    { /* 006BF8 006bf8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_006BFA: ;
    ITR(0x6BFAU);
    { /* 006BFA 006bfa move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_006BFC: ;
    ITR(0x6BFCU);
    { /* 006BFC 006bfc btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5CFU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_006C04: ;
    ITR(0x6C04U);
    { /* 006C04 006c04 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006C28;
    }
L_006C06: ;
    ITR(0x6C06U);
    { /* 006C06 006c06 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006C0C: ;
    ITR(0x6C0CU);
    { /* 006C0C 006c0c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_006C28;
    }
L_006C0E: ;
    ITR(0x6C0EU);
    { /* 006C0E 006c0e subq.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006C12: ;
    ITR(0x6C12U);
    { /* 006C12 006c12 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006C14: ;
    ITR(0x6C14U);
    { /* 006C14 006c14 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006C16: ;
    ITR(0x6C16U);
    { /* 006C16 006c16 move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d1, t1);
        }
    }
L_006C1A: ;
    ITR(0x6C1AU);
    { /* 006C1A 006c1a move.w src=EA(imm r=0 d=0 v=13) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006C1E: ;
    ITR(0x6C1EU);
    { /* 006C1E 006c1e jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x6C24U);
    }
L_006C24: ;
    ITR(0x6C24U);
    { /* 006C24 006c24 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_006C26: ;
    ITR(0x6C26U);
    { /* 006C26 006c26 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_006C28: ;
    ITR(0x6C28U);
    { /* 006C28 006c28 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x1E5CFU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_006C30: ;
    ITR(0x6C30U);
    { /* 006C30 006c30 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006C54;
    }
L_006C32: ;
    ITR(0x6C32U);
    { /* 006C32 006c32 cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x20U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006C38: ;
    ITR(0x6C38U);
    { /* 006C38 006c38 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_006C54;
    }
L_006C3A: ;
    ITR(0x6C3AU);
    { /* 006C3A 006c3a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006C3E: ;
    ITR(0x6C3EU);
    { /* 006C3E 006c3e move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006C40: ;
    ITR(0x6C40U);
    { /* 006C40 006c40 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006C42: ;
    ITR(0x6C42U);
    { /* 006C42 006c42 move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d1, t1);
        }
    }
L_006C46: ;
    ITR(0x6C46U);
    { /* 006C46 006c46 move.w src=EA(imm r=0 d=0 v=13) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006C4A: ;
    ITR(0x6C4AU);
    { /* 006C4A 006c4a jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x6C50U);
    }
L_006C50: ;
    ITR(0x6C50U);
    { /* 006C50 006c50 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_006C52: ;
    ITR(0x6C52U);
    { /* 006C52 006c52 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_006C54: ;
    ITR(0x6C54U);
    { /* 006C54 006c54 cmpi.w src=EA(imm r=0 d=0 v=27) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x27U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006C5A: ;
    ITR(0x6C5AU);
    { /* 006C5A 006c5a bcc src=None dst=None cc=15 */
        if (COND_15) goto L_006C62;
    }
L_006C5C: ;
    ITR(0x6C5CU);
    { /* 006C5C 006c5c move.w src=EA(imm r=0 d=0 v=27) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x27U;
        wr16(0x50CU, t1);
        }
    }
L_006C62: ;
    ITR(0x6C62U);
    { /* 006C62 006c62 tst.w src=None dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t = rd16(0x50CU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_006C66: ;
    ITR(0x6C66U);
    { /* 006C66 006c66 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x6B74U); goto L_006B74; }
    }
L_006C6A: ;
    ITR(0x6C6AU);
    { /* 006C6A 006c6a clr.w src=None dst=EA(absw r=0 d=0 v=50c) */
        wr16(0x50CU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_006C6E: ;
    ITR(0x6C6EU);
    { /* 006C6E 006c6e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6B74U); goto L_006B74; }
    }
L_006C9A: ;
    ITR(0x6C9AU);
    { /* 006C9A 006c9a movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_006C9E: ;
    ITR(0x6C9EU);
    { /* 006C9E 006c9e lea.l src=EA(absw r=0 d=0 v=6c72) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x6C72U;
    }
L_006CA2: ;
    ITR(0x6CA2U);
    { /* 006CA2 006ca2 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_006CA4: ;
    ITR(0x6CA4U);
    { /* 006CA4 006ca4 cmp.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a0; a0 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_006CA6: ;
    ITR(0x6CA6U);
    { /* 006CA6 006ca6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006CB0;
    }
L_006CA8: ;
    ITR(0x6CA8U);
    { /* 006CA8 006ca8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006CAA: ;
    ITR(0x6CAAU);
    { /* 006CAA 006caa tst.b src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd8(a0);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_006CAC: ;
    ITR(0x6CACU);
    { /* 006CAC 006cac bcc src=None dst=None cc=11 */
        if (COND_11) goto L_006CCA;
    }
L_006CAE: ;
    ITR(0x6CAEU);
    { /* 006CAE 006cae bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6CA4U); goto L_006CA4; }
    }
L_006CB0: ;
    ITR(0x6CB0U);
    { /* 006CB0 006cb0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006CB2: ;
    ITR(0x6CB2U);
    { /* 006CB2 006cb2 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006CB4: ;
    ITR(0x6CB4U);
    { /* 006CB4 006cb4 move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d1, t1);
        }
    }
L_006CB8: ;
    ITR(0x6CB8U);
    { /* 006CB8 006cb8 move.w src=EA(imm r=0 d=0 v=13) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006CBC: ;
    ITR(0x6CBCU);
    { /* 006CBC 006cbc jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x6CC2U);
    }
L_006CC2: ;
    ITR(0x6CC2U);
    { /* 006CC2 006cc2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_006CC4: ;
    ITR(0x6CC4U);
    { /* 006CC4 006cc4 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_006CC6: ;
    ITR(0x6CC6U);
    { /* 006CC6 006cc6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x50CU, t1);
        }
    }
L_006CCA: ;
    ITR(0x6CCAU);
    { /* 006CCA 006cca movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_006CCE: ;
    ITR(0x6CCEU);
    { /* 006CCE 006cce cmpi.w src=EA(imm r=0 d=0 v=61) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x61U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006CD2: ;
    ITR(0x6CD2U);
    { /* 006CD2 006cd2 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_006CE4;
    }
L_006CD4: ;
    ITR(0x6CD4U);
    { /* 006CD4 006cd4 cmpi.w src=EA(imm r=0 d=0 v=7a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7AU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006CD8: ;
    ITR(0x6CD8U);
    { /* 006CD8 006cd8 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_006CE4;
    }
L_006CDA: ;
    ITR(0x6CDAU);
    { /* 006CDA 006cda subi.w src=EA(imm r=0 d=0 v=61) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x61U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_006CDE: ;
    ITR(0x6CDEU);
    { /* 006CDE 006cde addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006CE0: ;
    ITR(0x6CE0U);
    { /* 006CE0 006ce0 bra src=None dst=None cc=0 */
        goto L_006D4E;
    }
L_006CE4: ;
    ITR(0x6CE4U);
    { /* 006CE4 006ce4 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006CE8: ;
    ITR(0x6CE8U);
    { /* 006CE8 006ce8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006D68;
    }
L_006CEC: ;
    ITR(0x6CECU);
    { /* 006CEC 006cec cmpi.w src=EA(imm r=0 d=0 v=30) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006CF0: ;
    ITR(0x6CF0U);
    { /* 006CF0 006cf0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_006D04;
    }
L_006CF2: ;
    ITR(0x6CF2U);
    { /* 006CF2 006cf2 cmpi.w src=EA(imm r=0 d=0 v=39) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x39U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006CF6: ;
    ITR(0x6CF6U);
    { /* 006CF6 006cf6 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_006D04;
    }
L_006CF8: ;
    ITR(0x6CF8U);
    { /* 006CF8 006cf8 subi.w src=EA(imm r=0 d=0 v=30) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_006CFC: ;
    ITR(0x6CFCU);
    { /* 006CFC 006cfc addi.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006D00: ;
    ITR(0x6D00U);
    { /* 006D00 006d00 bra src=None dst=None cc=0 */
        goto L_006D4E;
    }
L_006D04: ;
    ITR(0x6D04U);
    { /* 006D04 006d04 cmpi.w src=EA(imm r=0 d=0 v=2e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2EU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006D08: ;
    ITR(0x6D08U);
    { /* 006D08 006d08 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_006D10;
    }
L_006D0A: ;
    ITR(0x6D0AU);
    { /* 006D0A 006d0a moveq.l src=EA(imm r=0 d=0 v=1b) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1BU;
    }
L_006D0C: ;
    ITR(0x6D0CU);
    { /* 006D0C 006d0c bra src=None dst=None cc=0 */
        goto L_006D4E;
    }
L_006D10: ;
    ITR(0x6D10U);
    { /* 006D10 006d10 cmpi.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006D14: ;
    ITR(0x6D14U);
    { /* 006D14 006d14 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006D24;
    }
L_006D16: ;
    ITR(0x6D16U);
    { /* 006D16 006d16 cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006D1A: ;
    ITR(0x6D1AU);
    { /* 006D1A 006d1a bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x6B74U); goto L_006B74; }
    }
L_006D1E: ;
    ITR(0x6D1EU);
    { /* 006D1E 006d1e moveq.l src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1CU;
    }
L_006D20: ;
    ITR(0x6D20U);
    { /* 006D20 006d20 bra src=None dst=None cc=0 */
        goto L_006D4E;
    }
L_006D24: ;
    ITR(0x6D24U);
    { /* 006D24 006d24 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006D26: ;
    ITR(0x6D26U);
    { /* 006D26 006d26 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006D28: ;
    ITR(0x6D28U);
    { /* 006D28 006d28 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d1, t1);
        }
    }
L_006D2C: ;
    ITR(0x6D2CU);
    { /* 006D2C 006d2c move.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006D30: ;
    ITR(0x6D30U);
    { /* 006D30 006d30 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x6D36U);
    }
L_006D36: ;
    ITR(0x6D36U);
    { /* 006D36 006d36 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_006D38: ;
    ITR(0x6D38U);
    { /* 006D38 006d38 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_006D3A: ;
    ITR(0x6D3AU);
    { /* 006D3A 006d3a move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006D3E: ;
    ITR(0x6D3EU);
    { /* 006D3E 006d3e jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x6D44U);
    }
L_006D44: ;
    ITR(0x6D44U);
    { /* 006D44 006d44 bsr src=None dst=None cc=1 */
        CALL(g_005256, 0x6D48U);
    }
L_006D48: ;
    ITR(0x6D48U);
    { /* 006D48 006d48 clr.w src=None dst=EA(absw r=0 d=0 v=470) */
        wr16(0x470U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_006D4C: ;
    ITR(0x6D4CU);
    { /* 006D4C 006d4c rts src=None dst=None */
        RTS();
    }
L_006D4E: ;
    ITR(0x6D4EU);
    { /* 006D4E 006d4e cmpi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006D52: ;
    ITR(0x6D52U);
    { /* 006D52 006d52 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x6B74U); goto L_006B74; }
    }
L_006D56: ;
    ITR(0x6D56U);
    { /* 006D56 006d56 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x526U);
    }
L_006D5A: ;
    ITR(0x6D5AU);
    { /* 006D5A 006d5a move.b src=EA(dn r=0 d=0 v=0) dst=EA(idx r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)), t1);
        }
    }
L_006D5E: ;
    ITR(0x6D5EU);
    { /* 006D5E 006d5e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006D60: ;
    ITR(0x6D60U);
    { /* 006D60 006d60 clr.b src=None dst=EA(idx r=0 d=0 v=0) */
        wr8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_006D64: ;
    ITR(0x6D64U);
    { /* 006D64 006d64 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6B74U); goto L_006B74; }
    }
L_006D68: ;
    ITR(0x6D68U);
    { /* 006D68 006d68 tst.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t = (d5 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_006D6A: ;
    ITR(0x6D6AU);
    { /* 006D6A 006d6a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x6B74U); goto L_006B74; }
    }
L_006D6E: ;
    ITR(0x6D6EU);
    { /* 006D6E 006d6e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006D70: ;
    ITR(0x6D70U);
    { /* 006D70 006d70 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x526U);
    }
L_006D74: ;
    ITR(0x6D74U);
    { /* 006D74 006d74 clr.b src=None dst=EA(idx r=0 d=0 v=0) */
        wr8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_006D78: ;
    ITR(0x6D78U);
    { /* 006D78 006d78 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6B74U); goto L_006B74; }
    }
}

void g_00783A(void)
{
    FN_ENTER(0x783AU);
    goto L_00783A;
L_007838: ;
    ITR(0x7838U);
    { /* 007838 007838 rts src=None dst=None */
        RTS();
    }
L_00783A: ;
    ITR(0x783AU);
    { /* 00783A 00783a tst.w src=None dst=EA(absw r=0 d=0 v=7836) */
        { uint32_t t = rd16(0x7836U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00783E: ;
    ITR(0x783EU);
    { /* 00783E 00783e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x7838U); goto L_007838; }
    }
L_007840: ;
    ITR(0x7840U);
    { /* 007840 007840 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_007842: ;
    ITR(0x7842U);
    { /* 007842 007842 move.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        SETW(d7, t1);
        }
    }
L_007846: ;
    ITR(0x7846U);
    { /* 007846 007846 lea.l src=EA(absw r=0 d=0 v=77e6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x77E6U;
    }
L_00784A: ;
    ITR(0x784AU);
    { /* 00784A 00784a movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_00784E: ;
    ITR(0x784EU);
    { /* 00784E 00784e tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_007850: ;
    ITR(0x7850U);
    { /* 007850 007850 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0078C2;
    }
L_007854: ;
    ITR(0x7854U);
    { /* 007854 007854 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_007856: ;
    ITR(0x7856U);
    { /* 007856 007856 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=-6 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0xFFFFFFFAU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00785A: ;
    ITR(0x785AU);
    { /* 00785A 00785a bsr src=None dst=None cc=1 */
        CALL(g_0078EE, 0x785EU);
    }
L_00785E: ;
    ITR(0x785EU);
    { /* 00785E 00785e cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a2;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_007862: ;
    ITR(0x7862U);
    { /* 007862 007862 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00786A;
    }
L_007864: ;
    ITR(0x7864U);
    { /* 007864 007864 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_007866: ;
    ITR(0x7866U);
    { /* 007866 007866 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=-6 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0xFFFFFFFAU), t1);
        }
    }
L_00786A: ;
    ITR(0x786AU);
    { /* 00786A 00786a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00786C: ;
    ITR(0x786CU);
    { /* 00786C 00786c lea.l src=EA(absl r=0 d=0 v=78e6) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x78E6U;
    }
L_007872: ;
    ITR(0x7872U);
    { /* 007872 007872 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_007874: ;
    ITR(0x7874U);
    { /* 007874 007874 move.w src=EA(idx r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d4)));
        SETW(d4, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_007878(); return; }
L_0078C2: ;
    ITR(0x78C2U);
    { /* 0078C2 0078c2 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x784AU); goto L_00784A; }
        }
    }
L_0078C6: ;
    ITR(0x78C6U);
    { /* 0078C6 0078c6 move.w src=EA(dn r=6 d=0 v=0) dst=EA(absw r=0 d=0 v=7836) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16(0x7836U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0078CA: ;
    ITR(0x78CAU);
    { /* 0078CA 0078ca rts src=None dst=None */
        RTS();
    }
}

void g_007C1E(void)
{
    FN_ENTER(0x7C1EU);
L_007C1E: ;
    ITR(0x7C1EU);
    { /* 007C1E 007c1e lea.l src=EA(absw r=0 d=0 v=79ac) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x79ACU;
    }
L_007C22: ;
    ITR(0x7C22U);
    { /* 007C22 007c22 moveq.l src=EA(imm r=0 d=0 v=29) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x29U;
    }
L_007C24: ;
    ITR(0x7C24U);
    { /* 007C24 007c24 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x4U), t1);
        }
    }
L_007C2A: ;
    ITR(0x7C2AU);
    { /* 007C2A 007c2a adda.w src=EA(imm r=0 d=0 v=a) dst=EA(an r=0 d=0 v=0) */
        a0 += 0xAU;
    }
L_007C2E: ;
    ITR(0x7C2EU);
    { /* 007C2E 007c2e dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x7C24U); goto L_007C24; }
        }
    }
L_007C32: ;
    ITR(0x7C32U);
    { /* 007C32 007c32 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=7c46) */
        { uint32_t t1 = 0x4E75U;
        wr16(0x7C46U, t1);
        }
    }
L_007C3A: ;
    ITR(0x7C3AU);
    { /* 007C3A 007c3a move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=7d66) */
        { uint32_t t1 = 0x4E75U;
        wr16(0x7D66U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_007C42: ;
    ITR(0x7C42U);
    { /* 007C42 007c42 rts src=None dst=None */
        RTS();
    }
}

void g_008000(void)
{
    FN_ENTER(0x8000U);
L_008000: ;
    ITR(0x8000U);
    { /* 008000 008000 bset.b src=EA(dn r=0 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = (d0) & 7;
        uint32_t t3 = a2;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_008002: ;
    ITR(0x8002U);
    { /* 008002 008002 ori.b src=EA(imm r=0 d=0 v=b0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xB0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_008006: ;
    ITR(0x8006U);
    { /* 008006 008006 bra src=None dst=None cc=0 */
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

void g_008BC6(void)
{
    FN_ENTER(0x8BC6U);
L_008BC6: ;
    ITR(0x8BC6U);
    { /* 008BC6 008bc6 tst.w src=None dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t = rd16(0x8D14U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008BCC: ;
    ITR(0x8BCCU);
    { /* 008BCC 008bcc bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008CA4;
    }
L_008BD0: ;
    ITR(0x8BD0U);
    { /* 008BD0 008bd0 lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14F18U;
    }
L_008BD6: ;
    ITR(0x8BD6U);
    { /* 008BD6 008bd6 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_008BD8: ;
    ITR(0x8BD8U);
    { /* 008BD8 008bd8 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a1;
    }
L_008BDA: ;
    ITR(0x8BDAU);
    { /* 008BDA 008bda clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_008BDC: ;
    ITR(0x8BDCU);
    { /* 008BDC 008bdc tst.w src=None dst=EA(absw r=0 d=0 v=95e) */
        { uint32_t t = rd16(0x95EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008BE0: ;
    ITR(0x8BE0U);
    { /* 008BE0 008be0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008BE4;
    }
L_008BE2: ;
    ITR(0x8BE2U);
    { /* 008BE2 008be2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008BE4: ;
    ITR(0x8BE4U);
    { /* 008BE4 008be4 tst.w src=None dst=EA(absw r=0 d=0 v=9f0) */
        { uint32_t t = rd16(0x9F0U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008BE8: ;
    ITR(0x8BE8U);
    { /* 008BE8 008be8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008BEC;
    }
L_008BEA: ;
    ITR(0x8BEAU);
    { /* 008BEA 008bea addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008BEC: ;
    ITR(0x8BECU);
    { /* 008BEC 008bec tst.w src=None dst=EA(absw r=0 d=0 v=a82) */
        { uint32_t t = rd16(0xA82U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008BF0: ;
    ITR(0x8BF0U);
    { /* 008BF0 008bf0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008BF4;
    }
L_008BF2: ;
    ITR(0x8BF2U);
    { /* 008BF2 008bf2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008BF4: ;
    ITR(0x8BF4U);
    { /* 008BF4 008bf4 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=8d12) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x8D12U, t1);
        }
    }
L_008BFC: ;
    ITR(0x8BFCU);
    { /* 008BFC 008bfc cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008C00: ;
    ITR(0x8C00U);
    { /* 008C00 008c00 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_008CA4;
    }
L_008C04: ;
    ITR(0x8C04U);
    { /* 008C04 008c04 move.w src=EA(absw r=0 d=0 v=95e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x95EU);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008C08: ;
    ITR(0x8C08U);
    { /* 008C08 008c08 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008C16;
    }
L_008C0A: ;
    ITR(0x8C0AU);
    { /* 008C0A 008c0a asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_008C0C: ;
    ITR(0x8C0CU);
    { /* 008C0C 008c0c adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_008C0E: ;
    ITR(0x8C0EU);
    { /* 008C0E 008c0e asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_008C10: ;
    ITR(0x8C10U);
    { /* 008C10 008c10 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_008C12: ;
    ITR(0x8C12U);
    { /* 008C12 008c12 move.w src=EA(d16 r=0 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        SETW(d0, t1);
        }
    }
L_008C16: ;
    ITR(0x8C16U);
    { /* 008C16 008c16 move.w src=EA(absw r=0 d=0 v=9f0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x9F0U);
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008C1A: ;
    ITR(0x8C1AU);
    { /* 008C1A 008c1a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008C28;
    }
L_008C1C: ;
    ITR(0x8C1CU);
    { /* 008C1C 008c1c asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_008C1E: ;
    ITR(0x8C1EU);
    { /* 008C1E 008c1e adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_008C20: ;
    ITR(0x8C20U);
    { /* 008C20 008c20 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_008C22: ;
    ITR(0x8C22U);
    { /* 008C22 008c22 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_008C24: ;
    ITR(0x8C24U);
    { /* 008C24 008c24 move.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        SETW(d1, t1);
        }
    }
L_008C28: ;
    ITR(0x8C28U);
    { /* 008C28 008c28 move.w src=EA(absw r=0 d=0 v=a82) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0xA82U);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008C2C: ;
    ITR(0x8C2CU);
    { /* 008C2C 008c2c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008C3A;
    }
L_008C2E: ;
    ITR(0x8C2EU);
    { /* 008C2E 008c2e asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_008C30: ;
    ITR(0x8C30U);
    { /* 008C30 008c30 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d2 & 0xFFFF));
    }
L_008C32: ;
    ITR(0x8C32U);
    { /* 008C32 008c32 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_008C34: ;
    ITR(0x8C34U);
    { /* 008C34 008c34 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d2 & 0xFFFF));
    }
L_008C36: ;
    ITR(0x8C36U);
    { /* 008C36 008c36 move.w src=EA(d16 r=2 d=6 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a2 + 0x6U));
        SETW(d2, t1);
        }
    }
L_008C3A: ;
    ITR(0x8C3AU);
    { /* 008C3A 008c3a cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=95e) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x95EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008C40: ;
    ITR(0x8C40U);
    { /* 008C40 008c40 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008C46;
    }
L_008C42: ;
    ITR(0x8C42U);
    { /* 008C42 008c42 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        SETW(d0, t1);
        }
    }
L_008C46: ;
    ITR(0x8C46U);
    { /* 008C46 008c46 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=9f0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x9F0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008C4C: ;
    ITR(0x8C4CU);
    { /* 008C4C 008c4c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008C52;
    }
L_008C4E: ;
    ITR(0x8C4EU);
    { /* 008C4E 008c4e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        SETW(d1, t1);
        }
    }
L_008C52: ;
    ITR(0x8C52U);
    { /* 008C52 008c52 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=a82) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0xA82U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008C58: ;
    ITR(0x8C58U);
    { /* 008C58 008c58 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008C5E;
    }
L_008C5A: ;
    ITR(0x8C5AU);
    { /* 008C5A 008c5a move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        SETW(d2, t1);
        }
    }
L_008C5E: ;
    ITR(0x8C5EU);
    { /* 008C5E 008c5e tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008C60: ;
    ITR(0x8C60U);
    { /* 008C60 008c60 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008C76;
    }
L_008C62: ;
    ITR(0x8C62U);
    { /* 008C62 008c62 tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008C64: ;
    ITR(0x8C64U);
    { /* 008C64 008c64 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008C6A;
    }
L_008C66: ;
    ITR(0x8C66U);
    { /* 008C66 008c66 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008C68: ;
    ITR(0x8C68U);
    { /* 008C68 008c68 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_008C76;
    }
L_008C6A: ;
    ITR(0x8C6AU);
    { /* 008C6A 008c6a tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008C6C: ;
    ITR(0x8C6CU);
    { /* 008C6C 008c6c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008C72;
    }
L_008C6E: ;
    ITR(0x8C6EU);
    { /* 008C6E 008c6e cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008C70: ;
    ITR(0x8C70U);
    { /* 008C70 008c70 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_008C76;
    }
L_008C72: ;
    ITR(0x8C72U);
    { /* 008C72 008c72 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_008C74: ;
    ITR(0x8C74U);
    { /* 008C74 008c74 bra src=None dst=None cc=0 */
        goto L_008C8C;
    }
L_008C76: ;
    ITR(0x8C76U);
    { /* 008C76 008c76 tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008C78: ;
    ITR(0x8C78U);
    { /* 008C78 008c78 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008C88;
    }
L_008C7A: ;
    ITR(0x8C7AU);
    { /* 008C7A 008c7a tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_008C7C: ;
    ITR(0x8C7CU);
    { /* 008C7C 008c7c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_008C82;
    }
L_008C7E: ;
    ITR(0x8C7EU);
    { /* 008C7E 008c7e cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008C80: ;
    ITR(0x8C80U);
    { /* 008C80 008c80 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_008C88;
    }
L_008C82: ;
    ITR(0x8C82U);
    { /* 008C82 008c82 move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d3, t1);
        }
    }
L_008C86: ;
    ITR(0x8C86U);
    { /* 008C86 008c86 bra src=None dst=None cc=0 */
        goto L_008C8C;
    }
L_008C88: ;
    ITR(0x8C88U);
    { /* 008C88 008c88 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d3, t1);
        }
    }
L_008C8C: ;
    ITR(0x8C8CU);
    { /* 008C8C 008c8c clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_008C8E: ;
    ITR(0x8C8EU);
    { /* 008C8E 008c8e roxl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(2, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_008C90: ;
    ITR(0x8C90U);
    { /* 008C90 008c90 roxl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(2, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_008C92: ;
    ITR(0x8C92U);
    { /* 008C92 008c92 roxl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(2, 1, (d1 & 0xFFFF), 1, 16);
        SETW(d1, t1);
        }
    }
L_008C94: ;
    ITR(0x8C94U);
    { /* 008C94 008c94 roxl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(2, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_008C96: ;
    ITR(0x8C96U);
    { /* 008C96 008c96 roxl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(2, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_008C98: ;
    ITR(0x8C98U);
    { /* 008C98 008c98 roxl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(2, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_008C9A: ;
    ITR(0x8C9AU);
    { /* 008C9A 008c9a btst.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3) & 31;
        uint32_t t2 = d4;
        fz = !((t2 >> t1) & 1);
        }
    }
L_008C9C: ;
    ITR(0x8C9CU);
    { /* 008C9C 008c9c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_008CA4;
    }
L_008C9E: ;
    ITR(0x8C9EU);
    { /* 008C9E 008c9e move.w src=EA(dn r=3 d=0 v=0) dst=EA(absl r=0 d=0 v=8d12) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16(0x8D12U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008CA4: ;
    ITR(0x8CA4U);
    { /* 008CA4 008ca4 rts src=None dst=None */
        RTS();
    }
}

void g_009676(void)
{
    FN_ENTER(0x9676U);
    goto L_009676;
L_009600: ;
    ITR(0x9600U);
    { /* 009600 009600 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009604: ;
    ITR(0x9604U);
    { /* 009604 009604 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00962A;
    }
L_009606: ;
    ITR(0x9606U);
    { /* 009606 009606 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_009608: ;
    ITR(0x9608U);
    { /* 009608 009608 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00960C: ;
    ITR(0x960CU);
    { /* 00960C 00960c addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009610: ;
    ITR(0x9610U);
    { /* 009610 009610 andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_009614: ;
    ITR(0x9614U);
    { /* 009614 009614 lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 4, 16);
        SETW(d5, t1);
        }
    }
L_009616: ;
    ITR(0x9616U);
    { /* 009616 009616 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_009618: ;
    ITR(0x9618U);
    { /* 009618 009618 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_00961C: ;
    ITR(0x961CU);
    { /* 00961C 00961c clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00961E: ;
    ITR(0x961EU);
    { /* 00961E 00961e jsr src=EA(absl r=0 d=0 v=19826) dst=None */
        CALL(g_019826, 0x9624U);
    }
L_009624: ;
    ITR(0x9624U);
    { /* 009624 009624 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_009628: ;
    ITR(0x9628U);
    { /* 009628 009628 rts src=None dst=None */
        RTS();
    }
L_00962A: ;
    ITR(0x962AU);
    { /* 00962A 00962a move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d2, t1);
        }
    }
L_00962E: ;
    ITR(0x962EU);
    { /* 00962E 00962e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_009630: ;
    ITR(0x9630U);
    { /* 009630 009630 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d3, t1);
        }
    }
L_009634: ;
    ITR(0x9634U);
    { /* 009634 009634 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009636: ;
    ITR(0x9636U);
    { /* 009636 009636 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x963AU);
    }
L_00963A: ;
    ITR(0x963AU);
    { /* 00963A 00963a andi.w src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00963E: ;
    ITR(0x963EU);
    { /* 00963E 00963e subi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009642: ;
    ITR(0x9642U);
    { /* 009642 009642 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009644: ;
    ITR(0x9644U);
    { /* 009644 009644 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x9648U);
    }
L_009648: ;
    ITR(0x9648U);
    { /* 009648 009648 andi.w src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00964C: ;
    ITR(0x964CU);
    { /* 00964C 00964c subi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009650: ;
    ITR(0x9650U);
    { /* 009650 009650 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_009652: ;
    ITR(0x9652U);
    { /* 009652 009652 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_009654: ;
    ITR(0x9654U);
    { /* 009654 009654 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_009658: ;
    ITR(0x9658U);
    { /* 009658 009658 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00965C: ;
    ITR(0x965CU);
    { /* 00965C 00965c andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_009660: ;
    ITR(0x9660U);
    { /* 009660 009660 lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 4, 16);
        SETW(d5, t1);
        }
    }
L_009662: ;
    ITR(0x9662U);
    { /* 009662 009662 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_009664: ;
    ITR(0x9664U);
    { /* 009664 009664 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_009668: ;
    ITR(0x9668U);
    { /* 009668 009668 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00966A: ;
    ITR(0x966AU);
    { /* 00966A 00966a jsr src=EA(absl r=0 d=0 v=19832) dst=None */
        CALL(g_019832, 0x9670U);
    }
L_009670: ;
    ITR(0x9670U);
    { /* 009670 009670 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_009674: ;
    ITR(0x9674U);
    { /* 009674 009674 rts src=None dst=None */
        RTS();
    }
L_009676: ;
    ITR(0x9676U);
    { /* 009676 009676 move.b src=EA(d16 r=4 d=6 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x6U));
        SETB(d3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00967A: ;
    ITR(0x967AU);
    { /* 00967A 00967a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0096CC;
    }
L_00967C: ;
    ITR(0x967CU);
    { /* 00967C 00967c move.b src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        SETB(d5, t1);
        }
    }
L_00967E: ;
    ITR(0x967EU);
    { /* 00967E 00967e andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_009682: ;
    ITR(0x9682U);
    { /* 009682 009682 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0096CC;
    }
L_009684: ;
    ITR(0x9684U);
    { /* 009684 009684 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0xEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009688: ;
    ITR(0x9688U);
    { /* 009688 009688 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0096CC;
    }
L_00968A: ;
    ITR(0x968AU);
    { /* 00968A 00968a move.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        SETB(d4, t1);
        }
    }
L_00968E: ;
    ITR(0x968EU);
    { /* 00968E 00968e sub.b src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        uint32_t t2 = (d4 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d4, t3);
        }
    }
L_009690: ;
    ITR(0x9690U);
    { /* 009690 009690 ext.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, SX8(d4));
    }
L_009692: ;
    ITR(0x9692U);
    { /* 009692 009692 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_009694: ;
    ITR(0x9694U);
    { /* 009694 009694 move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a5 + 0xEU), t1);
        }
    }
L_009698: ;
    ITR(0x9698U);
    { /* 009698 009698 move.w src=EA(d16 r=4 d=4 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x4U));
        SETW(d4, t1);
        }
    }
L_00969C: ;
    ITR(0x969CU);
    { /* 00969C 00969c lsr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d4 & 0xFFFF), 4, 16);
        SETW(d4, t1);
        }
    }
L_00969E: ;
    ITR(0x969EU);
    { /* 00969E 00969e andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0096A2: ;
    ITR(0x96A2U);
    { /* 0096A2 0096a2 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x9600U); goto L_009600; }
    }
L_0096A6: ;
    ITR(0x96A6U);
    { /* 0096A6 0096a6 andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_0096AA: ;
    ITR(0x96AAU);
    { /* 0096AA 0096aa lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 4, 16);
        SETW(d5, t1);
        }
    }
L_0096AC: ;
    ITR(0x96ACU);
    { /* 0096AC 0096ac tst.w src=None dst=EA(absw r=0 d=0 v=3c2) */
        { uint32_t t = rd16(0x3C2U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0096B0: ;
    ITR(0x96B0U);
    { /* 0096B0 0096b0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0096E2;
    }
L_0096B2: ;
    ITR(0x96B2U);
    { /* 0096B2 0096b2 tst.w src=None dst=EA(d16 r=5 d=18 v=0) */
        { uint32_t t = rd16((a5 + 0x12U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0096B6: ;
    ITR(0x96B6U);
    { /* 0096B6 0096b6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0096CC;
    }
L_0096B8: ;
    ITR(0x96B8U);
    { /* 0096B8 0096b8 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0096CE;
    }
L_0096BA: ;
    ITR(0x96BAU);
    { /* 0096BA 0096ba neg.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d5, t2);
        }
    }
L_0096BC: ;
    ITR(0x96BCU);
    { /* 0096BC 0096bc move.w src=EA(dn r=5 d=0 v=0) dst=EA(absw r=0 d=0 v=462) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16(0x462U, t1);
        }
    }
L_0096C0: ;
    ITR(0x96C0U);
    { /* 0096C0 0096c0 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_0096C2: ;
    ITR(0x96C2U);
    { /* 0096C2 0096c2 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_0096C6: ;
    ITR(0x96C6U);
    { /* 0096C6 0096c6 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0096C8: ;
    ITR(0x96C8U);
    { /* 0096C8 0096c8 bsr src=None dst=None cc=1 */
        CALL(g_00608E, 0x96CCU);
    }
L_0096CC: ;
    ITR(0x96CCU);
    { /* 0096CC 0096cc rts src=None dst=None */
        RTS();
    }
L_0096CE: ;
    ITR(0x96CEU);
    { /* 0096CE 0096ce move.w src=EA(dn r=5 d=0 v=0) dst=EA(absw r=0 d=0 v=462) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16(0x462U, t1);
        }
    }
L_0096D2: ;
    ITR(0x96D2U);
    { /* 0096D2 0096d2 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_0096D4: ;
    ITR(0x96D4U);
    { /* 0096D4 0096d4 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_0096D8: ;
    ITR(0x96D8U);
    { /* 0096D8 0096d8 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0096DC: ;
    ITR(0x96DCU);
    { /* 0096DC 0096dc bsr src=None dst=None cc=1 */
        CALL(g_0060D2, 0x96E0U);
    }
L_0096E0: ;
    ITR(0x96E0U);
    { /* 0096E0 0096e0 rts src=None dst=None */
        RTS();
    }
L_0096E2: ;
    ITR(0x96E2U);
    { /* 0096E2 0096e2 move.w src=EA(d16 r=5 d=10 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xAU));
        SETW(d0, t1);
        }
    }
L_0096E6: ;
    ITR(0x96E6U);
    { /* 0096E6 0096e6 move.l src=EA(absl r=0 d=0 v=9ea4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x9EA4U);
        d1 = t1;
        }
    }
L_0096EC: ;
    ITR(0x96ECU);
    { /* 0096EC 0096ec lsr.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d1, d0 & 63, 32);
        d1 = t1;
        }
    }
L_0096EE: ;
    ITR(0x96EEU);
    { /* 0096EE 0096ee btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d1;
        fz = !((t2 >> t1) & 1);
        }
    }
L_0096F2: ;
    ITR(0x96F2U);
    { /* 0096F2 0096f2 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x96BAU); goto L_0096BA; }
    }
L_0096F4: ;
    ITR(0x96F4U);
    { /* 0096F4 0096f4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x96CEU); goto L_0096CE; }
    }
}

void g_009C10(void)
{
    FN_ENTER(0x9C10U);
    goto L_009C10;
L_009C0A: ;
    ITR(0x9C0AU);
    { /* 009C0A 009c0a rts src=None dst=None */
        RTS();
    }
L_009C10: ;
    ITR(0x9C10U);
    { /* 009C10 009c10 clr.w src=None dst=EA(dn r=5 d=0 v=0) */
        SETW(d5, 0);
    }
L_009C12: ;
    ITR(0x9C12U);
    { /* 009C12 009c12 move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d1, t1);
        }
    }
L_009C14: ;
    ITR(0x9C14U);
    { /* 009C14 009c14 ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_009C16: ;
    ITR(0x9C16U);
    { /* 009C16 009c16 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_009C18: ;
    ITR(0x9C18U);
    { /* 009C18 009c18 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009C1A: ;
    ITR(0x9C1AU);
    { /* 009C1A 009c1a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_009C1E;
    }
L_009C1C: ;
    ITR(0x9C1CU);
    { /* 009C1C 009c1c moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x6U;
    }
L_009C1E: ;
    ITR(0x9C1EU);
    { /* 009C1E 009c1e cmp.b src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009C20: ;
    ITR(0x9C20U);
    { /* 009C20 009c20 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x9C0AU); goto L_009C0A; }
    }
L_009C22: ;
    ITR(0x9C22U);
    { /* 009C22 009c22 tst.b src=None dst=EA(idx r=0 d=0 v=0) */
        { uint32_t t = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_009C26: ;
    ITR(0x9C26U);
    { /* 009C26 009c26 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009C2A;
    }
L_009C28: ;
    ITR(0x9C28U);
    { /* 009C28 009c28 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x9C16U); goto L_009C16; }
    }
L_009C2A: ;
    ITR(0x9C2AU);
    { /* 009C2A 009c2a moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d5, 0xFFFFFFFFU, 0x80000000U);
    }
L_009C2C: ;
    ITR(0x9C2CU);
    { /* 009C2C 009c2c rts src=None dst=None */
        RTS();
    }
}

void g_009CE4(void)
{
    FN_ENTER(0x9CE4U);
L_009CE4: ;
    ITR(0x9CE4U);
    { /* 009CE4 009ce4 clr.b src=None dst=EA(d16 r=6 d=18 v=0) */
        wr8((a6 + 0x12U), 0);
    }
L_009CE8: ;
    ITR(0x9CE8U);
    { /* 009CE8 009ce8 clr.w src=None dst=EA(d16 r=6 d=20 v=0) */
        wr16((a6 + 0x14U), 0);
    }
L_009CEC: ;
    ITR(0x9CECU);
    { /* 009CEC 009cec movea.l src=EA(absw r=0 d=0 v=e60) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE60U);
    }
L_009CF0: ;
    ITR(0x9CF0U);
    { /* 009CF0 009cf0 move.b src=EA(ind r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd8(a4);
        SETB(d6, t1);
        }
    }
L_009CF2: ;
    ITR(0x9CF2U);
    { /* 009CF2 009cf2 ext.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, SX8(d6));
    }
L_009CF4: ;
    ITR(0x9CF4U);
    { /* 009CF4 009cf4 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009CF6: ;
    ITR(0x9CF6U);
    { /* 009CF6 009cf6 clr.b src=None dst=EA(d16 r=0 d=25 v=0) */
        wr8((a0 + 0x19U), 0);
    }
L_009CFA: ;
    ITR(0x9CFAU);
    { /* 009CFA 009cfa clr.b src=None dst=EA(d16 r=0 d=37 v=0) */
        wr8((a0 + 0x25U), 0);
    }
L_009CFE: ;
    ITR(0x9CFEU);
    { /* 009CFE 009cfe move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=10 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0xAU), t1);
        }
    }
L_009D04: ;
    ITR(0x9D04U);
    { /* 009D04 009d04 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=0 d=36 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a0 + 0x24U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_009D0A: ;
    ITR(0x9D0AU);
    { /* 009D0A 009d0a lea.l src=EA(d16 r=0 d=40 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x28U);
    }
L_009D0E: ;
    ITR(0x9D0EU);
    { /* 009D0E 009d0e dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x9CF6U); goto L_009CF6; }
        }
    }
L_009D12: ;
    ITR(0x9D12U);
    { /* 009D12 009d12 rts src=None dst=None */
        RTS();
    }
}

void g_009D9A(void)
{
    FN_ENTER(0x9D9AU);
L_009D9A: ;
    ITR(0x9D9AU);
    { /* 009D9A 009d9a clr.l src=None dst=EA(absw r=0 d=0 v=75e) */
        wr32(0x75EU, 0);
    }
L_009D9E: ;
    ITR(0x9D9EU);
    { /* 009D9E 009d9e clr.l src=None dst=EA(absw r=0 d=0 v=762) */
        wr32(0x762U, 0);
    }
L_009DA2: ;
    ITR(0x9DA2U);
    { /* 009DA2 009da2 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_009DA6: ;
    ITR(0x9DA6U);
    { /* 009DA6 009da6 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_009DAA: ;
    ITR(0x9DAAU);
    { /* 009DAA 009daa sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009DAE: ;
    ITR(0x9DAEU);
    { /* 009DAE 009dae sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_009DB2: ;
    ITR(0x9DB2U);
    { /* 009DB2 009db2 lea.l src=EA(absl r=0 d=0 v=9e1a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x9E1AU;
    }
L_009DB8: ;
    ITR(0x9DB8U);
    { /* 009DB8 009db8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_009DBA: ;
    ITR(0x9DBAU);
    { /* 009DBA 009dba move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_009DBC: ;
    ITR(0x9DBCU);
    { /* 009DBC 009dbc addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_009DC0: ;
    ITR(0x9DC0U);
    { /* 009DC0 009dc0 addi.w src=EA(imm r=0 d=0 v=30) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_009DC4: ;
    ITR(0x9DC4U);
    { /* 009DC4 009dc4 moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x6U;
    }
L_009DC6: ;
    ITR(0x9DC6U);
    { /* 009DC6 009dc6 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_009DC8: ;
    ITR(0x9DC8U);
    { /* 009DC8 009dc8 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_009DCA: ;
    ITR(0x9DCAU);
    { /* 009DCA 009dca cmp.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t4 = a1; a1 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009DCC: ;
    ITR(0x9DCCU);
    { /* 009DCC 009dcc bcc src=None dst=None cc=13 */
        if (COND_13) goto L_009DDE;
    }
L_009DCE: ;
    ITR(0x9DCEU);
    { /* 009DCE 009dce cmp.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t4 = a1; a1 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009DD0: ;
    ITR(0x9DD0U);
    { /* 009DD0 009dd0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_009DDE;
    }
L_009DD2: ;
    ITR(0x9DD2U);
    { /* 009DD2 009dd2 cmp.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a1; a1 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009DD4: ;
    ITR(0x9DD4U);
    { /* 009DD4 009dd4 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_009DDE;
    }
L_009DD6: ;
    ITR(0x9DD6U);
    { /* 009DD6 009dd6 cmp.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a1; a1 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009DD8: ;
    ITR(0x9DD8U);
    { /* 009DD8 009dd8 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_009DDE;
    }
L_009DDA: ;
    ITR(0x9DDAU);
    { /* 009DDA 009dda bset.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d6;
        fz = !((t2 >> t1) & 1);
        d6 = t2 | (1u << t1);
        }
    }
L_009DDE: ;
    ITR(0x9DDEU);
    { /* 009DDE 009dde lsl.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d6 & 0xFFFF), 1, 16);
        SETW(d6, t1);
        }
    }
L_009DE0: ;
    ITR(0x9DE0U);
    { /* 009DE0 009de0 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_009DE2: ;
    ITR(0x9DE2U);
    { /* 009DE2 009de2 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x9DC8U); goto L_009DC8; }
        }
    }
L_009DE6: ;
    ITR(0x9DE6U);
    { /* 009DE6 009de6 lea.l src=EA(absl r=0 d=0 v=9e52) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x9E52U;
    }
L_009DEC: ;
    ITR(0x9DECU);
    { /* 009DEC 009dec lea.l src=EA(absw r=0 d=0 v=75f) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x75FU;
    }
L_009DF0: ;
    ITR(0x9DF0U);
    { /* 009DF0 009df0 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x5U;
    }
L_009DF2: ;
    ITR(0x9DF2U);
    { /* 009DF2 009df2 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_009DF4: ;
    ITR(0x9DF4U);
    { /* 009DF4 009df4 btst.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0) & 31;
        uint32_t t2 = d6;
        fz = !((t2 >> t1) & 1);
        }
    }
L_009DF6: ;
    ITR(0x9DF6U);
    { /* 009DF6 009df6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009DFA;
    }
L_009DF8: ;
    ITR(0x9DF8U);
    { /* 009DF8 009df8 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_009DFA: ;
    ITR(0x9DFAU);
    { /* 009DFA 009dfa move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_009DFC: ;
    ITR(0x9DFCU);
    { /* 009DFC 009dfc btst.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0) & 31;
        uint32_t t2 = d6;
        fz = !((t2 >> t1) & 1);
        }
    }
L_009DFE: ;
    ITR(0x9DFEU);
    { /* 009DFE 009dfe bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009E02;
    }
L_009E00: ;
    ITR(0x9E00U);
    { /* 009E00 009e00 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_009E02: ;
    ITR(0x9E02U);
    { /* 009E02 009e02 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_009E04: ;
    ITR(0x9E04U);
    { /* 009E04 009e04 btst.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0) & 31;
        uint32_t t2 = d6;
        fz = !((t2 >> t1) & 1);
        }
    }
L_009E06: ;
    ITR(0x9E06U);
    { /* 009E06 009e06 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009E0A;
    }
L_009E08: ;
    ITR(0x9E08U);
    { /* 009E08 009e08 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_009E0A: ;
    ITR(0x9E0AU);
    { /* 009E0A 009e0a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1U;
    }
L_009E0C: ;
    ITR(0x9E0CU);
    { /* 009E0C 009e0c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x9DF2U); goto L_009DF2; }
        }
    }
L_009E10: ;
    ITR(0x9E10U);
    { /* 009E10 009e10 rts src=None dst=None */
        RTS();
    }
}

void g_00A178(void)
{
    FN_ENTER(0xA178U);
L_00A178: ;
    ITR(0xA178U);
    { /* 00A178 00a178 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=76e) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x76EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A17E: ;
    ITR(0xA17EU);
    { /* 00A17E 00a17e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00A182;
    }
L_00A180: ;
    ITR(0xA180U);
    { /* 00A180 00a180 rts src=None dst=None */
        RTS();
    }
L_00A182: ;
    ITR(0xA182U);
    { /* 00A182 00a182 tst.w src=None dst=EA(absw r=0 d=0 v=153e) */
        { uint32_t t = rd16(0x153EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00A186: ;
    ITR(0xA186U);
    { /* 00A186 00a186 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xA180U); goto L_00A180; }
    }
L_00A188: ;
    ITR(0xA188U);
    { /* 00A188 00a188 tst.w src=None dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t = rd16((a5 + 0x10U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00A18C: ;
    ITR(0xA18CU);
    { /* 00A18C 00a18c bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0xA180U); goto L_00A180; }
    }
L_00A18E: ;
    ITR(0xA18EU);
    { /* 00A18E 00a18e lea.l src=EA(absw r=0 d=0 v=14c6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14C6U;
    }
L_00A192: ;
    ITR(0xA192U);
    { /* 00A192 00a192 move.w src=EA(absw r=0 d=0 v=153e) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x153EU);
        SETW(d7, t1);
        }
    }
L_00A196: ;
    ITR(0xA196U);
    { /* 00A196 00a196 cmpi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A19A: ;
    ITR(0xA19AU);
    { /* 00A19A 00a19a bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00A19E;
    }
L_00A19C: ;
    ITR(0xA19CU);
    { /* 00A19C 00a19c moveq.l src=EA(imm r=0 d=0 v=14) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x14U;
    }
L_00A19E: ;
    ITR(0xA19EU);
    { /* 00A19E 00a19e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00A1A0: ;
    ITR(0xA1A0U);
    { /* 00A1A0 00a1a0 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00A1A2: ;
    ITR(0xA1A2U);
    { /* 00A1A2 00a1a2 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00A1A6: ;
    ITR(0xA1A6U);
    { /* 00A1A6 00a1a6 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00A1A8: ;
    ITR(0xA1A8U);
    { /* 00A1A8 00a1a8 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00A1AA: ;
    ITR(0xA1AAU);
    { /* 00A1AA 00a1aa move.w src=EA(d16 r=4 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x4U));
        SETW(d2, t1);
        }
    }
L_00A1AE: ;
    ITR(0xA1AEU);
    { /* 00A1AE 00a1ae clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_00A1B0: ;
    ITR(0xA1B0U);
    { /* 00A1B0 00a1b0 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t4 = (a0 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A1B6: ;
    ITR(0xA1B6U);
    { /* 00A1B6 00a1b6 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00A1BA;
    }
L_00A1B8: ;
    ITR(0xA1B8U);
    { /* 00A1B8 00a1b8 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x2U;
    }
L_00A1BA: ;
    ITR(0xA1BAU);
    { /* 00A1BA 00a1ba lsr.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), d3 & 63, 16);
        SETW(d2, t1);
        }
    }
L_00A1BC: ;
    ITR(0xA1BCU);
    { /* 00A1BC 00a1bc andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00A1C0: ;
    ITR(0xA1C0U);
    { /* 00A1C0 00a1c0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00A20C;
    }
L_00A1C2: ;
    ITR(0xA1C2U);
    { /* 00A1C2 00a1c2 cmpi.w src=EA(imm r=0 d=0 v=45) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x45U;
        uint32_t t4 = (a0 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A1C8: ;
    ITR(0xA1C8U);
    { /* 00A1C8 00a1c8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00A20C;
    }
L_00A1CA: ;
    ITR(0xA1CAU);
    { /* 00A1CA 00a1ca move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d2, t1);
        }
    }
L_00A1CC: ;
    ITR(0xA1CCU);
    { /* 00A1CC 00a1cc move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d3, t1);
        }
    }
L_00A1D0: ;
    ITR(0xA1D0U);
    { /* 00A1D0 00a1d0 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00A1D2: ;
    ITR(0xA1D2U);
    { /* 00A1D2 00a1d2 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00A1D4: ;
    ITR(0xA1D4U);
    { /* 00A1D4 00a1d4 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00A1D8: ;
    ITR(0xA1D8U);
    { /* 00A1D8 00a1d8 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A1DC: ;
    ITR(0xA1DCU);
    { /* 00A1DC 00a1dc cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A1DE: ;
    ITR(0xA1DEU);
    { /* 00A1DE 00a1de bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00A20C;
    }
L_00A1E0: ;
    ITR(0xA1E0U);
    { /* 00A1E0 00a1e0 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A1E2: ;
    ITR(0xA1E2U);
    { /* 00A1E2 00a1e2 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00A20C;
    }
L_00A1E4: ;
    ITR(0xA1E4U);
    { /* 00A1E4 00a1e4 subi.w src=EA(imm r=0 d=0 v=30) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00A1E8: ;
    ITR(0xA1E8U);
    { /* 00A1E8 00a1e8 subi.w src=EA(imm r=0 d=0 v=30) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A1EC: ;
    ITR(0xA1ECU);
    { /* 00A1EC 00a1ec cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A1EE: ;
    ITR(0xA1EEU);
    { /* 00A1EE 00a1ee bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00A20C;
    }
L_00A1F0: ;
    ITR(0xA1F0U);
    { /* 00A1F0 00a1f0 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A1F2: ;
    ITR(0xA1F2U);
    { /* 00A1F2 00a1f2 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00A20C;
    }
L_00A1F4: ;
    ITR(0xA1F4U);
    { /* 00A1F4 00a1f4 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00A1F6: ;
    ITR(0xA1F6U);
    { /* 00A1F6 00a1f6 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d2, t1);
        }
    }
L_00A1F8: ;
    ITR(0xA1F8U);
    { /* 00A1F8 00a1f8 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d3, t1);
        }
    }
L_00A1FC: ;
    ITR(0xA1FCU);
    { /* 00A1FC 00a1fc add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00A200: ;
    ITR(0xA200U);
    { /* 00A200 00a200 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A204: ;
    ITR(0xA204U);
    { /* 00A204 00a204 move.w src=EA(d16 r=0 d=4 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x4U));
        SETW(d4, t1);
        }
    }
L_00A208: ;
    ITR(0xA208U);
    { /* 00A208 00a208 bra src=None dst=None cc=0 */
        goto L_00A216;
    }
L_00A20C: ;
    ITR(0xA20CU);
    { /* 00A20C 00a20c lea.l src=EA(d16 r=0 d=6 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x6U);
    }
L_00A210: ;
    ITR(0xA210U);
    { /* 00A210 00a210 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xA1AAU); goto L_00A1AA; }
        }
    }
L_00A214: ;
    ITR(0xA214U);
    { /* 00A214 00a214 rts src=None dst=None */
        RTS();
    }
L_00A216: ;
    ITR(0xA216U);
    { /* 00A216 00a216 lea.l src=EA(absl r=0 d=0 v=1af62) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AF62U;
    }
L_00A21C: ;
    ITR(0xA21CU);
    { /* 00A21C 00a21c lea.l src=EA(d16 r=0 d=1600 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x640U);
    }
L_00A220: ;
    ITR(0xA220U);
    { /* 00A220 00a220 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d6, t1);
        }
    }
L_00A224: ;
    ITR(0xA224U);
    { /* 00A224 00a224 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x8U;
    }
L_00A226: ;
    ITR(0xA226U);
    { /* 00A226 00a226 tst.w src=None dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t = rd16((a0 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00A22A: ;
    ITR(0xA22AU);
    { /* 00A22A 00a22a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00A234;
    }
L_00A22C: ;
    ITR(0xA22CU);
    { /* 00A22C 00a22c tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00A230: ;
    ITR(0xA230U);
    { /* 00A230 00a230 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00A23A;
    }
L_00A234: ;
    ITR(0xA234U);
    { /* 00A234 00a234 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xA224U); goto L_00A224; }
        }
    }
L_00A238: ;
    ITR(0xA238U);
    { /* 00A238 00a238 rts src=None dst=None */
        RTS();
    }
L_00A23A: ;
    ITR(0xA23AU);
    { /* 00A23A 00a23a cmp.w src=EA(d16 r=0 d=4 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x4U));
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A23E: ;
    ITR(0xA23EU);
    { /* 00A23E 00a23e bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0xA234U); goto L_00A234; }
    }
L_00A240: ;
    ITR(0xA240U);
    { /* 00A240 00a240 cmp.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A242: ;
    ITR(0xA242U);
    { /* 00A242 00a242 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0xA234U); goto L_00A234; }
    }
L_00A244: ;
    ITR(0xA244U);
    { /* 00A244 00a244 cmp.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A248: ;
    ITR(0xA248U);
    { /* 00A248 00a248 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0xA234U); goto L_00A234; }
    }
L_00A24A: ;
    ITR(0xA24AU);
    { /* 00A24A 00a24a move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=5 d=20 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a5 + 0x14U), t1);
        }
    }
L_00A24E: ;
    ITR(0xA24EU);
    { /* 00A24E 00a24e move.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=5 d=22 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16((a5 + 0x16U), t1);
        }
    }
L_00A252: ;
    ITR(0xA252U);
    { /* 00A252 00a252 move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a5 + 0x10U), t1);
        }
    }
L_00A256: ;
    ITR(0xA256U);
    { /* 00A256 00a256 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x4U), t1);
        }
    }
L_00A25C: ;
    ITR(0xA25CU);
    { /* 00A25C 00a25c clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00A260: ;
    ITR(0xA260U);
    { /* 00A260 00a260 rts src=None dst=None */
        RTS();
    }
}

void g_00AB86(void)
{
    FN_ENTER(0xAB86U);
L_00AB86: ;
    ITR(0xAB86U);
    { /* 00AB86 00ab86 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00AB88: ;
    ITR(0xAB88U);
    { /* 00AB88 00ab88 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00AB8A: ;
    ITR(0xAB8AU);
    { /* 00AB8A 00ab8a asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 5, 16);
        SETW(d4, t1);
        }
    }
L_00AB8C: ;
    ITR(0xAB8CU);
    { /* 00AB8C 00ab8c asr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d5 & 0xFFFF), 4, 16);
        SETW(d5, t1);
        }
    }
L_00AB8E: ;
    ITR(0xAB8EU);
    { /* 00AB8E 00ab8e addq.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00AB90: ;
    ITR(0xAB90U);
    { /* 00AB90 00ab90 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 2, 16);
        SETW(d5, t1);
        }
    }
L_00AB92: ;
    ITR(0xAB92U);
    { /* 00AB92 00ab92 add.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00AB94: ;
    ITR(0xAB94U);
    { /* 00AB94 00ab94 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 2, 16);
        SETW(d5, t1);
        }
    }
L_00AB96: ;
    ITR(0xAB96U);
    { /* 00AB96 00ab96 add.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00AB98: ;
    ITR(0xAB98U);
    { /* 00AB98 00ab98 addi.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00AB9C: ;
    ITR(0xAB9CU);
    { /* 00AB9C 00ab9c movea.l src=EA(absw r=0 d=0 v=52a) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x52AU);
    }
L_00ABA0: ;
    ITR(0xABA0U);
    { /* 00ABA0 00aba0 movea.l src=EA(an r=3 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a3;
    }
L_00ABA2: ;
    ITR(0xABA2U);
    { /* 00ABA2 00aba2 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d4 & 0xFFFF));
    }
L_00ABA4: ;
    ITR(0xABA4U);
    { /* 00ABA4 00aba4 cmpa.l src=EA(an r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        { uint32_t t1 = a2; uint32_t t2 = a3; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00ABA6: ;
    ITR(0xABA6U);
    { /* 00ABA6 00aba6 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00ABC0;
    }
L_00ABA8: ;
    ITR(0xABA8U);
    { /* 00ABA8 00aba8 adda.w src=EA(imm r=0 d=0 v=17c) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x17CU;
    }
L_00ABAC: ;
    ITR(0xABACU);
    { /* 00ABAC 00abac cmpa.l src=EA(an r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        { uint32_t t1 = a2; uint32_t t2 = a3; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00ABAE: ;
    ITR(0xABAEU);
    { /* 00ABAE 00abae bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00ABC0;
    }
L_00ABB0: ;
    ITR(0xABB0U);
    { /* 00ABB0 00abb0 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8(a3, t1);
        }
    }
L_00ABB4: ;
    ITR(0xABB4U);
    { /* 00ABB4 00abb4 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=3 d=20 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a3 + 0x14U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00ABBA: ;
    ITR(0xABBAU);
    { /* 00ABBA 00abba bset.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_00ABC0: ;
    ITR(0xABC0U);
    { /* 00ABC0 00abc0 rts src=None dst=None */
        RTS();
    }
}

void g_00AD34(void)
{
    FN_ENTER(0xAD34U);
L_00AD34: ;
    ITR(0xAD34U);
    { /* 00AD34 00ad34 bsr src=None dst=None cc=1 */
        CALL(g_00A90E, 0xAD38U);
    }
L_00AD38: ;
    ITR(0xAD38U);
    { /* 00AD38 00ad38 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00AD3A: ;
    ITR(0xAD3AU);
    { /* 00AD3A 00ad3a move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00AD3C: ;
    ITR(0xAD3CU);
    { /* 00AD3C 00ad3c andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00AD40: ;
    ITR(0xAD40U);
    { /* 00AD40 00ad40 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00AD44: ;
    ITR(0xAD44U);
    { /* 00AD44 00ad44 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_00AD46: ;
    ITR(0xAD46U);
    { /* 00AD46 00ad46 clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_00AD48: ;
    ITR(0xAD48U);
    { /* 00AD48 00ad48 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00AD4A: ;
    ITR(0xAD4AU);
    { /* 00AD4A 00ad4a cmpi.w src=EA(imm r=0 d=0 v=fff6) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFF6U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AD4E: ;
    ITR(0xAD4EU);
    { /* 00AD4E 00ad4e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00AD70;
    }
L_00AD50: ;
    ITR(0xAD50U);
    { /* 00AD50 00ad50 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00AD52: ;
    ITR(0xAD52U);
    { /* 00AD52 00ad52 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00AD64;
    }
L_00AD54: ;
    ITR(0xAD54U);
    { /* 00AD54 00ad54 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AD5A: ;
    ITR(0xAD5AU);
    { /* 00AD5A 00ad5a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00AD70;
    }
L_00AD5C: ;
    ITR(0xAD5CU);
    { /* 00AD5C 00ad5c cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=129 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x81U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AD62: ;
    ITR(0xAD62U);
    { /* 00AD62 00ad62 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00AD70;
    }
L_00AD64: ;
    ITR(0xAD64U);
    { /* 00AD64 00ad64 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00AD66: ;
    ITR(0xAD66U);
    { /* 00AD66 00ad66 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00AD68: ;
    ITR(0xAD68U);
    { /* 00AD68 00ad68 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00AD6C: ;
    ITR(0xAD6CU);
    { /* 00AD6C 00ad6c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00AD70;
    }
L_00AD6E: ;
    ITR(0xAD6EU);
    { /* 00AD6E 00ad6e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x1U;
    }
L_00AD70: ;
    ITR(0xAD70U);
    { /* 00AD70 00ad70 tst.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t = (d5 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00AD72: ;
    ITR(0xAD72U);
    { /* 00AD72 00ad72 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00ADC0;
    }
L_00AD74: ;
    ITR(0xAD74U);
    { /* 00AD74 00ad74 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00AD7A;
    }
L_00AD76: ;
    ITR(0xAD76U);
    { /* 00AD76 00ad76 bsr src=None dst=None cc=1 */
        CALL(g_00AF10, 0xAD7AU);
    }
L_00AD7A: ;
    ITR(0xAD7AU);
    { /* 00AD7A 00ad7a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=256 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x100U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AD80: ;
    ITR(0xAD80U);
    { /* 00AD80 00ad80 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00AD90;
    }
L_00AD82: ;
    ITR(0xAD82U);
    { /* 00AD82 00ad82 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AD86: ;
    ITR(0xAD86U);
    { /* 00AD86 00ad86 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00ADC0;
    }
L_00AD88: ;
    ITR(0xAD88U);
    { /* 00AD88 00ad88 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=257 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x101U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AD8E: ;
    ITR(0xAD8EU);
    { /* 00AD8E 00ad8e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00ADC0;
    }
L_00AD90: ;
    ITR(0xAD90U);
    { /* 00AD90 00ad90 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00AD94: ;
    ITR(0xAD94U);
    { /* 00AD94 00ad94 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00AD96: ;
    ITR(0xAD96U);
    { /* 00AD96 00ad96 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00ADA2;
    }
L_00AD98: ;
    ITR(0xAD98U);
    { /* 00AD98 00ad98 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00AD9C: ;
    ITR(0xAD9CU);
    { /* 00AD9C 00ad9c addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00ADA0: ;
    ITR(0xADA0U);
    { /* 00ADA0 00ada0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x1U;
    }
L_00ADA2: ;
    ITR(0xADA2U);
    { /* 00ADA2 00ada2 bsr src=None dst=None cc=1 */
        CALL(g_00AF10, 0xADA6U);
    }
L_00ADA6: ;
    ITR(0xADA6U);
    { /* 00ADA6 00ada6 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=256 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x100U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00ADAC: ;
    ITR(0xADACU);
    { /* 00ADAC 00adac bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00ADBA;
    }
L_00ADAE: ;
    ITR(0xADAEU);
    { /* 00ADAE 00adae lea.l src=EA(d16 r=2 d=128 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x80U);
    }
L_00ADB2: ;
    ITR(0xADB2U);
    { /* 00ADB2 00adb2 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00ADB6: ;
    ITR(0xADB6U);
    { /* 00ADB6 00adb6 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00ADB8: ;
    ITR(0xADB8U);
    { /* 00ADB8 00adb8 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xADA6U); goto L_00ADA6; }
    }
L_00ADBA: ;
    ITR(0xADBAU);
    { /* 00ADBA 00adba move.w src=EA(dn r=4 d=0 v=0) dst=EA(absw r=0 d=0 v=774) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16(0x774U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00ADBE: ;
    ITR(0xADBEU);
    { /* 00ADBE 00adbe rts src=None dst=None */
        RTS();
    }
L_00ADC0: ;
    ITR(0xADC0U);
    { /* 00ADC0 00adc0 lea.l src=EA(pcd r=0 d=0 v=a7f4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xA7F4U;
    }
L_00ADC4: ;
    ITR(0xADC4U);
    { /* 00ADC4 00adc4 add.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)));
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00ADC8: ;
    ITR(0xADC8U);
    { /* 00ADC8 00adc8 add.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)));
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00ADCC: ;
    ITR(0xADCCU);
    { /* 00ADCC 00adcc bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00ADD8;
    }
L_00ADCE: ;
    ITR(0xADCEU);
    { /* 00ADCE 00adce addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00ADD2: ;
    ITR(0xADD2U);
    { /* 00ADD2 00add2 lea.l src=EA(d16 r=2 d=-128 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0xFFFFFF80U);
    }
L_00ADD6: ;
    ITR(0xADD6U);
    { /* 00ADD6 00add6 bra src=None dst=None cc=0 */
        goto L_00ADE6;
    }
L_00ADD8: ;
    ITR(0xADD8U);
    { /* 00ADD8 00add8 cmpi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00ADDC: ;
    ITR(0xADDCU);
    { /* 00ADDC 00addc bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00ADE6;
    }
L_00ADDE: ;
    ITR(0xADDEU);
    { /* 00ADDE 00adde subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00ADE2: ;
    ITR(0xADE2U);
    { /* 00ADE2 00ade2 lea.l src=EA(d16 r=2 d=128 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x80U);
    }
L_00ADE6: ;
    ITR(0xADE6U);
    { /* 00ADE6 00ade6 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a2;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00ADEA: ;
    ITR(0xADEAU);
    { /* 00ADEA 00adea bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00ADFA;
    }
L_00ADEC: ;
    ITR(0xADECU);
    { /* 00ADEC 00adec cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00ADF0: ;
    ITR(0xADF0U);
    { /* 00ADF0 00adf0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00AE16;
    }
L_00ADF2: ;
    ITR(0xADF2U);
    { /* 00ADF2 00adf2 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00ADF8: ;
    ITR(0xADF8U);
    { /* 00ADF8 00adf8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00AE16;
    }
L_00ADFA: ;
    ITR(0xADFAU);
    { /* 00ADFA 00adfa andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00ADFE: ;
    ITR(0xADFEU);
    { /* 00ADFE 00adfe clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_00AE00: ;
    ITR(0xAE00U);
    { /* 00AE00 00ae00 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00AE04: ;
    ITR(0xAE04U);
    { /* 00AE04 00ae04 lea.l src=EA(d16 r=2 d=128 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x80U);
    }
L_00AE08: ;
    ITR(0xAE08U);
    { /* 00AE08 00ae08 move.w src=EA(dn r=4 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00AE0A: ;
    ITR(0xAE0AU);
    { /* 00AE0A 00ae0a move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00AE0C: ;
    ITR(0xAE0CU);
    { /* 00AE0C 00ae0c addi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00AE10: ;
    ITR(0xAE10U);
    { /* 00AE10 00ae10 asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_00AE12: ;
    ITR(0xAE12U);
    { /* 00AE12 00ae12 add.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        uint32_t t4 = a7; a7 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00AE14: ;
    ITR(0xAE14U);
    { /* 00AE14 00ae14 moveq.l src=EA(imm r=0 d=0 v=fffffff6) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0xFFFFFFF6U;
    }
L_00AE16: ;
    ITR(0xAE16U);
    { /* 00AE16 00ae16 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00AE18: ;
    ITR(0xAE18U);
    { /* 00AE18 00ae18 cmpi.w src=EA(imm r=0 d=0 v=fff4) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFF4U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AE1C: ;
    ITR(0xAE1CU);
    { /* 00AE1C 00ae1c bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0xAD48U); goto L_00AD48; }
    }
L_00AE20: ;
    ITR(0xAE20U);
    { /* 00AE20 00ae20 moveq.l src=EA(imm r=0 d=0 v=fffffff6) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0xFFFFFFF6U;
    }
L_00AE22: ;
    ITR(0xAE22U);
    { /* 00AE22 00ae22 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xAD48U); goto L_00AD48; }
    }
}

void g_00BDAC(void)
{
    FN_ENTER(0xBDACU);
L_00BDAC: ;
    ITR(0xBDACU);
    { /* 00BDAC 00bdac andi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00BDB0: ;
    ITR(0xBDB0U);
    { /* 00BDB0 00bdb0 addi.w src=EA(imm r=0 d=0 v=1c9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1C9U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00BDB4: ;
    ITR(0xBDB4U);
    { /* 00BDB4 00bdb4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00BDB6: ;
    ITR(0xBDB6U);
    { /* 00BDB6 00bdb6 move.w src=EA(imm r=0 d=0 v=40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        SETW(d0, t1);
        }
    }
L_00BDBA: ;
    ITR(0xBDBAU);
    { /* 00BDBA 00bdba move.w src=EA(absw r=0 d=0 v=902) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x902U);
        SETW(d1, t1);
        }
    }
L_00BDBE: ;
    ITR(0xBDBEU);
    { /* 00BDBE 00bdbe addi.w src=EA(imm r=0 d=0 v=3a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3AU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00BDC2: ;
    ITR(0xBDC2U);
    { /* 00BDC2 00bdc2 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00BDC6: ;
    ITR(0xBDC6U);
    { /* 00BDC6 00bdc6 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00BDCA: ;
    ITR(0xBDCAU);
    { /* 00BDCA 00bdca jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xBDD0U);
    }
L_00BDD0: ;
    ITR(0xBDD0U);
    { /* 00BDD0 00bdd0 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00BDD4: ;
    ITR(0xBDD4U);
    { /* 00BDD4 00bdd4 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00BDD8: ;
    ITR(0xBDD8U);
    { /* 00BDD8 00bdd8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00BDDA: ;
    ITR(0xBDDAU);
    { /* 00BDDA 00bdda jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xBDE0U);
    }
L_00BDE0: ;
    ITR(0xBDE0U);
    { /* 00BDE0 00bde0 rts src=None dst=None */
        RTS();
    }
}

void g_00C0EE(void)
{
    FN_ENTER(0xC0EEU);
L_00C0EE: ;
    ITR(0xC0EEU);
    { /* 00C0EE 00c0ee moveq.l src=EA(imm r=0 d=0 v=e) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xEU;
    }
L_00C0F0: ;
    ITR(0xC0F0U);
    { /* 00C0F0 00c0f0 lea.l src=EA(absw r=0 d=0 v=7c0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x7C0U;
    }
L_00C0F4: ;
    ITR(0xC0F4U);
    { /* 00C0F4 00c0f4 tst.w src=None dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t = rd16((a0 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00C0F8: ;
    ITR(0xC0F8U);
    { /* 00C0F8 00c0f8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00C178;
    }
L_00C0FC: ;
    ITR(0xC0FCU);
    { /* 00C0FC 00c0fc movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d4 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00C100: ;
    ITR(0xC100U);
    { /* 00C100 00c100 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C102: ;
    ITR(0xC102U);
    { /* 00C102 00c102 add.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00C104: ;
    ITR(0xC104U);
    { /* 00C104 00c104 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00C106: ;
    ITR(0xC106U);
    { /* 00C106 00c106 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a0, t1);
        }
    }
L_00C108: ;
    ITR(0xC108U);
    { /* 00C108 00c108 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_00C10C: ;
    ITR(0xC10CU);
    { /* 00C10C 00c10c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x8U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00C110: ;
    ITR(0xC110U);
    { /* 00C110 00c110 tst.w src=None dst=EA(absw r=0 d=0 v=314) */
        { uint32_t t = rd16(0x314U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00C114: ;
    ITR(0xC114U);
    { /* 00C114 00c114 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00C120;
    }
L_00C116: ;
    ITR(0xC116U);
    { /* 00C116 00c116 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00C11A: ;
    ITR(0xC11AU);
    { /* 00C11A 00c11a andi.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a0 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00C120: ;
    ITR(0xC120U);
    { /* 00C120 00c120 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C124: ;
    ITR(0xC124U);
    { /* 00C124 00c124 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C128: ;
    ITR(0xC128U);
    { /* 00C128 00c128 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C12C: ;
    ITR(0xC12CU);
    { /* 00C12C 00c12c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00C136;
    }
L_00C12E: ;
    ITR(0xC12EU);
    { /* 00C12E 00c12e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C134: ;
    ITR(0xC134U);
    { /* 00C134 00c134 bra src=None dst=None cc=0 */
        goto L_00C178;
    }
L_00C136: ;
    ITR(0xC136U);
    { /* 00C136 00c136 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_00C13A: ;
    ITR(0xC13AU);
    { /* 00C13A 00c13a addi.w src=EA(imm r=0 d=0 v=1d5) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1D5U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C13E: ;
    ITR(0xC13EU);
    { /* 00C13E 00c13e jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xC144U);
    }
L_00C144: ;
    ITR(0xC144U);
    { /* 00C144 00c144 movem_to_reg.l src=EA(ind r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        }
    }
L_00C148: ;
    ITR(0xC148U);
    { /* 00C148 00c148 lea.l src=EA(d16 r=0 d=6 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a0 + 0x6U);
    }
L_00C14C: ;
    ITR(0xC14CU);
    { /* 00C14C 00c14c addi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C150: ;
    ITR(0xC150U);
    { /* 00C150 00c150 addi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C154: ;
    ITR(0xC154U);
    { /* 00C154 00c154 jsr src=EA(absl r=0 d=0 v=19958) dst=None */
        CALL(g_019958, 0xC15AU);
    }
L_00C15A: ;
    ITR(0xC15AU);
    { /* 00C15A 00c15a tst.w src=None dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t = rd16((a0 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00C15E: ;
    ITR(0xC15EU);
    { /* 00C15E 00c15e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00C174;
    }
L_00C160: ;
    ITR(0xC160U);
    { /* 00C160 00c160 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C164: ;
    ITR(0xC164U);
    { /* 00C164 00c164 movem_to_reg.l src=EA(ind r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        }
    }
L_00C168: ;
    ITR(0xC168U);
    { /* 00C168 00c168 bsr src=None dst=None cc=1 */
        CALL(g_00C182, 0xC16CU);
    }
L_00C16C: ;
    ITR(0xC16CU);
    { /* 00C16C 00c16c movem_to_reg.l src=EA(ind r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        }
    }
L_00C170: ;
    ITR(0xC170U);
    { /* 00C170 00c170 bsr src=None dst=None cc=1 */
        CALL(g_00C182, 0xC174U);
    }
L_00C174: ;
    ITR(0xC174U);
    { /* 00C174 00c174 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00C178: ;
    ITR(0xC178U);
    { /* 00C178 00c178 lea.l src=EA(d16 r=0 d=10 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xAU);
    }
L_00C17C: ;
    ITR(0xC17CU);
    { /* 00C17C 00c17c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xC0F4U); goto L_00C0F4; }
        }
    }
L_00C180: ;
    ITR(0xC180U);
    { /* 00C180 00c180 rts src=None dst=None */
        RTS();
    }
}

void g_00C930(void)
{
    FN_ENTER(0xC930U);
L_00C930: ;
    ITR(0xC930U);
    { /* 00C930 00c930 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00C932: ;
    ITR(0xC932U);
    { /* 00C932 00c932 movea.l src=EA(absw r=0 d=0 v=10ee) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10EEU);
    }
L_00C936: ;
    ITR(0xC936U);
    { /* 00C936 00c936 move.w src=EA(absw r=0 d=0 v=790) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x790U);
        SETW(d6, t1);
        }
    }
L_00C93A: ;
    ITR(0xC93AU);
    { /* 00C93A 00c93a move.w src=EA(absw r=0 d=0 v=792) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x792U);
        SETW(d7, t1);
        }
    }
L_00C93E: ;
    ITR(0xC93EU);
    { /* 00C93E 00c93e addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_00C940: ;
    ITR(0xC940U);
    { /* 00C940 00c940 addi.w src=EA(imm r=0 d=0 v=17) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x17U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C944: ;
    ITR(0xC944U);
    { /* 00C944 00c944 move.w src=EA(imm r=0 d=0 v=31) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x31U;
        SETW(d5, t1);
        }
    }
L_00C948: ;
    ITR(0xC948U);
    { /* 00C948 00c948 clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_00C94A: ;
    ITR(0xC94AU);
    { /* 00C94A 00c94a tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00C94C: ;
    ITR(0xC94CU);
    { /* 00C94C 00c94c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00C994;
    }
L_00C94E: ;
    ITR(0xC94EU);
    { /* 00C94E 00c94e bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xC952U);
    }
L_00C952: ;
    ITR(0xC952U);
    { /* 00C952 00c952 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C956: ;
    ITR(0xC956U);
    { /* 00C956 00c956 add.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C958: ;
    ITR(0xC958U);
    { /* 00C958 00c958 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C95A: ;
    ITR(0xC95AU);
    { /* 00C95A 00c95a bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xC95EU);
    }
L_00C95E: ;
    ITR(0xC95EU);
    { /* 00C95E 00c95e andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C962: ;
    ITR(0xC962U);
    { /* 00C962 00c962 add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C964: ;
    ITR(0xC964U);
    { /* 00C964 00c964 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C968: ;
    ITR(0xC968U);
    { /* 00C968 00c968 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xC96CU);
    }
L_00C96C: ;
    ITR(0xC96CU);
    { /* 00C96C 00c96c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00C96E: ;
    ITR(0xC96EU);
    { /* 00C96E 00c96e andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C972: ;
    ITR(0xC972U);
    { /* 00C972 00c972 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C974: ;
    ITR(0xC974U);
    { /* 00C974 00c974 neg.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d0, t2);
        }
    }
L_00C976: ;
    ITR(0xC976U);
    { /* 00C976 00c976 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x4U), t1);
        }
    }
L_00C97A: ;
    ITR(0xC97AU);
    { /* 00C97A 00c97a move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_00C97C: ;
    ITR(0xC97CU);
    { /* 00C97C 00c97c lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_00C97E: ;
    ITR(0xC97EU);
    { /* 00C97E 00c97e andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C982: ;
    ITR(0xC982U);
    { /* 00C982 00c982 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00C984: ;
    ITR(0xC984U);
    { /* 00C984 00c984 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x6U), t1);
        }
    }
L_00C988: ;
    ITR(0xC988U);
    { /* 00C988 00c988 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C98A: ;
    ITR(0xC98AU);
    { /* 00C98A 00c98a cmpi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C98E: ;
    ITR(0xC98EU);
    { /* 00C98E 00c98e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00C994;
    }
L_00C990: ;
    ITR(0xC990U);
    { /* 00C990 00c990 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C992: ;
    ITR(0xC992U);
    { /* 00C992 00c992 rts src=None dst=None */
        RTS();
    }
L_00C994: ;
    ITR(0xC994U);
    { /* 00C994 00c994 lea.l src=EA(d16 r=0 d=10 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xAU);
    }
L_00C998: ;
    ITR(0xC998U);
    { /* 00C998 00c998 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xC94AU); goto L_00C94A; }
        }
    }
L_00C99C: ;
    ITR(0xC99CU);
    { /* 00C99C 00c99c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C99E: ;
    ITR(0xC99EU);
    { /* 00C99E 00c99e rts src=None dst=None */
        RTS();
    }
}

void g_00DD02(void)
{
    FN_ENTER(0xDD02U);
L_00DD02: ;
    ITR(0xDD02U);
    { /* 00DD02 00dd02 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE30U);
    }
L_00DD06: ;
    ITR(0xDD06U);
    { /* 00DD06 00dd06 lea.l src=EA(absw r=0 d=0 v=117a) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x117AU;
    }
L_00DD0A: ;
    ITR(0xDD0AU);
    { /* 00DD0A 00dd0a clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_00DD0C: ;
    ITR(0xDD0CU);
    { /* 00DD0C 00dd0c tst.w src=None dst=EA(absw r=0 d=0 v=3e4) */
        { uint32_t t = rd16(0x3E4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00DD10: ;
    ITR(0xDD10U);
    { /* 00DD10 00dd10 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00DD30;
    }
L_00DD12: ;
    ITR(0xDD12U);
    { /* 00DD12 00dd12 move.w src=EA(imm r=0 d=0 v=1fff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FFFU;
        SETW(d0, t1);
        }
    }
L_00DD16: ;
    ITR(0xDD16U);
    { /* 00DD16 00dd16 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_00DD18: ;
    ITR(0xDD18U);
    { /* 00DD18 00dd18 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DD1E: ;
    ITR(0xDD1EU);
    { /* 00DD1E 00dd1e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00DD2C;
    }
L_00DD20: ;
    ITR(0xDD20U);
    { /* 00DD20 00dd20 cmpi.b src=EA(imm r=0 d=0 v=23) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x23U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00DD24: ;
    ITR(0xDD24U);
    { /* 00DD24 00dd24 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00DD44;
    }
L_00DD26: ;
    ITR(0xDD26U);
    { /* 00DD26 00dd26 cmpi.b src=EA(imm r=0 d=0 v=24) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x24U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00DD2A: ;
    ITR(0xDD2AU);
    { /* 00DD2A 00dd2a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00DD44;
    }
L_00DD2C: ;
    ITR(0xDD2CU);
    { /* 00DD2C 00dd2c dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xDD16U); goto L_00DD16; }
        }
    }
L_00DD30: ;
    ITR(0xDD30U);
    { /* 00DD30 00dd30 cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DD34: ;
    ITR(0xDD34U);
    { /* 00DD34 00dd34 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00DD42;
    }
L_00DD36: ;
    ITR(0xDD36U);
    { /* 00DD36 00dd36 move.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFFFFFFFU;
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        }
    }
L_00DD3C: ;
    ITR(0xDD3CU);
    { /* 00DD3C 00dd3c move.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFFFFFFFU;
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00DD42: ;
    ITR(0xDD42U);
    { /* 00DD42 00dd42 rts src=None dst=None */
        RTS();
    }
L_00DD44: ;
    ITR(0xDD44U);
    { /* 00DD44 00dd44 cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DD48: ;
    ITR(0xDD48U);
    { /* 00DD48 00dd48 bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0xDD2CU); goto L_00DD2C; }
    }
L_00DD4A: ;
    ITR(0xDD4AU);
    { /* 00DD4A 00dd4a move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = a0;
        d2 = t1;
        }
    }
L_00DD4C: ;
    ITR(0xDD4CU);
    { /* 00DD4C 00dd4c subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d2;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_00DD4E: ;
    ITR(0xDD4EU);
    { /* 00DD4E 00dd4e sub.l src=EA(absw r=0 d=0 v=e30) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0xE30U);
        uint32_t t2 = d2;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_00DD52: ;
    ITR(0xDD52U);
    { /* 00DD52 00dd52 divs.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t dv_ = 0x80U; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d2, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d2 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_00DD56: ;
    ITR(0xDD56U);
    { /* 00DD56 00dd56 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_00DD58: ;
    ITR(0xDD58U);
    { /* 00DD58 00dd58 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_00DD5A: ;
    ITR(0xDD5AU);
    { /* 00DD5A 00dd5a move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        }
    }
L_00DD5C: ;
    ITR(0xDD5CU);
    { /* 00DD5C 00dd5c clr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 2;
        wr16(t1, 0);
    }
L_00DD5E: ;
    ITR(0xDD5EU);
    { /* 00DD5E 00dd5e move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_00DD60: ;
    ITR(0xDD60U);
    { /* 00DD60 00dd60 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00DD62: ;
    ITR(0xDD62U);
    { /* 00DD62 00dd62 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xDD2CU); goto L_00DD2C; }
    }
}

void g_00E11C(void)
{
    FN_ENTER(0xE11CU);
L_00E11C: ;
    ITR(0xE11CU);
    { /* 00E11C 00e11c move.b src=EA(d16 r=6 d=9 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x9U));
        SETB(d2, t1);
        }
    }
L_00E120: ;
    ITR(0xE120U);
    { /* 00E120 00e120 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_00E122: ;
    ITR(0xE122U);
    { /* 00E122 00e122 move.l src=EA(imm r=0 d=0 v=180018) dst=EA(absw r=0 d=0 v=51a) */
        { uint32_t t1 = 0x180018U;
        wr32(0x51AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00E12A: ;
    ITR(0xE12AU);
    { /* 00E12A 00e12a bsr src=None dst=None cc=1 */
        CALL(g_00D716, 0xE12EU);
    }
L_00E12E: ;
    ITR(0xE12EU);
    { /* 00E12E 00e12e tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00E130: ;
    ITR(0xE130U);
    { /* 00E130 00e130 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00E138;
    }
L_00E132: ;
    ITR(0xE132U);
    { /* 00E132 00e132 move.b src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=6 d=9 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8((a6 + 0x9U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00E136: ;
    ITR(0xE136U);
    { /* 00E136 00e136 rts src=None dst=None */
        RTS();
    }
L_00E138: ;
    ITR(0xE138U);
    { /* 00E138 00e138 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=6 d=8 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a6 + 0x8U), t1);
        }
    }
L_00E13E: ;
    ITR(0xE13EU);
    { /* 00E13E 00e13e move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=9 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a6 + 0x9U), t1);
        }
    }
L_00E144: ;
    ITR(0xE144U);
    { /* 00E144 00e144 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = a6;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00E146: ;
    ITR(0xE146U);
    { /* 00E146 00e146 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a6 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00E14A: ;
    ITR(0xE14AU);
    { /* 00E14A 00e14a movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_00E14E: ;
    ITR(0xE14EU);
    { /* 00E14E 00e14e lea.l src=EA(absw r=0 d=0 v=450) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x450U;
    }
L_00E152: ;
    ITR(0xE152U);
    { /* 00E152 00e152 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_00E156: ;
    ITR(0xE156U);
    { /* 00E156 00e156 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x5U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_00E158: ;
    ITR(0xE158U);
    { /* 00E158 00e158 andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_00E15C: ;
    ITR(0xE15CU);
    { /* 00E15C 00e15c jsr src=EA(absw r=0 d=0 v=5aba) dst=None */
        CALL(g_005ABA, 0xE160U);
    }
L_00E160: ;
    ITR(0xE160U);
    { /* 00E160 00e160 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00E164: ;
    ITR(0xE164U);
    { /* 00E164 00e164 rts src=None dst=None */
        RTS();
    }
}

void g_00E1FE(void)
{
    FN_ENTER(0xE1FEU);
L_00E1FE: ;
    ITR(0xE1FEU);
    { /* 00E1FE 00e1fe lea.l src=EA(absw r=0 d=0 v=1346) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1346U;
    }
L_00E202: ;
    ITR(0xE202U);
    { /* 00E202 00e202 move.w src=EA(imm r=0 d=0 v=8b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8BU;
        SETW(d0, t1);
        }
    }
L_00E206: ;
    ITR(0xE206U);
    { /* 00E206 00e206 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFFFU;
    }
L_00E208: ;
    ITR(0xE208U);
    { /* 00E208 00e208 move.b src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_00E20A: ;
    ITR(0xE20AU);
    { /* 00E20A 00e20a dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xE208U); goto L_00E208; }
        }
    }
L_00E20E: ;
    ITR(0xE20EU);
    { /* 00E20E 00e20e move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=e218) */
        { uint32_t t1 = 0x4E75U;
        wr16(0xE218U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00E216: ;
    ITR(0xE216U);
    { /* 00E216 00e216 rts src=None dst=None */
        RTS();
    }
}

void g_00E568(void)
{
    FN_ENTER(0xE568U);
L_00E568: ;
    ITR(0xE568U);
    { /* 00E568 00e568 rts src=None dst=None */
        RTS();
    }
}

void g_00E856(void)
{
    FN_ENTER(0xE856U);
L_00E856: ;
    ITR(0xE856U);
    { /* 00E856 00e856 rts src=None dst=None */
        RTS();
    }
}

void g_00EAA6(void)
{
    FN_ENTER(0xEAA6U);
    goto L_00EAA6;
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
L_00EAA6: ;
    ITR(0xEAA6U);
    { /* 00EAA6 00eaa6 move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=eab6) */
        { uint32_t t1 = 0x4E75U;
        wr16(0xEAB6U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00EAAE: ;
    ITR(0xEAAEU);
    { /* 00EAAE 00eaae lea.l src=EA(absw r=0 d=0 v=12e2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x12E2U;
    }
L_00EAB2: ;
    ITR(0xEAB2U);
    { /* 00EAB2 00eab2 jmp src=EA(pcd r=0 d=0 v=ddb4) dst=None */
        { BUDGET_CHECK(0xDDB4U); goto L_00DDB4; }
    }
}

void g_00EAB6(void)
{
    FN_ENTER(0xEAB6U);
L_00EAB6: ;
    ITR(0xEAB6U);
    { /* 00EAB6 00eab6 rts src=None dst=None */
        RTS();
    }
}

void g_00EB9A(void)
{
    FN_ENTER(0xEB9AU);
    goto L_00EB9A;
L_00EB98: ;
    ITR(0xEB98U);
    { /* 00EB98 00eb98 rts src=None dst=None */
        RTS();
    }
L_00EB9A: ;
    ITR(0xEB9AU);
    { /* 00EB9A 00eb9a btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=19ba9) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x19BA9U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00EBA2: ;
    ITR(0xEBA2U);
    { /* 00EBA2 00eba2 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xEB98U); goto L_00EB98; }
    }
L_00EBA4: ;
    ITR(0xEBA4U);
    { /* 00EBA4 00eba4 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=19ba9) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x19BA9U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00EBAC: ;
    ITR(0xEBACU);
    { /* 00EBAC 00ebac bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00EC5A;
    }
L_00EBB0: ;
    ITR(0xEBB0U);
    { /* 00EBB0 00ebb0 movea.l src=EA(absw r=0 d=0 v=fa4) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xFA4U);
    }
L_00EBB4: ;
    ITR(0xEBB4U);
    { /* 00EBB4 00ebb4 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_00EBB6: ;
    ITR(0xEBB6U);
    { /* 00EBB6 00ebb6 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_00EBB8: ;
    ITR(0xEBB8U);
    { /* 00EBB8 00ebb8 clr.w src=None dst=EA(absl r=0 d=0 v=ee80) */
        wr16(0xEE80U, 0);
    }
L_00EBBE: ;
    ITR(0xEBBEU);
    { /* 00EBBE 00ebbe lea.l src=EA(absl r=0 d=0 v=19ba8) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x19BA8U;
    }
L_00EBC4: ;
    ITR(0xEBC4U);
    { /* 00EBC4 00ebc4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_00EBC6: ;
    ITR(0xEBC6U);
    { /* 00EBC6 00ebc6 move.b src=EA(d16 r=1 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x1U));
        SETB(d0, t1);
        }
    }
L_00EBCA: ;
    ITR(0xEBCAU);
    { /* 00EBCA 00ebca ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00EBCC: ;
    ITR(0xEBCCU);
    { /* 00EBCC 00ebcc asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_00EBCE: ;
    ITR(0xEBCEU);
    { /* 00EBCE 00ebce movea.l src=EA(absw r=0 d=0 v=f58) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xF58U);
    }
L_00EBD2: ;
    ITR(0xEBD2U);
    { /* 00EBD2 00ebd2 move.l src=EA(idx r=6 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32((a6 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)));
        d1 = t1;
        }
    }
L_00EBD6: ;
    ITR(0xEBD6U);
    { /* 00EBD6 00ebd6 movea.l src=EA(idx r=6 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32((a6 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_00EBDA: ;
    ITR(0xEBDAU);
    { /* 00EBDA 00ebda add.l src=EA(an r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = a6;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_00EBDC: ;
    ITR(0xEBDCU);
    { /* 00EBDC 00ebdc move.l src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=f1e) */
        { uint32_t t1 = d1;
        wr32(0xF1EU, t1);
        }
    }
L_00EBE0: ;
    ITR(0xEBE0U);
    { /* 00EBE0 00ebe0 move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        }
    }
L_00EBE2: ;
    ITR(0xEBE2U);
    { /* 00EBE2 00ebe2 cmpi.w src=EA(imm r=0 d=0 v=2345) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2345U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00EBE6: ;
    ITR(0xEBE6U);
    { /* 00EBE6 00ebe6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00EBF6;
    }
L_00EBE8: ;
    ITR(0xEBE8U);
    { /* 00EBE8 00ebe8 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x2U;
    }
L_00EBEA: ;
    ITR(0xEBEAU);
    { /* 00EBEA 00ebea move.w src=EA(post r=6 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(a5, t1);
        }
    }
L_00EBEC: ;
    ITR(0xEBECU);
    { /* 00EBEC 00ebec move.w src=EA(post r=6 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00EBF0: ;
    ITR(0xEBF0U);
    { /* 00EBF0 00ebf0 move.l src=EA(an r=6 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = a6;
        wr32((a5 + 0x8U), t1);
        }
    }
L_00EBF4: ;
    ITR(0xEBF4U);
    { /* 00EBF4 00ebf4 bra src=None dst=None cc=0 */
        goto L_00EC10;
    }
L_00EBF6: ;
    ITR(0xEBF6U);
    { /* 00EBF6 00ebf6 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00EBFA: ;
    ITR(0xEBFAU);
    { /* 00EBFA 00ebfa move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_00EBFC: ;
    ITR(0xEBFCU);
    { /* 00EBFC 00ebfc move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d0, t1);
        }
    }
L_00EC00: ;
    ITR(0xEC00U);
    { /* 00EC00 00ec00 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00EC04: ;
    ITR(0xEC04U);
    { /* 00EC04 00ec04 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00EC08: ;
    ITR(0xEC08U);
    { /* 00EC08 00ec08 move.l src=EA(an r=6 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = a6;
        wr32((a5 + 0x8U), t1);
        }
    }
L_00EC0C: ;
    ITR(0xEC0CU);
    { /* 00EC0C 00ec0c addq.l src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a5 + 0x8U);
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_00EC10: ;
    ITR(0xEC10U);
    { /* 00EC10 00ec10 clr.w src=None dst=EA(d16 r=5 d=4 v=0) */
        wr16((a5 + 0x4U), 0);
    }
L_00EC14: ;
    ITR(0xEC14U);
    { /* 00EC14 00ec14 move.w src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16((a5 + 0x6U), t1);
        }
    }
L_00EC18: ;
    ITR(0xEC18U);
    { /* 00EC18 00ec18 clr.w src=None dst=EA(d16 r=5 d=14 v=0) */
        wr16((a5 + 0xEU), 0);
    }
L_00EC1C: ;
    ITR(0xEC1CU);
    { /* 00EC1C 00ec1c move.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        SETB(d0, t1);
        }
    }
L_00EC20: ;
    ITR(0xEC20U);
    { /* 00EC20 00ec20 sub.b src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x6U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00EC24: ;
    ITR(0xEC24U);
    { /* 00EC24 00ec24 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00EC26: ;
    ITR(0xEC26U);
    { /* 00EC26 00ec26 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_00EC28: ;
    ITR(0xEC28U);
    { /* 00EC28 00ec28 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=18 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x12U), t1);
        }
    }
L_00EC2C: ;
    ITR(0xEC2CU);
    { /* 00EC2C 00ec2c move.b src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x4U));
        SETB(d0, t1);
        }
    }
L_00EC30: ;
    ITR(0xEC30U);
    { /* 00EC30 00ec30 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00EC34: ;
    ITR(0xEC34U);
    { /* 00EC34 00ec34 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xCU), t1);
        }
    }
L_00EC38: ;
    ITR(0xEC38U);
    { /* 00EC38 00ec38 add.w src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_00EC3C: ;
    ITR(0xEC3CU);
    { /* 00EC3C 00ec3c lea.l src=EA(d16 r=5 d=20 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x14U);
    }
L_00EC40: ;
    ITR(0xEC40U);
    { /* 00EC40 00ec40 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00EC42: ;
    ITR(0xEC42U);
    { /* 00EC42 00ec42 cmp.b src=EA(ind r=1 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a1);
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00EC44: ;
    ITR(0xEC44U);
    { /* 00EC44 00ec44 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0xEBB8U); goto L_00EBB8; }
    }
L_00EC48: ;
    ITR(0xEC48U);
    { /* 00EC48 00ec48 move.b src=EA(ind r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a1);
        SETB(d0, t1);
        }
    }
L_00EC4A: ;
    ITR(0xEC4AU);
    { /* 00EC4A 00ec4a ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00EC4C: ;
    ITR(0xEC4CU);
    { /* 00EC4C 00ec4c move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f36) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xF36U, t1);
        }
    }
L_00EC50: ;
    ITR(0xEC50U);
    { /* 00EC50 00ec50 move.w src=EA(imm r=0 d=0 v=3) dst=EA(absl r=0 d=0 v=19ba8) */
        { uint32_t t1 = 0x3U;
        wr16(0x19BA8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00EC58: ;
    ITR(0xEC58U);
    { /* 00EC58 00ec58 rts src=None dst=None */
        RTS();
    }
L_00EC5A: ;
    ITR(0xEC5AU);
    { /* 00EC5A 00ec5a clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_00EC5C: ;
    ITR(0xEC5CU);
    { /* 00EC5C 00ec5c clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_00EC5E: ;
    ITR(0xEC5EU);
    { /* 00EC5E 00ec5e clr.w src=None dst=EA(absl r=0 d=0 v=ee82) */
        wr16(0xEE82U, 0);
    }
L_00EC64: ;
    ITR(0xEC64U);
    { /* 00EC64 00ec64 clr.w src=None dst=EA(absl r=0 d=0 v=ee84) */
        wr16(0xEE84U, 0);
    }
L_00EC6A: ;
    ITR(0xEC6AU);
    { /* 00EC6A 00ec6a move.b src=EA(absl r=0 d=0 v=19bb0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BB0U);
        SETB(d0, t1);
        }
    }
L_00EC70: ;
    ITR(0xEC70U);
    { /* 00EC70 00ec70 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00EC72: ;
    ITR(0xEC72U);
    { /* 00EC72 00ec72 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=833c) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x833CU, t1);
        }
    }
L_00EC78: ;
    ITR(0xEC78U);
    { /* 00EC78 00ec78 move.b src=EA(absl r=0 d=0 v=19baf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BAFU);
        SETB(d0, t1);
        }
    }
L_00EC7E: ;
    ITR(0xEC7EU);
    { /* 00EC7E 00ec7e ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00EC80: ;
    ITR(0xEC80U);
    { /* 00EC80 00ec80 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=833e) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x833EU, t1);
        }
    }
L_00EC86: ;
    ITR(0xEC86U);
    { /* 00EC86 00ec86 movea.l src=EA(absw r=0 d=0 v=fa4) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xFA4U);
    }
L_00EC8A: ;
    ITR(0xEC8AU);
    { /* 00EC8A 00ec8a tst.w src=None dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t = rd16((a5 + 0xCU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00EC8E: ;
    ITR(0xEC8EU);
    { /* 00EC8E 00ec8e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00EDEA;
    }
L_00EC92: ;
    ITR(0xEC92U);
    { /* 00EC92 00ec92 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00EE1C;
    }
L_00EC96: ;
    ITR(0xEC96U);
    { /* 00EC96 00ec96 tst.w src=None dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t = rd16((a5 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00EC9A: ;
    ITR(0xEC9AU);
    { /* 00EC9A 00ec9a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00ECA4;
    }
L_00EC9C: ;
    ITR(0xEC9CU);
    { /* 00EC9C 00ec9c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00ECA0: ;
    ITR(0xECA0U);
    { /* 00ECA0 00eca0 bra src=None dst=None cc=0 */
        goto L_00ED7E;
    }
L_00ECA4: ;
    ITR(0xECA4U);
    { /* 00ECA4 00eca4 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00ECA6: ;
    ITR(0xECA6U);
    { /* 00ECA6 00eca6 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00ECAA: ;
    ITR(0xECAAU);
    { /* 00ECAA 00ecaa tst.w src=None dst=EA(absw r=0 d=0 v=484) */
        { uint32_t t = rd16(0x484U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00ECAE: ;
    ITR(0xECAEU);
    { /* 00ECAE 00ecae bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00ED16;
    }
L_00ECB0: ;
    ITR(0xECB0U);
    { /* 00ECB0 00ecb0 movea.l src=EA(d16 r=5 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a5 + 0x8U));
    }
L_00ECB4: ;
    ITR(0xECB4U);
    { /* 00ECB4 00ecb4 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_00ECB6: ;
    ITR(0xECB6U);
    { /* 00ECB6 00ecb6 cmpa.l src=EA(absw r=0 d=0 v=f1e) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xF1EU); uint32_t t2 = a0; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00ECBA: ;
    ITR(0xECBAU);
    { /* 00ECBA 00ecba bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00ECF6;
    }
L_00ECBC: ;
    ITR(0xECBCU);
    { /* 00ECBC 00ecbc move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d3, t1);
        }
    }
L_00ECBE: ;
    ITR(0xECBEU);
    { /* 00ECBE 00ecbe sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00ECC2: ;
    ITR(0xECC2U);
    { /* 00ECC2 00ecc2 cmpi.w src=EA(imm r=0 d=0 v=ffdc) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFDCU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00ECC6: ;
    ITR(0xECC6U);
    { /* 00ECC6 00ecc6 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00ECE6;
    }
L_00ECC8: ;
    ITR(0xECC8U);
    { /* 00ECC8 00ecc8 cmpi.w src=EA(imm r=0 d=0 v=144) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x144U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00ECCC: ;
    ITR(0xECCCU);
    { /* 00ECCC 00eccc bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00ECE6;
    }
L_00ECCE: ;
    ITR(0xECCEU);
    { /* 00ECCE 00ecce move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d3, t1);
        }
    }
L_00ECD2: ;
    ITR(0xECD2U);
    { /* 00ECD2 00ecd2 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00ECD6: ;
    ITR(0xECD6U);
    { /* 00ECD6 00ecd6 cmpi.w src=EA(imm r=0 d=0 v=ffd8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFD8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00ECDA: ;
    ITR(0xECDAU);
    { /* 00ECDA 00ecda bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00ECE6;
    }
L_00ECDC: ;
    ITR(0xECDCU);
    { /* 00ECDC 00ecdc cmpi.w src=EA(imm r=0 d=0 v=c4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xC4U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00ECE0: ;
    ITR(0xECE0U);
    { /* 00ECE0 00ece0 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00ECE6;
    }
L_00ECE2: ;
    ITR(0xECE2U);
    { /* 00ECE2 00ece2 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x1U;
    }
L_00ECE4: ;
    ITR(0xECE4U);
    { /* 00ECE4 00ece4 bra src=None dst=None cc=0 */
        goto L_00ECF6;
    }
L_00ECE6: ;
    ITR(0xECE6U);
    { /* 00ECE6 00ece6 clr.w src=None dst=EA(d16 r=5 d=12 v=0) */
        wr16((a5 + 0xCU), 0);
    }
L_00ECEA: ;
    ITR(0xECEAU);
    { /* 00ECEA 00ecea move.b src=EA(imm r=0 d=0 v=ff) dst=EA(absl r=0 d=0 v=19bbe) */
        { uint32_t t1 = 0xFFU;
        wr8(0x19BBEU, t1);
        }
    }
L_00ECF2: ;
    ITR(0xECF2U);
    { /* 00ECF2 00ecf2 bra src=None dst=None cc=0 */
        goto L_00EDEA;
    }
L_00ECF6: ;
    ITR(0xECF6U);
    { /* 00ECF6 00ecf6 move.w src=EA(ind r=5 d=0 v=0) dst=EA(absw r=0 d=0 v=358) */
        { uint32_t t1 = rd16(a5);
        wr16(0x358U, t1);
        }
    }
L_00ECFA: ;
    ITR(0xECFAU);
    { /* 00ECFA 00ecfa move.l src=EA(an r=0 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = a0;
        wr32((a5 + 0x8U), t1);
        }
    }
L_00ECFE: ;
    ITR(0xECFEU);
    { /* 00ECFE 00ecfe move.b src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        SETB(d3, t1);
        }
    }
L_00ED00: ;
    ITR(0xED00U);
    { /* 00ED00 00ed00 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00ED04: ;
    ITR(0xED04U);
    { /* 00ED04 00ed04 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00ED06: ;
    ITR(0xED06U);
    { /* 00ED06 00ed06 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_00ED08: ;
    ITR(0xED08U);
    { /* 00ED08 00ed08 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00ED0A: ;
    ITR(0xED0AU);
    { /* 00ED0A 00ed0a add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00ED0C: ;
    ITR(0xED0CU);
    { /* 00ED0C 00ed0c andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00ED10: ;
    ITR(0xED10U);
    { /* 00ED10 00ed10 ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00ED12: ;
    ITR(0xED12U);
    { /* 00ED12 00ed12 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00ED14: ;
    ITR(0xED14U);
    { /* 00ED14 00ed14 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00ED16: ;
    ITR(0xED16U);
    { /* 00ED16 00ed16 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_00ED18: ;
    ITR(0xED18U);
    { /* 00ED18 00ed18 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00ED1C: ;
    ITR(0xED1CU);
    { /* 00ED1C 00ed1c sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00ED20: ;
    ITR(0xED20U);
    { /* 00ED20 00ed20 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00ED24: ;
    ITR(0xED24U);
    { /* 00ED24 00ed24 tst.w src=None dst=EA(absw r=0 d=0 v=392) */
        { uint32_t t = rd16(0x392U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00ED28: ;
    ITR(0xED28U);
    { /* 00ED28 00ed28 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00ED3E;
    }
L_00ED2A: ;
    ITR(0xED2AU);
    { /* 00ED2A 00ed2a movea.l src=EA(absw r=0 d=0 v=f16) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0xF16U);
    }
L_00ED2E: ;
    ITR(0xED2EU);
    { /* 00ED2E 00ed2e move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00ED30: ;
    ITR(0xED30U);
    { /* 00ED30 00ed30 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00ED32: ;
    ITR(0xED32U);
    { /* 00ED32 00ed32 move.w src=EA(d16 r=5 d=12 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xCU));
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00ED36: ;
    ITR(0xED36U);
    { /* 00ED36 00ed36 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=38c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x38CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00ED3A: ;
    ITR(0xED3AU);
    { /* 00ED3A 00ed3a addq.l src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=f16) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0xF16U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00ED3E: ;
    ITR(0xED3EU);
    { /* 00ED3E 00ed3e movea.l src=EA(absl r=0 d=0 v=19bb2) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x19BB2U);
    }
L_00ED44: ;
    ITR(0xED44U);
    { /* 00ED44 00ed44 jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0xED46U);
    }
L_00ED46: ;
    ITR(0xED46U);
    { /* 00ED46 00ed46 movea.l src=EA(absl r=0 d=0 v=19bba) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x19BBAU);
    }
L_00ED4C: ;
    ITR(0xED4CU);
    { /* 00ED4C 00ed4c jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0xED4EU);
    }
L_00ED4E: ;
    ITR(0xED4EU);
    { /* 00ED4E 00ed4e move.l src=EA(absl r=0 d=0 v=19bb6) dst=EA(absw r=0 d=0 v=51a) */
        { uint32_t t1 = rd32(0x19BB6U);
        wr32(0x51AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00ED56: ;
    ITR(0xED56U);
    { /* 00ED56 00ed56 bsr src=None dst=None cc=1 */
        CALL(g_008522, 0xED5AU);
    }
L_00ED5A: ;
    ITR(0xED5AU);
    { /* 00ED5A 00ed5a tst.w src=None dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t = rd16((a5 + 0xCU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00ED5E: ;
    ITR(0xED5EU);
    { /* 00ED5E 00ed5e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00EDEE;
    }
L_00ED62: ;
    ITR(0xED62U);
    { /* 00ED62 00ed62 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_00ED66: ;
    ITR(0xED66U);
    { /* 00ED66 00ed66 move.b src=EA(absl r=0 d=0 v=19bb1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BB1U);
        SETB(d3, t1);
        }
    }
L_00ED6C: ;
    ITR(0xED6CU);
    { /* 00ED6C 00ed6c ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00ED6E: ;
    ITR(0xED6EU);
    { /* 00ED6E 00ed6e asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_00ED70: ;
    ITR(0xED70U);
    { /* 00ED70 00ed70 lea.l src=EA(absw r=0 d=0 v=7310) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x7310U;
    }
L_00ED74: ;
    ITR(0xED74U);
    { /* 00ED74 00ed74 movea.l src=EA(idx r=4 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_00ED78: ;
    ITR(0xED78U);
    { /* 00ED78 00ed78 jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0xED7AU);
    }
L_00ED7A: ;
    ITR(0xED7AU);
    { /* 00ED7A 00ed7a movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00ED7E: ;
    ITR(0xED7EU);
    { /* 00ED7E 00ed7e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00ED80: ;
    ITR(0xED80U);
    { /* 00ED80 00ed80 lea.l src=EA(d16 r=5 d=20 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x14U);
    }
L_00ED84: ;
    ITR(0xED84U);
    { /* 00ED84 00ed84 cmp.w src=EA(absw r=0 d=0 v=f36) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF36U);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00ED88: ;
    ITR(0xED88U);
    { /* 00ED88 00ed88 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xEC8AU); goto L_00EC8A; }
    }
L_00ED8C: ;
    ITR(0xED8CU);
    { /* 00ED8C 00ed8c move.w src=EA(absw r=0 d=0 v=f36) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF36U);
        SETW(d7, t1);
        }
    }
L_00ED90: ;
    ITR(0xED90U);
    { /* 00ED90 00ed90 sub.w src=EA(absl r=0 d=0 v=ee82) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xEE82U);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00ED96: ;
    ITR(0xED96U);
    { /* 00ED96 00ed96 sub.w src=EA(absl r=0 d=0 v=ee84) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xEE84U);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00ED9C: ;
    ITR(0xED9CU);
    { /* 00ED9C 00ed9c cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00ED9E: ;
    ITR(0xED9EU);
    { /* 00ED9E 00ed9e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00EDDC;
    }
L_00EDA0: ;
    ITR(0xEDA0U);
    { /* 00EDA0 00eda0 tst.w src=None dst=EA(absl r=0 d=0 v=ee80) */
        { uint32_t t = rd16(0xEE80U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00EDA6: ;
    ITR(0xEDA6U);
    { /* 00EDA6 00eda6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00EDDC;
    }
L_00EDA8: ;
    ITR(0xEDA8U);
    { /* 00EDA8 00eda8 move.w src=EA(pcd r=0 d=0 v=83d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x83D8U);
        SETW(d0, t1);
        }
    }
L_00EDAC: ;
    ITR(0xEDACU);
    { /* 00EDAC 00edac move.w src=EA(pcd r=0 d=0 v=83da) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x83DAU);
        SETW(d1, t1);
        }
    }
L_00EDB0: ;
    ITR(0xEDB0U);
    { /* 00EDB0 00edb0 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00EDB4: ;
    ITR(0xEDB4U);
    { /* 00EDB4 00edb4 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00EDB8: ;
    ITR(0xEDB8U);
    { /* 00EDB8 00edb8 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00EDBA: ;
    ITR(0xEDBAU);
    { /* 00EDBA 00edba addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00EDBC: ;
    ITR(0xEDBCU);
    { /* 00EDBC 00edbc move.b src=EA(absl r=0 d=0 v=19bbe) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BBEU);
        SETB(d2, t1);
        }
    }
L_00EDC2: ;
    ITR(0xEDC2U);
    { /* 00EDC2 00edc2 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00EDC6: ;
    ITR(0xEDC6U);
    { /* 00EDC6 00edc6 cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00EDCA: ;
    ITR(0xEDCAU);
    { /* 00EDCA 00edca bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00EDD4;
    }
L_00EDCC: ;
    ITR(0xEDCCU);
    { /* 00EDCC 00edcc move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00EDCE: ;
    ITR(0xEDCEU);
    { /* 00EDCE 00edce bsr src=None dst=None cc=1 */
        CALL(g_0083EC, 0xEDD2U);
    }
L_00EDD2: ;
    ITR(0xEDD2U);
    { /* 00EDD2 00edd2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        }
    }
L_00EDD4: ;
    ITR(0xEDD4U);
    { /* 00EDD4 00edd4 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=ee80) */
        { uint32_t t1 = 0x1U;
        wr16(0xEE80U, t1);
        }
    }
L_00EDDC: ;
    ITR(0xEDDCU);
    { /* 00EDDC 00eddc cmp.w src=EA(absw r=0 d=0 v=f36) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0xF36U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00EDE0: ;
    ITR(0xEDE0U);
    { /* 00EDE0 00ede0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00EDE8;
    }
L_00EDE2: ;
    ITR(0xEDE2U);
    { /* 00EDE2 00ede2 clr.w src=None dst=EA(absl r=0 d=0 v=19ba8) */
        wr16(0x19BA8U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00EDE8: ;
    ITR(0xEDE8U);
    { /* 00EDE8 00ede8 rts src=None dst=None */
        RTS();
    }
L_00EDEA: ;
    ITR(0xEDEAU);
    { /* 00EDEA 00edea addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_00EDEC: ;
    ITR(0xEDECU);
    { /* 00EDEC 00edec bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xED7EU); goto L_00ED7E; }
    }
L_00EDEE: ;
    ITR(0xEDEEU);
    { /* 00EDEE 00edee move.l src=EA(imm r=0 d=0 v=ed62) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0xED62U;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00EDF4: ;
    ITR(0xEDF4U);
    { /* 00EDF4 00edf4 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d6 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00EDF8: ;
    ITR(0xEDF8U);
    { /* 00EDF8 00edf8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=ee82) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xEE82U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00EDFE: ;
    ITR(0xEDFEU);
    { /* 00EDFE 00edfe move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=83d8) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x83D8U, t1);
        }
    }
L_00EE04: ;
    ITR(0xEE04U);
    { /* 00EE04 00ee04 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=83da) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x83DAU, t1);
        }
    }
L_00EE0A: ;
    ITR(0xEE0AU);
    { /* 00EE0A 00ee0a lea.l src=EA(absw r=0 d=0 v=450) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x450U;
    }
L_00EE0E: ;
    ITR(0xEE0EU);
    { /* 00EE0E 00ee0e movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_00EE12: ;
    ITR(0xEE12U);
    { /* 00EE12 00ee12 move.b src=EA(absl r=0 d=0 v=19bae) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BAEU);
        SETB(d5, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00EE18: ;
    ITR(0xEE18U);
    { /* 00EE18 00ee18 jmp src=EA(pcd r=0 d=0 v=a272) dst=None */
        { g_00A272(); if (ret_addr == 0xED62U) goto L_00ED62; return; }
    }
L_00EE1C: ;
    ITR(0xEE1CU);
    { /* 00EE1C 00ee1c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=ee84) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xEE84U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00EE22: ;
    ITR(0xEE22U);
    { /* 00EE22 00ee22 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0xEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00EE26: ;
    ITR(0xEE26U);
    { /* 00EE26 00ee26 cmpi.w src=EA(imm r=0 d=0 v=11) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t4 = (a5 + 0xEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00EE2C: ;
    ITR(0xEE2CU);
    { /* 00EE2C 00ee2c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00EE36;
    }
L_00EE2E: ;
    ITR(0xEE2EU);
    { /* 00EE2E 00ee2e clr.w src=None dst=EA(d16 r=5 d=12 v=0) */
        wr16((a5 + 0xCU), 0);
    }
L_00EE32: ;
    ITR(0xEE32U);
    { /* 00EE32 00ee32 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xED7EU); goto L_00ED7E; }
    }
L_00EE36: ;
    ITR(0xEE36U);
    { /* 00EE36 00ee36 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00EE38: ;
    ITR(0xEE38U);
    { /* 00EE38 00ee38 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00EE3C: ;
    ITR(0xEE3CU);
    { /* 00EE3C 00ee3c move.w src=EA(d16 r=5 d=16 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x10U));
        SETW(d2, t1);
        }
    }
L_00EE40: ;
    ITR(0xEE40U);
    { /* 00EE40 00ee40 move.b src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        SETB(d3, t1);
        }
    }
L_00EE42: ;
    ITR(0xEE42U);
    { /* 00EE42 00ee42 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00EE46: ;
    ITR(0xEE46U);
    { /* 00EE46 00ee46 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00EE48: ;
    ITR(0xEE48U);
    { /* 00EE48 00ee48 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_00EE4A: ;
    ITR(0xEE4AU);
    { /* 00EE4A 00ee4a asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00EE4C: ;
    ITR(0xEE4CU);
    { /* 00EE4C 00ee4c add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00EE4E: ;
    ITR(0xEE4EU);
    { /* 00EE4E 00ee4e andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00EE52: ;
    ITR(0xEE52U);
    { /* 00EE52 00ee52 ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00EE54: ;
    ITR(0xEE54U);
    { /* 00EE54 00ee54 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00EE56: ;
    ITR(0xEE56U);
    { /* 00EE56 00ee56 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00EE58: ;
    ITR(0xEE58U);
    { /* 00EE58 00ee58 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_00EE5A: ;
    ITR(0xEE5AU);
    { /* 00EE5A 00ee5a move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00EE5E: ;
    ITR(0xEE5EU);
    { /* 00EE5E 00ee5e sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00EE62: ;
    ITR(0xEE62U);
    { /* 00EE62 00ee62 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00EE66: ;
    ITR(0xEE66U);
    { /* 00EE66 00ee66 move.w src=EA(d16 r=5 d=14 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xEU));
        SETW(d2, t1);
        }
    }
L_00EE6A: ;
    ITR(0xEE6AU);
    { /* 00EE6A 00ee6a addi.w src=EA(imm r=0 d=0 v=5b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x5BU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00EE6E: ;
    ITR(0xEE6EU);
    { /* 00EE6E 00ee6e movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_00EE72: ;
    ITR(0xEE72U);
    { /* 00EE72 00ee72 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xEE78U);
    }
L_00EE78: ;
    ITR(0xEE78U);
    { /* 00EE78 00ee78 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00EE7C: ;
    ITR(0xEE7CU);
    { /* 00EE7C 00ee7c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xED7EU); goto L_00ED7E; }
    }
}

void g_00FAD8(void)
{
    FN_ENTER(0xFAD8U);
L_00FAD8: ;
    ITR(0xFAD8U);
    { /* 00FAD8 00fad8 movea.l src=EA(absw r=0 d=0 v=f68) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF68U);
    }
L_00FADC: ;
    ITR(0xFADCU);
    { /* 00FADC 00fadc movea.l src=EA(absw r=0 d=0 v=f6c) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF6CU);
    }
L_00FAE0: ;
    ITR(0xFAE0U);
    { /* 00FAE0 00fae0 move.w src=EA(imm r=0 d=0 v=1f9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1F9U;
        SETW(d0, t1);
        }
    }
L_00FAE4: ;
    ITR(0xFAE4U);
    { /* 00FAE4 00fae4 clr.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, 0);
    }
L_00FAE6: ;
    ITR(0xFAE6U);
    { /* 00FAE6 00fae6 move.b src=EA(post r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_00FAE8: ;
    ITR(0xFAE8U);
    { /* 00FAE8 00fae8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00FAEA: ;
    ITR(0xFAEAU);
    { /* 00FAEA 00faea dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xFAE6U); goto L_00FAE6; }
        }
    }
L_00FAEE: ;
    ITR(0xFAEEU);
    { /* 00FAEE 00faee subq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x8U;
    }
L_00FAF0: ;
    ITR(0xFAF0U);
    { /* 00FAF0 00faf0 move.w src=EA(imm r=0 d=0 v=b) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00FAF4: ;
    ITR(0xFAF4U);
    { /* 00FAF4 00faf4 clr.w src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 2;
        wr16(t1, 0);
    }
L_00FAF6: ;
    ITR(0xFAF6U);
    { /* 00FAF6 00faf6 move.w src=EA(imm r=0 d=0 v=6) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00FAFA: ;
    ITR(0xFAFAU);
    { /* 00FAFA 00fafa move.w src=EA(imm r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00FAFE: ;
    ITR(0xFAFEU);
    { /* 00FAFE 00fafe rts src=None dst=None */
        RTS();
    }
}

void g_00FC8E(void)
{
    FN_ENTER(0xFC8EU);
L_00FC8E: ;
    ITR(0xFC8EU);
    { /* 00FC8E 00fc8e lea.l src=EA(absl r=0 d=0 v=1b9da) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1B9DAU;
    }
L_00FC94: ;
    ITR(0xFC94U);
    { /* 00FC94 00fc94 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d7, t1);
        }
    }
L_00FC98: ;
    ITR(0xFC98U);
    { /* 00FC98 00fc98 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00FC9A: ;
    ITR(0xFC9AU);
    { /* 00FC9A 00fc9a move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00FC9C: ;
    ITR(0xFC9CU);
    { /* 00FC9C 00fc9c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xFC98U); goto L_00FC98; }
        }
    }
L_00FCA0: ;
    ITR(0xFCA0U);
    { /* 00FCA0 00fca0 rts src=None dst=None */
        RTS();
    }
}

void g_00FCFC(void)
{
    FN_ENTER(0xFCFCU);
    goto L_00FCFC;
L_00FCF6: ;
    ITR(0xFCF6U);
    { /* 00FCF6 00fcf6 tst.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = (d7 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
    { g_00FCF8(); return; }
L_00FCFC: ;
    ITR(0xFCFCU);
    { /* 00FCFC 00fcfc cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00FD00: ;
    ITR(0xFD00U);
    { /* 00FD00 00fd00 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00FD06;
    }
L_00FD02: ;
    ITR(0xFD02U);
    { /* 00FD02 00fd02 cmp.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00FD04: ;
    ITR(0xFD04U);
    { /* 00FD04 00fd04 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00FD0E;
    }
L_00FD06: ;
    ITR(0xFD06U);
    { /* 00FD06 00fd06 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_00FD08: ;
    ITR(0xFD08U);
    { /* 00FD08 00fd08 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00FD0A: ;
    ITR(0xFD0AU);
    { /* 00FD0A 00fd0a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xFCF6U); goto L_00FCF6; }
    }
L_00FD0E: ;
    ITR(0xFD0EU);
    { /* 00FD0E 00fd0e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_00FD10: ;
    ITR(0xFD10U);
    { /* 00FD10 00fd10 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00FD12: ;
    ITR(0xFD12U);
    { /* 00FD12 00fd12 tst.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = (d7 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00FD14: ;
    ITR(0xFD14U);
    { /* 00FD14 00fd14 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00FD2A;
    }
L_00FD16: ;
    ITR(0xFD16U);
    { /* 00FD16 00fd16 cmp.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a0; a0 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00FD18: ;
    ITR(0xFD18U);
    { /* 00FD18 00fd18 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00FD20;
    }
L_00FD1A: ;
    ITR(0xFD1AU);
    { /* 00FD1A 00fd1a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00FD1C: ;
    ITR(0xFD1CU);
    { /* 00FD1C 00fd1c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00FD1E: ;
    ITR(0xFD1EU);
    { /* 00FD1E 00fd1e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xFD12U); goto L_00FD12; }
    }
L_00FD20: ;
    ITR(0xFD20U);
    { /* 00FD20 00fd20 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x1U;
    }
L_00FD22: ;
    ITR(0xFD22U);
    { /* 00FD22 00fd22 neg.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d1, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00FD24: ;
    ITR(0xFD24U);
    { /* 00FD24 00fd24 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_00FD26: ;
    ITR(0xFD26U);
    { /* 00FD26 00fd26 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_00FD28: ;
    ITR(0xFD28U);
    { /* 00FD28 00fd28 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xFCF6U); goto L_00FCF6; }
    }
L_00FD2A: ;
    ITR(0xFD2AU);
    { /* 00FD2A 00fd2a neg.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d1, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00FD2C: ;
    ITR(0xFD2CU);
    { /* 00FD2C 00fd2c move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_00FD2E: ;
    ITR(0xFD2EU);
    { /* 00FD2E 00fd2e move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00FD30: ;
    ITR(0xFD30U);
    { /* 00FD30 00fd30 rts src=None dst=None */
        RTS();
    }
}

void g_00FFC0(void)
{
    FN_ENTER(0xFFC0U);
L_00FFC0: ;
    ITR(0xFFC0U);
    { /* 00FFC0 00ffc0 rol.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, (d2 & 0xFFFF), d2 & 63, 16);
        SETW(d2, t1);
        }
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

void g_00FFF4(void)
{
    FN_ENTER(0xFFF4U);
L_00FFF4: ;
    ITR(0xFFF4U);
    { /* 00FFF4 00fff4 move.w src=EA(pcd r=0 d=0 v=141ef) dst=EA(d16 r=5 d=1 v=0) */
        { uint32_t t1 = rd16(0x141EFU);
        wr16((a5 + 0x1U), t1);
        }
    }
L_00FFFA: ;
    ITR(0xFFFAU);
    { /* 00FFFA 00fffa bclr.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d7) & 31;
        uint32_t t2 = d4;
        fz = !((t2 >> t1) & 1);
        d4 = t2 & ~(1u << t1);
        }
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

void g_01000C(void)
{
    FN_ENTER(0x1000CU);
L_01000C: ;
    ITR(0x1000CU);
    { /* 01000C 01000c andi.w src=EA(imm r=0 d=0 v=7013) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x7013U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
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

void g_0100F0(void)
{
    FN_ENTER(0x100F0U);
L_0100F0: ;
    ITR(0x100F0U);
    { /* 0100F0 0100f0 movea.l src=EA(imm r=0 d=0 v=1af62) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1AF62U;
    }
L_0100F6: ;
    ITR(0x100F6U);
    { /* 0100F6 0100f6 lea.l src=EA(d16 r=1 d=320 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a1 + 0x140U);
    }
L_0100FA: ;
    ITR(0x100FAU);
    { /* 0100FA 0100fa move.w src=EA(imm r=0 d=0 v=c8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xC8U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_0100FE(); return; }
}

void g_0101AE(void)
{
    FN_ENTER(0x101AEU);
L_0101AE: ;
    ITR(0x101AEU);
    { /* 0101AE 0101ae lea.l src=EA(absl r=0 d=0 v=1e390) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1E390U;
    }
L_0101B4: ;
    ITR(0x101B4U);
    { /* 0101B4 0101b4 moveq.l src=EA(imm r=0 d=0 v=31) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x31U;
    }
L_0101B6: ;
    ITR(0x101B6U);
    { /* 0101B6 0101b6 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFFFU;
    }
L_0101B8: ;
    ITR(0x101B8U);
    { /* 0101B8 0101b8 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0101BA: ;
    ITR(0x101BAU);
    { /* 0101BA 0101ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x101B8U); goto L_0101B8; }
        }
    }
L_0101BE: ;
    ITR(0x101BEU);
    { /* 0101BE 0101be rts src=None dst=None */
        RTS();
    }
}

void g_0101C0(void)
{
    FN_ENTER(0x101C0U);
L_0101C0: ;
    ITR(0x101C0U);
    { /* 0101C0 0101c0 move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0101C2: ;
    ITR(0x101C2U);
    { /* 0101C2 0101c2 lea.l src=EA(absl r=0 d=0 v=1af62) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AF62U;
    }
L_0101C8: ;
    ITR(0x101C8U);
    { /* 0101C8 0101c8 lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x15288U;
    }
L_0101CE: ;
    ITR(0x101CEU);
    { /* 0101CE 0101ce move.w src=EA(imm r=0 d=0 v=c6) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xC6U;
        SETW(d7, t1);
        }
    }
L_0101D2: ;
    ITR(0x101D2U);
    { /* 0101D2 0101d2 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_0101D4: ;
    ITR(0x101D4U);
    { /* 0101D4 0101d4 move.w src=EA(imm r=0 d=0 v=c6) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xC6U;
        SETW(d6, t1);
        }
    }
L_0101D8: ;
    ITR(0x101D8U);
    { /* 0101D8 0101d8 move.w src=EA(idx r=0 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0101DC: ;
    ITR(0x101DCU);
    { /* 0101DC 0101dc bcc src=None dst=None cc=11 */
        if (COND_11) goto L_010224;
    }
L_0101DE: ;
    ITR(0x101DEU);
    { /* 0101DE 0101de cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0101E2: ;
    ITR(0x101E2U);
    { /* 0101E2 0101e2 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_010224;
    }
L_0101E4: ;
    ITR(0x101E4U);
    { /* 0101E4 0101e4 move.w src=EA(idx r=0 d=12 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0xCU + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0101E8: ;
    ITR(0x101E8U);
    { /* 0101E8 0101e8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_010240;
    }
L_0101EA: ;
    ITR(0x101EAU);
    { /* 0101EA 0101ea cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0101EE: ;
    ITR(0x101EEU);
    { /* 0101EE 0101ee bcc src=None dst=None cc=12 */
        if (COND_12) goto L_010240;
    }
L_0101F0: ;
    ITR(0x101F0U);
    { /* 0101F0 0101f0 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a1;
    }
L_0101F2: ;
    ITR(0x101F2U);
    { /* 0101F2 0101f2 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_0101F4: ;
    ITR(0x101F4U);
    { /* 0101F4 0101f4 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 1, 16);
        SETW(d1, t1);
        }
    }
L_0101F6: ;
    ITR(0x101F6U);
    { /* 0101F6 0101f6 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0101F8: ;
    ITR(0x101F8U);
    { /* 0101F8 0101f8 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d1 & 0xFFFF));
    }
L_0101FA: ;
    ITR(0x101FAU);
    { /* 0101FA 0101fa adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_0101FC: ;
    ITR(0x101FCU);
    { /* 0101FC 0101fc asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_0101FE: ;
    ITR(0x101FEU);
    { /* 0101FE 0101fe asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
    { g_010200(); return; }
L_010224: ;
    ITR(0x10224U);
    { /* 010224 010224 move.l src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        d3 = t1;
        }
    }
L_010228: ;
    ITR(0x10228U);
    { /* 010228 010228 move.l src=EA(idx r=0 d=8 v=0) dst=EA(idx r=0 d=0 v=0) */
        { uint32_t t1 = rd32((a0 + 0x8U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_01022E: ;
    ITR(0x1022EU);
    { /* 01022E 01022e move.l src=EA(dn r=3 d=0 v=0) dst=EA(idx r=0 d=8 v=0) */
        { uint32_t t1 = d3;
        wr32((a0 + 0x8U + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_010232: ;
    ITR(0x10232U);
    { /* 010232 010232 move.l src=EA(idx r=0 d=4 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd32((a0 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)));
        d3 = t1;
        }
    }
L_010236: ;
    ITR(0x10236U);
    { /* 010236 010236 move.l src=EA(idx r=0 d=12 v=0) dst=EA(idx r=0 d=4 v=0) */
        { uint32_t t1 = rd32((a0 + 0xCU + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32((a0 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_01023C: ;
    ITR(0x1023CU);
    { /* 01023C 01023c move.l src=EA(dn r=3 d=0 v=0) dst=EA(idx r=0 d=12 v=0) */
        { uint32_t t1 = d3;
        wr32((a0 + 0xCU + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_010240: ;
    ITR(0x10240U);
    { /* 010240 010240 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_010242: ;
    ITR(0x10242U);
    { /* 010242 010242 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x101D8U); goto L_0101D8; }
        }
    }
L_010246: ;
    ITR(0x10246U);
    { /* 010246 010246 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x101D2U); goto L_0101D2; }
        }
    }
L_01024A: ;
    ITR(0x1024AU);
    { /* 01024A 01024a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01024C: ;
    ITR(0x1024CU);
    { /* 01024C 01024c rts src=None dst=None */
        RTS();
    }
}

void g_010BA8(void)
{
    FN_ENTER(0x10BA8U);
L_010BA8: ;
    ITR(0x10BA8U);
    { /* 010BA8 010ba8 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_010BAA: ;
    ITR(0x10BAAU);
    { /* 010BAA 010baa btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_010BB0: ;
    ITR(0x10BB0U);
    { /* 010BB0 010bb0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010BBC;
    }
L_010BB2: ;
    ITR(0x10BB2U);
    { /* 010BB2 010bb2 move.w src=EA(imm r=0 d=0 v=1c) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x1CU;
        wr16(0x31AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010BB8: ;
    ITR(0x10BB8U);
    { /* 010BB8 010bb8 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_010BBC: ;
    ITR(0x10BBCU);
    { /* 010BBC 010bbc btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_010BC2: ;
    ITR(0x10BC2U);
    { /* 010BC2 010bc2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010BCE;
    }
L_010BC4: ;
    ITR(0x10BC4U);
    { /* 010BC4 010bc4 move.w src=EA(imm r=0 d=0 v=1b) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x1BU;
        wr16(0x31AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010BCA: ;
    ITR(0x10BCAU);
    { /* 010BCA 010bca bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_010BCE: ;
    ITR(0x10BCEU);
    { /* 010BCE 010bce btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_010BD4: ;
    ITR(0x10BD4U);
    { /* 010BD4 010bd4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010BDE;
    }
L_010BD6: ;
    ITR(0x10BD6U);
    { /* 010BD6 010bd6 jsr src=EA(absw r=0 d=0 v=41bc) dst=None */
        CALL(g_0041BC, 0x10BDAU);
    }
L_010BDA: ;
    ITR(0x10BDAU);
    { /* 010BDA 010bda bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_010BDE: ;
    ITR(0x10BDEU);
    { /* 010BDE 010bde clr.w src=None dst=EA(absw r=0 d=0 v=4dc) */
        wr16(0x4DCU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_010BE2: ;
    ITR(0x10BE2U);
    { /* 010BE2 010be2 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_010BE8: ;
    ITR(0x10BE8U);
    { /* 010BE8 010be8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012448;
    }
L_010BEC: ;
    ITR(0x10BECU);
    { /* 010BEC 010bec bsr src=None dst=None cc=1 */
        CALL(g_010C7A, 0x10BF0U);
    }
L_010BF0: ;
    ITR(0x10BF0U);
    { /* 010BF0 010bf0 tst.w src=None dst=EA(absw r=0 d=0 v=36e) */
        { uint32_t t = rd16(0x36EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010BF4: ;
    ITR(0x10BF4U);
    { /* 010BF4 010bf4 bcc src=None dst=None cc=6 */
        if (COND_6) { g_012D58(); return; }
    }
L_010BF8: ;
    ITR(0x10BF8U);
    { /* 010BF8 010bf8 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x10BFCU);
    }
L_010BFC: ;
    ITR(0x10BFCU);
    { /* 010BFC 010bfc move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_010C00: ;
    ITR(0x10C00U);
    { /* 010C00 010c00 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_010C04: ;
    ITR(0x10C04U);
    { /* 010C04 010c04 cmpi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010C08: ;
    ITR(0x10C08U);
    { /* 010C08 010c08 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_010C68;
    }
L_010C0A: ;
    ITR(0x10C0AU);
    { /* 010C0A 010c0a cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=1 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_010C10: ;
    ITR(0x10C10U);
    { /* 010C10 010c10 bcc src=None dst=None cc=6 */
        if (COND_6) { g_012D58(); return; }
    }
L_010C14: ;
    ITR(0x10C14U);
    { /* 010C14 010c14 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=129 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x81U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_010C1A: ;
    ITR(0x10C1AU);
    { /* 010C1A 010c1a bcc src=None dst=None cc=6 */
        if (COND_6) { g_012D58(); return; }
    }
L_010C1E: ;
    ITR(0x10C1EU);
    { /* 010C1E 010c1e addi.w src=EA(imm r=0 d=0 v=20) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x20U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_010C24: ;
    ITR(0x10C24U);
    { /* 010C24 010c24 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_010C2A: ;
    ITR(0x10C2AU);
    { /* 010C2A 010c2a move.w src=EA(imm r=0 d=0 v=e) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xEU;
        wr16(0x31AU, t1);
        }
    }
L_010C30: ;
    ITR(0x10C30U);
    { /* 010C30 010c30 moveq.l src=EA(imm r=0 d=0 v=1a) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x1AU;
    }
L_010C32: ;
    ITR(0x10C32U);
    { /* 010C32 010c32 clr.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        wr16(0x4F4U, 0);
    }
L_010C36: ;
    ITR(0x10C36U);
    { /* 010C36 010c36 clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_010C3A: ;
    ITR(0x10C3AU);
    { /* 010C3A 010c3a clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
    }
L_010C3E: ;
    ITR(0x10C3EU);
    { /* 010C3E 010c3e clr.w src=None dst=EA(absw r=0 d=0 v=4ee) */
        wr16(0x4EEU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_010C42: ;
    ITR(0x10C42U);
    { /* 010C42 010c42 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_010C68: ;
    ITR(0x10C68U);
    { /* 010C68 010c68 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_010C6C: ;
    ITR(0x10C6CU);
    { /* 010C6C 010c6c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x10C24U); goto L_010C24; }
    }
L_010C6E: ;
    ITR(0x10C6EU);
    { /* 010C6E 010c6e cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=128 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_010C74: ;
    ITR(0x10C74U);
    { /* 010C74 010c74 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x10C24U); goto L_010C24; }
    }
L_010C76: ;
    ITR(0x10C76U);
    { /* 010C76 010c76 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012448: ;
    ITR(0x12448U);
    { /* 012448 012448 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x1244CU);
    }
L_01244C: ;
    ITR(0x1244CU);
    { /* 01244C 01244c cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=384 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x180U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012452: ;
    ITR(0x12452U);
    { /* 012452 012452 bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_012456: ;
    ITR(0x12456U);
    { /* 012456 012456 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_01245A: ;
    ITR(0x1245AU);
    { /* 01245A 01245a andi.w src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1CU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01245E: ;
    ITR(0x1245EU);
    { /* 01245E 01245e cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012462: ;
    ITR(0x12462U);
    { /* 012462 012462 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_012470;
    }
L_012466: ;
    ITR(0x12466U);
    { /* 012466 012466 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=385 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x181U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01246C: ;
    ITR(0x1246CU);
    { /* 01246C 01246c bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_012470: ;
    ITR(0x12470U);
    { /* 012470 012470 move.w src=EA(imm r=0 d=0 v=c) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xCU;
        wr16(0x31AU, t1);
        }
    }
L_012476: ;
    ITR(0x12476U);
    { /* 012476 012476 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x0U;
    }
L_012478: ;
    ITR(0x12478U);
    { /* 012478 012478 clr.w src=None dst=EA(absw r=0 d=0 v=4e8) */
        wr16(0x4E8U, 0);
    }
L_01247C: ;
    ITR(0x1247CU);
    { /* 01247C 01247c clr.w src=None dst=EA(absw r=0 d=0 v=39c) */
        wr16(0x39CU, 0);
    }
L_012480: ;
    ITR(0x12480U);
    { /* 012480 012480 clr.w src=None dst=EA(absw r=0 d=0 v=366) */
        wr16(0x366U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_012484: ;
    ITR(0x12484U);
    { /* 012484 012484 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_01105C(void)
{
    FN_ENTER(0x1105CU);
L_01105C: ;
    ITR(0x1105CU);
    { /* 01105C 01105c move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_011060: ;
    ITR(0x11060U);
    { /* 011060 011060 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_011064: ;
    ITR(0x11064U);
    { /* 011064 011064 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_011066: ;
    ITR(0x11066U);
    { /* 011066 011066 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01106A: ;
    ITR(0x1106AU);
    { /* 01106A 01106a move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01106C: ;
    ITR(0x1106CU);
    { /* 01106C 01106c bsr src=None dst=None cc=1 */
        CALL(g_0161E4, 0x11070U);
    }
L_011070: ;
    ITR(0x11070U);
    { /* 011070 011070 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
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
}

void g_01113A(void)
{
    FN_ENTER(0x1113AU);
    goto L_01113A;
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
L_01113A: ;
    ITR(0x1113AU);
    { /* 01113A 01113a tst.w src=None dst=EA(absw r=0 d=0 v=394) */
        { uint32_t t = rd16(0x394U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01113E: ;
    ITR(0x1113EU);
    { /* 01113E 01113e bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x11072U); goto L_011072; }
    }
L_011142: ;
    ITR(0x11142U);
    { /* 011142 011142 addq.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011146: ;
    ITR(0x11146U);
    { /* 011146 011146 cmpi.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x18U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01114C: ;
    ITR(0x1114CU);
    { /* 01114C 01114c bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x11116U); goto L_011116; }
    }
L_01114E: ;
    ITR(0x1114EU);
    { /* 01114E 01114e move.w src=EA(absw r=0 d=0 v=f40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xF40U);
        SETW(d0, t1);
        }
    }
L_011152: ;
    ITR(0x11152U);
    { /* 011152 011152 move.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x18U;
        wr16(0xF40U, t1);
        }
    }
L_011158: ;
    ITR(0x11158U);
    { /* 011158 011158 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x11102U); goto L_011102; }
    }
}

void g_01137C(void)
{
    FN_ENTER(0x1137CU);
L_01137C: ;
    ITR(0x1137CU);
    { /* 01137C 01137c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_011382;
    }
L_01137E: ;
    ITR(0x1137EU);
    { /* 01137E 01137e bsr src=None dst=None cc=1 */
        CALL(g_013042, 0x11382U);
    }
L_011382: ;
    ITR(0x11382U);
    { /* 011382 011382 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_011384: ;
    ITR(0x11384U);
    { /* 011384 011384 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_011386: ;
    ITR(0x11386U);
    { /* 011386 011386 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_011A6C(void)
{
    FN_ENTER(0x11A6CU);
L_011A6C: ;
    ITR(0x11A6CU);
    { /* 011A6C 011a6c move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_011A70: ;
    ITR(0x11A70U);
    { /* 011A70 011a70 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_011A74: ;
    ITR(0x11A74U);
    { /* 011A74 011a74 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_011A78: ;
    ITR(0x11A78U);
    { /* 011A78 011a78 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_011A7C: ;
    ITR(0x11A7CU);
    { /* 011A7C 011a7c movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE30U);
    }
L_011A80: ;
    ITR(0x11A80U);
    { /* 011A80 011a80 lea.l src=EA(d16 r=0 d=8192 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x2000U);
    }
L_011A84: ;
    ITR(0x11A84U);
    { /* 011A84 011a84 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_011A86: ;
    ITR(0x11A86U);
    { /* 011A86 011a86 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_011A88: ;
    ITR(0x11A88U);
    { /* 011A88 011a88 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_011A8A: ;
    ITR(0x11A8AU);
    { /* 011A8A 011a8a adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d1 & 0xFFFF));
    }
L_011A8C: ;
    ITR(0x11A8CU);
    { /* 011A8C 011a8c rts src=None dst=None */
        RTS();
    }
}

void g_011ABC(void)
{
    FN_ENTER(0x11ABCU);
L_011ABC: ;
    ITR(0x11ABCU);
    { /* 011ABC 011abc bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x11ABEU);
    }
L_011ABE: ;
    ITR(0x11ABEU);
    { /* 011ABE 011abe clr.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, 0);
    }
L_011AC0: ;
    ITR(0x11AC0U);
    { /* 011AC0 011ac0 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=384 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x180U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011AC6: ;
    ITR(0x11AC6U);
    { /* 011AC6 011ac6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011ADE;
    }
L_011AC8: ;
    ITR(0x11AC8U);
    { /* 011AC8 011ac8 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_011ACC: ;
    ITR(0x11ACCU);
    { /* 011ACC 011acc andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_011AD0: ;
    ITR(0x11AD0U);
    { /* 011AD0 011ad0 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011AD4: ;
    ITR(0x11AD4U);
    { /* 011AD4 011ad4 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_011AE0;
    }
L_011AD6: ;
    ITR(0x11AD6U);
    { /* 011AD6 011ad6 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=385 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x181U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011ADC: ;
    ITR(0x11ADCU);
    { /* 011ADC 011adc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011AE0;
    }
L_011ADE: ;
    ITR(0x11ADEU);
    { /* 011ADE 011ade moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x1U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_011AE0: ;
    ITR(0x11AE0U);
    { /* 011AE0 011ae0 rts src=None dst=None */
        RTS();
    }
}

void g_011CEE(void)
{
    FN_ENTER(0x11CEEU);
L_011CEE: ;
    ITR(0x11CEEU);
    { /* 011CEE 011cee tst.w src=None dst=EA(absw r=0 d=0 v=364) */
        { uint32_t t = rd16(0x364U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011CF2: ;
    ITR(0x11CF2U);
    { /* 011CF2 011cf2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011CFC;
    }
L_011CF4: ;
    ITR(0x11CF4U);
    { /* 011CF4 011cf4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=364) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x364U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011CF8: ;
    ITR(0x11CF8U);
    { /* 011CF8 011cf8 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_011CFC: ;
    ITR(0x11CFCU);
    { /* 011CFC 011cfc subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=366) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x366U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011D00: ;
    ITR(0x11D00U);
    { /* 011D00 011d00 bcc src=None dst=None cc=10 */
        if (COND_10) { g_012D58(); return; }
    }
L_011D04: ;
    ITR(0x11D04U);
    { /* 011D04 011d04 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
    }
L_011D06: ;
    ITR(0x11D06U);
    { /* 011D06 011d06 move.w src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x0U;
        wr16(0x31AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_011D0C: ;
    ITR(0x11D0CU);
    { /* 011D0C 011d0c bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_011D32(void)
{
    FN_ENTER(0x11D32U);
L_011D32: ;
    ITR(0x11D32U);
    { /* 011D32 011d32 cmpi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011D36: ;
    ITR(0x11D36U);
    { /* 011D36 011d36 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011D44;
    }
L_011D38: ;
    ITR(0x11D38U);
    { /* 011D38 011d38 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011D3E: ;
    ITR(0x11D3EU);
    { /* 011D3E 011d3e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_011D5C;
    }
L_011D40: ;
    ITR(0x11D40U);
    { /* 011D40 011d40 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x5U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_011D42: ;
    ITR(0x11D42U);
    { /* 011D42 011d42 bra src=None dst=None cc=0 */
        goto L_011D5C;
    }
L_011D44: ;
    ITR(0x11D44U);
    { /* 011D44 011d44 cmpi.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011D48: ;
    ITR(0x11D48U);
    { /* 011D48 011d48 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011D5C;
    }
L_011D4A: ;
    ITR(0x11D4AU);
    { /* 011D4A 011d4a tst.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = (d7 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011D4C: ;
    ITR(0x11D4CU);
    { /* 011D4C 011d4c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011D5A;
    }
L_011D4E: ;
    ITR(0x11D4EU);
    { /* 011D4E 011d4e cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011D54: ;
    ITR(0x11D54U);
    { /* 011D54 011d54 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_011D5C;
    }
L_011D56: ;
    ITR(0x11D56U);
    { /* 011D56 011d56 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011D58: ;
    ITR(0x11D58U);
    { /* 011D58 011d58 bra src=None dst=None cc=0 */
        goto L_011D5C;
    }
L_011D5A: ;
    ITR(0x11D5AU);
    { /* 011D5A 011d5a moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x5U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_011D5C: ;
    ITR(0x11D5CU);
    { /* 011D5C 011d5c bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x11D60U);
    }
L_011D60: ;
    ITR(0x11D60U);
    { /* 011D60 011d60 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_011D64: ;
    ITR(0x11D64U);
    { /* 011D64 011d64 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_011D68: ;
    ITR(0x11D68U);
    { /* 011D68 011d68 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011D6C: ;
    ITR(0x11D6CU);
    { /* 011D6C 011d6c bcc src=None dst=None cc=12 */
        if (COND_12) goto L_011D8C;
    }
L_011D6E: ;
    ITR(0x11D6EU);
    { /* 011D6E 011d6e cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011D74: ;
    ITR(0x11D74U);
    { /* 011D74 011d74 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011D98;
    }
L_011D78: ;
    ITR(0x11D78U);
    { /* 011D78 011d78 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=129 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x81U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011D7E: ;
    ITR(0x11D7EU);
    { /* 011D7E 011d7e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011D98;
    }
L_011D82: ;
    ITR(0x11D82U);
    { /* 011D82 011d82 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=257 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x101U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011D88: ;
    ITR(0x11D88U);
    { /* 011D88 011d88 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011D98;
    }
L_011D8C: ;
    ITR(0x11D8CU);
    { /* 011D8C 011d8c cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011D92: ;
    ITR(0x11D92U);
    { /* 011D92 011d92 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_011D98;
    }
L_011D94: ;
    ITR(0x11D94U);
    { /* 011D94 011d94 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011D98: ;
    ITR(0x11D98U);
    { /* 011D98 011d98 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x11D9CU);
    }
L_011D9C: ;
    ITR(0x11D9CU);
    { /* 011D9C 011d9c btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_011DA2: ;
    ITR(0x11DA2U);
    { /* 011DA2 011da2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011DE2;
    }
L_011DA4: ;
    ITR(0x11DA4U);
    { /* 011DA4 011da4 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_011DA8: ;
    ITR(0x11DA8U);
    { /* 011DA8 011da8 cmp.w src=EA(absw r=0 d=0 v=396) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x396U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011DAC: ;
    ITR(0x11DACU);
    { /* 011DAC 011dac bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011DE2;
    }
L_011DAE: ;
    ITR(0x11DAEU);
    { /* 011DAE 011dae andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_011DB2: ;
    ITR(0x11DB2U);
    { /* 011DB2 011db2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011DE2;
    }
L_011DB4: ;
    ITR(0x11DB4U);
    { /* 011DB4 011db4 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011DB8: ;
    ITR(0x11DB8U);
    { /* 011DB8 011db8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011DE2;
    }
L_011DBA: ;
    ITR(0x11DBAU);
    { /* 011DBA 011dba andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011DC0: ;
    ITR(0x11DC0U);
    { /* 011DC0 011dc0 andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011DC6: ;
    ITR(0x11DC6U);
    { /* 011DC6 011dc6 clr.w src=None dst=EA(absw r=0 d=0 v=4ee) */
        wr16(0x4EEU, 0);
    }
L_011DCA: ;
    ITR(0x11DCAU);
    { /* 011DCA 011dca move.w src=EA(imm r=0 d=0 v=e) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xEU;
        wr16(0x31AU, t1);
        }
    }
L_011DD0: ;
    ITR(0x11DD0U);
    { /* 011DD0 011dd0 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
    }
L_011DD2: ;
    ITR(0x11DD2U);
    { /* 011DD2 011dd2 clr.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        wr16(0x4F4U, 0);
    }
L_011DD6: ;
    ITR(0x11DD6U);
    { /* 011DD6 011dd6 clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_011DDA: ;
    ITR(0x11DDAU);
    { /* 011DDA 011dda clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_011DDE: ;
    ITR(0x11DDEU);
    { /* 011DDE 011dde bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_011DE2: ;
    ITR(0x11DE2U);
    { /* 011DE2 011de2 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_011DE8: ;
    ITR(0x11DE8U);
    { /* 011DE8 011de8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011E30;
    }
L_011DEA: ;
    ITR(0x11DEAU);
    { /* 011DEA 011dea move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_011DEE: ;
    ITR(0x11DEEU);
    { /* 011DEE 011dee cmp.w src=EA(absw r=0 d=0 v=396) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x396U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011DF2: ;
    ITR(0x11DF2U);
    { /* 011DF2 011df2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011E30;
    }
L_011DF4: ;
    ITR(0x11DF4U);
    { /* 011DF4 011df4 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_011DF8: ;
    ITR(0x11DF8U);
    { /* 011DF8 011df8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011E30;
    }
L_011DFA: ;
    ITR(0x11DFAU);
    { /* 011DFA 011dfa cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011DFE: ;
    ITR(0x11DFEU);
    { /* 011DFE 011dfe bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011E08;
    }
L_011E00: ;
    ITR(0x11E00U);
    { /* 011E00 011e00 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=128 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011E06: ;
    ITR(0x11E06U);
    { /* 011E06 011e06 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011E30;
    }
L_011E08: ;
    ITR(0x11E08U);
    { /* 011E08 011e08 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011E0E: ;
    ITR(0x11E0EU);
    { /* 011E0E 011e0e andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011E14: ;
    ITR(0x11E14U);
    { /* 011E14 011e14 clr.w src=None dst=EA(absw r=0 d=0 v=4ee) */
        wr16(0x4EEU, 0);
    }
L_011E18: ;
    ITR(0x11E18U);
    { /* 011E18 011e18 move.w src=EA(imm r=0 d=0 v=d) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xDU;
        wr16(0x31AU, t1);
        }
    }
L_011E1E: ;
    ITR(0x11E1EU);
    { /* 011E1E 011e1e moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
    }
L_011E20: ;
    ITR(0x11E20U);
    { /* 011E20 011e20 clr.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        wr16(0x4F4U, 0);
    }
L_011E24: ;
    ITR(0x11E24U);
    { /* 011E24 011e24 clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_011E28: ;
    ITR(0x11E28U);
    { /* 011E28 011e28 clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_011E2C: ;
    ITR(0x11E2CU);
    { /* 011E2C 011e2c bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_011E30: ;
    ITR(0x11E30U);
    { /* 011E30 011e30 cmpi.w src=EA(imm r=0 d=0 v=16) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x16U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011E36: ;
    ITR(0x11E36U);
    { /* 011E36 011e36 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_011E6C;
    }
L_011E38: ;
    ITR(0x11E38U);
    { /* 011E38 011e38 bsr src=None dst=None cc=1 */
        CALL(g_011ABC, 0x11E3CU);
    }
L_011E3C: ;
    ITR(0x11E3CU);
    { /* 011E3C 011e3c tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011E3E: ;
    ITR(0x11E3EU);
    { /* 011E3E 011e3e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011E6C;
    }
L_011E40: ;
    ITR(0x11E40U);
    { /* 011E40 011e40 move.w src=EA(imm r=0 d=0 v=10) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x10U;
        wr16(0x31AU, t1);
        }
    }
L_011E46: ;
    ITR(0x11E46U);
    { /* 011E46 011e46 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011E4C: ;
    ITR(0x11E4CU);
    { /* 011E4C 011e4c clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_011E4E: ;
    ITR(0x11E4EU);
    { /* 011E4E 011e4e clr.w src=None dst=EA(absw r=0 d=0 v=364) */
        wr16(0x364U, 0);
    }
L_011E52: ;
    ITR(0x11E52U);
    { /* 011E52 011e52 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_011E54: ;
    ITR(0x11E54U);
    { /* 011E54 011e54 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_011E56: ;
    ITR(0x11E56U);
    { /* 011E56 011e56 move.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        SETW(d1, t1);
        }
    }
L_011E5A: ;
    ITR(0x11E5AU);
    { /* 011E5A 011e5a move.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_011E5E: ;
    ITR(0x11E5EU);
    { /* 011E5E 011e5e jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x11E64U);
    }
L_011E64: ;
    ITR(0x11E64U);
    { /* 011E64 011e64 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_011E66: ;
    ITR(0x11E66U);
    { /* 011E66 011e66 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_011E68: ;
    ITR(0x11E68U);
    { /* 011E68 011e68 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_011E6C: ;
    ITR(0x11E6CU);
    { /* 011E6C 011e6c lea.l src=EA(pcd r=0 d=0 v=11a8e) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x11A8EU;
    }
L_011E70: ;
    ITR(0x11E70U);
    { /* 011E70 011e70 move.w src=EA(absw r=0 d=0 v=4ea) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4EAU);
        SETW(d0, t1);
        }
    }
L_011E74: ;
    ITR(0x11E74U);
    { /* 011E74 011e74 move.w src=EA(idx r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d0, t1);
        }
    }
L_011E78: ;
    ITR(0x11E78U);
    { /* 011E78 011e78 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011E7C: ;
    ITR(0x11E7CU);
    { /* 011E7C 011e7c tst.w src=None dst=EA(absw r=0 d=0 v=39e) */
        { uint32_t t = rd16(0x39EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011E80: ;
    ITR(0x11E80U);
    { /* 011E80 011e80 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011E86;
    }
L_011E82: ;
    ITR(0x11E82U);
    { /* 011E82 011e82 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011E86: ;
    ITR(0x11E86U);
    { /* 011E86 011e86 bsr src=None dst=None cc=1 */
        CALL(g_011AE2, 0x11E8AU);
    }
L_011E8A: ;
    ITR(0x11E8AU);
    { /* 011E8A 011e8a tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011E8C: ;
    ITR(0x11E8CU);
    { /* 011E8C 011e8c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011EB4;
    }
L_011E90: ;
    ITR(0x11E90U);
    { /* 011E90 011e90 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011E96: ;
    ITR(0x11E96U);
    { /* 011E96 011e96 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x10U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011E9C: ;
    ITR(0x11E9CU);
    { /* 011E9C 011e9c move.w src=EA(imm r=0 d=0 v=c) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xCU;
        wr16(0x31AU, t1);
        }
    }
L_011EA2: ;
    ITR(0x11EA2U);
    { /* 011EA2 011ea2 clr.w src=None dst=EA(absw r=0 d=0 v=4e8) */
        wr16(0x4E8U, 0);
    }
L_011EA6: ;
    ITR(0x11EA6U);
    { /* 011EA6 011ea6 clr.w src=None dst=EA(absw r=0 d=0 v=39c) */
        wr16(0x39CU, 0);
    }
L_011EAA: ;
    ITR(0x11EAAU);
    { /* 011EAA 011eaa clr.w src=None dst=EA(absw r=0 d=0 v=366) */
        wr16(0x366U, 0);
    }
L_011EAE: ;
    ITR(0x11EAEU);
    { /* 011EAE 011eae clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_011EB0: ;
    ITR(0x11EB0U);
    { /* 011EB0 011eb0 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_011EB4: ;
    ITR(0x11EB4U);
    { /* 011EB4 011eb4 cmpi.w src=EA(imm r=0 d=0 v=16) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x16U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011EBA: ;
    ITR(0x11EBAU);
    { /* 011EBA 011eba bcc src=None dst=None cc=13 */
        if (COND_13) goto L_011EC6;
    }
L_011EBC: ;
    ITR(0x11EBCU);
    { /* 011EBC 011ebc bsr src=None dst=None cc=1 */
        CALL(g_011ABC, 0x11EC0U);
    }
L_011EC0: ;
    ITR(0x11EC0U);
    { /* 011EC0 011ec0 tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011EC2: ;
    ITR(0x11EC2U);
    { /* 011EC2 011ec2 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x11E40U); goto L_011E40; }
    }
L_011EC6: ;
    ITR(0x11EC6U);
    { /* 011EC6 011ec6 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011ECC: ;
    ITR(0x11ECCU);
    { /* 011ECC 011ecc bcc src=None dst=None cc=13 */
        if (COND_13) goto L_011EFC;
    }
L_011ECE: ;
    ITR(0x11ECEU);
    { /* 011ECE 011ece btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_011ED4: ;
    ITR(0x11ED4U);
    { /* 011ED4 011ed4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011EFC;
    }
L_011ED6: ;
    ITR(0x11ED6U);
    { /* 011ED6 011ed6 bsr src=None dst=None cc=1 */
        CALL(g_0105C4, 0x11EDAU);
    }
L_011EDA: ;
    ITR(0x11EDAU);
    { /* 011EDA 011eda tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011EDC: ;
    ITR(0x11EDCU);
    { /* 011EDC 011edc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011EFC;
    }
L_011EDE: ;
    ITR(0x11EDEU);
    { /* 011EDE 011ede cmpi.w src=EA(imm r=0 d=0 v=2c) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x2CU;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011EE4: ;
    ITR(0x11EE4U);
    { /* 011EE4 011ee4 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_011EFC;
    }
L_011EE6: ;
    ITR(0x11EE6U);
    { /* 011EE6 011ee6 move.w src=EA(imm r=0 d=0 v=14) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x14U;
        wr16(0x31AU, t1);
        }
    }
L_011EEC: ;
    ITR(0x11EECU);
    { /* 011EEC 011eec moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x1U;
    }
L_011EEE: ;
    ITR(0x11EEEU);
    { /* 011EEE 011eee move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4ec) */
        { uint32_t t1 = 0x1U;
        wr16(0x4ECU, t1);
        }
    }
L_011EF4: ;
    ITR(0x11EF4U);
    { /* 011EF4 011ef4 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011EF8: ;
    ITR(0x11EF8U);
    { /* 011EF8 011ef8 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_011EFC: ;
    ITR(0x11EFCU);
    { /* 011EFC 011efc addq.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011F00: ;
    ITR(0x11F00U);
    { /* 011F00 011f00 cmpi.w src=EA(imm r=0 d=0 v=2e) dst=EA(absw r=0 d=0 v=4ea) */
        { uint32_t t1 = 0x2EU;
        uint32_t t4 = 0x4EAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011F06: ;
    ITR(0x11F06U);
    { /* 011F06 011f06 bcc src=None dst=None cc=13 */
        if (COND_13) { g_012D58(); return; }
    }
L_011F0A: ;
    ITR(0x11F0AU);
    { /* 011F0A 011f0a move.w src=EA(imm r=0 d=0 v=c) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xCU;
        wr16(0x31AU, t1);
        }
    }
L_011F10: ;
    ITR(0x11F10U);
    { /* 011F10 011f10 clr.w src=None dst=EA(absw r=0 d=0 v=4e8) */
        wr16(0x4E8U, 0);
    }
L_011F14: ;
    ITR(0x11F14U);
    { /* 011F14 011f14 clr.w src=None dst=EA(absw r=0 d=0 v=39c) */
        wr16(0x39CU, 0);
    }
L_011F18: ;
    ITR(0x11F18U);
    { /* 011F18 011f18 clr.w src=None dst=EA(absw r=0 d=0 v=366) */
        wr16(0x366U, 0);
    }
L_011F1C: ;
    ITR(0x11F1CU);
    { /* 011F1C 011f1c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x0U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_011F1E: ;
    ITR(0x11F1EU);
    { /* 011F1E 011f1e bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_012C7E(void)
{
    FN_ENTER(0x12C7EU);
L_012C7E: ;
    ITR(0x12C7EU);
    { /* 012C7E 012c7e btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012C84: ;
    ITR(0x12C84U);
    { /* 012C84 012c84 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012C90;
    }
L_012C86: ;
    ITR(0x12C86U);
    { /* 012C86 012c86 move.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x2U;
        wr16(0x31AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_012C8C: ;
    ITR(0x12C8CU);
    { /* 012C8C 012c8c bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012C90: ;
    ITR(0x12C90U);
    { /* 012C90 012c90 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012C92: ;
    ITR(0x12C92U);
    { /* 012C92 012c92 bcc src=None dst=None cc=10 */
        if (COND_10) { g_012D58(); return; }
    }
L_012C96: ;
    ITR(0x12C96U);
    { /* 012C96 012c96 clr.w src=None dst=EA(absw r=0 d=0 v=31a) */
        wr16(0x31AU, 0);
    }
L_012C9A: ;
    ITR(0x12C9AU);
    { /* 012C9A 012c9a moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x6U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_012C9C: ;
    ITR(0x12C9CU);
    { /* 012C9C 012c9c bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_012CD6(void)
{
    FN_ENTER(0x12CD6U);
L_012CD6: ;
    ITR(0x12CD6U);
    { /* 012CD6 012cd6 clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_012CD8: ;
    ITR(0x12CD8U);
    { /* 012CD8 012cd8 move.w src=EA(absw r=0 d=0 v=4fc) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4FCU);
        SETW(d3, t1);
        }
    }
L_012CDC: ;
    ITR(0x12CDCU);
    { /* 012CDC 012cdc cmp.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012CE0: ;
    ITR(0x12CE0U);
    { /* 012CE0 012ce0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012D0A;
    }
L_012CE2: ;
    ITR(0x12CE2U);
    { /* 012CE2 012ce2 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_012CEA;
    }
L_012CE4: ;
    ITR(0x12CE4U);
    { /* 012CE4 012ce4 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x4D6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012CE8: ;
    ITR(0x12CE8U);
    { /* 012CE8 012ce8 bra src=None dst=None cc=0 */
        goto L_012CEE;
    }
L_012CEA: ;
    ITR(0x12CEAU);
    { /* 012CEA 012cea addq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x4D6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012CEE: ;
    ITR(0x12CEEU);
    { /* 012CEE 012cee move.w src=EA(absw r=0 d=0 v=4fc) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4FCU);
        SETW(d3, t1);
        }
    }
L_012CF2: ;
    ITR(0x12CF2U);
    { /* 012CF2 012cf2 cmp.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012CF6: ;
    ITR(0x12CF6U);
    { /* 012CF6 012cf6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012D0C;
    }
L_012CFA: ;
    ITR(0x12CFAU);
    { /* 012CFA 012cfa move.w src=EA(absw r=0 d=0 v=4fc) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = rd16(0x4FCU);
        wr16(0x4D6U, t1);
        }
    }
L_012D00: ;
    ITR(0x12D00U);
    { /* 012D00 012d00 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x4FAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012D06: ;
    ITR(0x12D06U);
    { /* 012D06 012d06 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_012D0C;
    }
L_012D0A: ;
    ITR(0x12D0AU);
    { /* 012D0A 012d0a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_012D0C: ;
    ITR(0x12D0CU);
    { /* 012D0C 012d0c move.w src=EA(absw r=0 d=0 v=4fe) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4FEU);
        SETW(d3, t1);
        }
    }
L_012D10: ;
    ITR(0x12D10U);
    { /* 012D10 012d10 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012D14: ;
    ITR(0x12D14U);
    { /* 012D14 012d14 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012D46;
    }
L_012D16: ;
    ITR(0x12D16U);
    { /* 012D16 012d16 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_012D26;
    }
L_012D18: ;
    ITR(0x12D18U);
    { /* 012D18 012d18 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_012D1A: ;
    ITR(0x12D1AU);
    { /* 012D1A 012d1a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012D20;
    }
L_012D1C: ;
    ITR(0x12D1CU);
    { /* 012D1C 012d1c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012D20: ;
    ITR(0x12D20U);
    { /* 012D20 012d20 add.w src=EA(dn r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = 0x4D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012D24: ;
    ITR(0x12D24U);
    { /* 012D24 012d24 bra src=None dst=None cc=0 */
        goto L_012D32;
    }
L_012D26: ;
    ITR(0x12D26U);
    { /* 012D26 012d26 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_012D28: ;
    ITR(0x12D28U);
    { /* 012D28 012d28 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012D2E;
    }
L_012D2A: ;
    ITR(0x12D2AU);
    { /* 012D2A 012d2a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012D2E: ;
    ITR(0x12D2EU);
    { /* 012D2E 012d2e add.w src=EA(dn r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = 0x4D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012D32: ;
    ITR(0x12D32U);
    { /* 012D32 012d32 move.w src=EA(absw r=0 d=0 v=4fe) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4FEU);
        SETW(d3, t1);
        }
    }
L_012D36: ;
    ITR(0x12D36U);
    { /* 012D36 012d36 cmp.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012D3A: ;
    ITR(0x12D3AU);
    { /* 012D3A 012d3a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012D56;
    }
L_012D3C: ;
    ITR(0x12D3CU);
    { /* 012D3C 012d3c cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x4FAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012D42: ;
    ITR(0x12D42U);
    { /* 012D42 012d42 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_012D56;
    }
L_012D46: ;
    ITR(0x12D46U);
    { /* 012D46 012d46 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_012D48: ;
    ITR(0x12D48U);
    { /* 012D48 012d48 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012D56;
    }
L_012D4A: ;
    ITR(0x12D4AU);
    { /* 012D4A 012d4a cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x4FAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012D50: ;
    ITR(0x12D50U);
    { /* 012D50 012d50 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_012D56;
    }
L_012D52: ;
    ITR(0x12D52U);
    { /* 012D52 012d52 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4FAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012D56: ;
    ITR(0x12D56U);
    { /* 012D56 012d56 rts src=None dst=None */
        RTS();
    }
}

void g_01319E(void)
{
    FN_ENTER(0x1319EU);
L_01319E: ;
    ITR(0x1319EU);
    { /* 01319E 01319e lea.l src=EA(absl r=0 d=0 v=13304) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x13304U;
    }
L_0131A4: ;
    ITR(0x131A4U);
    { /* 0131A4 0131a4 cmpa.l src=EA(absw r=0 d=0 v=dd8) dst=EA(an r=6 d=0 v=0) */
        { uint32_t t1 = rd32(0xDD8U); uint32_t t2 = a6; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0131A8: ;
    ITR(0x131A8U);
    { /* 0131A8 0131a8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0131B2;
    }
L_0131AA: ;
    ITR(0x131AAU);
    { /* 0131AA 0131aa cmpa.l src=EA(absw r=0 d=0 v=dd0) dst=EA(an r=6 d=0 v=0) */
        { uint32_t t1 = rd32(0xDD0U); uint32_t t2 = a6; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0131AE: ;
    ITR(0x131AEU);
    { /* 0131AE 0131ae bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0131B2;
    }
L_0131B0: ;
    ITR(0x131B0U);
    { /* 0131B0 0131b0 rts src=None dst=None */
        RTS();
    }
L_0131B2: ;
    ITR(0x131B2U);
    { /* 0131B2 0131b2 lea.l src=EA(d16 r=6 d=88 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x58U);
    }
L_0131B6: ;
    ITR(0x131B6U);
    { /* 0131B6 0131b6 rts src=None dst=None */
        RTS();
    }
}

void g_0132F8(void)
{
    FN_ENTER(0x132F8U);
L_0132F8: ;
    ITR(0x132F8U);
    { /* 0132F8 0132f8 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0132FA: ;
    ITR(0x132FAU);
    { /* 0132FA 0132fa bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013302;
    }
L_0132FC: ;
    ITR(0x132FCU);
    { /* 0132FC 0132fc addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0132FE: ;
    ITR(0x132FEU);
    { /* 0132FE 0132fe move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_013300: ;
    ITR(0x13300U);
    { /* 013300 013300 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x132F8U); goto L_0132F8; }
    }
L_013302: ;
    ITR(0x13302U);
    { /* 013302 013302 rts src=None dst=None */
        RTS();
    }
}

void g_013450(void)
{
    FN_ENTER(0x13450U);
    goto L_013450;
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
L_013450: ;
    ITR(0x13450U);
    { /* 013450 013450 bchg.b src=EA(dn r=1 d=0 v=0) dst=EA(pre r=0 d=0 v=0) */
        { uint32_t t1 = (d1) & 7;
        a0 -= 1;
        uint32_t t3 = a0;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 ^ (1u << t1));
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

void g_013462(void)
{
    FN_ENTER(0x13462U);
L_013462: ;
    ITR(0x13462U);
    { /* 013462 013462 lea.l src=EA(absw r=0 d=0 v=2e28) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2E28U;
    }
L_013466: ;
    ITR(0x13466U);
    { /* 013466 013466 move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_01346A: ;
    ITR(0x1346AU);
    { /* 01346A 01346a addi.b src=EA(imm r=0 d=0 v=5d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5DU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_01346E: ;
    ITR(0x1346EU);
    { /* 01346E 01346e move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=14 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a0 + 0xEU), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_013472: ;
    ITR(0x13472U);
    { /* 013472 013472 jsr src=EA(absw r=0 d=0 v=651a) dst=None */
        CALL(g_00651A, 0x13476U);
    }
L_013476: ;
    ITR(0x13476U);
    { /* 013476 013476 rts src=None dst=None */
        RTS();
    }
}

void g_0134AE(void)
{
    FN_ENTER(0x134AEU);
L_0134AE: ;
    ITR(0x134AEU);
    { /* 0134AE 0134ae move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        d0 = t1;
        }
    }
L_0134B0: ;
    ITR(0x134B0U);
    { /* 0134B0 0134b0 moveq.l src=EA(imm r=0 d=0 v=fffffff8) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFF8U;
    }
L_0134B2: ;
    ITR(0x134B2U);
    { /* 0134B2 0134b2 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0134B4: ;
    ITR(0x134B4U);
    { /* 0134B4 0134b4 tst.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0134B6: ;
    ITR(0x134B6U);
    { /* 0134B6 0134b6 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x134B2U); goto L_0134B2; }
    }
L_0134B8: ;
    ITR(0x134B8U);
    { /* 0134B8 0134b8 movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d0;
    }
L_0134BA: ;
    ITR(0x134BAU);
    { /* 0134BA 0134ba move.w src=EA(imm r=0 d=0 v=a0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xA0U;
        SETW(d0, t1);
        }
    }
L_0134BE: ;
    ITR(0x134BEU);
    { /* 0134BE 0134be sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0134C0: ;
    ITR(0x134C0U);
    { /* 0134C0 0134c0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_0134C2: ;
    ITR(0x134C2U);
    { /* 0134C2 0134c2 move.w src=EA(pcd r=0 d=0 v=13478) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x13478U);
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0134C6: ;
    ITR(0x134C6U);
    { /* 0134C6 0134c6 jsr src=EA(absw r=0 d=0 v=4120) dst=None */
        CALL(g_004120, 0x134CAU);
    }
L_0134CA: ;
    ITR(0x134CAU);
    { /* 0134CA 0134ca rts src=None dst=None */
        RTS();
    }
}

void g_013880(void)
{
    FN_ENTER(0x13880U);
L_013880: ;
    ITR(0x13880U);
    { /* 013880 013880 ori.b src=EA(imm r=0 d=0 v=b8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xB8U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_013884: ;
    ITR(0x13884U);
    { /* 013884 013884 rts src=None dst=None */
        RTS();
    }
}

void g_01388A(void)
{
    FN_ENTER(0x1388AU);
L_01388A: ;
    ITR(0x1388AU);
    { /* 01388A 01388a movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01388E: ;
    ITR(0x1388EU);
    { /* 01388E 01388e lea.l src=EA(d16 r=1 d=21840 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x5550U);
    }
L_013892: ;
    ITR(0x13892U);
    { /* 013892 013892 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x526U);
    }
L_013896: ;
    ITR(0x13896U);
    { /* 013896 013896 jsr src=EA(absl r=0 d=0 v=13900) dst=None */
        CALL(g_013900, 0x1389CU);
    }
L_01389C: ;
    ITR(0x1389CU);
    { /* 01389C 01389c move.l src=EA(pcd r=0 d=0 v=13886) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x13886U);
        d7 = t1;
        }
    }
L_0138A0: ;
    ITR(0x138A0U);
    { /* 0138A0 0138a0 move.w src=EA(imm r=0 d=0 v=ac) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xACU;
        SETW(d0, t1);
        }
    }
L_0138A4: ;
    ITR(0x138A4U);
    { /* 0138A4 0138a4 move.w src=EA(imm r=0 d=0 v=88) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x88U;
        SETW(d1, t1);
        }
    }
L_0138A8: ;
    ITR(0x138A8U);
    { /* 0138A8 0138a8 bra src=None dst=None cc=0 */
        goto L_014BAE;
    }
L_014BAE: ;
    ITR(0x14BAEU);
    { /* 014BAE 014bae movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_014BB2: ;
    ITR(0x14BB2U);
    { /* 014BB2 014bb2 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_014BB6: ;
    ITR(0x14BB6U);
    { /* 014BB6 014bb6 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_014BB8: ;
    ITR(0x14BB8U);
    { /* 014BB8 014bb8 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_014BBA: ;
    ITR(0x14BBAU);
    { /* 014BBA 014bba move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=10a74) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x10A74U, t1);
        }
    }
L_014BC0: ;
    ITR(0x14BC0U);
    { /* 014BC0 014bc0 ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_014BC2: ;
    ITR(0x14BC2U);
    { /* 014BC2 014bc2 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_014BC6: ;
    ITR(0x14BC6U);
    { /* 014BC6 014bc6 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_014BC8: ;
    ITR(0x14BC8U);
    { /* 014BC8 014bc8 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_014BCA: ;
    ITR(0x14BCAU);
    { /* 014BCA 014bca move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3b2) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x3B2U, t1);
        }
    }
L_014BCE: ;
    ITR(0x14BCEU);
    { /* 014BCE 014bce ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_014BD0: ;
    ITR(0x14BD0U);
    { /* 014BD0 014bd0 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_014BD4: ;
    ITR(0x14BD4U);
    { /* 014BD4 014bd4 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_014BD6: ;
    ITR(0x14BD6U);
    { /* 014BD6 014bd6 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_014BD8: ;
    ITR(0x14BD8U);
    { /* 014BD8 014bd8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3b0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x3B0U, t1);
        }
    }
L_014BDC: ;
    ITR(0x14BDCU);
    { /* 014BDC 014bdc ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_014BDE: ;
    ITR(0x14BDEU);
    { /* 014BDE 014bde divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_014BE2: ;
    ITR(0x14BE2U);
    { /* 014BE2 014be2 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_014BE4: ;
    ITR(0x14BE4U);
    { /* 014BE4 014be4 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_014BE6: ;
    ITR(0x14BE6U);
    { /* 014BE6 014be6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=47c) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x47CU, t1);
        }
    }
L_014BEA: ;
    ITR(0x14BEAU);
    { /* 014BEA 014bea ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_014BEC: ;
    ITR(0x14BECU);
    { /* 014BEC 014bec divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_014BF0: ;
    ITR(0x14BF0U);
    { /* 014BF0 014bf0 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_014BF2: ;
    ITR(0x14BF2U);
    { /* 014BF2 014bf2 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_014BF4: ;
    ITR(0x14BF4U);
    { /* 014BF4 014bf4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=47a) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x47AU, t1);
        }
    }
L_014BF8: ;
    ITR(0x14BF8U);
    { /* 014BF8 014bf8 ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_014BFA: ;
    ITR(0x14BFAU);
    { /* 014BFA 014bfa divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_014BFE: ;
    ITR(0x14BFEU);
    { /* 014BFE 014bfe move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_014C00: ;
    ITR(0x14C00U);
    { /* 014C00 014c00 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_014C02: ;
    ITR(0x14C02U);
    { /* 014C02 014c02 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_014C04: ;
    ITR(0x14C04U);
    { /* 014C04 014c04 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_014C08: ;
    ITR(0x14C08U);
    { /* 014C08 014c08 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_014C0A: ;
    ITR(0x14C0AU);
    { /* 014C0A 014c0a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_014C16;
    }
L_014C0C: ;
    ITR(0x14C0CU);
    { /* 014C0C 014c0c tst.b src=None dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t = rd8(0x1086CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_014C12: ;
    ITR(0x14C12U);
    { /* 014C12 014c12 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_014C2E;
    }
L_014C14: ;
    ITR(0x14C14U);
    { /* 014C14 014c14 bra src=None dst=None cc=0 */
        goto L_014C1C;
    }
L_014C16: ;
    ITR(0x14C16U);
    { /* 014C16 014c16 move.b src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8(0x1086CU, t1);
        }
    }
L_014C1C: ;
    ITR(0x14C1CU);
    { /* 014C1C 014c1c addi.w src=EA(imm r=0 d=0 v=9c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014C20: ;
    ITR(0x14C20U);
    { /* 014C20 014c20 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_014C24: ;
    ITR(0x14C24U);
    { /* 014C24 014c24 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x14C2AU);
    }
L_014C2A: ;
    ITR(0x14C2AU);
    { /* 014C2A 014c2a movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_014C2E: ;
    ITR(0x14C2EU);
    { /* 014C2E 014c2e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014C32: ;
    ITR(0x14C32U);
    { /* 014C32 014c32 move.w src=EA(absw r=0 d=0 v=47a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x47AU);
        SETW(d2, t1);
        }
    }
L_014C36: ;
    ITR(0x14C36U);
    { /* 014C36 014c36 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_014C38: ;
    ITR(0x14C38U);
    { /* 014C38 014c38 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_014C44;
    }
L_014C3A: ;
    ITR(0x14C3AU);
    { /* 014C3A 014c3a tst.b src=None dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t = rd8(0x1086CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_014C40: ;
    ITR(0x14C40U);
    { /* 014C40 014c40 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_014C5C;
    }
L_014C42: ;
    ITR(0x14C42U);
    { /* 014C42 014c42 bra src=None dst=None cc=0 */
        goto L_014C4A;
    }
L_014C44: ;
    ITR(0x14C44U);
    { /* 014C44 014c44 move.b src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8(0x1086CU, t1);
        }
    }
L_014C4A: ;
    ITR(0x14C4AU);
    { /* 014C4A 014c4a addi.w src=EA(imm r=0 d=0 v=9c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014C4E: ;
    ITR(0x14C4EU);
    { /* 014C4E 014c4e movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_014C52: ;
    ITR(0x14C52U);
    { /* 014C52 014c52 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x14C58U);
    }
L_014C58: ;
    ITR(0x14C58U);
    { /* 014C58 014c58 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_014C5C: ;
    ITR(0x14C5CU);
    { /* 014C5C 014c5c addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014C60: ;
    ITR(0x14C60U);
    { /* 014C60 014c60 move.w src=EA(absw r=0 d=0 v=47c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x47CU);
        SETW(d2, t1);
        }
    }
L_014C64: ;
    ITR(0x14C64U);
    { /* 014C64 014c64 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_014C66: ;
    ITR(0x14C66U);
    { /* 014C66 014c66 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_014C72;
    }
L_014C68: ;
    ITR(0x14C68U);
    { /* 014C68 014c68 tst.b src=None dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t = rd8(0x1086CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_014C6E: ;
    ITR(0x14C6EU);
    { /* 014C6E 014c6e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_014C8A;
    }
L_014C70: ;
    ITR(0x14C70U);
    { /* 014C70 014c70 bra src=None dst=None cc=0 */
        goto L_014C78;
    }
L_014C72: ;
    ITR(0x14C72U);
    { /* 014C72 014c72 move.b src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8(0x1086CU, t1);
        }
    }
L_014C78: ;
    ITR(0x14C78U);
    { /* 014C78 014c78 addi.w src=EA(imm r=0 d=0 v=9c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014C7C: ;
    ITR(0x14C7CU);
    { /* 014C7C 014c7c movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_014C80: ;
    ITR(0x14C80U);
    { /* 014C80 014c80 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x14C86U);
    }
L_014C86: ;
    ITR(0x14C86U);
    { /* 014C86 014c86 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_014C8A: ;
    ITR(0x14C8AU);
    { /* 014C8A 014c8a addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014C8E: ;
    ITR(0x14C8EU);
    { /* 014C8E 014c8e move.w src=EA(absw r=0 d=0 v=3b0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3B0U);
        SETW(d2, t1);
        }
    }
L_014C92: ;
    ITR(0x14C92U);
    { /* 014C92 014c92 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_014C94: ;
    ITR(0x14C94U);
    { /* 014C94 014c94 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_014CA0;
    }
L_014C96: ;
    ITR(0x14C96U);
    { /* 014C96 014c96 tst.b src=None dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t = rd8(0x1086CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_014C9C: ;
    ITR(0x14C9CU);
    { /* 014C9C 014c9c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_014CB8;
    }
L_014C9E: ;
    ITR(0x14C9EU);
    { /* 014C9E 014c9e bra src=None dst=None cc=0 */
        goto L_014CA6;
    }
L_014CA0: ;
    ITR(0x14CA0U);
    { /* 014CA0 014ca0 move.b src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8(0x1086CU, t1);
        }
    }
L_014CA6: ;
    ITR(0x14CA6U);
    { /* 014CA6 014ca6 addi.w src=EA(imm r=0 d=0 v=9c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014CAA: ;
    ITR(0x14CAAU);
    { /* 014CAA 014caa movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_014CAE: ;
    ITR(0x14CAEU);
    { /* 014CAE 014cae jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x14CB4U);
    }
L_014CB4: ;
    ITR(0x14CB4U);
    { /* 014CB4 014cb4 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_014CB8: ;
    ITR(0x14CB8U);
    { /* 014CB8 014cb8 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014CBC: ;
    ITR(0x14CBCU);
    { /* 014CBC 014cbc move.w src=EA(absw r=0 d=0 v=3b2) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3B2U);
        SETW(d2, t1);
        }
    }
L_014CC0: ;
    ITR(0x14CC0U);
    { /* 014CC0 014cc0 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_014CC2: ;
    ITR(0x14CC2U);
    { /* 014CC2 014cc2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_014CCE;
    }
L_014CC4: ;
    ITR(0x14CC4U);
    { /* 014CC4 014cc4 tst.b src=None dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t = rd8(0x1086CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_014CCA: ;
    ITR(0x14CCAU);
    { /* 014CCA 014cca bcc src=None dst=None cc=7 */
        if (COND_7) goto L_014CE6;
    }
L_014CCC: ;
    ITR(0x14CCCU);
    { /* 014CCC 014ccc bra src=None dst=None cc=0 */
        goto L_014CD4;
    }
L_014CCE: ;
    ITR(0x14CCEU);
    { /* 014CCE 014cce move.b src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8(0x1086CU, t1);
        }
    }
L_014CD4: ;
    ITR(0x14CD4U);
    { /* 014CD4 014cd4 addi.w src=EA(imm r=0 d=0 v=9c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014CD8: ;
    ITR(0x14CD8U);
    { /* 014CD8 014cd8 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_014CDC: ;
    ITR(0x14CDCU);
    { /* 014CDC 014cdc jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x14CE2U);
    }
L_014CE2: ;
    ITR(0x14CE2U);
    { /* 014CE2 014ce2 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_014CE6: ;
    ITR(0x14CE6U);
    { /* 014CE6 014ce6 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014CEA: ;
    ITR(0x14CEAU);
    { /* 014CEA 014cea move.w src=EA(pcd r=0 d=0 v=10a74) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x10A74U);
        SETW(d2, t1);
        }
    }
L_014CEE: ;
    ITR(0x14CEEU);
    { /* 014CEE 014cee addi.w src=EA(imm r=0 d=0 v=9c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014CF2: ;
    ITR(0x14CF2U);
    { /* 014CF2 014cf2 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_014CF6: ;
    ITR(0x14CF6U);
    { /* 014CF6 014cf6 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x14CFCU);
    }
L_014CFC: ;
    ITR(0x14CFCU);
    { /* 014CFC 014cfc movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_014D00: ;
    ITR(0x14D00U);
    { /* 014D00 014d00 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t1 = 0x1U;
        wr8(0x1086CU, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_014D08: ;
    ITR(0x14D08U);
    { /* 014D08 014d08 rts src=None dst=None */
        RTS();
    }
}

void g_0141D6(void)
{
    FN_ENTER(0x141D6U);
L_0141D6: ;
    ITR(0x141D6U);
    { /* 0141D6 0141d6 lea.l src=EA(pcd r=0 d=0 v=10858) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x10858U;
    }
L_0141DA: ;
    ITR(0x141DAU);
    { /* 0141DA 0141da move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        }
    }
L_0141DC: ;
    ITR(0x141DCU);
    { /* 0141DC 0141dc asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_0141DE: ;
    ITR(0x141DEU);
    { /* 0141DE 0141de lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x14F18U;
    }
L_0141E4: ;
    ITR(0x141E4U);
    { /* 0141E4 0141e4 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_0141E6: ;
    ITR(0x141E6U);
    { /* 0141E6 0141e6 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_0141E8: ;
    ITR(0x141E8U);
    { /* 0141E8 0141e8 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_0141EA: ;
    ITR(0x141EAU);
    { /* 0141EA 0141ea lea.l src=EA(d16 r=1 d=32 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x20U);
    }
L_0141EE: ;
    ITR(0x141EEU);
    { /* 0141EE 0141ee move.b src=EA(post r=1 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        uint32_t t2 = a1; a1 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a6; a6 += 1;
        wr8(t3, t1);
        }
    }
L_0141F0: ;
    ITR(0x141F0U);
    { /* 0141F0 0141f0 tst.b src=None dst=EA(d16 r=1 d=-1 v=0) */
        { uint32_t t = rd8((a1 + 0xFFFFFFFFU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0141F4: ;
    ITR(0x141F4U);
    { /* 0141F4 0141f4 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x141EEU); goto L_0141EE; }
    }
L_0141F6: ;
    ITR(0x141F6U);
    { /* 0141F6 0141f6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=6 d=0 v=0) */
        a6 -= 0x1U;
    }
L_0141F8: ;
    ITR(0x141F8U);
    { /* 0141F8 0141f8 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0141FC: ;
    ITR(0x141FCU);
    { /* 0141FC 0141fc move.b src=EA(imm r=0 d=0 v=11) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_014200: ;
    ITR(0x14200U);
    { /* 014200 014200 clr.b src=None dst=EA(post r=6 d=0 v=0) */
        uint32_t t1 = a6; a6 += 1;
        wr8(t1, 0);
    }
L_014202: ;
    ITR(0x14202U);
    { /* 014202 014202 move.l src=EA(imm r=0 d=0 v=10833) dst=EA(absw r=0 d=0 v=ddc) */
        { uint32_t t1 = 0x10833U;
        wr32(0xDDCU, t1);
        }
    }
L_01420A: ;
    ITR(0x1420AU);
    { /* 01420A 01420a moveq.l src=EA(imm r=0 d=0 v=19) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x19U;
    }
L_01420C: ;
    ITR(0x1420CU);
    { /* 01420C 01420c clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_014210: ;
    ITR(0x14210U);
    { /* 014210 014210 bsr src=None dst=None cc=1 */
        CALL(g_017406, 0x14214U);
    }
L_014214: ;
    ITR(0x14214U);
    { /* 014214 014214 rts src=None dst=None */
        RTS();
    }
}

void g_014220(void)
{
    FN_ENTER(0x14220U);
L_014220: ;
    ITR(0x14220U);
    { /* 014220 014220 moveq.l src=EA(imm r=0 d=0 v=35) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x35U;
    }
L_014222: ;
    ITR(0x14222U);
    { /* 014222 014222 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
    }
L_014224: ;
    ITR(0x14224U);
    { /* 014224 014224 clr.w src=None dst=EA(dn r=5 d=0 v=0) */
        SETW(d5, 0);
    }
L_014226: ;
    ITR(0x14226U);
    { /* 014226 014226 lea.l src=EA(absw r=0 d=0 v=d56) dst=EA(an r=6 d=0 v=0) */
        a6 = 0xD56U;
    }
L_01422A: ;
    ITR(0x1422AU);
    { /* 01422A 01422a clr.w src=None dst=EA(absw r=0 d=0 v=486) */
        wr16(0x486U, 0);
    }
L_01422E: ;
    ITR(0x1422EU);
    { /* 01422E 01422e cmpi.w src=EA(imm r=0 d=0 v=11) dst=EA(absw r=0 d=0 v=510) */
        { uint32_t t1 = 0x11U;
        uint32_t t4 = 0x510U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_014234: ;
    ITR(0x14234U);
    { /* 014234 014234 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_014246;
    }
L_014236: ;
    ITR(0x14236U);
    { /* 014236 014236 move.w src=EA(absw r=0 d=0 v=510) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x510U);
        SETW(d6, t1);
        }
    }
L_01423A: ;
    ITR(0x1423AU);
    { /* 01423A 01423a subi.w src=EA(imm r=0 d=0 v=11) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01423E: ;
    ITR(0x1423EU);
    { /* 01423E 01423e move.w src=EA(dn r=6 d=0 v=0) dst=EA(absw r=0 d=0 v=486) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16(0x486U, t1);
        }
    }
L_014242: ;
    ITR(0x14242U);
    { /* 014242 014242 add.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_014244: ;
    ITR(0x14244U);
    { /* 014244 014244 adda.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 += SX16((d6 & 0xFFFF));
    }
L_014246: ;
    ITR(0x14246U);
    { /* 014246 014246 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x5U;
    }
L_014248: ;
    ITR(0x14248U);
    { /* 014248 014248 moveq.l src=EA(imm r=0 d=0 v=60) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x60U;
    }
L_01424A: ;
    ITR(0x1424AU);
    { /* 01424A 01424a moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x10U;
    }
L_01424C: ;
    ITR(0x1424CU);
    { /* 01424C 01424c clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_01424E: ;
    ITR(0x1424EU);
    { /* 01424E 01424e cmp.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_014252: ;
    ITR(0x14252U);
    { /* 014252 014252 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01425E;
    }
L_014254: ;
    ITR(0x14254U);
    { /* 014254 014254 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_014256: ;
    ITR(0x14256U);
    { /* 014256 014256 cmp.w src=EA(absw r=0 d=0 v=50e) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x50EU);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01425A: ;
    ITR(0x1425AU);
    { /* 01425A 01425a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01425E;
    }
L_01425C: ;
    ITR(0x1425CU);
    { /* 01425C 01425c moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x1U;
    }
L_01425E: ;
    ITR(0x1425EU);
    { /* 01425E 01425e add.w src=EA(absw r=0 d=0 v=410) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x410U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014262: ;
    ITR(0x14262U);
    { /* 014262 014262 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        a7 -= 4; wr32(a7, d5);
        a7 -= 4; wr32(a7, d4);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_014266: ;
    ITR(0x14266U);
    { /* 014266 014266 bsr src=None dst=None cc=1 */
        CALL(g_0176D0, 0x1426AU);
    }
L_01426A: ;
    ITR(0x1426AU);
    { /* 01426A 01426a movem_to_reg.l src=EA(ind r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        }
    }
L_01426E: ;
    ITR(0x1426EU);
    { /* 01426E 01426e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014270: ;
    ITR(0x14270U);
    { /* 014270 014270 addq.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_014272: ;
    ITR(0x14272U);
    { /* 014272 014272 move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014274: ;
    ITR(0x14274U);
    { /* 014274 014274 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0142A8;
    }
L_014276: ;
    ITR(0x14276U);
    { /* 014276 014276 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01427A: ;
    ITR(0x1427AU);
    { /* 01427A 01427a bcc src=None dst=None cc=13 */
        if (COND_13) goto L_014286;
    }
L_01427C: ;
    ITR(0x1427CU);
    { /* 01427C 01427c subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_014280: ;
    ITR(0x14280U);
    { /* 014280 014280 addi.w src=EA(imm r=0 d=0 v=12e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x12EU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014284: ;
    ITR(0x14284U);
    { /* 014284 014284 bra src=None dst=None cc=0 */
        goto L_01428A;
    }
L_014286: ;
    ITR(0x14286U);
    { /* 014286 014286 addi.w src=EA(imm r=0 d=0 v=aa) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xAAU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01428A: ;
    ITR(0x1428AU);
    { /* 01428A 01428a bsr src=None dst=None cc=1 */
        CALL(g_017B7A, 0x1428EU);
    }
L_01428E: ;
    ITR(0x1428EU);
    { /* 01428E 01428e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_014292: ;
    ITR(0x14292U);
    { /* 014292 014292 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x2U;
    }
L_014294: ;
    ITR(0x14294U);
    { /* 014294 014294 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_014296: ;
    ITR(0x14296U);
    { /* 014296 014296 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01429A: ;
    ITR(0x1429AU);
    { /* 01429A 01429a dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1424AU); goto L_01424A; }
        }
    }
L_01429E: ;
    ITR(0x1429EU);
    { /* 01429E 01429e addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0142A2: ;
    ITR(0x142A2U);
    { /* 0142A2 0142a2 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14246U); goto L_014246; }
        }
    }
L_0142A6: ;
    ITR(0x142A6U);
    { /* 0142A6 0142a6 rts src=None dst=None */
        RTS();
    }
L_0142A8: ;
    ITR(0x142A8U);
    { /* 0142A8 0142a8 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0142AC: ;
    ITR(0x142ACU);
    { /* 0142AC 0142ac moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x10U;
    }
L_0142AE: ;
    ITR(0x142AEU);
    { /* 0142AE 0142ae add.w src=EA(absw r=0 d=0 v=410) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x410U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0142B2: ;
    ITR(0x142B2U);
    { /* 0142B2 0142b2 bra src=None dst=None cc=0 */
        goto L_0142CC;
    }
L_0142B4: ;
    ITR(0x142B4U);
    { /* 0142B4 0142b4 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x5U;
    }
L_0142B6: ;
    ITR(0x142B6U);
    { /* 0142B6 0142b6 moveq.l src=EA(imm r=0 d=0 v=60) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x60U;
    }
L_0142B8: ;
    ITR(0x142B8U);
    { /* 0142B8 0142b8 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        a7 -= 4; wr32(a7, d5);
        a7 -= 4; wr32(a7, d4);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_0142BC: ;
    ITR(0x142BCU);
    { /* 0142BC 0142bc cmp.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0142C0: ;
    ITR(0x142C0U);
    { /* 0142C0 0142c0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0142C4;
    }
L_0142C2: ;
    ITR(0x142C2U);
    { /* 0142C2 0142c2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0142C4: ;
    ITR(0x142C4U);
    { /* 0142C4 0142c4 bsr src=None dst=None cc=1 */
        CALL(g_0176D0, 0x142C8U);
    }
L_0142C8: ;
    ITR(0x142C8U);
    { /* 0142C8 0142c8 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0142CC: ;
    ITR(0x142CCU);
    { /* 0142CC 0142cc addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_0142CE: ;
    ITR(0x142CEU);
    { /* 0142CE 0142ce addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0142D2: ;
    ITR(0x142D2U);
    { /* 0142D2 0142d2 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x142B8U); goto L_0142B8; }
        }
    }
L_0142D6: ;
    ITR(0x142D6U);
    { /* 0142D6 0142d6 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0142DA: ;
    ITR(0x142DAU);
    { /* 0142DA 0142da dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x142B4U); goto L_0142B4; }
        }
    }
L_0142DE: ;
    ITR(0x142DEU);
    { /* 0142DE 0142de move.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        SETW(d0, t1);
        }
    }
L_0142E2: ;
    ITR(0x142E2U);
    { /* 0142E2 0142e2 subi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0142E6: ;
    ITR(0x142E6U);
    { /* 0142E6 0142e6 moveq.l src=EA(imm r=0 d=0 v=12) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x12U;
    }
L_0142E8: ;
    ITR(0x142E8U);
    { /* 0142E8 0142e8 cmpi.w src=EA(imm r=0 d=0 v=11) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x11U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0142EE: ;
    ITR(0x142EEU);
    { /* 0142EE 0142ee bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0142F2;
    }
L_0142F0: ;
    ITR(0x142F0U);
    { /* 0142F0 0142f0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0142F2: ;
    ITR(0x142F2U);
    { /* 0142F2 0142f2 add.w src=EA(absw r=0 d=0 v=410) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x410U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0142F6: ;
    ITR(0x142F6U);
    { /* 0142F6 0142f6 bsr src=None dst=None cc=1 */
        CALL(g_0176D0, 0x142FAU);
    }
L_0142FA: ;
    ITR(0x142FAU);
    { /* 0142FA 0142fa rts src=None dst=None */
        RTS();
    }
}

void g_0143EC(void)
{
    FN_ENTER(0x143ECU);
L_0143EC: ;
    ITR(0x143ECU);
    { /* 0143EC 0143ec bsr src=None dst=None cc=1 */
        CALL(g_014366, 0x143F0U);
    }
L_0143F0: ;
    ITR(0x143F0U);
    { /* 0143F0 0143f0 bsr src=None dst=None cc=1 */
        CALL(g_014402, 0x143F4U);
    }
L_0143F4: ;
    ITR(0x143F4U);
    { /* 0143F4 0143f4 bsr src=None dst=None cc=1 */
        CALL(g_014366, 0x143F8U);
    }
L_0143F8: ;
    ITR(0x143F8U);
    { /* 0143F8 0143f8 bsr src=None dst=None cc=1 */
        CALL(g_014402, 0x143FCU);
    }
L_0143FC: ;
    ITR(0x143FCU);
    { /* 0143FC 0143fc bsr src=None dst=None cc=1 */
        CALL(g_014310, 0x14400U);
    }
L_014400: ;
    ITR(0x14400U);
    { /* 014400 014400 rts src=None dst=None */
        RTS();
    }
}

void g_0144B4(void)
{
    FN_ENTER(0x144B4U);
L_0144B4: ;
    ITR(0x144B4U);
    { /* 0144B4 0144b4 move.l src=EA(absw r=0 d=0 v=e14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xE14U);
        d0 = t1;
        }
    }
L_0144B8: ;
    ITR(0x144B8U);
    { /* 0144B8 0144b8 cmp.l src=EA(absw r=0 d=0 v=37a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x37AU);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0144BC: ;
    ITR(0x144BCU);
    { /* 0144BC 0144bc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_014516;
    }
L_0144BE: ;
    ITR(0x144BEU);
    { /* 0144BE 0144be bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0144EC;
    }
L_0144C0: ;
    ITR(0x144C0U);
    { /* 0144C0 0144c0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0144C2: ;
    ITR(0x144C2U);
    { /* 0144C2 0144c2 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0144C4: ;
    ITR(0x144C4U);
    { /* 0144C4 0144c4 move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d1, t1);
        }
    }
L_0144C8: ;
    ITR(0x144C8U);
    { /* 0144C8 0144c8 move.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0144CC: ;
    ITR(0x144CCU);
    { /* 0144CC 0144cc jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x144D2U);
    }
L_0144D2: ;
    ITR(0x144D2U);
    { /* 0144D2 0144d2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0144D4: ;
    ITR(0x144D4U);
    { /* 0144D4 0144d4 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_0144D6: ;
    ITR(0x144D6U);
    { /* 0144D6 0144d6 subi.l src=EA(imm r=0 d=0 v=2ee) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2EEU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0144DC: ;
    ITR(0x144DCU);
    { /* 0144DC 0144dc cmp.l src=EA(absw r=0 d=0 v=37a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x37AU);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0144E0: ;
    ITR(0x144E0U);
    { /* 0144E0 0144e0 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0144E6;
    }
L_0144E2: ;
    ITR(0x144E2U);
    { /* 0144E2 0144e2 move.l src=EA(absw r=0 d=0 v=37a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x37AU);
        d0 = t1;
        }
    }
L_0144E6: ;
    ITR(0x144E6U);
    { /* 0144E6 0144e6 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e14) */
        { uint32_t t1 = d0;
        wr32(0xE14U, t1);
        }
    }
L_0144EA: ;
    ITR(0x144EAU);
    { /* 0144EA 0144ea bra src=None dst=None cc=0 */
        goto L_014516;
    }
L_0144EC: ;
    ITR(0x144ECU);
    { /* 0144EC 0144ec move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0144EE: ;
    ITR(0x144EEU);
    { /* 0144EE 0144ee move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0144F0: ;
    ITR(0x144F0U);
    { /* 0144F0 0144f0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d1, t1);
        }
    }
L_0144F4: ;
    ITR(0x144F4U);
    { /* 0144F4 0144f4 move.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0144F8: ;
    ITR(0x144F8U);
    { /* 0144F8 0144f8 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x144FEU);
    }
L_0144FE: ;
    ITR(0x144FEU);
    { /* 0144FE 0144fe move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_014500: ;
    ITR(0x14500U);
    { /* 014500 014500 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_014502: ;
    ITR(0x14502U);
    { /* 014502 014502 addi.l src=EA(imm r=0 d=0 v=2ee) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2EEU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_014508: ;
    ITR(0x14508U);
    { /* 014508 014508 cmp.l src=EA(absw r=0 d=0 v=37a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x37AU);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_01450C: ;
    ITR(0x1450CU);
    { /* 01450C 01450c bcc src=None dst=None cc=15 */
        if (COND_15) goto L_014512;
    }
L_01450E: ;
    ITR(0x1450EU);
    { /* 01450E 01450e move.l src=EA(absw r=0 d=0 v=37a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x37AU);
        d0 = t1;
        }
    }
L_014512: ;
    ITR(0x14512U);
    { /* 014512 014512 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e14) */
        { uint32_t t1 = d0;
        wr32(0xE14U, t1);
        }
    }
L_014516: ;
    ITR(0x14516U);
    { /* 014516 014516 move.l src=EA(absw r=0 d=0 v=e14) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0xE14U);
        d7 = t1;
        }
    }
L_01451A: ;
    ITR(0x1451AU);
    { /* 01451A 01451a movea.l src=EA(imm r=0 d=0 v=6e20) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x6E20U;
    }
L_014520: ;
    ITR(0x14520U);
    { /* 014520 014520 adda.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 += rd32(0x110AU);
    }
L_014524: ;
    ITR(0x14524U);
    { /* 014524 014524 move.l src=EA(imm r=0 d=0 v=10007) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x10007U;
        d5 = t1;
        }
    }
L_01452A: ;
    ITR(0x1452AU);
    { /* 01452A 01452a moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x6U;
    }
L_01452C: ;
    ITR(0x1452CU);
    { /* 01452C 01452c moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x1U;
    }
L_01452E: ;
    ITR(0x1452EU);
    { /* 01452E 01452e divu.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d7, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d7 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_014532: ;
    ITR(0x14532U);
    { /* 014532 014532 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = d7;
        d2 = t1;
        }
    }
L_014534: ;
    ITR(0x14534U);
    { /* 014534 014534 ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_014536: ;
    ITR(0x14536U);
    { /* 014536 014536 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_014538: ;
    ITR(0x14538U);
    { /* 014538 014538 bsr src=None dst=None cc=1 */
        CALL(g_014562, 0x1453CU);
    }
L_01453C: ;
    ITR(0x1453CU);
    { /* 01453C 01453c suba.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 -= SX16((d5 & 0xFFFF));
    }
L_01453E: ;
    ITR(0x1453EU);
    { /* 01453E 01453e swap.w src=None dst=EA(dn r=5 d=0 v=0) */
        d5 = (d5 << 16) | (d5 >> 16);
    }
L_014540: ;
    ITR(0x14540U);
    { /* 014540 014540 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1452EU); goto L_01452E; }
        }
    }
L_014544: ;
    ITR(0x14544U);
    { /* 014544 014544 clr.w src=None dst=EA(absw r=0 d=0 v=362) */
        wr16(0x362U, 0);
    }
L_014548: ;
    ITR(0x14548U);
    { /* 014548 014548 subi.l src=EA(imm r=0 d=0 v=a00) dst=EA(absw r=0 d=0 v=110a) */
        { uint32_t t1 = 0xA00U;
        uint32_t t4 = 0x110AU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_014550: ;
    ITR(0x14550U);
    { /* 014550 014550 jsr src=EA(absw r=0 d=0 v=5dfe) dst=None */
        CALL(g_005DFE, 0x14554U);
    }
L_014554: ;
    ITR(0x14554U);
    { /* 014554 014554 jsr src=EA(absw r=0 d=0 v=5d80) dst=None */
        CALL(g_005D80, 0x14558U);
    }
L_014558: ;
    ITR(0x14558U);
    { /* 014558 014558 addi.l src=EA(imm r=0 d=0 v=a00) dst=EA(absw r=0 d=0 v=110a) */
        { uint32_t t1 = 0xA00U;
        uint32_t t4 = 0x110AU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_014560: ;
    ITR(0x14560U);
    { /* 014560 014560 rts src=None dst=None */
        RTS();
    }
}

void g_014562(void)
{
    FN_ENTER(0x14562U);
L_014562: ;
    ITR(0x14562U);
    { /* 014562 014562 lea.l src=EA(absw r=0 d=0 v=58fe) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x58FEU;
    }
L_014566: ;
    ITR(0x14566U);
    { /* 014566 014566 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 5, 16);
        SETW(d2, t1);
        }
    }
L_014568: ;
    ITR(0x14568U);
    { /* 014568 014568 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_01456A: ;
    ITR(0x1456AU);
    { /* 01456A 01456a move.b src=EA(post r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8(a1, t1);
        }
    }
L_01456C: ;
    ITR(0x1456CU);
    { /* 01456C 01456c move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=2 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x2U), t1);
        }
    }
L_014570: ;
    ITR(0x14570U);
    { /* 014570 014570 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=4 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x4U), t1);
        }
    }
L_014574: ;
    ITR(0x14574U);
    { /* 014574 014574 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=6 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x6U), t1);
        }
    }
L_014578: ;
    ITR(0x14578U);
    { /* 014578 014578 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=160 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0xA0U), t1);
        }
    }
L_01457C: ;
    ITR(0x1457CU);
    { /* 01457C 01457c move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=162 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0xA2U), t1);
        }
    }
L_014580: ;
    ITR(0x14580U);
    { /* 014580 014580 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=164 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0xA4U), t1);
        }
    }
L_014584: ;
    ITR(0x14584U);
    { /* 014584 014584 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=166 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0xA6U), t1);
        }
    }
L_014588: ;
    ITR(0x14588U);
    { /* 014588 014588 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=320 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x140U), t1);
        }
    }
L_01458C: ;
    ITR(0x1458CU);
    { /* 01458C 01458c move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=322 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x142U), t1);
        }
    }
L_014590: ;
    ITR(0x14590U);
    { /* 014590 014590 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=324 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x144U), t1);
        }
    }
L_014594: ;
    ITR(0x14594U);
    { /* 014594 014594 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=326 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x146U), t1);
        }
    }
L_014598: ;
    ITR(0x14598U);
    { /* 014598 014598 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=480 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x1E0U), t1);
        }
    }
L_01459C: ;
    ITR(0x1459CU);
    { /* 01459C 01459c move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=482 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x1E2U), t1);
        }
    }
L_0145A0: ;
    ITR(0x145A0U);
    { /* 0145A0 0145a0 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=484 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x1E4U), t1);
        }
    }
L_0145A4: ;
    ITR(0x145A4U);
    { /* 0145A4 0145a4 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=486 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x1E6U), t1);
        }
    }
L_0145A8: ;
    ITR(0x145A8U);
    { /* 0145A8 0145a8 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=640 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x280U), t1);
        }
    }
L_0145AC: ;
    ITR(0x145ACU);
    { /* 0145AC 0145ac move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=642 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x282U), t1);
        }
    }
L_0145B0: ;
    ITR(0x145B0U);
    { /* 0145B0 0145b0 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=644 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x284U), t1);
        }
    }
L_0145B4: ;
    ITR(0x145B4U);
    { /* 0145B4 0145b4 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=646 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x286U), t1);
        }
    }
L_0145B8: ;
    ITR(0x145B8U);
    { /* 0145B8 0145b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=800 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x320U), t1);
        }
    }
L_0145BC: ;
    ITR(0x145BCU);
    { /* 0145BC 0145bc move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=802 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x322U), t1);
        }
    }
L_0145C0: ;
    ITR(0x145C0U);
    { /* 0145C0 0145c0 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=804 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x324U), t1);
        }
    }
L_0145C4: ;
    ITR(0x145C4U);
    { /* 0145C4 0145c4 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=806 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x326U), t1);
        }
    }
L_0145C8: ;
    ITR(0x145C8U);
    { /* 0145C8 0145c8 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=960 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x3C0U), t1);
        }
    }
L_0145CC: ;
    ITR(0x145CCU);
    { /* 0145CC 0145cc move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=962 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x3C2U), t1);
        }
    }
L_0145D0: ;
    ITR(0x145D0U);
    { /* 0145D0 0145d0 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=964 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x3C4U), t1);
        }
    }
L_0145D4: ;
    ITR(0x145D4U);
    { /* 0145D4 0145d4 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=966 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x3C6U), t1);
        }
    }
L_0145D8: ;
    ITR(0x145D8U);
    { /* 0145D8 0145d8 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1120 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x460U), t1);
        }
    }
L_0145DC: ;
    ITR(0x145DCU);
    { /* 0145DC 0145dc move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1122 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x462U), t1);
        }
    }
L_0145E0: ;
    ITR(0x145E0U);
    { /* 0145E0 0145e0 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1124 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x464U), t1);
        }
    }
L_0145E4: ;
    ITR(0x145E4U);
    { /* 0145E4 0145e4 move.b src=EA(post r=0 d=0 v=0) dst=EA(d16 r=1 d=1126 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a1 + 0x466U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0145E8: ;
    ITR(0x145E8U);
    { /* 0145E8 0145e8 rts src=None dst=None */
        RTS();
    }
}

void g_0146C8(void)
{
    FN_ENTER(0x146C8U);
L_0146C8: ;
    ITR(0x146C8U);
    { /* 0146C8 0146c8 move.w src=EA(absw r=0 d=0 v=95e) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x95EU);
        SETW(d3, t1);
        }
    }
L_0146CC: ;
    ITR(0x146CCU);
    { /* 0146CC 0146cc and.w src=EA(absw r=0 d=0 v=9f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x9F0U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0146D0: ;
    ITR(0x146D0U);
    { /* 0146D0 0146d0 and.w src=EA(absw r=0 d=0 v=a82) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0xA82U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0146D4: ;
    ITR(0x146D4U);
    { /* 0146D4 0146d4 cmpi.w src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0146D8: ;
    ITR(0x146D8U);
    { /* 0146D8 0146d8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0146DC;
    }
L_0146DA: ;
    ITR(0x146DAU);
    { /* 0146DA 0146da rts src=None dst=None */
        RTS();
    }
L_0146DC: ;
    ITR(0x146DCU);
    { /* 0146DC 0146dc cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0146E0: ;
    ITR(0x146E0U);
    { /* 0146E0 0146e0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0146E6;
    }
L_0146E2: ;
    ITR(0x146E2U);
    { /* 0146E2 0146e2 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0146E6: ;
    ITR(0x146E6U);
    { /* 0146E6 0146e6 rts src=None dst=None */
        RTS();
    }
}

void g_0146E8(void)
{
    FN_ENTER(0x146E8U);
    goto L_0146E8;
L_0146E6: ;
    ITR(0x146E6U);
    { /* 0146E6 0146e6 rts src=None dst=None */
        RTS();
    }
L_0146E8: ;
    ITR(0x146E8U);
    { /* 0146E8 0146e8 cmpi.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t4 = 0x8D14U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0146F0: ;
    ITR(0x146F0U);
    { /* 0146F0 0146f0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0146F4;
    }
L_0146F2: ;
    ITR(0x146F2U);
    { /* 0146F2 0146f2 rts src=None dst=None */
        RTS();
    }
L_0146F4: ;
    ITR(0x146F4U);
    { /* 0146F4 0146f4 cmpi.w src=EA(imm r=0 d=0 v=28) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0146F8: ;
    ITR(0x146F8U);
    { /* 0146F8 0146f8 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x146E6U); goto L_0146E6; }
    }
L_0146FA: ;
    ITR(0x146FAU);
    { /* 0146FA 0146fa cmpi.w src=EA(imm r=0 d=0 v=29) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x29U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0146FE: ;
    ITR(0x146FEU);
    { /* 0146FE 0146fe rts src=None dst=None */
        RTS();
    }
}

void g_01474E(void)
{
    FN_ENTER(0x1474EU);
L_01474E: ;
    ITR(0x1474EU);
    { /* 01474E 01474e cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_014752: ;
    ITR(0x14752U);
    { /* 014752 014752 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_01476A;
    }
L_014754: ;
    ITR(0x14754U);
    { /* 014754 014754 lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x15288U;
    }
L_01475A: ;
    ITR(0x1475AU);
    { /* 01475A 01475a move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01475C: ;
    ITR(0x1475CU);
    { /* 01475C 01475c mulu.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF) * 0xAU;
        d2 = t1;
        }
    }
L_014760: ;
    ITR(0x14760U);
    { /* 014760 014760 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_014762: ;
    ITR(0x14762U);
    { /* 014762 014762 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_014764: ;
    ITR(0x14764U);
    { /* 014764 014764 move.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014768: ;
    ITR(0x14768U);
    { /* 014768 014768 rts src=None dst=None */
        RTS();
    }
L_01476A: ;
    ITR(0x1476AU);
    { /* 01476A 01476a lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x14F18U;
    }
L_014770: ;
    ITR(0x14770U);
    { /* 014770 014770 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_014772: ;
    ITR(0x14772U);
    { /* 014772 014772 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014776: ;
    ITR(0x14776U);
    { /* 014776 014776 mulu.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF) * 0x50U;
        d2 = t1;
        }
    }
L_01477A: ;
    ITR(0x1477AU);
    { /* 01477A 01477a adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_01477C: ;
    ITR(0x1477CU);
    { /* 01477C 01477c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_01477E: ;
    ITR(0x1477EU);
    { /* 01477E 01477e move.w src=EA(d16 r=1 d=74 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4AU));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014782: ;
    ITR(0x14782U);
    { /* 014782 014782 rts src=None dst=None */
        RTS();
    }
}

void g_014DA4(void)
{
    FN_ENTER(0x14DA4U);
L_014DA4: ;
    ITR(0x14DA4U);
    { /* 014DA4 014da4 movea.l src=EA(absw r=0 d=0 v=f64) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF64U);
    }
L_014DA8: ;
    ITR(0x14DA8U);
    { /* 014DA8 014da8 moveq.l src=EA(imm r=0 d=0 v=27) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x27U;
    }
L_014DAA: ;
    ITR(0x14DAAU);
    { /* 014DAA 014daa movea.l src=EA(absw r=0 d=0 v=e0c) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0xE0CU);
    }
L_014DAE: ;
    ITR(0x14DAEU);
    { /* 014DAE 014dae move.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = a2;
        d6 = t1;
        }
    }
L_014DB0: ;
    ITR(0x14DB0U);
    { /* 014DB0 014db0 sub.l src=EA(absw r=0 d=0 v=e10) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd32(0xE10U);
        uint32_t t2 = d6;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d6 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_014DB4: ;
    ITR(0x14DB4U);
    { /* 014DB4 014db4 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a0;
    }
L_014DB6: ;
    ITR(0x14DB6U);
    { /* 014DB6 014db6 move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_014DB8: ;
    ITR(0x14DB8U);
    { /* 014DB8 014db8 move.l src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_014DBA: ;
    ITR(0x14DBAU);
    { /* 014DBA 014dba bcc src=None dst=None cc=10 */
        if (COND_10) goto L_014DC4;
    }
L_014DBC: ;
    ITR(0x14DBCU);
    { /* 014DBC 014dbc move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=1 d=-2 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a1 + 0xFFFFFFFEU), t1);
        }
    }
L_014DC2: ;
    ITR(0x14DC2U);
    { /* 014DC2 014dc2 bra src=None dst=None cc=0 */
        goto L_014DD4;
    }
L_014DC4: ;
    ITR(0x14DC4U);
    { /* 014DC4 014dc4 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x14DBCU); goto L_014DBC; }
    }
L_014DC6: ;
    ITR(0x14DC6U);
    { /* 014DC6 014dc6 movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = d0;
    }
L_014DC8: ;
    ITR(0x14DC8U);
    { /* 014DC8 014dc8 adda.l src=EA(an r=3 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += a3;
    }
L_014DCA: ;
    ITR(0x14DCAU);
    { /* 014DCA 014dca tst.b src=None dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t = rd8(a4);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_014DCC: ;
    ITR(0x14DCCU);
    { /* 014DCC 014dcc bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x14DBCU); goto L_014DBC; }
    }
L_014DCE: ;
    ITR(0x14DCEU);
    { /* 014DCE 014dce addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014DD0: ;
    ITR(0x14DD0U);
    { /* 014DD0 014dd0 move.b src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a2; a2 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_014DD2: ;
    ITR(0x14DD2U);
    { /* 014DD2 014dd2 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x14DCEU); goto L_014DCE; }
    }
L_014DD4: ;
    ITR(0x14DD4U);
    { /* 014DD4 014dd4 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14DB6U); goto L_014DB6; }
        }
    }
L_014DD8: ;
    ITR(0x14DD8U);
    { /* 014DD8 014dd8 lea.l src=EA(d16 r=3 d=1840 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a3 + 0x730U);
    }
L_014DDC: ;
    ITR(0x14DDCU);
    { /* 014DDC 014ddc move.l src=EA(an r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=e0c) */
        { uint32_t t1 = a2;
        wr32(0xE0CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_014DE0: ;
    ITR(0x14DE0U);
    { /* 014DE0 014de0 rts src=None dst=None */
        RTS();
    }
}

void g_015812(void)
{
    FN_ENTER(0x15812U);
L_015812: ;
    ITR(0x15812U);
    { /* 015812 015812 cmp.w src=EA(absw r=0 d=0 v=95e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x95EU);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_015816: ;
    ITR(0x15816U);
    { /* 015816 015816 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01584E;
    }
L_01581A: ;
    ITR(0x1581AU);
    { /* 01581A 01581a cmp.w src=EA(absw r=0 d=0 v=9f0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x9F0U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01581E: ;
    ITR(0x1581EU);
    { /* 01581E 01581e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01584E;
    }
L_015822: ;
    ITR(0x15822U);
    { /* 015822 015822 cmp.w src=EA(absw r=0 d=0 v=a82) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0xA82U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_015826: ;
    ITR(0x15826U);
    { /* 015826 015826 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01584E;
    }
L_01582A: ;
    ITR(0x1582AU);
    { /* 01582A 01582a bsr src=None dst=None cc=1 */
        CALL(g_0158B8, 0x1582EU);
    }
L_01582E: ;
    ITR(0x1582EU);
    { /* 01582E 01582e move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_015830: ;
    ITR(0x15830U);
    { /* 015830 015830 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_015832: ;
    ITR(0x15832U);
    { /* 015832 015832 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015834: ;
    ITR(0x15834U);
    { /* 015834 015834 bsr src=None dst=None cc=1 */
        CALL(g_010336, 0x15838U);
    }
L_015838: ;
    ITR(0x15838U);
    { /* 015838 015838 bsr src=None dst=None cc=1 */
        CALL(g_0131BA, 0x1583CU);
    }
L_01583C: ;
    ITR(0x1583CU);
    { /* 01583C 01583c bsr src=None dst=None cc=1 */
        CALL(g_010328, 0x15840U);
    }
L_015840: ;
    ITR(0x15840U);
    { /* 015840 015840 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015842: ;
    ITR(0x15842U);
    { /* 015842 015842 bsr src=None dst=None cc=1 */
        CALL(g_015868, 0x15846U);
    }
L_015846: ;
    ITR(0x15846U);
    { /* 015846 015846 jsr src=EA(absl r=0 d=0 v=8bc6) dst=None */
        CALL(g_008BC6, 0x1584CU);
    }
L_01584C: ;
    ITR(0x1584CU);
    { /* 01584C 01584c rts src=None dst=None */
        RTS();
    }
L_01584E: ;
    ITR(0x1584EU);
    { /* 01584E 01584e lea.l src=EA(pcd r=0 d=0 v=14f18) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x14F18U;
    }
L_015852: ;
    ITR(0x15852U);
    { /* 015852 015852 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_015854: ;
    ITR(0x15854U);
    { /* 015854 015854 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_015856: ;
    ITR(0x15856U);
    { /* 015856 015856 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_015858: ;
    ITR(0x15858U);
    { /* 015858 015858 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_01585A: ;
    ITR(0x1585AU);
    { /* 01585A 01585a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=8 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x8U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01585E: ;
    ITR(0x1585EU);
    { /* 01585E 01585e bsr src=None dst=None cc=1 */
        CALL(g_0131BA, 0x15862U);
    }
L_015862: ;
    ITR(0x15862U);
    { /* 015862 015862 bsr src=None dst=None cc=1 */
        CALL(g_015868, 0x15866U);
    }
L_015866: ;
    ITR(0x15866U);
    { /* 015866 015866 rts src=None dst=None */
        RTS();
    }
}

void g_015C00(void)
{
    FN_ENTER(0x15C00U);
L_015C00: ;
    ITR(0x15C00U);
    { /* 015C00 015c00 ori.w src=EA(imm r=0 d=0 v=321f) dst=EA(d16 r=4 d=12319 v=0) */
        { uint32_t t1 = 0x321FU;
        uint32_t t4 = (a4 + 0x301FU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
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

void g_015F72(void)
{
    FN_ENTER(0x15F72U);
    goto L_015F72;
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
L_015F72: ;
    ITR(0x15F72U);
    { /* 015F72 015f72 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015F74: ;
    ITR(0x15F74U);
    { /* 015F74 015f74 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015F76: ;
    ITR(0x15F76U);
    { /* 015F76 015f76 move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015F7A: ;
    ITR(0x15F7AU);
    { /* 015F7A 015f7a move.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015F7E: ;
    ITR(0x15F7EU);
    { /* 015F7E 015f7e jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15F84U);
    }
L_015F84: ;
    ITR(0x15F84U);
    { /* 015F84 015f84 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015F86: ;
    ITR(0x15F86U);
    { /* 015F86 015f86 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015F88: ;
    ITR(0x15F88U);
    { /* 015F88 015f88 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_015F8A: ;
    ITR(0x15F8AU);
    { /* 015F8A 015f8a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x15F12U); goto L_015F12; }
    }
}

void g_016B20(void)
{
    FN_ENTER(0x16B20U);
L_016B20: ;
    ITR(0x16B20U);
    { /* 016B20 016b20 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0xE30U);
    }
L_016B24: ;
    ITR(0x16B24U);
    { /* 016B24 016b24 lea.l src=EA(d16 r=3 d=8192 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x2000U);
    }
L_016B28: ;
    ITR(0x16B28U);
    { /* 016B28 016b28 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_016B2A: ;
    ITR(0x16B2AU);
    { /* 016B2A 016b2a move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_016B2C: ;
    ITR(0x16B2CU);
    { /* 016B2C 016b2c andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_016B30: ;
    ITR(0x16B30U);
    { /* 016B30 016b30 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_016B34: ;
    ITR(0x16B34U);
    { /* 016B34 016b34 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 5, 16);
        SETW(d2, t1);
        }
    }
L_016B36: ;
    ITR(0x16B36U);
    { /* 016B36 016b36 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_016B38: ;
    ITR(0x16B38U);
    { /* 016B38 016b38 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_016B3A: ;
    ITR(0x16B3AU);
    { /* 016B3A 016b3a adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d3 & 0xFFFF));
    }
L_016B3C: ;
    ITR(0x16B3CU);
    { /* 016B3C 016b3c move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_016B3E: ;
    ITR(0x16B3EU);
    { /* 016B3E 016b3e andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_016B42: ;
    ITR(0x16B42U);
    { /* 016B42 016b42 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016B4C;
    }
L_016B44: ;
    ITR(0x16B44U);
    { /* 016B44 016b44 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=3 d=129 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a3 + 0x81U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_016B4A: ;
    ITR(0x16B4AU);
    { /* 016B4A 016b4a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016B52;
    }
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
}

void g_016B88(void)
{
    FN_ENTER(0x16B88U);
L_016B88: ;
    ITR(0x16B88U);
    { /* 016B88 016b88 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0xE30U);
    }
L_016B8C: ;
    ITR(0x16B8CU);
    { /* 016B8C 016b8c lea.l src=EA(d16 r=3 d=8192 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x2000U);
    }
L_016B90: ;
    ITR(0x16B90U);
    { /* 016B90 016b90 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_016B92: ;
    ITR(0x16B92U);
    { /* 016B92 016b92 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_016B94: ;
    ITR(0x16B94U);
    { /* 016B94 016b94 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_016B98: ;
    ITR(0x16B98U);
    { /* 016B98 016b98 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_016B9C: ;
    ITR(0x16B9CU);
    { /* 016B9C 016b9c asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 5, 16);
        SETW(d2, t1);
        }
    }
L_016B9E: ;
    ITR(0x16B9EU);
    { /* 016B9E 016b9e asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_016BA0: ;
    ITR(0x16BA0U);
    { /* 016BA0 016ba0 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_016BA2: ;
    ITR(0x16BA2U);
    { /* 016BA2 016ba2 adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d3 & 0xFFFF));
    }
L_016BA4: ;
    ITR(0x16BA4U);
    { /* 016BA4 016ba4 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=3 d=128 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a3 + 0x80U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_016BAA: ;
    ITR(0x16BAAU);
    { /* 016BAA 016baa rts src=None dst=None */
        RTS();
    }
}

void g_016BAC(void)
{
    FN_ENTER(0x16BACU);
L_016BAC: ;
    ITR(0x16BACU);
    { /* 016BAC 016bac moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x8U;
    }
L_016BAE: ;
    ITR(0x16BAEU);
    { /* 016BAE 016bae lea.l src=EA(absw r=0 d=0 v=916) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x916U;
    }
L_016BB2: ;
    ITR(0x16BB2U);
    { /* 016BB2 016bb2 tst.w src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t = rd16(a6);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016BB4: ;
    ITR(0x16BB4U);
    { /* 016BB4 016bb4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016C9C;
    }
L_016BB8: ;
    ITR(0x16BB8U);
    { /* 016BB8 016bb8 move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d0, t1);
        }
    }
L_016BBC: ;
    ITR(0x16BBCU);
    { /* 016BBC 016bbc move.w src=EA(d16 r=6 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x4U));
        SETW(d1, t1);
        }
    }
L_016BC0: ;
    ITR(0x16BC0U);
    { /* 016BC0 016bc0 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d4 = SX16(rd16(ad)); ad += 2;
        d5 = SX16(rd16(ad)); ad += 2;
        }
    }
L_016BC4: ;
    ITR(0x16BC4U);
    { /* 016BC4 016bc4 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016BC6: ;
    ITR(0x16BC6U);
    { /* 016BC6 016bc6 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016BE0;
    }
L_016BC8: ;
    ITR(0x16BC8U);
    { /* 016BC8 016bc8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_016BCA: ;
    ITR(0x16BCAU);
    { /* 016BCA 016bca andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_016BCE: ;
    ITR(0x16BCEU);
    { /* 016BCE 016bce cmpi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016BD2: ;
    ITR(0x16BD2U);
    { /* 016BD2 016bd2 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016BF6;
    }
L_016BD4: ;
    ITR(0x16BD4U);
    { /* 016BD4 016bd4 bsr src=None dst=None cc=1 */
        CALL(g_016B20, 0x16BD8U);
    }
L_016BD8: ;
    ITR(0x16BD8U);
    { /* 016BD8 016bd8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016BF6;
    }
L_016BDA: ;
    ITR(0x16BDAU);
    { /* 016BDA 016bda moveq.l src=EA(imm r=0 d=0 v=fffffffc) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0xFFFFFFFCU;
    }
L_016BDC: ;
    ITR(0x16BDCU);
    { /* 016BDC 016bdc move.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16(a0, t1);
        }
    }
L_016BDE: ;
    ITR(0x16BDEU);
    { /* 016BDE 016bde bra src=None dst=None cc=0 */
        goto L_016BF6;
    }
L_016BE0: ;
    ITR(0x16BE0U);
    { /* 016BE0 016be0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_016BE2: ;
    ITR(0x16BE2U);
    { /* 016BE2 016be2 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_016BE6: ;
    ITR(0x16BE6U);
    { /* 016BE6 016be6 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016BEA: ;
    ITR(0x16BEAU);
    { /* 016BEA 016bea bcc src=None dst=None cc=12 */
        if (COND_12) goto L_016BF6;
    }
L_016BEC: ;
    ITR(0x16BECU);
    { /* 016BEC 016bec bsr src=None dst=None cc=1 */
        CALL(g_016B54, 0x16BF0U);
    }
L_016BF0: ;
    ITR(0x16BF0U);
    { /* 016BF0 016bf0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016BF6;
    }
L_016BF2: ;
    ITR(0x16BF2U);
    { /* 016BF2 016bf2 moveq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x4U;
    }
L_016BF4: ;
    ITR(0x16BF4U);
    { /* 016BF4 016bf4 move.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16(a0, t1);
        }
    }
L_016BF6: ;
    ITR(0x16BF6U);
    { /* 016BF6 016bf6 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_016BF8: ;
    ITR(0x16BF8U);
    { /* 016BF8 016bf8 add.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016BFA: ;
    ITR(0x16BFAU);
    { /* 016BFA 016bfa add.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016BFC: ;
    ITR(0x16BFCU);
    { /* 016BFC 016bfc move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0x2U), t1);
        }
    }
L_016C00: ;
    ITR(0x16C00U);
    { /* 016C00 016c00 tst.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t = (d5 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016C02: ;
    ITR(0x16C02U);
    { /* 016C02 016c02 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016C22;
    }
L_016C04: ;
    ITR(0x16C04U);
    { /* 016C04 016c04 bsr src=None dst=None cc=1 */
        CALL(g_016B88, 0x16C06U);
    }
L_016C06: ;
    ITR(0x16C06U);
    { /* 016C06 016c06 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016C22;
    }
L_016C08: ;
    ITR(0x16C08U);
    { /* 016C08 016c08 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a3;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_016C0C: ;
    ITR(0x16C0CU);
    { /* 016C0C 016c0c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016C22;
    }
L_016C0E: ;
    ITR(0x16C0EU);
    { /* 016C0E 016c0e andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016C12: ;
    ITR(0x16C12U);
    { /* 016C12 016c12 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x1U;
    }
L_016C14: ;
    ITR(0x16C14U);
    { /* 016C14 016c14 neg.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d5, t2);
        }
    }
L_016C16: ;
    ITR(0x16C16U);
    { /* 016C16 016c16 move.w src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016C1A: ;
    ITR(0x16C1AU);
    { /* 016C1A 016c1a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016C30;
    }
L_016C1C: ;
    ITR(0x16C1CU);
    { /* 016C1C 016c1c subq.w src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a0 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_016C20: ;
    ITR(0x16C20U);
    { /* 016C20 016c20 bra src=None dst=None cc=0 */
        goto L_016C30;
    }
L_016C22: ;
    ITR(0x16C22U);
    { /* 016C22 016c22 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_016C24: ;
    ITR(0x16C24U);
    { /* 016C24 016c24 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016C28: ;
    ITR(0x16C28U);
    { /* 016C28 016c28 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016C2C;
    }
L_016C2A: ;
    ITR(0x16C2AU);
    { /* 016C2A 016c2a subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_016C2C: ;
    ITR(0x16C2CU);
    { /* 016C2C 016c2c move.w src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_016C30: ;
    ITR(0x16C30U);
    { /* 016C30 016c30 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x4U), t1);
        }
    }
L_016C34: ;
    ITR(0x16C34U);
    { /* 016C34 016c34 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016C38: ;
    ITR(0x16C38U);
    { /* 016C38 016c38 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016C3C: ;
    ITR(0x16C3CU);
    { /* 016C3C 016c3c cmpi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016C40: ;
    ITR(0x16C40U);
    { /* 016C40 016c40 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016CC8;
    }
L_016C44: ;
    ITR(0x16C44U);
    { /* 016C44 016c44 cmpi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016C48: ;
    ITR(0x16C48U);
    { /* 016C48 016c48 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016CC8;
    }
L_016C4C: ;
    ITR(0x16C4CU);
    { /* 016C4C 016c4c cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016C50: ;
    ITR(0x16C50U);
    { /* 016C50 016c50 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_016CC8;
    }
L_016C54: ;
    ITR(0x16C54U);
    { /* 016C54 016c54 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016C58: ;
    ITR(0x16C58U);
    { /* 016C58 016c58 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_016CC8;
    }
L_016C5C: ;
    ITR(0x16C5CU);
    { /* 016C5C 016c5c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016C60: ;
    ITR(0x16C60U);
    { /* 016C60 016c60 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016CB6;
    }
L_016C62: ;
    ITR(0x16C62U);
    { /* 016C62 016c62 move.w src=EA(imm r=0 d=0 v=1aa) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1AAU;
        SETW(d2, t1);
        }
    }
L_016C66: ;
    ITR(0x16C66U);
    { /* 016C66 016c66 tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016C68: ;
    ITR(0x16C68U);
    { /* 016C68 016c68 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016C84;
    }
L_016C6A: ;
    ITR(0x16C6AU);
    { /* 016C6A 016c6a move.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        SETW(d3, t1);
        }
    }
L_016C6E: ;
    ITR(0x16C6EU);
    { /* 016C6E 016c6e add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_016C70: ;
    ITR(0x16C70U);
    { /* 016C70 016c70 cmpi.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016C74: ;
    ITR(0x16C74U);
    { /* 016C74 016c74 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016C80;
    }
L_016C76: ;
    ITR(0x16C76U);
    { /* 016C76 016c76 subq.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_016C78: ;
    ITR(0x16C78U);
    { /* 016C78 016c78 cmpi.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016C7C: ;
    ITR(0x16C7CU);
    { /* 016C7C 016c7c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016C80;
    }
L_016C7E: ;
    ITR(0x16C7EU);
    { /* 016C7E 016c7e subq.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_016C80: ;
    ITR(0x16C80U);
    { /* 016C80 016c80 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_016C82: ;
    ITR(0x16C82U);
    { /* 016C82 016c82 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016C84: ;
    ITR(0x16C84U);
    { /* 016C84 016c84 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_016C86: ;
    ITR(0x16C86U);
    { /* 016C86 016c86 move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_016C88: ;
    ITR(0x16C88U);
    { /* 016C88 016c88 move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_016C8A: ;
    ITR(0x16C8AU);
    { /* 016C8A 016c8a move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_016C8C: ;
    ITR(0x16C8CU);
    { /* 016C8C 016c8c bsr src=None dst=None cc=1 */
        CALL(g_016EEC, 0x16C90U);
    }
L_016C90: ;
    ITR(0x16C90U);
    { /* 016C90 016c90 bsr src=None dst=None cc=1 */
        CALL(g_017B7A, 0x16C94U);
    }
L_016C94: ;
    ITR(0x16C94U);
    { /* 016C94 016c94 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_016C96: ;
    ITR(0x16C96U);
    { /* 016C96 016c96 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_016C98: ;
    ITR(0x16C98U);
    { /* 016C98 016c98 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_016C9A: ;
    ITR(0x16C9AU);
    { /* 016C9A 016c9a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_016C9C: ;
    ITR(0x16C9CU);
    { /* 016C9C 016c9c addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x8U;
    }
L_016C9E: ;
    ITR(0x16C9EU);
    { /* 016C9E 016c9e addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x6U;
    }
L_016CA0: ;
    ITR(0x16CA0U);
    { /* 016CA0 016ca0 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x16BB2U); goto L_016BB2; }
        }
    }
L_016CA4: ;
    ITR(0x16CA4U);
    { /* 016CA4 016ca4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016CA8: ;
    ITR(0x16CA8U);
    { /* 016CA8 016ca8 cmpi.w src=EA(imm r=0 d=0 v=6) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = (a1 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016CAE: ;
    ITR(0x16CAEU);
    { /* 016CAE 016cae bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016CB4;
    }
L_016CB0: ;
    ITR(0x16CB0U);
    { /* 016CB0 016cb0 clr.w src=None dst=EA(d16 r=1 d=4 v=0) */
        wr16((a1 + 0x4U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_016CB4: ;
    ITR(0x16CB4U);
    { /* 016CB4 016cb4 rts src=None dst=None */
        RTS();
    }
L_016CB6: ;
    ITR(0x16CB6U);
    { /* 016CB6 016cb6 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        }
    }
L_016CBA: ;
    ITR(0x16CBAU);
    { /* 016CBA 016cba movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_016CBE: ;
    ITR(0x16CBEU);
    { /* 016CBE 016cbe jsr src=EA(absl r=0 d=0 v=199ca) dst=None */
        CALL(g_0199CA, 0x16CC4U);
    }
L_016CC4: ;
    ITR(0x16CC4U);
    { /* 016CC4 016cc4 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_016CC8: ;
    ITR(0x16CC8U);
    { /* 016CC8 016cc8 clr.w src=None dst=EA(ind r=6 d=0 v=0) */
        wr16(a6, 0);
    }
L_016CCA: ;
    ITR(0x16CCAU);
    { /* 016CCA 016cca bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x16C9CU); goto L_016C9C; }
    }
}

void g_016FF2(void)
{
    FN_ENTER(0x16FF2U);
    goto L_016FF2;
L_016FF0: ;
    ITR(0x16FF0U);
    { /* 016FF0 016ff0 rts src=None dst=None */
        RTS();
    }
L_016FF2: ;
    ITR(0x16FF2U);
    { /* 016FF2 016ff2 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x526U);
    }
L_016FF6: ;
    ITR(0x16FF6U);
    { /* 016FF6 016ff6 lea.l src=EA(d16 r=1 d=100 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a1 + 0x64U);
    }
L_016FFA: ;
    ITR(0x16FFAU);
    { /* 016FFA 016ffa lea.l src=EA(d16 r=1 d=48 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x30U);
    }
L_016FFE: ;
    ITR(0x16FFEU);
    { /* 016FFE 016ffe move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_017000: ;
    ITR(0x17000U);
    { /* 017000 017000 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017002: ;
    ITR(0x17002U);
    { /* 017002 017002 asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_017004: ;
    ITR(0x17004U);
    { /* 017004 017004 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_017006: ;
    ITR(0x17006U);
    { /* 017006 017006 andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_01700A: ;
    ITR(0x1700AU);
    { /* 01700A 01700a asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_01700C: ;
    ITR(0x1700CU);
    { /* 01700C 01700c adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d5 & 0xFFFF));
    }
L_01700E: ;
    ITR(0x1700EU);
    { /* 01700E 01700e asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_017010: ;
    ITR(0x17010U);
    { /* 017010 017010 adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d5 & 0xFFFF));
    }
L_017012: ;
    ITR(0x17012U);
    { /* 017012 017012 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_017014: ;
    ITR(0x17014U);
    { /* 017014 017014 andi.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_017018: ;
    ITR(0x17018U);
    { /* 017018 017018 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_017020;
    }
L_01701C: ;
    ITR(0x1701CU);
    { /* 01701C 01701c lea.l src=EA(d16 r=0 d=48 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x30U);
    }
L_017020: ;
    ITR(0x17020U);
    { /* 017020 017020 cmpa.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t1 = a1; uint32_t t2 = a0; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_017022: ;
    ITR(0x17022U);
    { /* 017022 017022 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x16FF0U); goto L_016FF0; }
    }
L_017024: ;
    ITR(0x17024U);
    { /* 017024 017024 lea.l src=EA(d16 r=1 d=1505 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x5E1U);
    }
L_017028: ;
    ITR(0x17028U);
    { /* 017028 017028 cmpa.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t1 = a1; uint32_t t2 = a0; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_01702A: ;
    ITR(0x1702AU);
    { /* 01702A 01702a bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0x16FF0U); goto L_016FF0; }
    }
L_01702C: ;
    ITR(0x1702CU);
    { /* 01702C 01702c move.b src=EA(d16 r=6 d=1 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x1U));
        SETB(d3, t1);
        }
    }
L_017030: ;
    ITR(0x17030U);
    { /* 017030 017030 move.b src=EA(dn r=3 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        wr8(a0, t1);
        }
    }
L_017032: ;
    ITR(0x17032U);
    { /* 017032 017032 move.b src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=0 d=1 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        wr8((a0 + 0x1U), t1);
        }
    }
L_017036: ;
    ITR(0x17036U);
    { /* 017036 017036 move.b src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        wr8((a0 + 0x2U), t1);
        }
    }
L_01703A: ;
    ITR(0x1703AU);
    { /* 01703A 01703a move.b src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=0 d=48 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        wr8((a0 + 0x30U), t1);
        }
    }
L_01703E: ;
    ITR(0x1703EU);
    { /* 01703E 01703e move.b src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=0 d=49 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        wr8((a0 + 0x31U), t1);
        }
    }
L_017042: ;
    ITR(0x17042U);
    { /* 017042 017042 move.b src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=0 d=50 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        wr8((a0 + 0x32U), t1);
        }
    }
L_017046: ;
    ITR(0x17046U);
    { /* 017046 017046 move.b src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=0 d=96 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        wr8((a0 + 0x60U), t1);
        }
    }
L_01704A: ;
    ITR(0x1704AU);
    { /* 01704A 01704a move.b src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=0 d=97 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        wr8((a0 + 0x61U), t1);
        }
    }
L_01704E: ;
    ITR(0x1704EU);
    { /* 01704E 01704e move.b src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=0 d=98 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        wr8((a0 + 0x62U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_017052: ;
    ITR(0x17052U);
    { /* 017052 017052 rts src=None dst=None */
        RTS();
    }
}

void g_0173A0(void)
{
    FN_ENTER(0x173A0U);
L_0173A0: ;
    ITR(0x173A0U);
    { /* 0173A0 0173a0 movea.l src=EA(absw r=0 d=0 v=110e) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110EU);
    }
L_0173A4: ;
    ITR(0x173A4U);
    { /* 0173A4 0173a4 lea.l src=EA(d16 r=0 d=30722 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x7802U);
    }
L_0173A8: ;
    ITR(0x173A8U);
    { /* 0173A8 0173a8 movea.l src=EA(absw r=0 d=0 v=f54) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF54U);
    }
L_0173AC: ;
    ITR(0x173ACU);
    { /* 0173AC 0173ac moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x7U;
    }
L_0173AE: ;
    ITR(0x173AEU);
    { /* 0173AE 0173ae move.w src=EA(post r=1 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(a0, t1);
        }
    }
L_0173B0: ;
    ITR(0x173B0U);
    { /* 0173B0 0173b0 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x8U), t1);
        }
    }
L_0173B4: ;
    ITR(0x173B4U);
    { /* 0173B4 0173b4 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=16 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x10U), t1);
        }
    }
L_0173B8: ;
    ITR(0x173B8U);
    { /* 0173B8 0173b8 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=24 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x18U), t1);
        }
    }
L_0173BC: ;
    ITR(0x173BCU);
    { /* 0173BC 0173bc move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=32 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x20U), t1);
        }
    }
L_0173C0: ;
    ITR(0x173C0U);
    { /* 0173C0 0173c0 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=40 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x28U), t1);
        }
    }
L_0173C4: ;
    ITR(0x173C4U);
    { /* 0173C4 0173c4 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=48 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x30U), t1);
        }
    }
L_0173C8: ;
    ITR(0x173C8U);
    { /* 0173C8 0173c8 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=56 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x38U), t1);
        }
    }
L_0173CC: ;
    ITR(0x173CCU);
    { /* 0173CC 0173cc move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=64 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x40U), t1);
        }
    }
L_0173D0: ;
    ITR(0x173D0U);
    { /* 0173D0 0173d0 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=72 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x48U), t1);
        }
    }
L_0173D4: ;
    ITR(0x173D4U);
    { /* 0173D4 0173d4 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=80 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x50U), t1);
        }
    }
L_0173D8: ;
    ITR(0x173D8U);
    { /* 0173D8 0173d8 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=88 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x58U), t1);
        }
    }
L_0173DC: ;
    ITR(0x173DCU);
    { /* 0173DC 0173dc move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=96 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x60U), t1);
        }
    }
L_0173E0: ;
    ITR(0x173E0U);
    { /* 0173E0 0173e0 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=104 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x68U), t1);
        }
    }
L_0173E4: ;
    ITR(0x173E4U);
    { /* 0173E4 0173e4 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=112 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x70U), t1);
        }
    }
L_0173E8: ;
    ITR(0x173E8U);
    { /* 0173E8 0173e8 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=120 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x78U), t1);
        }
    }
L_0173EC: ;
    ITR(0x173ECU);
    { /* 0173EC 0173ec move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=128 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x80U), t1);
        }
    }
L_0173F0: ;
    ITR(0x173F0U);
    { /* 0173F0 0173f0 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=136 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x88U), t1);
        }
    }
L_0173F4: ;
    ITR(0x173F4U);
    { /* 0173F4 0173f4 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=144 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x90U), t1);
        }
    }
L_0173F8: ;
    ITR(0x173F8U);
    { /* 0173F8 0173f8 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=152 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x98U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0173FC: ;
    ITR(0x173FCU);
    { /* 0173FC 0173fc lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_017400: ;
    ITR(0x17400U);
    { /* 017400 017400 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x173AEU); goto L_0173AE; }
        }
    }
L_017404: ;
    ITR(0x17404U);
    { /* 017404 017404 rts src=None dst=None */
        RTS();
    }
}

void g_0176D0(void)
{
    FN_ENTER(0x176D0U);
    goto L_0176D0;
L_0176CC: ;
    ITR(0x176CCU);
    { /* 0176CC 0176cc addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_0176CE: ;
    ITR(0x176CEU);
    { /* 0176CE 0176ce rts src=None dst=None */
        RTS();
    }
L_0176D0: ;
    ITR(0x176D0U);
    { /* 0176D0 0176d0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_0176D2: ;
    ITR(0x176D2U);
    { /* 0176D2 0176d2 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0176D4: ;
    ITR(0x176D4U);
    { /* 0176D4 0176d4 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0177E2;
    }
L_0176D8: ;
    ITR(0x176D8U);
    { /* 0176D8 0176d8 cmpi.w src=EA(imm r=0 d=0 v=120) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x120U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0176DC: ;
    ITR(0x176DCU);
    { /* 0176DC 0176dc bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0179BC;
    }
L_0176E0: ;
    ITR(0x176E0U);
    { /* 0176E0 0176e0 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_0176E4: ;
    ITR(0x176E4U);
    { /* 0176E4 0176e4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_0176E6: ;
    ITR(0x176E6U);
    { /* 0176E6 0176e6 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0176EA: ;
    ITR(0x176EAU);
    { /* 0176EA 0176ea asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0176EC: ;
    ITR(0x176ECU);
    { /* 0176EC 0176ec adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_0176EE: ;
    ITR(0x176EEU);
    { /* 0176EE 0176ee andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_0176F2: ;
    ITR(0x176F2U);
    { /* 0176F2 0176f2 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_0176F4: ;
    ITR(0x176F4U);
    { /* 0176F4 0176f4 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_0176F6: ;
    ITR(0x176F6U);
    { /* 0176F6 0176f6 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_0176F8: ;
    ITR(0x176F8U);
    { /* 0176F8 0176f8 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_0176FA: ;
    ITR(0x176FAU);
    { /* 0176FA 0176fa movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10E6U);
    }
L_0176FE: ;
    ITR(0x176FEU);
    { /* 0176FE 0176fe asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_017700: ;
    ITR(0x17700U);
    { /* 017700 017700 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_017702: ;
    ITR(0x17702U);
    { /* 017702 017702 movea.l src=EA(d16 r=3 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x4U));
    }
L_017706: ;
    ITR(0x17706U);
    { /* 017706 017706 move.w src=EA(d16 r=3 d=2 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x2U));
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01770A: ;
    ITR(0x1770AU);
    { /* 01770A 01770a moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x10U;
    }
L_01770C: ;
    ITR(0x1770CU);
    { /* 01770C 01770c sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01770E: ;
    ITR(0x1770EU);
    { /* 01770E 01770e movea.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x90U;
    }
L_017712: ;
    ITR(0x17712U);
    { /* 017712 017712 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0xFFFFFFFFU;
    }
L_017714: ;
    ITR(0x17714U);
    { /* 017714 017714 lsl.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d6 & 0xFFFF), d7 & 63, 16);
        SETW(d6, t1);
        }
    }
L_017716: ;
    ITR(0x17716U);
    { /* 017716 017716 not.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d6, t2);
        }
    }
L_017718: ;
    ITR(0x17718U);
    { /* 017718 017718 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_01771A: ;
    ITR(0x1771AU);
    { /* 01771A 01771a move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_01771C: ;
    ITR(0x1771CU);
    { /* 01771C 01771c swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_01771E: ;
    ITR(0x1771EU);
    { /* 01771E 01771e tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017720: ;
    ITR(0x17720U);
    { /* 017720 017720 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017736;
    }
L_017722: ;
    ITR(0x17722U);
    { /* 017722 017722 neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017724: ;
    ITR(0x17724U);
    { /* 017724 017724 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017726: ;
    ITR(0x17726U);
    { /* 017726 017726 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x176CCU); goto L_0176CC; }
    }
L_017728: ;
    ITR(0x17728U);
    { /* 017728 017728 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 4, 16);
        SETW(d4, t1);
        }
    }
L_01772A: ;
    ITR(0x1772AU);
    { /* 01772A 01772a adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_01772C: ;
    ITR(0x1772CU);
    { /* 01772C 01772c asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_01772E: ;
    ITR(0x1772EU);
    { /* 01772E 01772e adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017730: ;
    ITR(0x17730U);
    { /* 017730 017730 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017732: ;
    ITR(0x17732U);
    { /* 017732 017732 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017734: ;
    ITR(0x17734U);
    { /* 017734 017734 bra src=None dst=None cc=0 */
        goto L_017744;
    }
L_017736: ;
    ITR(0x17736U);
    { /* 017736 017736 move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_01773A: ;
    ITR(0x1773AU);
    { /* 01773A 01773a sub.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01773C: ;
    ITR(0x1773CU);
    { /* 01773C 01773c sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01773E: ;
    ITR(0x1773EU);
    { /* 01773E 01773e bcc src=None dst=None cc=15 */
        if (COND_15) goto L_017744;
    }
L_017740: ;
    ITR(0x17740U);
    { /* 017740 017740 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017742: ;
    ITR(0x17742U);
    { /* 017742 017742 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x176CCU); goto L_0176CC; }
    }
L_017744: ;
    ITR(0x17744U);
    { /* 017744 017744 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_017748: ;
    ITR(0x17748U);
    { /* 017748 017748 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_01774A: ;
    ITR(0x1774AU);
    { /* 01774A 01774a swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_01774C: ;
    ITR(0x1774CU);
    { /* 01774C 01774c swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_01774E: ;
    ITR(0x1774EU);
    { /* 01774E 01774e swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_017750: ;
    ITR(0x17750U);
    { /* 017750 017750 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_017752: ;
    ITR(0x17752U);
    { /* 017752 017752 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_017754: ;
    ITR(0x17754U);
    { /* 017754 017754 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_017756: ;
    ITR(0x17756U);
    { /* 017756 017756 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_017758: ;
    ITR(0x17758U);
    { /* 017758 017758 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d0, d7 & 63, 32);
        d0 = t1;
        }
    }
L_01775A: ;
    ITR(0x1775AU);
    { /* 01775A 01775a rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d1, d7 & 63, 32);
        d1 = t1;
        }
    }
L_01775C: ;
    ITR(0x1775CU);
    { /* 01775C 01775c rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d2, d7 & 63, 32);
        d2 = t1;
        }
    }
L_01775E: ;
    ITR(0x1775EU);
    { /* 01775E 01775e rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d3, d7 & 63, 32);
        d3 = t1;
        }
    }
L_017760: ;
    ITR(0x17760U);
    { /* 017760 017760 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_017762: ;
    ITR(0x17762U);
    { /* 017762 017762 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_017764: ;
    ITR(0x17764U);
    { /* 017764 017764 or.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017766: ;
    ITR(0x17766U);
    { /* 017766 017766 or.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017768: ;
    ITR(0x17768U);
    { /* 017768 017768 or.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_01776A: ;
    ITR(0x1776AU);
    { /* 01776A 01776a move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_01776C: ;
    ITR(0x1776CU);
    { /* 01776C 01776c and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_01776E: ;
    ITR(0x1776EU);
    { /* 01776E 01776e not.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d5, t2);
        }
    }
L_017770: ;
    ITR(0x17770U);
    { /* 017770 017770 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_017772: ;
    ITR(0x17772U);
    { /* 017772 017772 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017774: ;
    ITR(0x17774U);
    { /* 017774 017774 and.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017776: ;
    ITR(0x17776U);
    { /* 017776 017776 or.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017778: ;
    ITR(0x17778U);
    { /* 017778 017778 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_01777A: ;
    ITR(0x1777AU);
    { /* 01777A 01777a and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01777C: ;
    ITR(0x1777CU);
    { /* 01777C 01777c and.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01777E: ;
    ITR(0x1777EU);
    { /* 01777E 01777e or.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017780: ;
    ITR(0x17780U);
    { /* 017780 017780 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_017782: ;
    ITR(0x17782U);
    { /* 017782 017782 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017784: ;
    ITR(0x17784U);
    { /* 017784 017784 and.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017786: ;
    ITR(0x17786U);
    { /* 017786 017786 or.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017788: ;
    ITR(0x17788U);
    { /* 017788 017788 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_01778A: ;
    ITR(0x1778AU);
    { /* 01778A 01778a and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01778C: ;
    ITR(0x1778CU);
    { /* 01778C 01778c and.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01778E: ;
    ITR(0x1778EU);
    { /* 01778E 01778e or.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017790: ;
    ITR(0x17790U);
    { /* 017790 017790 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8U;
    }
L_017792: ;
    ITR(0x17792U);
    { /* 017792 017792 not.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d7, t2);
        }
    }
L_017794: ;
    ITR(0x17794U);
    { /* 017794 017794 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017796: ;
    ITR(0x17796U);
    { /* 017796 017796 not.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017798: ;
    ITR(0x17798U);
    { /* 017798 017798 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01779A: ;
    ITR(0x1779AU);
    { /* 01779A 01779a and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01779C: ;
    ITR(0x1779CU);
    { /* 01779C 01779c or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_01779E: ;
    ITR(0x1779EU);
    { /* 01779E 01779e and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0177A0: ;
    ITR(0x177A0U);
    { /* 0177A0 0177a0 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0177A2: ;
    ITR(0x177A2U);
    { /* 0177A2 0177a2 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0177A4: ;
    ITR(0x177A4U);
    { /* 0177A4 0177a4 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0177A6: ;
    ITR(0x177A6U);
    { /* 0177A6 0177a6 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0177A8: ;
    ITR(0x177A8U);
    { /* 0177A8 0177a8 or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0177AA: ;
    ITR(0x177AAU);
    { /* 0177AA 0177aa and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0177AC: ;
    ITR(0x177ACU);
    { /* 0177AC 0177ac and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0177AE: ;
    ITR(0x177AEU);
    { /* 0177AE 0177ae or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0177B0: ;
    ITR(0x177B0U);
    { /* 0177B0 0177b0 not.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d7, t2);
        }
    }
L_0177B2: ;
    ITR(0x177B2U);
    { /* 0177B2 0177b2 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_0177B4: ;
    ITR(0x177B4U);
    { /* 0177B4 0177b4 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_0177B6: ;
    ITR(0x177B6U);
    { /* 0177B6 0177b6 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_0177B8: ;
    ITR(0x177B8U);
    { /* 0177B8 0177b8 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_0177BA: ;
    ITR(0x177BAU);
    { /* 0177BA 0177ba swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_0177BC: ;
    ITR(0x177BCU);
    { /* 0177BC 0177bc swap.w src=None dst=EA(dn r=4 d=0 v=0) */
        d4 = (d4 << 16) | (d4 >> 16);
    }
L_0177BE: ;
    ITR(0x177BEU);
    { /* 0177BE 0177be not.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_0177C0: ;
    ITR(0x177C0U);
    { /* 0177C0 0177c0 lea.l src=EA(d16 r=1 d=-16 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xFFFFFFF0U);
    }
L_0177C4: ;
    ITR(0x177C4U);
    { /* 0177C4 0177c4 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0177C6: ;
    ITR(0x177C6U);
    { /* 0177C6 0177c6 or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0177C8: ;
    ITR(0x177C8U);
    { /* 0177C8 0177c8 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0177CA: ;
    ITR(0x177CAU);
    { /* 0177CA 0177ca or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0177CC: ;
    ITR(0x177CCU);
    { /* 0177CC 0177cc and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0177CE: ;
    ITR(0x177CEU);
    { /* 0177CE 0177ce or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0177D0: ;
    ITR(0x177D0U);
    { /* 0177D0 0177d0 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0177D2: ;
    ITR(0x177D2U);
    { /* 0177D2 0177d2 or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0177D4: ;
    ITR(0x177D4U);
    { /* 0177D4 0177d4 adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_0177D6: ;
    ITR(0x177D6U);
    { /* 0177D6 0177d6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0177D8: ;
    ITR(0x177D8U);
    { /* 0177D8 0177d8 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x17744U); goto L_017744; }
    }
L_0177DC: ;
    ITR(0x177DCU);
    { /* 0177DC 0177dc addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_0177DE: ;
    ITR(0x177DEU);
    { /* 0177DE 0177de rts src=None dst=None */
        RTS();
    }
L_0177E0: ;
    ITR(0x177E0U);
    { /* 0177E0 0177e0 rts src=None dst=None */
        RTS();
    }
L_0177E2: ;
    ITR(0x177E2U);
    { /* 0177E2 0177e2 cmpi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0177E6: ;
    ITR(0x177E6U);
    { /* 0177E6 0177e6 bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x177E0U); goto L_0177E0; }
    }
L_0177E8: ;
    ITR(0x177E8U);
    { /* 0177E8 0177e8 cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0177EC: ;
    ITR(0x177ECU);
    { /* 0177EC 0177ec bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0178E6;
    }
L_0177F0: ;
    ITR(0x177F0U);
    { /* 0177F0 0177f0 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_0177F4: ;
    ITR(0x177F4U);
    { /* 0177F4 0177f4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_0177F6: ;
    ITR(0x177F6U);
    { /* 0177F6 0177f6 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0177FA: ;
    ITR(0x177FAU);
    { /* 0177FA 0177fa asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0177FC: ;
    ITR(0x177FCU);
    { /* 0177FC 0177fc adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_0177FE: ;
    ITR(0x177FEU);
    { /* 0177FE 0177fe andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_017802: ;
    ITR(0x17802U);
    { /* 017802 017802 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_017804: ;
    ITR(0x17804U);
    { /* 017804 017804 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017806: ;
    ITR(0x17806U);
    { /* 017806 017806 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_017808: ;
    ITR(0x17808U);
    { /* 017808 017808 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_01780A: ;
    ITR(0x1780AU);
    { /* 01780A 01780a movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10E6U);
    }
L_01780E: ;
    ITR(0x1780EU);
    { /* 01780E 01780e asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_017810: ;
    ITR(0x17810U);
    { /* 017810 017810 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_017812: ;
    ITR(0x17812U);
    { /* 017812 017812 movea.l src=EA(d16 r=3 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x4U));
    }
L_017816: ;
    ITR(0x17816U);
    { /* 017816 017816 move.w src=EA(d16 r=3 d=2 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x2U));
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01781A: ;
    ITR(0x1781AU);
    { /* 01781A 01781a moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x10U;
    }
L_01781C: ;
    ITR(0x1781CU);
    { /* 01781C 01781c sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01781E: ;
    ITR(0x1781EU);
    { /* 01781E 01781e movea.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x90U;
    }
L_017822: ;
    ITR(0x17822U);
    { /* 017822 017822 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0xFFFFFFFFU;
    }
L_017824: ;
    ITR(0x17824U);
    { /* 017824 017824 lsl.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d6 & 0xFFFF), d7 & 63, 16);
        SETW(d6, t1);
        }
    }
L_017826: ;
    ITR(0x17826U);
    { /* 017826 017826 not.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d6, t2);
        }
    }
L_017828: ;
    ITR(0x17828U);
    { /* 017828 017828 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_01782A: ;
    ITR(0x1782AU);
    { /* 01782A 01782a move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_01782C: ;
    ITR(0x1782CU);
    { /* 01782C 01782c swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_01782E: ;
    ITR(0x1782EU);
    { /* 01782E 01782e tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017830: ;
    ITR(0x17830U);
    { /* 017830 017830 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017848;
    }
L_017832: ;
    ITR(0x17832U);
    { /* 017832 017832 neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017834: ;
    ITR(0x17834U);
    { /* 017834 017834 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017836: ;
    ITR(0x17836U);
    { /* 017836 017836 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x176CCU); goto L_0176CC; }
    }
L_01783A: ;
    ITR(0x1783AU);
    { /* 01783A 01783a asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 4, 16);
        SETW(d4, t1);
        }
    }
L_01783C: ;
    ITR(0x1783CU);
    { /* 01783C 01783c adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_01783E: ;
    ITR(0x1783EU);
    { /* 01783E 01783e asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_017840: ;
    ITR(0x17840U);
    { /* 017840 017840 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017842: ;
    ITR(0x17842U);
    { /* 017842 017842 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017844: ;
    ITR(0x17844U);
    { /* 017844 017844 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017846: ;
    ITR(0x17846U);
    { /* 017846 017846 bra src=None dst=None cc=0 */
        goto L_017858;
    }
L_017848: ;
    ITR(0x17848U);
    { /* 017848 017848 move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_01784C: ;
    ITR(0x1784CU);
    { /* 01784C 01784c sub.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01784E: ;
    ITR(0x1784EU);
    { /* 01784E 01784e sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017850: ;
    ITR(0x17850U);
    { /* 017850 017850 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_017858;
    }
L_017852: ;
    ITR(0x17852U);
    { /* 017852 017852 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017854: ;
    ITR(0x17854U);
    { /* 017854 017854 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x176CCU); goto L_0176CC; }
    }
L_017858: ;
    ITR(0x17858U);
    { /* 017858 017858 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_01785C: ;
    ITR(0x1785CU);
    { /* 01785C 01785c swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_01785E: ;
    ITR(0x1785EU);
    { /* 01785E 01785e swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_017860: ;
    ITR(0x17860U);
    { /* 017860 017860 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_017862: ;
    ITR(0x17862U);
    { /* 017862 017862 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_017864: ;
    ITR(0x17864U);
    { /* 017864 017864 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_017866: ;
    ITR(0x17866U);
    { /* 017866 017866 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_017868: ;
    ITR(0x17868U);
    { /* 017868 017868 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_01786A: ;
    ITR(0x1786AU);
    { /* 01786A 01786a move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_01786C: ;
    ITR(0x1786CU);
    { /* 01786C 01786c rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d0, d7 & 63, 32);
        d0 = t1;
        }
    }
L_01786E: ;
    ITR(0x1786EU);
    { /* 01786E 01786e rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d1, d7 & 63, 32);
        d1 = t1;
        }
    }
L_017870: ;
    ITR(0x17870U);
    { /* 017870 017870 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d2, d7 & 63, 32);
        d2 = t1;
        }
    }
L_017872: ;
    ITR(0x17872U);
    { /* 017872 017872 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d3, d7 & 63, 32);
        d3 = t1;
        }
    }
L_017874: ;
    ITR(0x17874U);
    { /* 017874 017874 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_017876: ;
    ITR(0x17876U);
    { /* 017876 017876 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_017878: ;
    ITR(0x17878U);
    { /* 017878 017878 or.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_01787A: ;
    ITR(0x1787AU);
    { /* 01787A 01787a or.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_01787C: ;
    ITR(0x1787CU);
    { /* 01787C 01787c or.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_01787E: ;
    ITR(0x1787EU);
    { /* 01787E 01787e move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017880: ;
    ITR(0x17880U);
    { /* 017880 017880 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_017882: ;
    ITR(0x17882U);
    { /* 017882 017882 not.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d5, t2);
        }
    }
L_017884: ;
    ITR(0x17884U);
    { /* 017884 017884 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_017886: ;
    ITR(0x17886U);
    { /* 017886 017886 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017888: ;
    ITR(0x17888U);
    { /* 017888 017888 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_01788A: ;
    ITR(0x1788AU);
    { /* 01788A 01788a and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01788C: ;
    ITR(0x1788CU);
    { /* 01788C 01788c move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_01788E: ;
    ITR(0x1788EU);
    { /* 01788E 01788e and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017890: ;
    ITR(0x17890U);
    { /* 017890 017890 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_017892: ;
    ITR(0x17892U);
    { /* 017892 017892 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017894: ;
    ITR(0x17894U);
    { /* 017894 017894 lea.l src=EA(d16 r=1 d=16 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x10U);
    }
L_017898: ;
    ITR(0x17898U);
    { /* 017898 017898 not.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d7, t2);
        }
    }
L_01789A: ;
    ITR(0x1789AU);
    { /* 01789A 01789a and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01789C: ;
    ITR(0x1789CU);
    { /* 01789C 01789c not.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_01789E: ;
    ITR(0x1789EU);
    { /* 01789E 01789e and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0178A0: ;
    ITR(0x178A0U);
    { /* 0178A0 0178a0 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0178A2: ;
    ITR(0x178A2U);
    { /* 0178A2 0178a2 or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0178A4: ;
    ITR(0x178A4U);
    { /* 0178A4 0178a4 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0178A6: ;
    ITR(0x178A6U);
    { /* 0178A6 0178a6 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0178A8: ;
    ITR(0x178A8U);
    { /* 0178A8 0178a8 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0178AA: ;
    ITR(0x178AAU);
    { /* 0178AA 0178aa and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0178AC: ;
    ITR(0x178ACU);
    { /* 0178AC 0178ac and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0178AE: ;
    ITR(0x178AEU);
    { /* 0178AE 0178ae or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0178B0: ;
    ITR(0x178B0U);
    { /* 0178B0 0178b0 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0178B2: ;
    ITR(0x178B2U);
    { /* 0178B2 0178b2 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0178B4: ;
    ITR(0x178B4U);
    { /* 0178B4 0178b4 or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0178B6: ;
    ITR(0x178B6U);
    { /* 0178B6 0178b6 not.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d7, t2);
        }
    }
L_0178B8: ;
    ITR(0x178B8U);
    { /* 0178B8 0178b8 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_0178BA: ;
    ITR(0x178BAU);
    { /* 0178BA 0178ba swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_0178BC: ;
    ITR(0x178BCU);
    { /* 0178BC 0178bc swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_0178BE: ;
    ITR(0x178BEU);
    { /* 0178BE 0178be swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_0178C0: ;
    ITR(0x178C0U);
    { /* 0178C0 0178c0 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_0178C2: ;
    ITR(0x178C2U);
    { /* 0178C2 0178c2 swap.w src=None dst=EA(dn r=4 d=0 v=0) */
        d4 = (d4 << 16) | (d4 >> 16);
    }
L_0178C4: ;
    ITR(0x178C4U);
    { /* 0178C4 0178c4 not.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_0178C6: ;
    ITR(0x178C6U);
    { /* 0178C6 0178c6 lea.l src=EA(d16 r=1 d=-16 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xFFFFFFF0U);
    }
L_0178CA: ;
    ITR(0x178CAU);
    { /* 0178CA 0178ca and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0178CC: ;
    ITR(0x178CCU);
    { /* 0178CC 0178cc or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0178CE: ;
    ITR(0x178CEU);
    { /* 0178CE 0178ce and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0178D0: ;
    ITR(0x178D0U);
    { /* 0178D0 0178d0 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0178D2: ;
    ITR(0x178D2U);
    { /* 0178D2 0178d2 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0178D4: ;
    ITR(0x178D4U);
    { /* 0178D4 0178d4 or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0178D6: ;
    ITR(0x178D6U);
    { /* 0178D6 0178d6 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0178D8: ;
    ITR(0x178D8U);
    { /* 0178D8 0178d8 or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0178DA: ;
    ITR(0x178DAU);
    { /* 0178DA 0178da adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_0178DC: ;
    ITR(0x178DCU);
    { /* 0178DC 0178dc subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0178DE: ;
    ITR(0x178DEU);
    { /* 0178DE 0178de bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x17858U); goto L_017858; }
    }
L_0178E2: ;
    ITR(0x178E2U);
    { /* 0178E2 0178e2 addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_0178E4: ;
    ITR(0x178E4U);
    { /* 0178E4 0178e4 rts src=None dst=None */
        RTS();
    }
L_0178E6: ;
    ITR(0x178E6U);
    { /* 0178E6 0178e6 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_0178EA: ;
    ITR(0x178EAU);
    { /* 0178EA 0178ea move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_0178EC: ;
    ITR(0x178ECU);
    { /* 0178EC 0178ec andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0178F0: ;
    ITR(0x178F0U);
    { /* 0178F0 0178f0 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0178F2: ;
    ITR(0x178F2U);
    { /* 0178F2 0178f2 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_0178F4: ;
    ITR(0x178F4U);
    { /* 0178F4 0178f4 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_0178F8: ;
    ITR(0x178F8U);
    { /* 0178F8 0178f8 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_0178FA: ;
    ITR(0x178FAU);
    { /* 0178FA 0178fa adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_0178FC: ;
    ITR(0x178FCU);
    { /* 0178FC 0178fc asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_0178FE: ;
    ITR(0x178FEU);
    { /* 0178FE 0178fe adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017900: ;
    ITR(0x17900U);
    { /* 017900 017900 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10E6U);
    }
L_017904: ;
    ITR(0x17904U);
    { /* 017904 017904 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_017906: ;
    ITR(0x17906U);
    { /* 017906 017906 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_017908: ;
    ITR(0x17908U);
    { /* 017908 017908 movea.l src=EA(d16 r=3 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x4U));
    }
L_01790C: ;
    ITR(0x1790CU);
    { /* 01790C 01790c move.w src=EA(d16 r=3 d=2 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x2U));
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_017910: ;
    ITR(0x17910U);
    { /* 017910 017910 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x10U;
    }
L_017912: ;
    ITR(0x17912U);
    { /* 017912 017912 sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_017914: ;
    ITR(0x17914U);
    { /* 017914 017914 movea.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x90U;
    }
L_017918: ;
    ITR(0x17918U);
    { /* 017918 017918 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0xFFFFFFFFU;
    }
L_01791A: ;
    ITR(0x1791AU);
    { /* 01791A 01791a lsl.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d6 & 0xFFFF), d7 & 63, 16);
        SETW(d6, t1);
        }
    }
L_01791C: ;
    ITR(0x1791CU);
    { /* 01791C 01791c not.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d6, t2);
        }
    }
L_01791E: ;
    ITR(0x1791EU);
    { /* 01791E 01791e swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_017920: ;
    ITR(0x17920U);
    { /* 017920 017920 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_017922: ;
    ITR(0x17922U);
    { /* 017922 017922 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_017924: ;
    ITR(0x17924U);
    { /* 017924 017924 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017926: ;
    ITR(0x17926U);
    { /* 017926 017926 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01793E;
    }
L_017928: ;
    ITR(0x17928U);
    { /* 017928 017928 neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_01792A: ;
    ITR(0x1792AU);
    { /* 01792A 01792a sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01792C: ;
    ITR(0x1792CU);
    { /* 01792C 01792c bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x176CCU); goto L_0176CC; }
    }
L_017930: ;
    ITR(0x17930U);
    { /* 017930 017930 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 4, 16);
        SETW(d4, t1);
        }
    }
L_017932: ;
    ITR(0x17932U);
    { /* 017932 017932 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_017934: ;
    ITR(0x17934U);
    { /* 017934 017934 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_017936: ;
    ITR(0x17936U);
    { /* 017936 017936 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017938: ;
    ITR(0x17938U);
    { /* 017938 017938 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_01793A: ;
    ITR(0x1793AU);
    { /* 01793A 01793a adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_01793C: ;
    ITR(0x1793CU);
    { /* 01793C 01793c bra src=None dst=None cc=0 */
        goto L_01794E;
    }
L_01793E: ;
    ITR(0x1793EU);
    { /* 01793E 01793e move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_017942: ;
    ITR(0x17942U);
    { /* 017942 017942 sub.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017944: ;
    ITR(0x17944U);
    { /* 017944 017944 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017946: ;
    ITR(0x17946U);
    { /* 017946 017946 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_01794E;
    }
L_017948: ;
    ITR(0x17948U);
    { /* 017948 017948 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01794A: ;
    ITR(0x1794AU);
    { /* 01794A 01794a bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x176CCU); goto L_0176CC; }
    }
L_01794E: ;
    ITR(0x1794EU);
    { /* 01794E 01794e movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_017952: ;
    ITR(0x17952U);
    { /* 017952 017952 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_017954: ;
    ITR(0x17954U);
    { /* 017954 017954 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_017956: ;
    ITR(0x17956U);
    { /* 017956 017956 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_017958: ;
    ITR(0x17958U);
    { /* 017958 017958 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_01795A: ;
    ITR(0x1795AU);
    { /* 01795A 01795a move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01795C: ;
    ITR(0x1795CU);
    { /* 01795C 01795c move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01795E: ;
    ITR(0x1795EU);
    { /* 01795E 01795e move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_017960: ;
    ITR(0x17960U);
    { /* 017960 017960 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_017962: ;
    ITR(0x17962U);
    { /* 017962 017962 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d0, d7 & 63, 32);
        d0 = t1;
        }
    }
L_017964: ;
    ITR(0x17964U);
    { /* 017964 017964 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d1, d7 & 63, 32);
        d1 = t1;
        }
    }
L_017966: ;
    ITR(0x17966U);
    { /* 017966 017966 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d2, d7 & 63, 32);
        d2 = t1;
        }
    }
L_017968: ;
    ITR(0x17968U);
    { /* 017968 017968 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d3, d7 & 63, 32);
        d3 = t1;
        }
    }
L_01796A: ;
    ITR(0x1796AU);
    { /* 01796A 01796a swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_01796C: ;
    ITR(0x1796CU);
    { /* 01796C 01796c move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_01796E: ;
    ITR(0x1796EU);
    { /* 01796E 01796e or.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017970: ;
    ITR(0x17970U);
    { /* 017970 017970 or.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017972: ;
    ITR(0x17972U);
    { /* 017972 017972 or.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017974: ;
    ITR(0x17974U);
    { /* 017974 017974 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017976: ;
    ITR(0x17976U);
    { /* 017976 017976 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_017978: ;
    ITR(0x17978U);
    { /* 017978 017978 not.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d5, t2);
        }
    }
L_01797A: ;
    ITR(0x1797AU);
    { /* 01797A 01797a move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_01797C: ;
    ITR(0x1797CU);
    { /* 01797C 01797c and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01797E: ;
    ITR(0x1797EU);
    { /* 01797E 01797e move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_017980: ;
    ITR(0x17980U);
    { /* 017980 017980 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017982: ;
    ITR(0x17982U);
    { /* 017982 017982 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_017984: ;
    ITR(0x17984U);
    { /* 017984 017984 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017986: ;
    ITR(0x17986U);
    { /* 017986 017986 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_017988: ;
    ITR(0x17988U);
    { /* 017988 017988 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01798A: ;
    ITR(0x1798AU);
    { /* 01798A 01798a lea.l src=EA(d16 r=1 d=16 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x10U);
    }
L_01798E: ;
    ITR(0x1798EU);
    { /* 01798E 01798e not.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d7, t2);
        }
    }
L_017990: ;
    ITR(0x17990U);
    { /* 017990 017990 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017992: ;
    ITR(0x17992U);
    { /* 017992 017992 not.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017994: ;
    ITR(0x17994U);
    { /* 017994 017994 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017996: ;
    ITR(0x17996U);
    { /* 017996 017996 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017998: ;
    ITR(0x17998U);
    { /* 017998 017998 or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_01799A: ;
    ITR(0x1799AU);
    { /* 01799A 01799a and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01799C: ;
    ITR(0x1799CU);
    { /* 01799C 01799c and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01799E: ;
    ITR(0x1799EU);
    { /* 01799E 01799e or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0179A0: ;
    ITR(0x179A0U);
    { /* 0179A0 0179a0 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0179A2: ;
    ITR(0x179A2U);
    { /* 0179A2 0179a2 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0179A4: ;
    ITR(0x179A4U);
    { /* 0179A4 0179a4 or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0179A6: ;
    ITR(0x179A6U);
    { /* 0179A6 0179a6 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0179A8: ;
    ITR(0x179A8U);
    { /* 0179A8 0179a8 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0179AA: ;
    ITR(0x179AAU);
    { /* 0179AA 0179aa or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0179AC: ;
    ITR(0x179ACU);
    { /* 0179AC 0179ac not.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d7, t2);
        }
    }
L_0179AE: ;
    ITR(0x179AEU);
    { /* 0179AE 0179ae swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_0179B0: ;
    ITR(0x179B0U);
    { /* 0179B0 0179b0 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 -= 0x8U;
    }
L_0179B2: ;
    ITR(0x179B2U);
    { /* 0179B2 0179b2 adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_0179B4: ;
    ITR(0x179B4U);
    { /* 0179B4 0179b4 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0179B6: ;
    ITR(0x179B6U);
    { /* 0179B6 0179b6 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x1794EU); goto L_01794E; }
    }
L_0179B8: ;
    ITR(0x179B8U);
    { /* 0179B8 0179b8 addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_0179BA: ;
    ITR(0x179BAU);
    { /* 0179BA 0179ba rts src=None dst=None */
        RTS();
    }
L_0179BC: ;
    ITR(0x179BCU);
    { /* 0179BC 0179bc cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0179C0: ;
    ITR(0x179C0U);
    { /* 0179C0 0179c0 bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0x179BAU); goto L_0179BA; }
    }
L_0179C2: ;
    ITR(0x179C2U);
    { /* 0179C2 0179c2 cmpi.w src=EA(imm r=0 d=0 v=130) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x130U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0179C6: ;
    ITR(0x179C6U);
    { /* 0179C6 0179c6 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_017AB6;
    }
L_0179CA: ;
    ITR(0x179CAU);
    { /* 0179CA 0179ca movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_0179CE: ;
    ITR(0x179CEU);
    { /* 0179CE 0179ce move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_0179D0: ;
    ITR(0x179D0U);
    { /* 0179D0 0179d0 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0179D4: ;
    ITR(0x179D4U);
    { /* 0179D4 0179d4 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0179D6: ;
    ITR(0x179D6U);
    { /* 0179D6 0179d6 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_0179D8: ;
    ITR(0x179D8U);
    { /* 0179D8 0179d8 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_0179DC: ;
    ITR(0x179DCU);
    { /* 0179DC 0179dc asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_0179DE: ;
    ITR(0x179DEU);
    { /* 0179DE 0179de adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_0179E0: ;
    ITR(0x179E0U);
    { /* 0179E0 0179e0 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_0179E2: ;
    ITR(0x179E2U);
    { /* 0179E2 0179e2 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_0179E4: ;
    ITR(0x179E4U);
    { /* 0179E4 0179e4 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10E6U);
    }
L_0179E8: ;
    ITR(0x179E8U);
    { /* 0179E8 0179e8 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_0179EA: ;
    ITR(0x179EAU);
    { /* 0179EA 0179ea adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_0179EC: ;
    ITR(0x179ECU);
    { /* 0179EC 0179ec movea.l src=EA(d16 r=3 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x4U));
    }
L_0179F0: ;
    ITR(0x179F0U);
    { /* 0179F0 0179f0 move.w src=EA(d16 r=3 d=2 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x2U));
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0179F4: ;
    ITR(0x179F4U);
    { /* 0179F4 0179f4 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x10U;
    }
L_0179F6: ;
    ITR(0x179F6U);
    { /* 0179F6 0179f6 sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_0179F8: ;
    ITR(0x179F8U);
    { /* 0179F8 0179f8 movea.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x90U;
    }
L_0179FC: ;
    ITR(0x179FCU);
    { /* 0179FC 0179fc moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0xFFFFFFFFU;
    }
L_0179FE: ;
    ITR(0x179FEU);
    { /* 0179FE 0179fe lsl.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d6 & 0xFFFF), d7 & 63, 16);
        SETW(d6, t1);
        }
    }
L_017A00: ;
    ITR(0x17A00U);
    { /* 017A00 017a00 not.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d6, t2);
        }
    }
L_017A02: ;
    ITR(0x17A02U);
    { /* 017A02 017a02 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_017A04: ;
    ITR(0x17A04U);
    { /* 017A04 017a04 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_017A06: ;
    ITR(0x17A06U);
    { /* 017A06 017a06 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_017A08: ;
    ITR(0x17A08U);
    { /* 017A08 017a08 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017A0A: ;
    ITR(0x17A0AU);
    { /* 017A0A 017a0a bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017A22;
    }
L_017A0C: ;
    ITR(0x17A0CU);
    { /* 017A0C 017a0c neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017A0E: ;
    ITR(0x17A0EU);
    { /* 017A0E 017a0e sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017A10: ;
    ITR(0x17A10U);
    { /* 017A10 017a10 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x176CCU); goto L_0176CC; }
    }
L_017A14: ;
    ITR(0x17A14U);
    { /* 017A14 017a14 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 4, 16);
        SETW(d4, t1);
        }
    }
L_017A16: ;
    ITR(0x17A16U);
    { /* 017A16 017a16 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_017A18: ;
    ITR(0x17A18U);
    { /* 017A18 017a18 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_017A1A: ;
    ITR(0x17A1AU);
    { /* 017A1A 017a1a adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017A1C: ;
    ITR(0x17A1CU);
    { /* 017A1C 017a1c asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017A1E: ;
    ITR(0x17A1EU);
    { /* 017A1E 017a1e adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017A20: ;
    ITR(0x17A20U);
    { /* 017A20 017a20 bra src=None dst=None cc=0 */
        goto L_017A32;
    }
L_017A22: ;
    ITR(0x17A22U);
    { /* 017A22 017a22 move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_017A26: ;
    ITR(0x17A26U);
    { /* 017A26 017a26 sub.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017A28: ;
    ITR(0x17A28U);
    { /* 017A28 017a28 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017A2A: ;
    ITR(0x17A2AU);
    { /* 017A2A 017a2a bcc src=None dst=None cc=15 */
        if (COND_15) goto L_017A32;
    }
L_017A2C: ;
    ITR(0x17A2CU);
    { /* 017A2C 017a2c sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017A2E: ;
    ITR(0x17A2EU);
    { /* 017A2E 017a2e bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x176CCU); goto L_0176CC; }
    }
L_017A32: ;
    ITR(0x17A32U);
    { /* 017A32 017a32 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_017A36: ;
    ITR(0x17A36U);
    { /* 017A36 017a36 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_017A38: ;
    ITR(0x17A38U);
    { /* 017A38 017a38 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_017A3A: ;
    ITR(0x17A3AU);
    { /* 017A3A 017a3a swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_017A3C: ;
    ITR(0x17A3CU);
    { /* 017A3C 017a3c swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_017A3E: ;
    ITR(0x17A3EU);
    { /* 017A3E 017a3e move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_017A40: ;
    ITR(0x17A40U);
    { /* 017A40 017a40 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_017A42: ;
    ITR(0x17A42U);
    { /* 017A42 017a42 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_017A44: ;
    ITR(0x17A44U);
    { /* 017A44 017a44 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_017A46: ;
    ITR(0x17A46U);
    { /* 017A46 017a46 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d0, d7 & 63, 32);
        d0 = t1;
        }
    }
L_017A48: ;
    ITR(0x17A48U);
    { /* 017A48 017a48 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d1, d7 & 63, 32);
        d1 = t1;
        }
    }
L_017A4A: ;
    ITR(0x17A4AU);
    { /* 017A4A 017a4a rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d2, d7 & 63, 32);
        d2 = t1;
        }
    }
L_017A4C: ;
    ITR(0x17A4CU);
    { /* 017A4C 017a4c rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d3, d7 & 63, 32);
        d3 = t1;
        }
    }
L_017A4E: ;
    ITR(0x17A4EU);
    { /* 017A4E 017a4e swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_017A50: ;
    ITR(0x17A50U);
    { /* 017A50 017a50 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_017A52: ;
    ITR(0x17A52U);
    { /* 017A52 017a52 or.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017A54: ;
    ITR(0x17A54U);
    { /* 017A54 017a54 or.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017A56: ;
    ITR(0x17A56U);
    { /* 017A56 017a56 or.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017A58: ;
    ITR(0x17A58U);
    { /* 017A58 017a58 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017A5A: ;
    ITR(0x17A5AU);
    { /* 017A5A 017a5a and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_017A5C: ;
    ITR(0x17A5CU);
    { /* 017A5C 017a5c not.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d5, t2);
        }
    }
L_017A5E: ;
    ITR(0x17A5EU);
    { /* 017A5E 017a5e move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_017A60: ;
    ITR(0x17A60U);
    { /* 017A60 017a60 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017A62: ;
    ITR(0x17A62U);
    { /* 017A62 017a62 and.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017A64: ;
    ITR(0x17A64U);
    { /* 017A64 017a64 or.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017A66: ;
    ITR(0x17A66U);
    { /* 017A66 017a66 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_017A68: ;
    ITR(0x17A68U);
    { /* 017A68 017a68 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017A6A: ;
    ITR(0x17A6AU);
    { /* 017A6A 017a6a and.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017A6C: ;
    ITR(0x17A6CU);
    { /* 017A6C 017a6c or.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017A6E: ;
    ITR(0x17A6EU);
    { /* 017A6E 017a6e move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_017A70: ;
    ITR(0x17A70U);
    { /* 017A70 017a70 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017A72: ;
    ITR(0x17A72U);
    { /* 017A72 017a72 and.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017A74: ;
    ITR(0x17A74U);
    { /* 017A74 017a74 or.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017A76: ;
    ITR(0x17A76U);
    { /* 017A76 017a76 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_017A78: ;
    ITR(0x17A78U);
    { /* 017A78 017a78 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017A7A: ;
    ITR(0x17A7AU);
    { /* 017A7A 017a7a and.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017A7C: ;
    ITR(0x17A7CU);
    { /* 017A7C 017a7c or.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017A7E: ;
    ITR(0x17A7EU);
    { /* 017A7E 017a7e not.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d7, t2);
        }
    }
L_017A80: ;
    ITR(0x17A80U);
    { /* 017A80 017a80 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017A82: ;
    ITR(0x17A82U);
    { /* 017A82 017a82 not.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017A84: ;
    ITR(0x17A84U);
    { /* 017A84 017a84 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017A86: ;
    ITR(0x17A86U);
    { /* 017A86 017a86 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_017A88: ;
    ITR(0x17A88U);
    { /* 017A88 017a88 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_017A8A: ;
    ITR(0x17A8AU);
    { /* 017A8A 017a8a and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_017A8C: ;
    ITR(0x17A8CU);
    { /* 017A8C 017a8c not.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d7, t2);
        }
    }
L_017A8E: ;
    ITR(0x17A8EU);
    { /* 017A8E 017a8e swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_017A90: ;
    ITR(0x17A90U);
    { /* 017A90 017a90 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_017A92: ;
    ITR(0x17A92U);
    { /* 017A92 017a92 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_017A94: ;
    ITR(0x17A94U);
    { /* 017A94 017a94 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_017A96: ;
    ITR(0x17A96U);
    { /* 017A96 017a96 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_017A98: ;
    ITR(0x17A98U);
    { /* 017A98 017a98 swap.w src=None dst=EA(dn r=4 d=0 v=0) */
        d4 = (d4 << 16) | (d4 >> 16);
    }
L_017A9A: ;
    ITR(0x17A9AU);
    { /* 017A9A 017a9a not.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017A9C: ;
    ITR(0x17A9CU);
    { /* 017A9C 017a9c and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017A9E: ;
    ITR(0x17A9EU);
    { /* 017A9E 017a9e or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017AA0: ;
    ITR(0x17AA0U);
    { /* 017AA0 017aa0 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017AA2: ;
    ITR(0x17AA2U);
    { /* 017AA2 017aa2 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017AA4: ;
    ITR(0x17AA4U);
    { /* 017AA4 017aa4 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017AA6: ;
    ITR(0x17AA6U);
    { /* 017AA6 017aa6 or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017AA8: ;
    ITR(0x17AA8U);
    { /* 017AA8 017aa8 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017AAA: ;
    ITR(0x17AAAU);
    { /* 017AAA 017aaa or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017AAC: ;
    ITR(0x17AACU);
    { /* 017AAC 017aac adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_017AAE: ;
    ITR(0x17AAEU);
    { /* 017AAE 017aae subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017AB0: ;
    ITR(0x17AB0U);
    { /* 017AB0 017ab0 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x17A32U); goto L_017A32; }
    }
L_017AB2: ;
    ITR(0x17AB2U);
    { /* 017AB2 017ab2 addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_017AB4: ;
    ITR(0x17AB4U);
    { /* 017AB4 017ab4 rts src=None dst=None */
        RTS();
    }
L_017AB6: ;
    ITR(0x17AB6U);
    { /* 017AB6 017ab6 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_017ABA: ;
    ITR(0x17ABAU);
    { /* 017ABA 017aba move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017ABC: ;
    ITR(0x17ABCU);
    { /* 017ABC 017abc andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017AC0: ;
    ITR(0x17AC0U);
    { /* 017AC0 017ac0 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_017AC2: ;
    ITR(0x17AC2U);
    { /* 017AC2 017ac2 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_017AC4: ;
    ITR(0x17AC4U);
    { /* 017AC4 017ac4 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_017AC8: ;
    ITR(0x17AC8U);
    { /* 017AC8 017ac8 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_017ACA: ;
    ITR(0x17ACAU);
    { /* 017ACA 017aca adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017ACC: ;
    ITR(0x17ACCU);
    { /* 017ACC 017acc asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_017ACE: ;
    ITR(0x17ACEU);
    { /* 017ACE 017ace adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017AD0: ;
    ITR(0x17AD0U);
    { /* 017AD0 017ad0 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10E6U);
    }
L_017AD4: ;
    ITR(0x17AD4U);
    { /* 017AD4 017ad4 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_017AD6: ;
    ITR(0x17AD6U);
    { /* 017AD6 017ad6 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_017AD8: ;
    ITR(0x17AD8U);
    { /* 017AD8 017ad8 movea.l src=EA(d16 r=3 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x4U));
    }
L_017ADC: ;
    ITR(0x17ADCU);
    { /* 017ADC 017adc move.w src=EA(d16 r=3 d=2 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x2U));
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_017AE0: ;
    ITR(0x17AE0U);
    { /* 017AE0 017ae0 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x10U;
    }
L_017AE2: ;
    ITR(0x17AE2U);
    { /* 017AE2 017ae2 sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_017AE4: ;
    ITR(0x17AE4U);
    { /* 017AE4 017ae4 movea.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x90U;
    }
L_017AE8: ;
    ITR(0x17AE8U);
    { /* 017AE8 017ae8 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0xFFFFFFFFU;
    }
L_017AEA: ;
    ITR(0x17AEAU);
    { /* 017AEA 017aea lsl.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d6 & 0xFFFF), d7 & 63, 16);
        SETW(d6, t1);
        }
    }
L_017AEC: ;
    ITR(0x17AECU);
    { /* 017AEC 017aec not.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d6, t2);
        }
    }
L_017AEE: ;
    ITR(0x17AEEU);
    { /* 017AEE 017aee swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_017AF0: ;
    ITR(0x17AF0U);
    { /* 017AF0 017af0 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_017AF2: ;
    ITR(0x17AF2U);
    { /* 017AF2 017af2 swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_017AF4: ;
    ITR(0x17AF4U);
    { /* 017AF4 017af4 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017AF6: ;
    ITR(0x17AF6U);
    { /* 017AF6 017af6 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017B0E;
    }
L_017AF8: ;
    ITR(0x17AF8U);
    { /* 017AF8 017af8 neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017AFA: ;
    ITR(0x17AFAU);
    { /* 017AFA 017afa sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017AFC: ;
    ITR(0x17AFCU);
    { /* 017AFC 017afc bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x176CCU); goto L_0176CC; }
    }
L_017B00: ;
    ITR(0x17B00U);
    { /* 017B00 017b00 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 4, 16);
        SETW(d4, t1);
        }
    }
L_017B02: ;
    ITR(0x17B02U);
    { /* 017B02 017b02 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_017B04: ;
    ITR(0x17B04U);
    { /* 017B04 017b04 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_017B06: ;
    ITR(0x17B06U);
    { /* 017B06 017b06 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017B08: ;
    ITR(0x17B08U);
    { /* 017B08 017b08 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017B0A: ;
    ITR(0x17B0AU);
    { /* 017B0A 017b0a adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017B0C: ;
    ITR(0x17B0CU);
    { /* 017B0C 017b0c bra src=None dst=None cc=0 */
        goto L_017B1E;
    }
L_017B0E: ;
    ITR(0x17B0EU);
    { /* 017B0E 017b0e move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_017B12: ;
    ITR(0x17B12U);
    { /* 017B12 017b12 sub.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017B14: ;
    ITR(0x17B14U);
    { /* 017B14 017b14 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B16: ;
    ITR(0x17B16U);
    { /* 017B16 017b16 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_017B1E;
    }
L_017B18: ;
    ITR(0x17B18U);
    { /* 017B18 017b18 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017B1A: ;
    ITR(0x17B1AU);
    { /* 017B1A 017b1a bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x176CCU); goto L_0176CC; }
    }
L_017B1E: ;
    ITR(0x17B1EU);
    { /* 017B1E 017b1e movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_017B22: ;
    ITR(0x17B22U);
    { /* 017B22 017b22 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_017B24: ;
    ITR(0x17B24U);
    { /* 017B24 017b24 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_017B26: ;
    ITR(0x17B26U);
    { /* 017B26 017b26 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_017B28: ;
    ITR(0x17B28U);
    { /* 017B28 017b28 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_017B2A: ;
    ITR(0x17B2AU);
    { /* 017B2A 017b2a move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_017B2C: ;
    ITR(0x17B2CU);
    { /* 017B2C 017b2c move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_017B2E: ;
    ITR(0x17B2EU);
    { /* 017B2E 017b2e move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_017B30: ;
    ITR(0x17B30U);
    { /* 017B30 017b30 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_017B32: ;
    ITR(0x17B32U);
    { /* 017B32 017b32 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d0, d7 & 63, 32);
        d0 = t1;
        }
    }
L_017B34: ;
    ITR(0x17B34U);
    { /* 017B34 017b34 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d1, d7 & 63, 32);
        d1 = t1;
        }
    }
L_017B36: ;
    ITR(0x17B36U);
    { /* 017B36 017b36 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d2, d7 & 63, 32);
        d2 = t1;
        }
    }
L_017B38: ;
    ITR(0x17B38U);
    { /* 017B38 017b38 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d3, d7 & 63, 32);
        d3 = t1;
        }
    }
L_017B3A: ;
    ITR(0x17B3AU);
    { /* 017B3A 017b3a swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_017B3C: ;
    ITR(0x17B3CU);
    { /* 017B3C 017b3c move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_017B3E: ;
    ITR(0x17B3EU);
    { /* 017B3E 017b3e or.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017B40: ;
    ITR(0x17B40U);
    { /* 017B40 017b40 or.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017B42: ;
    ITR(0x17B42U);
    { /* 017B42 017b42 or.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017B44: ;
    ITR(0x17B44U);
    { /* 017B44 017b44 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017B46: ;
    ITR(0x17B46U);
    { /* 017B46 017b46 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_017B48: ;
    ITR(0x17B48U);
    { /* 017B48 017b48 not.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d5, t2);
        }
    }
L_017B4A: ;
    ITR(0x17B4AU);
    { /* 017B4A 017b4a move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_017B4C: ;
    ITR(0x17B4CU);
    { /* 017B4C 017b4c and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017B4E: ;
    ITR(0x17B4EU);
    { /* 017B4E 017b4e and.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017B50: ;
    ITR(0x17B50U);
    { /* 017B50 017b50 or.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017B52: ;
    ITR(0x17B52U);
    { /* 017B52 017b52 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_017B54: ;
    ITR(0x17B54U);
    { /* 017B54 017b54 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017B56: ;
    ITR(0x17B56U);
    { /* 017B56 017b56 and.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017B58: ;
    ITR(0x17B58U);
    { /* 017B58 017b58 or.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017B5A: ;
    ITR(0x17B5AU);
    { /* 017B5A 017b5a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_017B5C: ;
    ITR(0x17B5CU);
    { /* 017B5C 017b5c and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017B5E: ;
    ITR(0x17B5EU);
    { /* 017B5E 017b5e and.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017B60: ;
    ITR(0x17B60U);
    { /* 017B60 017b60 or.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017B62: ;
    ITR(0x17B62U);
    { /* 017B62 017b62 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_017B64: ;
    ITR(0x17B64U);
    { /* 017B64 017b64 and.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017B66: ;
    ITR(0x17B66U);
    { /* 017B66 017b66 and.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017B68: ;
    ITR(0x17B68U);
    { /* 017B68 017b68 or.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017B6A: ;
    ITR(0x17B6AU);
    { /* 017B6A 017b6a addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8U;
    }
L_017B6C: ;
    ITR(0x17B6CU);
    { /* 017B6C 017b6c swap.w src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = (d7 << 16) | (d7 >> 16);
    }
L_017B6E: ;
    ITR(0x17B6EU);
    { /* 017B6E 017b6e adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_017B70: ;
    ITR(0x17B70U);
    { /* 017B70 017b70 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017B72: ;
    ITR(0x17B72U);
    { /* 017B72 017b72 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x17B1EU); goto L_017B1E; }
    }
L_017B74: ;
    ITR(0x17B74U);
    { /* 017B74 017b74 addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_017B76: ;
    ITR(0x17B76U);
    { /* 017B76 017b76 rts src=None dst=None */
        RTS();
    }
}

void g_0195E8(void)
{
    FN_ENTER(0x195E8U);
L_0195E8: ;
    ITR(0x195E8U);
    { /* 0195E8 0195e8 lea.l src=EA(d16 r=0 d=18 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0x12U);
    }
L_0195EC: ;
    ITR(0x195ECU);
    { /* 0195EC 0195ec move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0195EE: ;
    ITR(0x195EEU);
    { /* 0195EE 0195ee bcc src=None dst=None cc=7 */
        if (COND_7) { g_0195D0(); return; }
    }
L_0195F0: ;
    ITR(0x195F0U);
    { /* 0195F0 0195f0 move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d3, t1);
        }
    }
L_0195F2: ;
    ITR(0x195F2U);
    { /* 0195F2 0195f2 move.b src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=6 d=5 v=0) */
        { uint32_t t1 = 0x4U;
        wr8((a6 + 0x5U), t1);
        }
    }
L_0195F8: ;
    ITR(0x195F8U);
    { /* 0195F8 0195f8 move.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = 0x2U;
        wr8((a6 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0195FE: ;
    ITR(0x195FEU);
    { /* 0195FE 0195fe rts src=None dst=None */
        RTS();
    }
}

void g_01986A(void)
{
    FN_ENTER(0x1986AU);
L_01986A: ;
    ITR(0x1986AU);
    { /* 01986A 01986a lea.l src=EA(absl r=0 d=0 v=1b5a2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1B5A2U;
    }
L_019870: ;
    ITR(0x19870U);
    { /* 019870 019870 move.w src=EA(imm r=0 d=0 v=13) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        SETW(d0, t1);
        }
    }
L_019874: ;
    ITR(0x19874U);
    { /* 019874 019874 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFFFU;
    }
L_019876: ;
    ITR(0x19876U);
    { /* 019876 019876 move.l src=EA(dn r=1 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = d1;
        wr32(a0, t1);
        }
    }
L_019878: ;
    ITR(0x19878U);
    { /* 019878 019878 lea.l src=EA(d16 r=0 d=22 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x16U);
    }
L_01987C: ;
    ITR(0x1987CU);
    { /* 01987C 01987c dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x19876U); goto L_019876; }
        }
    }
L_019880: ;
    ITR(0x19880U);
    { /* 019880 019880 clr.w src=None dst=EA(absl r=0 d=0 v=19b26) */
        wr16(0x19B26U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_019886: ;
    ITR(0x19886U);
    { /* 019886 019886 rts src=None dst=None */
        RTS();
    }
}

void g_019A26(void)
{
    FN_ENTER(0x19A26U);
L_019A26: ;
    ITR(0x19A26U);
    { /* 019A26 019a26 cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019A28: ;
    ITR(0x19A28U);
    { /* 019A28 019a28 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_019AA8;
    }
L_019A2C: ;
    ITR(0x19A2CU);
    { /* 019A2C 019a2c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_019A2E: ;
    ITR(0x19A2EU);
    { /* 019A2E 019a2e move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_019A30: ;
    ITR(0x19A30U);
    { /* 019A30 019a30 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_019A32: ;
    ITR(0x19A32U);
    { /* 019A32 019a32 move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d0, t1);
        }
    }
L_019A36: ;
    ITR(0x19A36U);
    { /* 019A36 019a36 sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019A38: ;
    ITR(0x19A38U);
    { /* 019A38 019a38 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_019A40;
    }
L_019A3A: ;
    ITR(0x19A3AU);
    { /* 019A3A 019a3a neg.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d3, t2);
        }
    }
L_019A3C: ;
    ITR(0x19A3CU);
    { /* 019A3C 019a3c move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        SETW(d0, t1);
        }
    }
L_019A40: ;
    ITR(0x19A40U);
    { /* 019A40 019a40 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019A42: ;
    ITR(0x19A42U);
    { /* 019A42 019a42 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_019A76;
    }
L_019A44: ;
    ITR(0x19A44U);
    { /* 019A44 019a44 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_019A46: ;
    ITR(0x19A46U);
    { /* 019A46 019a46 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_019A48: ;
    ITR(0x19A48U);
    { /* 019A48 019a48 lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_019A4A: ;
    ITR(0x19A4AU);
    { /* 019A4A 019a4a sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019A4C: ;
    ITR(0x19A4CU);
    { /* 019A4C 019a4c bcc src=None dst=None cc=10 */
        if (COND_10) goto L_019A52;
    }
L_019A4E: ;
    ITR(0x19A4EU);
    { /* 019A4E 019a4e add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_019A50: ;
    ITR(0x19A50U);
    { /* 019A50 019a50 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_019A52: ;
    ITR(0x19A52U);
    { /* 019A52 019a52 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_019A54: ;
    ITR(0x19A54U);
    { /* 019A54 019a54 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=19a24) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x19A24U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019A5A: ;
    ITR(0x19A5AU);
    { /* 019A5A 019a5a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019A60;
    }
L_019A5C: ;
    ITR(0x19A5CU);
    { /* 019A5C 019a5c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x19A4AU); goto L_019A4A; }
    }
L_019A60: ;
    ITR(0x19A60U);
    { /* 019A60 019a60 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019A62: ;
    ITR(0x19A62U);
    { /* 019A62 019a62 move.l src=EA(imm r=0 d=0 v=19a4a) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x19A4AU;
        uint32_t t2 = a6; a6 += 4;
        wr32(t2, t1);
        }
    }
L_019A68: ;
    ITR(0x19A68U);
    { /* 019A68 019a68 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_019A6A: ;
    ITR(0x19A6AU);
    { /* 019A6A 019a6a move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_019A6C: ;
    ITR(0x19A6CU);
    { /* 019A6C 019a6c move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019A6E: ;
    ITR(0x19A6EU);
    { /* 019A6E 019a6e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x8U;
    }
L_019A70: ;
    ITR(0x19A70U);
    { /* 019A70 019a70 movem_to_mem.w src=None dst=EA(pre r=6 d=0 v=0) */
        {
        a6 -= 2; wr16(a6, d7 & 0xFFFF);
        a6 -= 2; wr16(a6, d5 & 0xFFFF);
        a6 -= 2; wr16(a6, d3 & 0xFFFF);
        a6 -= 2; wr16(a6, d2 & 0xFFFF);
        }
    }
L_019A74: ;
    ITR(0x19A74U);
    { /* 019A74 019a74 rts src=None dst=None */
        RTS();
    }
L_019A76: ;
    ITR(0x19A76U);
    { /* 019A76 019a76 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_019A78: ;
    ITR(0x19A78U);
    { /* 019A78 019a78 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_019A7A: ;
    ITR(0x19A7AU);
    { /* 019A7A 019a7a lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_019A7C: ;
    ITR(0x19A7CU);
    { /* 019A7C 019a7c add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_019A7E: ;
    ITR(0x19A7EU);
    { /* 019A7E 019a7e sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019A80: ;
    ITR(0x19A80U);
    { /* 019A80 019a80 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_019A86;
    }
L_019A82: ;
    ITR(0x19A82U);
    { /* 019A82 019a82 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_019A84: ;
    ITR(0x19A84U);
    { /* 019A84 019a84 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_019A86: ;
    ITR(0x19A86U);
    { /* 019A86 019a86 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=19a24) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x19A24U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019A8C: ;
    ITR(0x19A8CU);
    { /* 019A8C 019a8c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019A92;
    }
L_019A8E: ;
    ITR(0x19A8EU);
    { /* 019A8E 019a8e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x19A7CU); goto L_019A7C; }
    }
L_019A92: ;
    ITR(0x19A92U);
    { /* 019A92 019a92 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019A94: ;
    ITR(0x19A94U);
    { /* 019A94 019a94 move.l src=EA(imm r=0 d=0 v=19a7c) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x19A7CU;
        uint32_t t2 = a6; a6 += 4;
        wr32(t2, t1);
        }
    }
L_019A9A: ;
    ITR(0x19A9AU);
    { /* 019A9A 019a9a move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_019A9C: ;
    ITR(0x19A9CU);
    { /* 019A9C 019a9c move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_019A9E: ;
    ITR(0x19A9EU);
    { /* 019A9E 019a9e move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019AA0: ;
    ITR(0x19AA0U);
    { /* 019AA0 019aa0 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x8U;
    }
L_019AA2: ;
    ITR(0x19AA2U);
    { /* 019AA2 019aa2 movem_to_mem.w src=None dst=EA(pre r=6 d=0 v=0) */
        {
        a6 -= 2; wr16(a6, d7 & 0xFFFF);
        a6 -= 2; wr16(a6, d5 & 0xFFFF);
        a6 -= 2; wr16(a6, d3 & 0xFFFF);
        a6 -= 2; wr16(a6, d2 & 0xFFFF);
        }
    }
L_019AA6: ;
    ITR(0x19AA6U);
    { /* 019AA6 019aa6 rts src=None dst=None */
        RTS();
    }
L_019AA8: ;
    ITR(0x19AA8U);
    { /* 019AA8 019aa8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_019AAA: ;
    ITR(0x19AAAU);
    { /* 019AAA 019aaa move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_019AAC: ;
    ITR(0x19AACU);
    { /* 019AAC 019aac sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_019AAE: ;
    ITR(0x19AAEU);
    { /* 019AAE 019aae exg.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = d0; d0 = d2; d2 = t; }
    }
L_019AB0: ;
    ITR(0x19AB0U);
    { /* 019AB0 019ab0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        SETW(d0, t1);
        }
    }
L_019AB4: ;
    ITR(0x19AB4U);
    { /* 019AB4 019ab4 sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019AB6: ;
    ITR(0x19AB6U);
    { /* 019AB6 019ab6 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_019ABE;
    }
L_019AB8: ;
    ITR(0x19AB8U);
    { /* 019AB8 019ab8 neg.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d3, t2);
        }
    }
L_019ABA: ;
    ITR(0x19ABAU);
    { /* 019ABA 019aba move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        SETW(d0, t1);
        }
    }
L_019ABE: ;
    ITR(0x19ABEU);
    { /* 019ABE 019abe cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019AC0: ;
    ITR(0x19AC0U);
    { /* 019AC0 019ac0 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_019AF4;
    }
L_019AC2: ;
    ITR(0x19AC2U);
    { /* 019AC2 019ac2 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_019AC4: ;
    ITR(0x19AC4U);
    { /* 019AC4 019ac4 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_019AC6: ;
    ITR(0x19AC6U);
    { /* 019AC6 019ac6 lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_019AC8: ;
    ITR(0x19AC8U);
    { /* 019AC8 019ac8 sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019ACA: ;
    ITR(0x19ACAU);
    { /* 019ACA 019aca bcc src=None dst=None cc=10 */
        if (COND_10) goto L_019AD0;
    }
L_019ACC: ;
    ITR(0x19ACCU);
    { /* 019ACC 019acc add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_019ACE: ;
    ITR(0x19ACEU);
    { /* 019ACE 019ace add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_019AD0: ;
    ITR(0x19AD0U);
    { /* 019AD0 019ad0 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_019AD2: ;
    ITR(0x19AD2U);
    { /* 019AD2 019ad2 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=19a24) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x19A24U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019AD8: ;
    ITR(0x19AD8U);
    { /* 019AD8 019ad8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019ADE;
    }
L_019ADA: ;
    ITR(0x19ADAU);
    { /* 019ADA 019ada bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x19AC8U); goto L_019AC8; }
    }
L_019ADE: ;
    ITR(0x19ADEU);
    { /* 019ADE 019ade subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019AE0: ;
    ITR(0x19AE0U);
    { /* 019AE0 019ae0 move.l src=EA(imm r=0 d=0 v=19ac8) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x19AC8U;
        uint32_t t2 = a6; a6 += 4;
        wr32(t2, t1);
        }
    }
L_019AE6: ;
    ITR(0x19AE6U);
    { /* 019AE6 019ae6 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_019AE8: ;
    ITR(0x19AE8U);
    { /* 019AE8 019ae8 move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_019AEA: ;
    ITR(0x19AEAU);
    { /* 019AEA 019aea move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019AEC: ;
    ITR(0x19AECU);
    { /* 019AEC 019aec addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x8U;
    }
L_019AEE: ;
    ITR(0x19AEEU);
    { /* 019AEE 019aee movem_to_mem.w src=None dst=EA(pre r=6 d=0 v=0) */
        {
        a6 -= 2; wr16(a6, d7 & 0xFFFF);
        a6 -= 2; wr16(a6, d5 & 0xFFFF);
        a6 -= 2; wr16(a6, d3 & 0xFFFF);
        a6 -= 2; wr16(a6, d2 & 0xFFFF);
        }
    }
L_019AF2: ;
    ITR(0x19AF2U);
    { /* 019AF2 019af2 rts src=None dst=None */
        RTS();
    }
L_019AF4: ;
    ITR(0x19AF4U);
    { /* 019AF4 019af4 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_019AF6: ;
    ITR(0x19AF6U);
    { /* 019AF6 019af6 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_019AF8: ;
    ITR(0x19AF8U);
    { /* 019AF8 019af8 lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_019AFA: ;
    ITR(0x19AFAU);
    { /* 019AFA 019afa add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_019AFC: ;
    ITR(0x19AFCU);
    { /* 019AFC 019afc sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019AFE: ;
    ITR(0x19AFEU);
    { /* 019AFE 019afe bcc src=None dst=None cc=10 */
        if (COND_10) goto L_019B04;
    }
L_019B00: ;
    ITR(0x19B00U);
    { /* 019B00 019b00 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_019B02: ;
    ITR(0x19B02U);
    { /* 019B02 019b02 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_019B04: ;
    ITR(0x19B04U);
    { /* 019B04 019b04 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=19a24) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x19A24U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019B0A: ;
    ITR(0x19B0AU);
    { /* 019B0A 019b0a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019B10;
    }
L_019B0C: ;
    ITR(0x19B0CU);
    { /* 019B0C 019b0c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x19AFAU); goto L_019AFA; }
    }
L_019B10: ;
    ITR(0x19B10U);
    { /* 019B10 019b10 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019B12: ;
    ITR(0x19B12U);
    { /* 019B12 019b12 move.l src=EA(imm r=0 d=0 v=19afa) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x19AFAU;
        uint32_t t2 = a6; a6 += 4;
        wr32(t2, t1);
        }
    }
L_019B18: ;
    ITR(0x19B18U);
    { /* 019B18 019b18 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_019B1A: ;
    ITR(0x19B1AU);
    { /* 019B1A 019b1a move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_019B1C: ;
    ITR(0x19B1CU);
    { /* 019B1C 019b1c move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019B1E: ;
    ITR(0x19B1EU);
    { /* 019B1E 019b1e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x8U;
    }
L_019B20: ;
    ITR(0x19B20U);
    { /* 019B20 019b20 movem_to_mem.w src=None dst=EA(pre r=6 d=0 v=0) */
        {
        a6 -= 2; wr16(a6, d7 & 0xFFFF);
        a6 -= 2; wr16(a6, d5 & 0xFFFF);
        a6 -= 2; wr16(a6, d3 & 0xFFFF);
        a6 -= 2; wr16(a6, d2 & 0xFFFF);
        }
    }
L_019B24: ;
    ITR(0x19B24U);
    { /* 019B24 019b24 rts src=None dst=None */
        RTS();
    }
}

void g_01A370(void)
{
    FN_ENTER(0x1A370U);
L_01A370: ;
    ITR(0x1A370U);
    { /* 01A370 01a370 lea.l src=EA(absl r=0 d=0 v=1af62) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x1AF62U;
    }
L_01A376: ;
    ITR(0x1A376U);
    { /* 01A376 01a376 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d6, t1);
        }
    }
L_01A37A: ;
    ITR(0x1A37AU);
    { /* 01A37A 01a37a tst.w src=None dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t = rd16((a5 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A37E: ;
    ITR(0x1A37EU);
    { /* 01A37E 01a37e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A386;
    }
L_01A380: ;
    ITR(0x1A380U);
    { /* 01A380 01a380 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=5 d=0 v=0) */
        a5 += 0x8U;
    }
L_01A382: ;
    ITR(0x1A382U);
    { /* 01A382 01a382 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1A37AU); goto L_01A37A; }
        }
    }
L_01A386: ;
    ITR(0x1A386U);
    { /* 01A386 01a386 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d5, t1);
        }
    }
L_01A38A: ;
    ITR(0x1A38AU);
    { /* 01A38A 01a38a sub.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A38C: ;
    ITR(0x1A38CU);
    { /* 01A38C 01a38c tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A38E: ;
    ITR(0x1A38EU);
    { /* 01A38E 01a38e rts src=None dst=None */
        RTS();
    }
}

void g_01A3DA(void)
{
    FN_ENTER(0x1A3DAU);
L_01A3DA: ;
    ITR(0x1A3DAU);
    { /* 01A3DA 01a3da cmp.w src=EA(absw r=0 d=0 v=48a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x48AU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A3DE: ;
    ITR(0x1A3DEU);
    { /* 01A3DE 01a3de bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A3F4;
    }
L_01A3E0: ;
    ITR(0x1A3E0U);
    { /* 01A3E0 01a3e0 cmp.w src=EA(absw r=0 d=0 v=48c) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x48CU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A3E4: ;
    ITR(0x1A3E4U);
    { /* 01A3E4 01a3e4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A3F4;
    }
L_01A3E6: ;
    ITR(0x1A3E6U);
    { /* 01A3E6 01a3e6 cmp.w src=EA(absw r=0 d=0 v=48e) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x48EU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A3EA: ;
    ITR(0x1A3EAU);
    { /* 01A3EA 01a3ea bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A3F4;
    }
L_01A3EC: ;
    ITR(0x1A3ECU);
    { /* 01A3EC 01a3ec cmp.w src=EA(absw r=0 d=0 v=490) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x490U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A3F0: ;
    ITR(0x1A3F0U);
    { /* 01A3F0 01a3f0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A3F4;
    }
L_01A3F2: ;
    ITR(0x1A3F2U);
    { /* 01A3F2 01a3f2 rts src=None dst=None */
        RTS();
    }
L_01A3F4: ;
    ITR(0x1A3F4U);
    { /* 01A3F4 01a3f4 clr.w src=None dst=EA(ind r=3 d=0 v=0) */
        wr16(a3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A3F6: ;
    ITR(0x1A3F6U);
    { /* 01A3F6 01a3f6 rts src=None dst=None */
        RTS();
    }
}

void g_01A45E(void)
{
    FN_ENTER(0x1A45EU);
L_01A45E: ;
    ITR(0x1A45EU);
    { /* 01A45E 01a45e cmp.w src=EA(absw r=0 d=0 v=f40) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0xF40U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A462: ;
    ITR(0x1A462U);
    { /* 01A462 01a462 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_01A466;
    }
L_01A464: ;
    ITR(0x1A464U);
    { /* 01A464 01a464 rts src=None dst=None */
        RTS();
    }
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
}

void g_01A4B6(void)
{
    FN_ENTER(0x1A4B6U);
L_01A4B6: ;
    ITR(0x1A4B6U);
    { /* 01A4B6 01a4b6 lea.l src=EA(absl r=0 d=0 v=1d4a4) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x1D4A4U;
    }
L_01A4BC: ;
    ITR(0x1A4BCU);
    { /* 01A4BC 01a4bc asl.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d6 & 0xFFFF), 1, 16);
        SETW(d6, t1);
        }
    }
L_01A4BE: ;
    ITR(0x1A4BEU);
    { /* 01A4BE 01a4be adda.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += SX16((d6 & 0xFFFF));
    }
L_01A4C0: ;
    ITR(0x1A4C0U);
    { /* 01A4C0 01a4c0 asl.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d6 & 0xFFFF), 1, 16);
        SETW(d6, t1);
        }
    }
L_01A4C2: ;
    ITR(0x1A4C2U);
    { /* 01A4C2 01a4c2 adda.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += SX16((d6 & 0xFFFF));
    }
L_01A4C4: ;
    ITR(0x1A4C4U);
    { /* 01A4C4 01a4c4 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=4 d=5 v=0) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = (a4 + 0x5U);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01A4CA: ;
    ITR(0x1A4CAU);
    { /* 01A4CA 01a4ca bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01A4CE;
    }
L_01A4CC: ;
    ITR(0x1A4CCU);
    { /* 01A4CC 01a4cc rts src=None dst=None */
        RTS();
    }
L_01A4CE: ;
    ITR(0x1A4CEU);
    { /* 01A4CE 01a4ce clr.w src=None dst=EA(ind r=3 d=0 v=0) */
        wr16(a3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A4D0: ;
    ITR(0x1A4D0U);
    { /* 01A4D0 01a4d0 rts src=None dst=None */
        RTS();
    }
}

void g_01A6C6(void)
{
    FN_ENTER(0x1A6C6U);
L_01A6C6: ;
    ITR(0x1A6C6U);
    { /* 01A6C6 01a6c6 lea.l src=EA(absl r=0 d=0 v=1a7ae) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1A7AEU;
    }
L_01A6CC: ;
    ITR(0x1A6CCU);
    { /* 01A6CC 01a6cc moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x9U;
    }
L_01A6CE: ;
    ITR(0x1A6CEU);
    { /* 01A6CE 01a6ce tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A6D2: ;
    ITR(0x1A6D2U);
    { /* 01A6D2 01a6d2 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01A6DC;
    }
L_01A6D4: ;
    ITR(0x1A6D4U);
    { /* 01A6D4 01a6d4 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_01A6D6: ;
    ITR(0x1A6D6U);
    { /* 01A6D6 01a6d6 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1A6CEU); goto L_01A6CE; }
        }
    }
L_01A6DA: ;
    ITR(0x1A6DAU);
    { /* 01A6DA 01a6da rts src=None dst=None */
        RTS();
    }
L_01A6DC: ;
    ITR(0x1A6DCU);
    { /* 01A6DC 01a6dc movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_01A6E0: ;
    ITR(0x1A6E0U);
    { /* 01A6E0 01a6e0 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01A6E4: ;
    ITR(0x1A6E4U);
    { /* 01A6E4 01a6e4 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A6E8: ;
    ITR(0x1A6E8U);
    { /* 01A6E8 01a6e8 move.w src=EA(absw r=0 d=0 v=3e8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3E8U);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A6EC: ;
    ITR(0x1A6ECU);
    { /* 01A6EC 01a6ec movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_01A6F0: ;
    ITR(0x1A6F0U);
    { /* 01A6F0 01a6f0 jsr src=EA(pcd r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x1A6F4U);
    }
L_01A6F4: ;
    ITR(0x1A6F4U);
    { /* 01A6F4 01a6f4 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01A6F8: ;
    ITR(0x1A6F8U);
    { /* 01A6F8 01a6f8 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1A6D4U); goto L_01A6D4; }
    }
}

void g_01A99A(void)
{
    FN_ENTER(0x1A99AU);
L_01A99A: ;
    ITR(0x1A99AU);
    { /* 01A99A 01a99a move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01A99C: ;
    ITR(0x1A99CU);
    { /* 01A99C 01a99c lea.l src=EA(d16 r=6 d=60 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x3CU);
    }
L_01A9A0: ;
    ITR(0x1A9A0U);
    { /* 01A9A0 01a9a0 move.l src=EA(imm r=0 d=0 v=1d6d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1D6D8U;
        d0 = t1;
        }
    }
L_01A9A6: ;
    ITR(0x1A9A6U);
    { /* 01A9A6 01a9a6 moveq.l src=EA(imm r=0 d=0 v=78) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x78U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_01A9A8: ;
    ITR(0x1A9A8U);
    { /* 01A9A8 01a9a8 bsr src=None dst=None cc=1 */
        CALL(g_01ECEA, 0x1A9ACU);
    }
L_01A9AC: ;
    ITR(0x1A9ACU);
    { /* 01A9AC 01a9ac bsr src=None dst=None cc=1 */
        CALL(g_01A9C2, 0x1A9B0U);
    }
L_01A9B0: ;
    ITR(0x1A9B0U);
    { /* 01A9B0 01a9b0 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_01A9B2: ;
    ITR(0x1A9B2U);
    { /* 01A9B2 01a9b2 rts src=None dst=None */
        RTS();
    }
}

void g_01AABC(void)
{
    FN_ENTER(0x1AABCU);
    goto L_01AABC;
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
L_01AABC: ;
    ITR(0x1AABCU);
    { /* 01AABC 01aabc move.w src=EA(d16 r=1 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xCU));
        SETW(d0, t1);
        }
    }
L_01AAC0: ;
    ITR(0x1AAC0U);
    { /* 01AAC0 01aac0 move.w src=EA(d16 r=1 d=14 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xEU));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01AAC4: ;
    ITR(0x1AAC4U);
    { /* 01AAC4 01aac4 bsr src=None dst=None cc=1 */
        CALL(g_01AA3E, 0x1AAC8U);
    }
L_01AAC8: ;
    ITR(0x1AAC8U);
    { /* 01AAC8 01aac8 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x1AABAU); goto L_01AABA; }
    }
L_01AACA: ;
    ITR(0x1AACAU);
    { /* 01AACA 01aaca move.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0x0U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_01AAD0: ;
    ITR(0x1AAD0U);
    { /* 01AAD0 01aad0 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0xE30U);
    }
L_01AAD4: ;
    ITR(0x1AAD4U);
    { /* 01AAD4 01aad4 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_01AAD6: ;
    ITR(0x1AAD6U);
    { /* 01AAD6 01aad6 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_01AAD8: ;
    ITR(0x1AAD8U);
    { /* 01AAD8 01aad8 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d1 & 0xFFFF));
    }
L_01AADA: ;
    ITR(0x1AADAU);
    { /* 01AADA 01aada adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_01AADC: ;
    ITR(0x1AADCU);
    { /* 01AADC 01aadc move.b src=EA(absw r=0 d=0 v=3d1) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0x3D1U);
        wr8(a2, t1);
        }
    }
L_01AAE0: ;
    ITR(0x1AAE0U);
    { /* 01AAE0 01aae0 lea.l src=EA(d16 r=2 d=8192 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x2000U);
    }
L_01AAE4: ;
    ITR(0x1AAE4U);
    { /* 01AAE4 01aae4 move.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        wr8(a2, t1);
        }
    }
L_01AAE8: ;
    ITR(0x1AAE8U);
    { /* 01AAE8 01aae8 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1AAA4U); goto L_01AAA4; }
    }
}

void g_01E570(void)
{
    FN_ENTER(0x1E570U);
L_01E570: ;
    ITR(0x1E570U);
    { /* 01E570 01e570 move.b src=EA(absl r=0 d=0 v=1e5a7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x1E5A7U);
        SETB(d0, t1);
        }
    }
L_01E576: ;
    ITR(0x1E576U);
    { /* 01E576 01e576 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_01E57A: ;
    ITR(0x1E57AU);
    { /* 01E57A 01e57a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1E570U); goto L_01E570; }
    }
L_01E57C: ;
    ITR(0x1E57CU);
    { /* 01E57C 01e57c move.b src=EA(absl r=0 d=0 v=1e5a7) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0x1E5A7U);
        SETB(d1, t1);
        }
    }
L_01E582: ;
    ITR(0x1E582U);
    { /* 01E582 01e582 and.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_01E584: ;
    ITR(0x1E584U);
    { /* 01E584 01e584 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1E57CU); goto L_01E57C; }
    }
L_01E586: ;
    ITR(0x1E586U);
    { /* 01E586 01e586 rts src=None dst=None */
        RTS();
    }
}

void g_01E77C(void)
{
    FN_ENTER(0x1E77CU);
L_01E77C: ;
    ITR(0x1E77CU);
    { /* 01E77C 01e77c move.b src=EA(absl r=0 d=0 v=fffc00) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0xFFFC00U);
        SETB(d2, t1);
        }
    }
L_01E782: ;
    ITR(0x1E782U);
    { /* 01E782 01e782 btst.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x1U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E786: ;
    ITR(0x1E786U);
    { /* 01E786 01e786 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1E77CU); goto L_01E77C; }
    }
L_01E788: ;
    ITR(0x1E788U);
    { /* 01E788 01e788 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffc02) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFC02U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01E78E: ;
    ITR(0x1E78EU);
    { /* 01E78E 01e78e rts src=None dst=None */
        RTS();
    }
}

void g_01E8A4(void)
{
    FN_ENTER(0x1E8A4U);
L_01E8A4: ;
    ITR(0x1E8A4U);
    { /* 01E8A4 01e8a4 move.l src=EA(absw r=0 d=0 v=110a) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x110AU);
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E8A8: ;
    ITR(0x1E8A8U);
    { /* 01E8A8 01e8a8 bsr src=None dst=None cc=1 */
        CALL(g_01E882, 0x1E8AAU);
    }
L_01E8AA: ;
    ITR(0x1E8AAU);
    { /* 01E8AA 01e8aa move.l src=EA(absw r=0 d=0 v=110e) dst=EA(absw r=0 d=0 v=110a) */
        { uint32_t t1 = rd32(0x110EU);
        wr32(0x110AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E8B0: ;
    ITR(0x1E8B0U);
    { /* 01E8B0 01e8b0 bsr src=None dst=None cc=1 */
        CALL(g_01E882, 0x1E8B2U);
    }
L_01E8B2: ;
    ITR(0x1E8B2U);
    { /* 01E8B2 01e8b2 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=110a) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x110AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E8B6: ;
    ITR(0x1E8B6U);
    { /* 01E8B6 01e8b6 rts src=None dst=None */
        RTS();
    }
}

void g_01E948(void)
{
    FN_ENTER(0x1E948U);
L_01E948: ;
    ITR(0x1E948U);
    { /* 01E948 01e948 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_01E94C: ;
    ITR(0x1E94CU);
    { /* 01E94C 01e94c move.w src=EA(absl r=0 d=0 v=1e986) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1E986U);
        SETW(d0, t1);
        }
    }
L_01E952: ;
    ITR(0x1E952U);
    { /* 01E952 01e952 move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d7, t1);
        }
    }
L_01E954: ;
    ITR(0x1E954U);
    { /* 01E954 01e954 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_01E956: ;
    ITR(0x1E956U);
    { /* 01E956 01e956 move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d6, t1);
        }
    }
L_01E958: ;
    ITR(0x1E958U);
    { /* 01E958 01e958 move.b src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFF);
        SETB(d0, t1);
        }
    }
L_01E95A: ;
    ITR(0x1E95AU);
    { /* 01E95A 01e95a roxr.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(2, 0, (d0 & 0xFF), 1, 8);
        SETB(d0, t1);
        }
    }
L_01E95C: ;
    ITR(0x1E95CU);
    { /* 01E95C 01e95c eor.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d6 & 0xFF);
        uint32_t t3 = (t2 ^ t1) & 0xFFU;
        SETB(d6, t3);
        }
    }
L_01E95E: ;
    ITR(0x1E95EU);
    { /* 01E95E 01e95e roxr.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(2, 0, (d0 & 0xFF), 2, 8);
        SETB(d0, t1);
        }
    }
L_01E960: ;
    ITR(0x1E960U);
    { /* 01E960 01e960 eor.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d6 & 0xFF);
        uint32_t t3 = (t2 ^ t1) & 0xFFU;
        SETB(d6, t3);
        }
    }
L_01E962: ;
    ITR(0x1E962U);
    { /* 01E962 01e962 roxr.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(2, 0, (d0 & 0xFF), 1, 8);
        SETB(d0, t1);
        }
    }
L_01E964: ;
    ITR(0x1E964U);
    { /* 01E964 01e964 eor.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 ^ t1) & 0xFFU;
        SETB(d7, t3);
        }
    }
L_01E966: ;
    ITR(0x1E966U);
    { /* 01E966 01e966 roxr.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(2, 0, (d0 & 0xFF), 2, 8);
        SETB(d0, t1);
        }
    }
L_01E968: ;
    ITR(0x1E968U);
    { /* 01E968 01e968 andi.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_01E96C: ;
    ITR(0x1E96CU);
    { /* 01E96C 01e96c asl.b src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d7 & 0xFF), 1, 8);
        SETB(d7, t1);
        }
    }
L_01E96E: ;
    ITR(0x1E96EU);
    { /* 01E96E 01e96e roxl.b src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(2, 1, (d6 & 0xFF), 1, 8);
        SETB(d6, t1);
        }
    }
L_01E970: ;
    ITR(0x1E970U);
    { /* 01E970 01e970 add.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFF);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_01E972: ;
    ITR(0x1E972U);
    { /* 01E972 01e972 move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d7, t1);
        }
    }
L_01E974: ;
    ITR(0x1E974U);
    { /* 01E974 01e974 move.b src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFF);
        SETB(d0, t1);
        }
    }
L_01E976: ;
    ITR(0x1E976U);
    { /* 01E976 01e976 lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_01E978: ;
    ITR(0x1E978U);
    { /* 01E978 01e978 move.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFF);
        SETB(d0, t1);
        }
    }
L_01E97A: ;
    ITR(0x1E97AU);
    { /* 01E97A 01e97a move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e986) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x1E986U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01E980: ;
    ITR(0x1E980U);
    { /* 01E980 01e980 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01E984: ;
    ITR(0x1E984U);
    { /* 01E984 01e984 rts src=None dst=None */
        RTS();
    }
}

void g_01EDC8(void)
{
    FN_ENTER(0x1EDC8U);
L_01EDC8: ;
    ITR(0x1EDC8U);
    { /* 01EDC8 01edc8 movea.l src=EA(pcd r=0 d=0 v=1ed2a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x1ED2AU);
    }
L_01EDCC: ;
    ITR(0x1EDCCU);
    { /* 01EDCC 01edcc move.w src=EA(pcd r=0 d=0 v=1ed16) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED16U);
        SETW(d0, t1);
        }
    }
L_01EDD0: ;
    ITR(0x1EDD0U);
    { /* 01EDD0 01edd0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_01EDD2: ;
    ITR(0x1EDD2U);
    { /* 01EDD2 01edd2 move.l src=EA(an r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = a1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EDD4: ;
    ITR(0x1EDD4U);
    { /* 01EDD4 01edd4 jsr src=EA(absl r=0 d=0 v=1ede2) dst=None */
        CALL(g_01EDE2, 0x1EDDAU);
    }
L_01EDDA: ;
    ITR(0x1EDDAU);
    { /* 01EDDA 01edda move.l src=EA(an r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed2a) */
        { uint32_t t1 = a1;
        wr32(0x1ED2AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EDE0: ;
    ITR(0x1EDE0U);
    { /* 01EDE0 01ede0 rts src=None dst=None */
        RTS();
    }
}

void g_01EDE2(void)
{
    FN_ENTER(0x1EDE2U);
L_01EDE2: ;
    ITR(0x1EDE2U);
    { /* 01EDE2 01ede2 lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 7, 16);
        SETW(d0, t1);
        }
    }
L_01EDE4: ;
    ITR(0x1EDE4U);
    { /* 01EDE4 01ede4 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EDE6: ;
    ITR(0x1EDE6U);
    { /* 01EDE6 01ede6 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EDE8: ;
    ITR(0x1EDE8U);
    { /* 01EDE8 01ede8 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EDE6U); goto L_01EDE6; }
        }
    }
L_01EDEC: ;
    ITR(0x1EDECU);
    { /* 01EDEC 01edec rts src=None dst=None */
        RTS();
    }
}

void g_01F054(void)
{
    FN_ENTER(0x1F054U);
L_01F054: ;
    ITR(0x1F054U);
    { /* 01F054 01f054 move.w src=EA(imm r=0 d=0 v=9f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9FU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_01F058(); return; }
}

void g_01F058(void)
{
    FN_ENTER(0x1F058U);
L_01F058: ;
    ITR(0x1F058U);
    { /* 01F058 01f058 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_01F05A: ;
    ITR(0x1F05AU);
    { /* 01F05A 01f05a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_01F05C: ;
    ITR(0x1F05CU);
    { /* 01F05C 01f05c move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_01F05E: ;
    ITR(0x1F05EU);
    { /* 01F05E 01f05e move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01F060: ;
    ITR(0x1F060U);
    { /* 01F060 01f060 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1F058U); goto L_01F058; }
        }
    }
L_01F064: ;
    ITR(0x1F064U);
    { /* 01F064 01f064 rts src=None dst=None */
        RTS();
    }
}

void g_01F078(void)
{
    FN_ENTER(0x1F078U);
L_01F078: ;
    ITR(0x1F078U);
    { /* 01F078 01f078 lea.l src=EA(absw r=0 d=0 v=6881) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x6881U;
    }
L_01F07C: ;
    ITR(0x1F07CU);
    { /* 01F07C 01f07c move.l src=EA(absw r=0 d=0 v=110a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x110AU);
        d0 = t1;
        }
    }
L_01F080: ;
    ITR(0x1F080U);
    { /* 01F080 01f080 addi.l src=EA(imm r=0 d=0 v=4680) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4680U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_01F086: ;
    ITR(0x1F086U);
    { /* 01F086 01f086 move.l src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01F088: ;
    ITR(0x1F088U);
    { /* 01F088 01f088 move.l src=EA(imm r=0 d=0 v=d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xD8U;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01F08E: ;
    ITR(0x1F08EU);
    { /* 01F08E 01f08e exg.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t = d0; d0 = a0; a0 = t; }
    }
L_01F090: ;
    ITR(0x1F090U);
    { /* 01F090 01f090 bsr src=None dst=None cc=1 */
        CALL(g_01EE34, 0x1F094U);
    }
L_01F094: ;
    ITR(0x1F094U);
    { /* 01F094 01f094 movea.l src=EA(ind r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(a7);
    }
L_01F096: ;
    ITR(0x1F096U);
    { /* 01F096 01f096 lea.l src=EA(absw r=0 d=0 v=53c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x53CU;
    }
L_01F09A: ;
    ITR(0x1F09AU);
    { /* 01F09A 01f09a move.w src=EA(imm r=0 d=0 v=d7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xD7U;
        SETW(d0, t1);
        }
    }
L_01F09E: ;
    ITR(0x1F09EU);
    { /* 01F09E 01f09e move.b src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_01F0A0: ;
    ITR(0x1F0A0U);
    { /* 01F0A0 01f0a0 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1F09EU); goto L_01F09E; }
        }
    }
L_01F0A4: ;
    ITR(0x1F0A4U);
    { /* 01F0A4 01f0a4 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_01F0A6: ;
    ITR(0x1F0A6U);
    { /* 01F0A6 01f0a6 move.w src=EA(pcd r=0 d=0 v=1ed86) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED86U);
        SETW(d0, t1);
        }
    }
L_01F0AA: ;
    ITR(0x1F0AAU);
    { /* 01F0AA 01f0aa move.w src=EA(pcd r=0 d=0 v=1ed14) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED14U);
        SETW(d1, t1);
        }
    }
L_01F0AE: ;
    ITR(0x1F0AEU);
    { /* 01F0AE 01f0ae moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1U;
    }
L_01F0B0: ;
    ITR(0x1F0B0U);
    { /* 01F0B0 01f0b0 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01F0B2: ;
    ITR(0x1F0B2U);
    { /* 01F0B2 01f0b2 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01F0B6: ;
    ITR(0x1F0B6U);
    { /* 01F0B6 01f0b6 jsr src=EA(absw r=0 d=0 v=6e3a) dst=None */
        CALL(g_006E3A, 0x1F0BAU);
    }
L_01F0BA: ;
    ITR(0x1F0BAU);
    { /* 01F0BA 01f0ba tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01F0BC: ;
    ITR(0x1F0BCU);
    { /* 01F0BC 01f0bc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01F0C0;
    }
L_01F0BE: ;
    ITR(0x1F0BEU);
    { /* 01F0BE 01f0be rts src=None dst=None */
        RTS();
    }
L_01F0C0: ;
    ITR(0x1F0C0U);
    { /* 01F0C0 01f0c0 tst.b src=None dst=EA(absl r=0 d=0 v=107c9) */
        { uint32_t t = rd8(0x107C9U);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01F0C6: ;
    ITR(0x1F0C6U);
    { /* 01F0C6 01f0c6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01F0DC;
    }
L_01F0C8: ;
    ITR(0x1F0C8U);
    { /* 01F0C8 01f0c8 move.l src=EA(imm r=0 d=0 v=107e0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x107E0U;
        d1 = t1;
        }
    }
L_01F0CE: ;
    ITR(0x1F0CEU);
    { /* 01F0CE 01f0ce cmpi.b src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1CU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01F0D2: ;
    ITR(0x1F0D2U);
    { /* 01F0D2 01f0d2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01F0EE;
    }
L_01F0D4: ;
    ITR(0x1F0D4U);
    { /* 01F0D4 01f0d4 move.l src=EA(imm r=0 d=0 v=107f6) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x107F6U;
        d1 = t1;
        }
    }
L_01F0DA: ;
    ITR(0x1F0DAU);
    { /* 01F0DA 01f0da bra src=None dst=None cc=0 */
        goto L_01F0EE;
    }
L_01F0DC: ;
    ITR(0x1F0DCU);
    { /* 01F0DC 01f0dc move.l src=EA(imm r=0 d=0 v=1080c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1080CU;
        d1 = t1;
        }
    }
L_01F0E2: ;
    ITR(0x1F0E2U);
    { /* 01F0E2 01f0e2 cmpi.b src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1CU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01F0E6: ;
    ITR(0x1F0E6U);
    { /* 01F0E6 01f0e6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01F0EE;
    }
L_01F0E8: ;
    ITR(0x1F0E8U);
    { /* 01F0E8 01f0e8 move.l src=EA(imm r=0 d=0 v=107ca) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x107CAU;
        d1 = t1;
        }
    }
L_01F0EE: ;
    ITR(0x1F0EEU);
    { /* 01F0EE 01f0ee clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_01F0F2: ;
    ITR(0x1F0F2U);
    { /* 01F0F2 01f0f2 clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
    }
L_01F0F6: ;
    ITR(0x1F0F6U);
    { /* 01F0F6 01f0f6 move.l src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=ddc) */
        { uint32_t t1 = d1;
        wr32(0xDDCU, t1);
        }
    }
L_01F0FA: ;
    ITR(0x1F0FAU);
    { /* 01F0FA 01f0fa move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01F0FE: ;
    ITR(0x1F0FEU);
    { /* 01F0FE 01f0fe bsr src=None dst=None cc=1 */
        CALL(g_017406, 0x1F102U);
    }
L_01F102: ;
    ITR(0x1F102U);
    { /* 01F102 01f102 moveq.l src=EA(imm r=0 d=0 v=64) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x64U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_01F104: ;
    ITR(0x1F104U);
    { /* 01F104 01f104 bsr src=None dst=None cc=1 */
        CALL(g_01E930, 0x1F108U);
    }
L_01F108: ;
    ITR(0x1F108U);
    { /* 01F108 01f108 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01F10A: ;
    ITR(0x1F10AU);
    { /* 01F10A 01f10a bsr src=None dst=None cc=1 */
        CALL(g_0174F6, 0x1F10EU);
    }
L_01F10E: ;
    ITR(0x1F10EU);
    { /* 01F10E 01f10e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01F110: ;
    ITR(0x1F110U);
    { /* 01F110 01f110 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1F104U); goto L_01F104; }
        }
    }
L_01F114: ;
    ITR(0x1F114U);
    { /* 01F114 01f114 rts src=None dst=None */
        RTS();
    }
}

void g_01FDB2(void)
{
    FN_ENTER(0x1FDB2U);
L_01FDB2: ;
    ITR(0x1FDB2U);
    { /* 01FDB2 01fdb2 addq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_01FDB4: ;
    ITR(0x1FDB4U);
    { /* 01FDB4 01fdb4 addq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=5 d=0 v=0) */
        a5 += 0x8U;
    }
L_01FDB6: ;
    ITR(0x1FDB6U);
    { /* 01FDB6 01fdb6 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a0;
    }
L_01FDB8: ;
    ITR(0x1FDB8U);
    { /* 01FDB8 01fdb8 subq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=2 d=0 v=0) */
        a2 -= 0x8U;
    }
L_01FDBA: ;
    ITR(0x1FDBAU);
    { /* 01FDBA 01fdba move.w src=EA(an r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (a4 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_01FDBC: ;
    ITR(0x1FDBCU);
    { /* 01FDBC 01fdbc dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) goto L_01FDDA;
        }
    }
L_01FDC0: ;
    ITR(0x1FDC0U);
    { /* 01FDC0 01fdc0 movem_to_reg.w src=EA(post r=2 d=0 v=0) dst=None */
        {
        uint32_t ad = a2;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a2 = ad;
        }
    }
L_01FDC4: ;
    ITR(0x1FDC4U);
    { /* 01FDC4 01fdc4 lsl.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), d4 & 63, 16);
        SETW(d0, t1);
        }
    }
L_01FDC6: ;
    ITR(0x1FDC6U);
    { /* 01FDC6 01fdc6 lsl.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), d4 & 63, 16);
        SETW(d1, t1);
        }
    }
L_01FDC8: ;
    ITR(0x1FDC8U);
    { /* 01FDC8 01fdc8 lsl.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), d4 & 63, 16);
        SETW(d2, t1);
        }
    }
L_01FDCA: ;
    ITR(0x1FDCAU);
    { /* 01FDCA 01fdca lsl.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d3 & 0xFFFF), d4 & 63, 16);
        SETW(d3, t1);
        }
    }
L_01FDCC: ;
    ITR(0x1FDCCU);
    { /* 01FDCC 01fdcc movem_to_mem.w src=None dst=EA(ind r=3 d=0 v=0) */
        { uint32_t ad = a3;
        wr16(ad, d0); ad += 2;
        wr16(ad, d1); ad += 2;
        wr16(ad, d2); ad += 2;
        wr16(ad, d3); ad += 2;
        }
    }
L_01FDD0: ;
    ITR(0x1FDD0U);
    { /* 01FDD0 01fdd0 addq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_01FDD2: ;
    ITR(0x1FDD2U);
    { /* 01FDD2 01fdd2 adda.w src=EA(an r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((a5 & 0xFFFF));
    }
L_01FDD4: ;
    ITR(0x1FDD4U);
    { /* 01FDD4 01fdd4 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FDB6U); goto L_01FDB6; }
        }
    }
L_01FDD8: ;
    ITR(0x1FDD8U);
    { /* 01FDD8 01fdd8 rts src=None dst=None */
        RTS();
    }
L_01FDDA: ;
    ITR(0x1FDDAU);
    { /* 01FDDA 01fdda movem_to_reg.w src=EA(post r=2 d=0 v=0) dst=None */
        {
        uint32_t ad = a2;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a2 = ad;
        }
    }
L_01FDDE: ;
    ITR(0x1FDDEU);
    { /* 01FDDE 01fdde swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_01FDE0: ;
    ITR(0x1FDE0U);
    { /* 01FDE0 01fde0 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_01FDE2: ;
    ITR(0x1FDE2U);
    { /* 01FDE2 01fde2 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_01FDE4: ;
    ITR(0x1FDE4U);
    { /* 01FDE4 01fde4 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_01FDE6: ;
    ITR(0x1FDE6U);
    { /* 01FDE6 01fde6 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01FDE8: ;
    ITR(0x1FDE8U);
    { /* 01FDE8 01fde8 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01FDEA: ;
    ITR(0x1FDEAU);
    { /* 01FDEA 01fdea move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_01FDEC: ;
    ITR(0x1FDECU);
    { /* 01FDEC 01fdec move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_01FDEE: ;
    ITR(0x1FDEEU);
    { /* 01FDEE 01fdee lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_01FDF0: ;
    ITR(0x1FDF0U);
    { /* 01FDF0 01fdf0 lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_01FDF2: ;
    ITR(0x1FDF2U);
    { /* 01FDF2 01fdf2 lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_01FDF4: ;
    ITR(0x1FDF4U);
    { /* 01FDF4 01fdf4 lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_01FDF6: ;
    ITR(0x1FDF6U);
    { /* 01FDF6 01fdf6 movem_to_mem.w src=None dst=EA(ind r=3 d=0 v=0) */
        { uint32_t ad = a3;
        wr16(ad, d0); ad += 2;
        wr16(ad, d1); ad += 2;
        wr16(ad, d2); ad += 2;
        wr16(ad, d3); ad += 2;
        }
    }
L_01FDFA: ;
    ITR(0x1FDFAU);
    { /* 01FDFA 01fdfa addq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_01FDFC: ;
    ITR(0x1FDFCU);
    { /* 01FDFC 01fdfc bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FDBCU); goto L_01FDBC; }
    }
}

void g_01FE7A(void)
{
    FN_ENTER(0x1FE7AU);
L_01FE7A: ;
    ITR(0x1FE7AU);
    { /* 01FE7A 01fe7a move.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        d6 = t1;
        }
    }
L_01FE80: ;
    ITR(0x1FE80U);
    { /* 01FE80 01fe80 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d6, d5 & 63, 32);
        d6 = t1;
        }
    }
L_01FE82: ;
    ITR(0x1FE82U);
    { /* 01FE82 01fe82 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 -= 0x8U;
    }
L_01FE84: ;
    ITR(0x1FE84U);
    { /* 01FE84 01fe84 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_01FE88: ;
    ITR(0x1FE88U);
    { /* 01FE88 01fe88 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_01FE8A: ;
    ITR(0x1FE8AU);
    { /* 01FE8A 01fe8a and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01FE8C: ;
    ITR(0x1FE8CU);
    { /* 01FE8C 01fe8c ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_01FE8E: ;
    ITR(0x1FE8EU);
    { /* 01FE8E 01fe8e and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_01FE90: ;
    ITR(0x1FE90U);
    { /* 01FE90 01fe90 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_01FE92: ;
    ITR(0x1FE92U);
    { /* 01FE92 01fe92 and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d2;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_01FE94: ;
    ITR(0x1FE94U);
    { /* 01FE94 01fe94 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_01FE96: ;
    ITR(0x1FE96U);
    { /* 01FE96 01fe96 and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d3;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d3 = t3;
        }
    }
L_01FE98: ;
    ITR(0x1FE98U);
    { /* 01FE98 01fe98 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_01FE9A: ;
    ITR(0x1FE9AU);
    { /* 01FE9A 01fe9a or.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_01FE9C: ;
    ITR(0x1FE9CU);
    { /* 01FE9C 01fe9c or.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_01FE9E: ;
    ITR(0x1FE9EU);
    { /* 01FE9E 01fe9e or.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_01FEA0: ;
    ITR(0x1FEA0U);
    { /* 01FEA0 01fea0 not.l src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = (~t1) & 0xFFFFFFFFU;
        d4 = t2;
        }
    }
L_01FEA2: ;
    ITR(0x1FEA2U);
    { /* 01FEA2 01fea2 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01FEA4: ;
    ITR(0x1FEA4U);
    { /* 01FEA4 01fea4 or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_01FEA6: ;
    ITR(0x1FEA6U);
    { /* 01FEA6 01fea6 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01FEA8: ;
    ITR(0x1FEA8U);
    { /* 01FEA8 01fea8 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_01FEAA: ;
    ITR(0x1FEAAU);
    { /* 01FEAA 01feaa and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01FEAC: ;
    ITR(0x1FEACU);
    { /* 01FEAC 01feac or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_01FEAE: ;
    ITR(0x1FEAEU);
    { /* 01FEAE 01feae and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01FEB0: ;
    ITR(0x1FEB0U);
    { /* 01FEB0 01feb0 or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_01FEB2: ;
    ITR(0x1FEB2U);
    { /* 01FEB2 01feb2 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_01FEB4: ;
    ITR(0x1FEB4U);
    { /* 01FEB4 01feb4 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_01FEB6: ;
    ITR(0x1FEB6U);
    { /* 01FEB6 01feb6 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_01FEB8: ;
    ITR(0x1FEB8U);
    { /* 01FEB8 01feb8 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_01FEBA: ;
    ITR(0x1FEBAU);
    { /* 01FEBA 01feba swap.w src=None dst=EA(dn r=4 d=0 v=0) */
        d4 = (d4 << 16) | (d4 >> 16);
    }
L_01FEBC: ;
    ITR(0x1FEBCU);
    { /* 01FEBC 01febc and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01FEBE: ;
    ITR(0x1FEBEU);
    { /* 01FEBE 01febe or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_01FEC0: ;
    ITR(0x1FEC0U);
    { /* 01FEC0 01fec0 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01FEC2: ;
    ITR(0x1FEC2U);
    { /* 01FEC2 01fec2 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_01FEC4: ;
    ITR(0x1FEC4U);
    { /* 01FEC4 01fec4 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01FEC6: ;
    ITR(0x1FEC6U);
    { /* 01FEC6 01fec6 or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_01FEC8: ;
    ITR(0x1FEC8U);
    { /* 01FEC8 01fec8 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01FECA: ;
    ITR(0x1FECAU);
    { /* 01FECA 01feca or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_01FECC: ;
    ITR(0x1FECCU);
    { /* 01FECC 01fecc adda.w src=EA(an r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((a5 & 0xFFFF));
    }
L_01FECE: ;
    ITR(0x1FECEU);
    { /* 01FECE 01fece adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_01FED0: ;
    ITR(0x1FED0U);
    { /* 01FED0 01fed0 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FE84U); goto L_01FE84; }
        }
    }
L_01FED4: ;
    ITR(0x1FED4U);
    { /* 01FED4 01fed4 rts src=None dst=None */
        RTS();
    }
}

void g_0205AA(void)
{
    FN_ENTER(0x205AAU);
    goto L_0205AA;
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
L_0205AA: ;
    ITR(0x205AAU);
    { /* 0205AA 0205aa move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0205AC: ;
    ITR(0x205ACU);
    { /* 0205AC 0205ac bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
L_0205B0: ;
    ITR(0x205B0U);
    { /* 0205B0 0205b0 move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=53 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a4 + 0x35U), t1);
        }
    }
L_0205B4: ;
    ITR(0x205B4U);
    { /* 0205B4 0205b4 move.l src=EA(an r=2 d=0 v=0) dst=EA(d16 r=4 d=20 v=0) */
        { uint32_t t1 = a2;
        wr32((a4 + 0x14U), t1);
        }
    }
L_0205B8: ;
    ITR(0x205B8U);
    { /* 0205B8 0205b8 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
}

void g_02062C(void)
{
    FN_ENTER(0x2062CU);
    goto L_02062C;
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
L_02062C: ;
    ITR(0x2062CU);
    { /* 02062C 02062c move.b src=EA(post r=2 d=0 v=0) dst=EA(d16 r=4 d=25 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        wr8((a4 + 0x19U), t1);
        }
    }
L_020630: ;
    ITR(0x20630U);
    { /* 020630 020630 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
}

void g_020694(void)
{
    FN_ENTER(0x20694U);
    goto L_020694;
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
L_020694: ;
    ITR(0x20694U);
    { /* 020694 020694 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_020696: ;
    ITR(0x20696U);
    { /* 020696 020696 or.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=51 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t4 = (a4 + 0x33U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_02069A: ;
    ITR(0x2069AU);
    { /* 02069A 02069a or.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=20b00) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t4 = 0x20B00U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_0206A0: ;
    ITR(0x206A0U);
    { /* 0206A0 0206a0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
}

void g_02076A(void)
{
    FN_ENTER(0x2076AU);
L_02076A: ;
    ITR(0x2076AU);
    { /* 02076A 02076a move.b src=EA(d16 r=4 d=42 v=0) dst=EA(d16 r=4 d=26 v=0) */
        { uint32_t t1 = rd8((a4 + 0x2AU));
        wr8((a4 + 0x1AU), t1);
        }
    }
L_020770: ;
    ITR(0x20770U);
    { /* 020770 020770 move.b src=EA(d16 r=4 d=43 v=0) dst=EA(d16 r=4 d=27 v=0) */
        { uint32_t t1 = rd8((a4 + 0x2BU));
        wr8((a4 + 0x1BU), t1);
        }
    }
L_020776: ;
    ITR(0x20776U);
    { /* 020776 020776 move.b src=EA(d16 r=4 d=34 v=0) dst=EA(d16 r=4 d=28 v=0) */
        { uint32_t t1 = rd8((a4 + 0x22U));
        wr8((a4 + 0x1CU), t1);
        }
    }
L_02077C: ;
    ITR(0x2077CU);
    { /* 02077C 02077c move.b src=EA(d16 r=4 d=35 v=0) dst=EA(d16 r=4 d=29 v=0) */
        { uint32_t t1 = rd8((a4 + 0x23U));
        wr8((a4 + 0x1DU), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_020782: ;
    ITR(0x20782U);
    { /* 020782 020782 rts src=None dst=None */
        RTS();
    }
}
