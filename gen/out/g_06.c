/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "g.h"

void g_00373E(void)
{
    FN_ENTER(0x373EU);
L_00373E: ;
    ITR(0x373EU);
    { /* 00373E 00373e jsr src=EA(absl r=0 d=0 v=1e8b8) dst=None */
        CALL(g_01E8B8, 0x3744U);
    }
L_003744: ;
    ITR(0x3744U);
    { /* 003744 003744 lea.l src=EA(absw r=0 d=0 v=3728) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3728U;
    }
L_003748: ;
    ITR(0x3748U);
    { /* 003748 003748 moveq.l src=EA(imm r=0 d=0 v=68) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x68U;
    }
L_00374A: ;
    ITR(0x374AU);
    { /* 00374A 00374a moveq.l src=EA(imm r=0 d=0 v=28) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x28U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_00374C: ;
    ITR(0x374CU);
    { /* 00374C 00374c jsr src=EA(absl r=0 d=0 v=4120) dst=None */
        CALL(g_004120, 0x3752U);
    }
L_003752: ;
    ITR(0x3752U);
    { /* 003752 003752 lea.l src=EA(absw r=0 d=0 v=3730) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3730U;
    }
L_003756: ;
    ITR(0x3756U);
    { /* 003756 003756 moveq.l src=EA(imm r=0 d=0 v=40) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x40U;
    }
L_003758: ;
    ITR(0x3758U);
    { /* 003758 003758 moveq.l src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x64U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_00375A: ;
    ITR(0x375AU);
    { /* 00375A 00375a jsr src=EA(absl r=0 d=0 v=4120) dst=None */
        CALL(g_004120, 0x3760U);
    }
L_003760: ;
    ITR(0x3760U);
    { /* 003760 003760 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x3766U);
    }
L_003766: ;
    ITR(0x3766U);
    { /* 003766 003766 rts src=None dst=None */
        RTS();
    }
}

void g_003AE8(void)
{
    FN_ENTER(0x3AE8U);
L_003AE8: ;
    ITR(0x3AE8U);
    { /* 003AE8 003ae8 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3c6) */
        { uint32_t t1 = 0x1U;
        wr16(0x3C6U, t1);
        }
    }
L_003AEE: ;
    ITR(0x3AEEU);
    { /* 003AEE 003aee tst.w src=None dst=EA(absw r=0 d=0 v=3e4) */
        { uint32_t t = rd16(0x3E4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003AF2: ;
    ITR(0x3AF2U);
    { /* 003AF2 003af2 bcc src=None dst=None cc=7 */
        if (COND_7) { call_dynamic(0x2FECU); return; }
    }
L_003AF6: ;
    ITR(0x3AF6U);
    { /* 003AF6 003af6 clr.w src=None dst=EA(absw r=0 d=0 v=3e4) */
        wr16(0x3E4U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_003AFA: ;
    ITR(0x3AFAU);
    { /* 003AFA 003afa bra src=None dst=None cc=0 */
        { call_dynamic(0x296EU); return; }
    }
}

void g_003AFE(void)
{
    FN_ENTER(0x3AFEU);
L_003AFE: ;
    ITR(0x3AFEU);
    { /* 003AFE 003afe move.b src=EA(absl r=0 d=0 v=1e5cf) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = rd8(0x1E5CFU);
        wr8(0x3A4U, t1);
        }
    }
L_003B06: ;
    ITR(0x3B06U);
    { /* 003B06 003b06 move.b src=EA(absl r=0 d=0 v=1e5a7) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = rd8(0x1E5A7U);
        wr8(0x3A6U, t1);
        }
    }
L_003B0E: ;
    ITR(0x3B0EU);
    { /* 003B0E 003b0e tst.w src=None dst=EA(absw r=0 d=0 v=3a8) */
        { uint32_t t = rd16(0x3A8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003B12: ;
    ITR(0x3B12U);
    { /* 003B12 003b12 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003B2A;
    }
L_003B14: ;
    ITR(0x3B14U);
    { /* 003B14 003b14 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_003B2C;
    }
L_003B16: ;
    ITR(0x3B16U);
    { /* 003B16 003b16 movea.l src=EA(absw r=0 d=0 v=e7c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE7CU);
    }
L_003B1A: ;
    ITR(0x3B1AU);
    { /* 003B1A 003b1a move.b src=EA(absw r=0 d=0 v=3a6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x3A6U);
        SETB(d0, t1);
        }
    }
L_003B1E: ;
    ITR(0x3B1EU);
    { /* 003B1E 003b1e lsl.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFF), 6, 8);
        SETB(d0, t1);
        }
    }
L_003B20: ;
    ITR(0x3B20U);
    { /* 003B20 003b20 or.b src=EA(absw r=0 d=0 v=3a4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x3A4U);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_003B24: ;
    ITR(0x3B24U);
    { /* 003B24 003b24 move.b src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(a0, t1);
        }
    }
L_003B26: ;
    ITR(0x3B26U);
    { /* 003B26 003b26 addq.l src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=e7c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xE7CU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_003B2A: ;
    ITR(0x3B2AU);
    { /* 003B2A 003b2a rts src=None dst=None */
        RTS();
    }
L_003B2C: ;
    ITR(0x3B2CU);
    { /* 003B2C 003b2c movea.l src=EA(absw r=0 d=0 v=e7c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE7CU);
    }
L_003B30: ;
    ITR(0x3B30U);
    { /* 003B30 003b30 move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d0, t1);
        }
    }
L_003B32: ;
    ITR(0x3B32U);
    { /* 003B32 003b32 cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_003B36: ;
    ITR(0x3B36U);
    { /* 003B36 003b36 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_003B3E;
    }
L_003B38: ;
    ITR(0x3B38U);
    { /* 003B38 003b38 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x4U;
    }
L_003B3A: ;
    ITR(0x3B3AU);
    { /* 003B3A 003b3a bra src=None dst=None cc=0 */
        goto L_003F32;
    }
L_003B3E: ;
    ITR(0x3B3EU);
    { /* 003B3E 003b3e move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x3A4U, t1);
        }
    }
L_003B42: ;
    ITR(0x3B42U);
    { /* 003B42 003b42 andi.b src=EA(imm r=0 d=0 v=f) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = 0xFU;
        uint32_t t4 = 0x3A4U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_003B48: ;
    ITR(0x3B48U);
    { /* 003B48 003b48 lsr.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFF), 6, 8);
        SETB(d0, t1);
        }
    }
L_003B4A: ;
    ITR(0x3B4AU);
    { /* 003B4A 003b4a move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x3A6U, t1);
        }
    }
L_003B4E: ;
    ITR(0x3B4EU);
    { /* 003B4E 003b4e addq.l src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=e7c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xE7CU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_003B52: ;
    ITR(0x3B52U);
    { /* 003B52 003b52 rts src=None dst=None */
        RTS();
    }
L_003B6E: ;
    ITR(0x3B6EU);
    { /* 003B6E 003b6e move.l src=EA(absw r=0 d=0 v=e78) dst=EA(absw r=0 d=0 v=e7c) */
        { uint32_t t1 = rd32(0xE78U);
        wr32(0xE7CU, t1);
        }
    }
L_003B74: ;
    ITR(0x3B74U);
    { /* 003B74 003b74 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=3a8) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x3A8U, t1);
        }
    }
L_003B7A: ;
    ITR(0x3B7AU);
    { /* 003B7A 003b7a clr.w src=None dst=EA(absw r=0 d=0 v=464) */
        wr16(0x464U, 0);
    }
L_003B7E: ;
    ITR(0x3B7EU);
    { /* 003B7E 003b7e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3c6) */
        { uint32_t t1 = 0x1U;
        wr16(0x3C6U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003B84: ;
    ITR(0x3B84U);
    { /* 003B84 003b84 bra src=None dst=None cc=0 */
        { call_dynamic(0x2FF0U); return; }
    }
L_003F32: ;
    ITR(0x3F32U);
    { /* 003F32 003f32 jsr src=EA(absl r=0 d=0 v=134cc) dst=None */
        CALL(g_0134CC, 0x3F38U);
    }
L_003F38: ;
    ITR(0x3F38U);
    { /* 003F38 003f38 jsr src=EA(absl r=0 d=0 v=13b7a) dst=None */
        CALL(g_013B7A, 0x3F3EU);
    }
L_003F3E: ;
    ITR(0x3F3EU);
    { /* 003F3E 003f3e move.w src=EA(imm r=0 d=0 v=96) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x96U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003F42: ;
    ITR(0x3F42U);
    { /* 003F42 003f42 jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x3F48U);
    }
L_003F48: ;
    ITR(0x3F48U);
    { /* 003F48 003f48 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3F42U); goto L_003F42; }
        }
    }
L_003F4C: ;
    ITR(0x3F4CU);
    { /* 003F4C 003f4c move.w src=EA(imm r=0 d=0 v=15e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x15EU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003F50: ;
    ITR(0x3F50U);
    { /* 003F50 003f50 jsr src=EA(absl r=0 d=0 v=1e55a) dst=None */
        CALL(g_01E55A, 0x3F56U);
    }
L_003F56: ;
    ITR(0x3F56U);
    { /* 003F56 003f56 tst.w src=None dst=EA(absw r=0 d=0 v=3a8) */
        { uint32_t t = rd16(0x3A8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003F5A: ;
    ITR(0x3F5AU);
    { /* 003F5A 003f5a bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x3B6EU); goto L_003B6E; }
    }
L_003F5E: ;
    ITR(0x3F5EU);
    { /* 003F5E 003f5e clr.w src=None dst=EA(absw r=0 d=0 v=3f8) */
        wr16(0x3F8U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_003F62: ;
    ITR(0x3F62U);
    { /* 003F62 003f62 jsr src=EA(absl r=0 d=0 v=6732) dst=None */
        CALL(g_006732, 0x3F68U);
    }
L_003F68: ;
    ITR(0x3F68U);
    { /* 003F68 003f68 jsr src=EA(absl r=0 d=0 v=6890) dst=None */
        CALL(g_006890, 0x3F6EU);
    }
L_003F6E: ;
    ITR(0x3F6EU);
    { /* 003F6E 003f6e jmp src=EA(absl r=0 d=0 v=6368) dst=None */
        { g_006368(); return; }
    }
}

void g_0041A4(void)
{
    FN_ENTER(0x41A4U);
L_0041A4: ;
    ITR(0x41A4U);
    { /* 0041A4 0041a4 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 1, 16);
        SETW(d1, t1);
        }
    }
L_0041A6: ;
    ITR(0x41A6U);
    { /* 0041A6 0041a6 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d1 & 0xFFFF));
    }
L_0041A8: ;
    ITR(0x41A8U);
    { /* 0041A8 0041a8 move.b src=EA(imm r=0 d=0 v=fd) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFDU;
        SETB(d0, t1);
        }
    }
L_0041AC: ;
    ITR(0x41ACU);
    { /* 0041AC 0041ac move.b src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(a0, t1);
        }
    }
L_0041AE: ;
    ITR(0x41AEU);
    { /* 0041AE 0041ae move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=3 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a0 + 0x3U), t1);
        }
    }
L_0041B2: ;
    ITR(0x41B2U);
    { /* 0041B2 0041b2 move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=288 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a0 + 0x120U), t1);
        }
    }
L_0041B6: ;
    ITR(0x41B6U);
    { /* 0041B6 0041b6 move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=291 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a0 + 0x123U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0041BA: ;
    ITR(0x41BAU);
    { /* 0041BA 0041ba rts src=None dst=None */
        RTS();
    }
}

void g_004270(void)
{
    FN_ENTER(0x4270U);
L_004270: ;
    ITR(0x4270U);
    { /* 004270 004270 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        }
    }
L_004272: ;
    ITR(0x4272U);
    { /* 004272 004272 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d1, t1);
        }
    }
L_004276: ;
    ITR(0x4276U);
    { /* 004276 004276 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_004278: ;
    ITR(0x4278U);
    { /* 004278 004278 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00427A: ;
    ITR(0x427AU);
    { /* 00427A 00427a addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00427E: ;
    ITR(0x427EU);
    { /* 00427E 00427e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_004282: ;
    ITR(0x4282U);
    { /* 004282 004282 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d4, t1);
        }
    }
L_004286: ;
    ITR(0x4286U);
    { /* 004286 004286 addi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00428A: ;
    ITR(0x428AU);
    { /* 00428A 00428a move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d5, t1);
        }
    }
L_00428E: ;
    ITR(0x428EU);
    { /* 00428E 00428e cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004290: ;
    ITR(0x4290U);
    { /* 004290 004290 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0042A8;
    }
L_004292: ;
    ITR(0x4292U);
    { /* 004292 004292 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004294: ;
    ITR(0x4294U);
    { /* 004294 004294 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0042A8;
    }
L_004296: ;
    ITR(0x4296U);
    { /* 004296 004296 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_004298: ;
    ITR(0x4298U);
    { /* 004298 004298 addi.w src=EA(imm r=0 d=0 v=30) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00429C: ;
    ITR(0x429CU);
    { /* 00429C 00429c cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00429E: ;
    ITR(0x429EU);
    { /* 00429E 00429e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0042A8;
    }
L_0042A0: ;
    ITR(0x42A0U);
    { /* 0042A0 0042a0 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0042A2: ;
    ITR(0x42A2U);
    { /* 0042A2 0042a2 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0042A8;
    }
L_0042A4: ;
    ITR(0x42A4U);
    { /* 0042A4 0042a4 clr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0042A6: ;
    ITR(0x42A6U);
    { /* 0042A6 0042a6 rtr src=None dst=None */
        RTR();
    }
L_0042A8: ;
    ITR(0x42A8U);
    { /* 0042A8 0042a8 move.w src=EA(imm r=0 d=0 v=8) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0042AC: ;
    ITR(0x42ACU);
    { /* 0042AC 0042ac rtr src=None dst=None */
        RTR();
    }
}

void g_004434(void)
{
    FN_ENTER(0x4434U);
    goto L_004434;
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
L_004434: ;
    ITR(0x4434U);
    { /* 004434 004434 bset.b src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=0 d=7 v=0) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = (a0 + 0x7U);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_00443A: ;
    ITR(0x443AU);
    { /* 00443A 00443a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_004446;
    }
L_00443C: ;
    ITR(0x443CU);
    { /* 00443C 00443c move.b src=EA(imm r=0 d=0 v=ff) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8(a1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_004440: ;
    ITR(0x4440U);
    { /* 004440 004440 bra src=None dst=None cc=0 */
        goto L_004446;
    }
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

void g_004552(void)
{
    FN_ENTER(0x4552U);
L_004552: ;
    ITR(0x4552U);
    { /* 004552 004552 move.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        }
    }
L_004554: ;
    ITR(0x4554U);
    { /* 004554 004554 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a2; a2 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004556: ;
    ITR(0x4556U);
    { /* 004556 004556 jsr src=EA(absl r=0 d=0 v=631e) dst=None */
        CALL(g_00631E, 0x455CU);
    }
L_00455C: ;
    ITR(0x455CU);
    { /* 00455C 00455c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_00455E: ;
    ITR(0x455EU);
    { /* 00455E 00455e andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004562: ;
    ITR(0x4562U);
    { /* 004562 004562 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004564: ;
    ITR(0x4564U);
    { /* 004564 004564 btst.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (0x7U) & 31;
        uint32_t t2 = d1;
        fz = !((t2 >> t1) & 1);
        }
    }
L_004568: ;
    ITR(0x4568U);
    { /* 004568 004568 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00456C;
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
        }
    }
L_004580: ;
    ITR(0x4580U);
    { /* 004580 004580 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x4552U); goto L_004552; }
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

void g_0049B8(void)
{
    FN_ENTER(0x49B8U);
    goto L_0049B8;
L_0049B4: ;
    ITR(0x49B4U);
    { /* 0049B4 0049b4 clr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0049B6: ;
    ITR(0x49B6U);
    { /* 0049B6 0049b6 rtr src=None dst=None */
        RTR();
    }
L_0049B8: ;
    ITR(0x49B8U);
    { /* 0049B8 0049b8 tst.w src=None dst=EA(absw r=0 d=0 v=394) */
        { uint32_t t = rd16(0x394U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0049BC: ;
    ITR(0x49BCU);
    { /* 0049BC 0049bc bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x49B4U); goto L_0049B4; }
    }
L_0049BE: ;
    ITR(0x49BEU);
    { /* 0049BE 0049be movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_0049C2: ;
    ITR(0x49C2U);
    { /* 0049C2 0049c2 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d2, t1);
        }
    }
L_0049C6: ;
    ITR(0x49C6U);
    { /* 0049C6 0049c6 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d3, t1);
        }
    }
L_0049CA: ;
    ITR(0x49CAU);
    { /* 0049CA 0049ca sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0049CE: ;
    ITR(0x49CEU);
    { /* 0049CE 0049ce sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0049D2: ;
    ITR(0x49D2U);
    { /* 0049D2 0049d2 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_0049D4: ;
    ITR(0x49D4U);
    { /* 0049D4 0049d4 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0049D6: ;
    ITR(0x49D6U);
    { /* 0049D6 0049d6 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0049D8: ;
    ITR(0x49D8U);
    { /* 0049D8 0049d8 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0049DA: ;
    ITR(0x49DAU);
    { /* 0049DA 0049da addi.w src=EA(imm r=0 d=0 v=24) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x24U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0049DE: ;
    ITR(0x49DEU);
    { /* 0049DE 0049de cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0049E0: ;
    ITR(0x49E0U);
    { /* 0049E0 0049e0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0049F6;
    }
L_0049E2: ;
    ITR(0x49E2U);
    { /* 0049E2 0049e2 cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0049E4: ;
    ITR(0x49E4U);
    { /* 0049E4 0049e4 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0049F6;
    }
L_0049E6: ;
    ITR(0x49E6U);
    { /* 0049E6 0049e6 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_0049E8: ;
    ITR(0x49E8U);
    { /* 0049E8 0049e8 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0049EA: ;
    ITR(0x49EAU);
    { /* 0049EA 0049ea addi.w src=EA(imm r=0 d=0 v=34) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x34U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0049EE: ;
    ITR(0x49EEU);
    { /* 0049EE 0049ee cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0049F0: ;
    ITR(0x49F0U);
    { /* 0049F0 0049f0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0049F6;
    }
L_0049F2: ;
    ITR(0x49F2U);
    { /* 0049F2 0049f2 cmp.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0049F4: ;
    ITR(0x49F4U);
    { /* 0049F4 0049f4 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_004A08;
    }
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
L_0049FE: ;
    ITR(0x49FEU);
    { /* 0049FE 0049fe movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_004A02: ;
    ITR(0x4A02U);
    { /* 004A02 004a02 move.w src=EA(imm r=0 d=0 v=8) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004A06: ;
    ITR(0x4A06U);
    { /* 004A06 004a06 rtr src=None dst=None */
        RTR();
    }
L_004A08: ;
    ITR(0x4A08U);
    { /* 004A08 004a08 move.w src=EA(d16 r=0 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x4U));
        SETW(d2, t1);
        }
    }
L_004A0C: ;
    ITR(0x4A0CU);
    { /* 004A0C 004a0c cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004A10: ;
    ITR(0x4A10U);
    { /* 004A10 004a10 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_004BC2;
    }
L_004A14: ;
    ITR(0x4A14U);
    { /* 004A14 004a14 move.w src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=430) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x430U, t1);
        }
    }
L_004A18: ;
    ITR(0x4A18U);
    { /* 004A18 004a18 lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x15288U;
    }
L_004A1E: ;
    ITR(0x4A1EU);
    { /* 004A1E 004a1e move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_004A20: ;
    ITR(0x4A20U);
    { /* 004A20 004a20 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_004A22: ;
    ITR(0x4A22U);
    { /* 004A22 004a22 adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d3 & 0xFFFF));
    }
L_004A24: ;
    ITR(0x4A24U);
    { /* 004A24 004a24 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_004A26: ;
    ITR(0x4A26U);
    { /* 004A26 004a26 adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d3 & 0xFFFF));
    }
L_004A28: ;
    ITR(0x4A28U);
    { /* 004A28 004a28 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004A2E: ;
    ITR(0x4A2EU);
    { /* 004A2E 004a2e bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x49FEU); goto L_0049FE; }
    }
L_004A30: ;
    ITR(0x4A30U);
    { /* 004A30 004a30 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004ABC;
    }
L_004A34: ;
    ITR(0x4A34U);
    { /* 004A34 004a34 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004A36: ;
    ITR(0x4A36U);
    { /* 004A36 004a36 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004A38: ;
    ITR(0x4A38U);
    { /* 004A38 004a38 move.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        SETW(d1, t1);
        }
    }
L_004A3C: ;
    ITR(0x4A3CU);
    { /* 004A3C 004a3c move.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004A40: ;
    ITR(0x4A40U);
    { /* 004A40 004a40 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x4A46U);
    }
L_004A46: ;
    ITR(0x4A46U);
    { /* 004A46 004a46 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_004A48: ;
    ITR(0x4A48U);
    { /* 004A48 004a48 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_004A4A: ;
    ITR(0x4A4AU);
    { /* 004A4A 004a4a move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x4U), t1);
        }
    }
L_004A50: ;
    ITR(0x4A50U);
    { /* 004A50 004a50 clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
    }
L_004A54: ;
    ITR(0x4A54U);
    { /* 004A54 004a54 move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004A56: ;
    ITR(0x4A56U);
    { /* 004A56 004a56 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_004A58: ;
    ITR(0x4A58U);
    { /* 004A58 004a58 lea.l src=EA(absl r=0 d=0 v=5178) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5178U;
    }
L_004A5E: ;
    ITR(0x4A5EU);
    { /* 004A5E 004a5e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_004A60: ;
    ITR(0x4A60U);
    { /* 004A60 004a60 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_004A62: ;
    ITR(0x4A62U);
    { /* 004A62 004a62 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004A64: ;
    ITR(0x4A64U);
    { /* 004A64 004a64 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_004A70;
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
        if (COND_6) { g_004A6C(); return; }
    }
L_004A6A: ;
    ITR(0x4A6AU);
    { /* 004A6A 004a6a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
    { g_004A6C(); return; }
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
L_004ABC: ;
    ITR(0x4ABCU);
    { /* 004ABC 004abc cmpi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004AC0: ;
    ITR(0x4AC0U);
    { /* 004AC0 004ac0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_004B00;
    }
L_004AC2: ;
    ITR(0x4AC2U);
    { /* 004AC2 004ac2 cmpi.w src=EA(imm r=0 d=0 v=12) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x12U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004AC6: ;
    ITR(0x4AC6U);
    { /* 004AC6 004ac6 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_004B00;
    }
L_004AC8: ;
    ITR(0x4AC8U);
    { /* 004AC8 004ac8 btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        }
    }
L_004ACC: ;
    ITR(0x4ACCU);
    { /* 004ACC 004acc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_004BB4;
    }
L_004AD0: ;
    ITR(0x4AD0U);
    { /* 004AD0 004ad0 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_004AD2: ;
    ITR(0x4AD2U);
    { /* 004AD2 004ad2 subi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_004AD6: ;
    ITR(0x4AD6U);
    { /* 004AD6 004ad6 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_004AD8: ;
    ITR(0x4AD8U);
    { /* 004AD8 004ad8 addi.w src=EA(imm r=0 d=0 v=15) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x15U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004ADC: ;
    ITR(0x4ADCU);
    { /* 004ADC 004adc lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x48AU;
    }
L_004AE0: ;
    ITR(0x4AE0U);
    { /* 004AE0 004ae0 cmp.w src=EA(post r=4 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t4 = a4; a4 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004AE2: ;
    ITR(0x4AE2U);
    { /* 004AE2 004ae2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004B5C;
    }
L_004AE6: ;
    ITR(0x4AE6U);
    { /* 004AE6 004ae6 cmp.w src=EA(post r=4 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t4 = a4; a4 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004AE8: ;
    ITR(0x4AE8U);
    { /* 004AE8 004ae8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004B5C;
    }
L_004AEC: ;
    ITR(0x4AECU);
    { /* 004AEC 004aec cmp.w src=EA(post r=4 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t4 = a4; a4 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004AEE: ;
    ITR(0x4AEEU);
    { /* 004AEE 004aee bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004B5C;
    }
L_004AF2: ;
    ITR(0x4AF2U);
    { /* 004AF2 004af2 cmp.w src=EA(post r=4 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t4 = a4; a4 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004AF4: ;
    ITR(0x4AF4U);
    { /* 004AF4 004af4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004B5C;
    }
L_004AF8: ;
    ITR(0x4AF8U);
    { /* 004AF8 004af8 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a0 + 0x4U), t1);
        }
    }
L_004AFC: ;
    ITR(0x4AFCU);
    { /* 004AFC 004afc bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x49F6U); goto L_0049F6; }
    }
L_004B00: ;
    ITR(0x4B00U);
    { /* 004B00 004b00 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004B02: ;
    ITR(0x4B02U);
    { /* 004B02 004b02 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004B04: ;
    ITR(0x4B04U);
    { /* 004B04 004b04 move.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        SETW(d1, t1);
        }
    }
L_004B08: ;
    ITR(0x4B08U);
    { /* 004B08 004b08 move.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004B0C: ;
    ITR(0x4B0CU);
    { /* 004B0C 004b0c jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x4B12U);
    }
L_004B12: ;
    ITR(0x4B12U);
    { /* 004B12 004b12 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_004B14: ;
    ITR(0x4B14U);
    { /* 004B14 004b14 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_004B16: ;
    ITR(0x4B16U);
    { /* 004B16 004b16 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x4U), t1);
        }
    }
L_004B1C: ;
    ITR(0x4B1CU);
    { /* 004B1C 004b1c clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
    }
L_004B20: ;
    ITR(0x4B20U);
    { /* 004B20 004b20 move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_004B22: ;
    ITR(0x4B22U);
    { /* 004B22 004b22 jsr src=EA(absl r=0 d=0 v=13042) dst=None */
        CALL(g_013042, 0x4B28U);
    }
L_004B28: ;
    ITR(0x4B28U);
    { /* 004B28 004b28 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_004B2A: ;
    ITR(0x4B2AU);
    { /* 004B2A 004b2a move.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        SETW(d0, t1);
        }
    }
L_004B2E: ;
    ITR(0x4B2EU);
    { /* 004B2E 004b2e ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_004B30: ;
    ITR(0x4B30U);
    { /* 004B30 004b30 add.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=37a) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x37AU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_004B34: ;
    ITR(0x4B34U);
    { /* 004B34 004b34 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_004B36: ;
    ITR(0x4B36U);
    { /* 004B36 004b36 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_004B38: ;
    ITR(0x4B38U);
    { /* 004B38 004b38 ext.l src=None dst=EA(dn r=6 d=0 v=0) */
        d6 = SX16(d6);
        FLAGS_LOGIC(d6, 0xFFFFFFFFU, 0x80000000U);
    }
L_004B3A: ;
    ITR(0x4B3AU);
    { /* 004B3A 004b3a bsr src=None dst=None cc=1 */
        CALL(g_004BFE, 0x4B3EU);
    }
L_004B3E: ;
    ITR(0x4B3EU);
    { /* 004B3E 004b3e movem_to_reg.w src=EA(ind r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_004B42: ;
    ITR(0x4B42U);
    { /* 004B42 004b42 move.w src=EA(absw r=0 d=0 v=430) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x430U);
        SETW(d2, t1);
        }
    }
L_004B46: ;
    ITR(0x4B46U);
    { /* 004B46 004b46 addi.w src=EA(imm r=0 d=0 v=aa) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xAAU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004B4A: ;
    ITR(0x4B4AU);
    { /* 004B4A 004b4a bsr src=None dst=None cc=1 */
        CALL(g_00446A, 0x4B4EU);
    }
L_004B4E: ;
    ITR(0x4B4EU);
    { /* 004B4E 004b4e cmpi.w src=EA(imm r=0 d=0 v=7) dst=EA(absw r=0 d=0 v=430) */
        { uint32_t t1 = 0x7U;
        uint32_t t4 = 0x430U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004B54: ;
    ITR(0x4B54U);
    { /* 004B54 004b54 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x49F6U); goto L_0049F6; }
    }
L_004B58: ;
    ITR(0x4B58U);
    { /* 004B58 004b58 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x49F6U); goto L_0049F6; }
    }
L_004B5C: ;
    ITR(0x4B5CU);
    { /* 004B5C 004b5c move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004B5E: ;
    ITR(0x4B5EU);
    { /* 004B5E 004b5e move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004B60: ;
    ITR(0x4B60U);
    { /* 004B60 004b60 move.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        SETW(d1, t1);
        }
    }
L_004B64: ;
    ITR(0x4B64U);
    { /* 004B64 004b64 move.w src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1CU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004B68: ;
    ITR(0x4B68U);
    { /* 004B68 004b68 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x4B6EU);
    }
L_004B6E: ;
    ITR(0x4B6EU);
    { /* 004B6E 004b6e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_004B70: ;
    ITR(0x4B70U);
    { /* 004B70 004b70 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_004B72: ;
    ITR(0x4B72U);
    { /* 004B72 004b72 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=4 d=0 v=0) */
        a4 -= 0x2U;
    }
L_004B74: ;
    ITR(0x4B74U);
    { /* 004B74 004b74 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a4, t1);
        }
    }
L_004B78: ;
    ITR(0x4B78U);
    { /* 004B78 004b78 ori.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_004B7C: ;
    ITR(0x4B7CU);
    { /* 004B7C 004b7c move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a0 + 0x4U), t1);
        }
    }
L_004B80: ;
    ITR(0x4B80U);
    { /* 004B80 004b80 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_004B86: ;
    ITR(0x4B86U);
    { /* 004B86 004b86 move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_004B88: ;
    ITR(0x4B88U);
    { /* 004B88 004b88 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_004B8A: ;
    ITR(0x4B8AU);
    { /* 004B8A 004b8a jsr src=EA(absl r=0 d=0 v=13042) dst=None */
        CALL(g_013042, 0x4B90U);
    }
L_004B90: ;
    ITR(0x4B90U);
    { /* 004B90 004b90 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_004B92: ;
    ITR(0x4B92U);
    { /* 004B92 004b92 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_004B94: ;
    ITR(0x4B94U);
    { /* 004B94 004b94 move.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        SETW(d0, t1);
        }
    }
L_004B98: ;
    ITR(0x4B98U);
    { /* 004B98 004b98 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_004B9A: ;
    ITR(0x4B9AU);
    { /* 004B9A 004b9a add.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=37a) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x37AU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_004B9E: ;
    ITR(0x4B9EU);
    { /* 004B9E 004b9e asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_004BA0: ;
    ITR(0x4BA0U);
    { /* 004BA0 004ba0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_004BA2: ;
    ITR(0x4BA2U);
    { /* 004BA2 004ba2 ext.l src=None dst=EA(dn r=6 d=0 v=0) */
        d6 = SX16(d6);
    }
L_004BA4: ;
    ITR(0x4BA4U);
    { /* 004BA4 004ba4 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_004BA6: ;
    ITR(0x4BA6U);
    { /* 004BA6 004ba6 bsr src=None dst=None cc=1 */
        CALL(g_004BFE, 0x4BAAU);
    }
L_004BAA: ;
    ITR(0x4BAAU);
    { /* 004BAA 004baa movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_004BAC: ;
    ITR(0x4BACU);
    { /* 004BAC 004bac bsr src=None dst=None cc=1 */
        CALL(g_00453A, 0x4BB0U);
    }
L_004BB0: ;
    ITR(0x4BB0U);
    { /* 004BB0 004bb0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x49F6U); goto L_0049F6; }
    }
L_004BB4: ;
    ITR(0x4BB4U);
    { /* 004BB4 004bb4 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a0 + 0x4U), t1);
        }
    }
L_004BB8: ;
    ITR(0x4BB8U);
    { /* 004BB8 004bb8 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a0 + 0x6U), t1);
        }
    }
L_004BBE: ;
    ITR(0x4BBEU);
    { /* 004BBE 004bbe bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x49F6U); goto L_0049F6; }
    }
L_004BC2: ;
    ITR(0x4BC2U);
    { /* 004BC2 004bc2 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x4U), t1);
        }
    }
L_004BC8: ;
    ITR(0x4BC8U);
    { /* 004BC8 004bc8 clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
    }
L_004BCC: ;
    ITR(0x4BCCU);
    { /* 004BCC 004bcc subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004BD0: ;
    ITR(0x4BD0U);
    { /* 004BD0 004bd0 move.w src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=430) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x430U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004BD4: ;
    ITR(0x4BD4U);
    { /* 004BD4 004bd4 jsr src=EA(absl r=0 d=0 v=15812) dst=None */
        CALL(g_015812, 0x4BDAU);
    }
L_004BDA: ;
    ITR(0x4BDAU);
    { /* 004BDA 004bda move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004BDC: ;
    ITR(0x4BDCU);
    { /* 004BDC 004bdc move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004BDE: ;
    ITR(0x4BDEU);
    { /* 004BDE 004bde move.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        SETW(d1, t1);
        }
    }
L_004BE2: ;
    ITR(0x4BE2U);
    { /* 004BE2 004be2 move.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004BE6: ;
    ITR(0x4BE6U);
    { /* 004BE6 004be6 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x4BECU);
    }
L_004BEC: ;
    ITR(0x4BECU);
    { /* 004BEC 004bec move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_004BEE: ;
    ITR(0x4BEEU);
    { /* 004BEE 004bee move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004BF0: ;
    ITR(0x4BF0U);
    { /* 004BF0 004bf0 movem_to_reg.w src=EA(ind r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_004BF4: ;
    ITR(0x4BF4U);
    { /* 004BF4 004bf4 bsr src=None dst=None cc=1 */
        CALL(g_00446A, 0x4BF8U);
    }
L_004BF8: ;
    ITR(0x4BF8U);
    { /* 004BF8 004bf8 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x49F6U); goto L_0049F6; }
    }
}

void g_004F00(void)
{
    FN_ENTER(0x4F00U);
    goto L_004F00;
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
        }
    }
L_004F00: ;
    ITR(0x4F00U);
    { /* 004F00 004f00 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_004F02: ;
    ITR(0x4F02U);
    { /* 004F02 004f02 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_004F06: ;
    ITR(0x4F06U);
    { /* 004F06 004f06 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d4, t1);
        }
    }
L_004F0A: ;
    ITR(0x4F0AU);
    { /* 004F0A 004f0a move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d5, t1);
        }
    }
L_004F0E: ;
    ITR(0x4F0EU);
    { /* 004F0E 004f0e sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_004F12: ;
    ITR(0x4F12U);
    { /* 004F12 004f12 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_004F14: ;
    ITR(0x4F14U);
    { /* 004F14 004f14 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_004F18: ;
    ITR(0x4F18U);
    { /* 004F18 004f18 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004F1A: ;
    ITR(0x4F1AU);
    { /* 004F1A 004f1a cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004F1C: ;
    ITR(0x4F1CU);
    { /* 004F1C 004f1c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_004F3A;
    }
L_004F1E: ;
    ITR(0x4F1EU);
    { /* 004F1E 004f1e cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004F20: ;
    ITR(0x4F20U);
    { /* 004F20 004f20 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_004F3A;
    }
L_004F22: ;
    ITR(0x4F22U);
    { /* 004F22 004f22 cmp.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004F24: ;
    ITR(0x4F24U);
    { /* 004F24 004f24 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_004F3A;
    }
L_004F26: ;
    ITR(0x4F26U);
    { /* 004F26 004f26 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_004F28: ;
    ITR(0x4F28U);
    { /* 004F28 004f28 addi.w src=EA(imm r=0 d=0 v=28) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_004F2C: ;
    ITR(0x4F2CU);
    { /* 004F2C 004f2c cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004F2E: ;
    ITR(0x4F2EU);
    { /* 004F2E 004f2e bcc src=None dst=None cc=14 */
        if (COND_14) goto L_004F3A;
    }
L_004F30: ;
    ITR(0x4F30U);
    { /* 004F30 004f30 tst.w src=None dst=EA(absw r=0 d=0 v=d50) */
        { uint32_t t = rd16(0xD50U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_004F34: ;
    ITR(0x4F34U);
    { /* 004F34 004f34 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_004F3A;
    }
L_004F36: ;
    ITR(0x4F36U);
    { /* 004F36 004f36 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_004F3A: ;
    ITR(0x4F3AU);
    { /* 004F3A 004f3a subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004F3C: ;
    ITR(0x4F3CU);
    { /* 004F3C 004f3c addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_004F40: ;
    ITR(0x4F40U);
    { /* 004F40 004f40 addi.l src=EA(imm r=0 d=0 v=80) dst=EA(d16 r=4 d=4 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t4 = (a4 + 0x4U);
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_004F48: ;
    ITR(0x4F48U);
    { /* 004F48 004f48 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004F4C: ;
    ITR(0x4F4CU);
    { /* 004F4C 004f4c move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004F4E: ;
    ITR(0x4F4EU);
    { /* 004F4E 004f4e movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_004F52: ;
    ITR(0x4F52U);
    { /* 004F52 004f52 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x4F58U);
    }
L_004F58: ;
    ITR(0x4F58U);
    { /* 004F58 004f58 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_004F5C: ;
    ITR(0x4F5CU);
    { /* 004F5C 004f5c subi.l src=EA(imm r=0 d=0 v=80) dst=EA(d16 r=4 d=4 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t4 = (a4 + 0x4U);
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_004F64: ;
    ITR(0x4F64U);
    { /* 004F64 004f64 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_004F68: ;
    ITR(0x4F68U);
    { /* 004F68 004f68 move.w src=EA(imm r=0 d=0 v=10) dst=EA(d16 r=4 d=2 v=0) */
        { uint32_t t1 = 0x10U;
        wr16((a4 + 0x2U), t1);
        }
    }
L_004F6E: ;
    ITR(0x4F6EU);
    { /* 004F6E 004f6e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_004F70: ;
    ITR(0x4F70U);
    { /* 004F70 004f70 cmpi.w src=EA(imm r=0 d=0 v=11f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x11FU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004F74: ;
    ITR(0x4F74U);
    { /* 004F74 004f74 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004F94;
    }
L_004F76: ;
    ITR(0x4F76U);
    { /* 004F76 004f76 move.w src=EA(absw r=0 d=0 v=38a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x38AU);
        SETW(d2, t1);
        }
    }
L_004F7A: ;
    ITR(0x4F7AU);
    { /* 004F7A 004f7a lea.l src=EA(absl r=0 d=0 v=4fb2) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x4FB2U;
    }
L_004F80: ;
    ITR(0x4F80U);
    { /* 004F80 004f80 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_004F82: ;
    ITR(0x4F82U);
    { /* 004F82 004f82 move.w src=EA(idx r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004F86: ;
    ITR(0x4F86U);
    { /* 004F86 004f86 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x4F8CU);
    }
L_004F8C: ;
    ITR(0x4F8CU);
    { /* 004F8C 004f8c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_004F90: ;
    ITR(0x4F90U);
    { /* 004F90 004f90 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4720U); goto L_004720; }
    }
L_004F94: ;
    ITR(0x4F94U);
    { /* 004F94 004f94 move.w src=EA(absw r=0 d=0 v=3e0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3E0U);
        SETW(d2, t1);
        }
    }
L_004F98: ;
    ITR(0x4F98U);
    { /* 004F98 004f98 lea.l src=EA(absl r=0 d=0 v=4fba) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x4FBAU;
    }
L_004F9E: ;
    ITR(0x4F9EU);
    { /* 004F9E 004f9e asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_004FA0: ;
    ITR(0x4FA0U);
    { /* 004FA0 004fa0 move.w src=EA(idx r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004FA4: ;
    ITR(0x4FA4U);
    { /* 004FA4 004fa4 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x4FAAU);
    }
L_004FAA: ;
    ITR(0x4FAAU);
    { /* 004FAA 004faa movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_004FAE: ;
    ITR(0x4FAEU);
    { /* 004FAE 004fae bra src=None dst=None cc=0 */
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

void g_006000(void)
{
    FN_ENTER(0x6000U);
L_006000: ;
    ITR(0x6000U);
    { /* 006000 006000 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006004: ;
    ITR(0x6004U);
    { /* 006004 006004 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006008: ;
    ITR(0x6008U);
    { /* 006008 006008 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_00600C: ;
    ITR(0x600CU);
    { /* 00600C 00600c movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006010: ;
    ITR(0x6010U);
    { /* 006010 006010 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006014: ;
    ITR(0x6014U);
    { /* 006014 006014 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006018: ;
    ITR(0x6018U);
    { /* 006018 006018 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_00601C: ;
    ITR(0x601CU);
    { /* 00601C 00601c movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006020: ;
    ITR(0x6020U);
    { /* 006020 006020 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006024: ;
    ITR(0x6024U);
    { /* 006024 006024 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006028: ;
    ITR(0x6028U);
    { /* 006028 006028 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_00602C: ;
    ITR(0x602CU);
    { /* 00602C 00602c movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006030: ;
    ITR(0x6030U);
    { /* 006030 006030 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006034: ;
    ITR(0x6034U);
    { /* 006034 006034 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006038: ;
    ITR(0x6038U);
    { /* 006038 006038 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_00603C: ;
    ITR(0x603CU);
    { /* 00603C 00603c movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006040: ;
    ITR(0x6040U);
    { /* 006040 006040 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006044: ;
    ITR(0x6044U);
    { /* 006044 006044 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006048: ;
    ITR(0x6048U);
    { /* 006048 006048 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_00604C: ;
    ITR(0x604CU);
    { /* 00604C 00604c movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006050: ;
    ITR(0x6050U);
    { /* 006050 006050 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006054: ;
    ITR(0x6054U);
    { /* 006054 006054 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006058: ;
    ITR(0x6058U);
    { /* 006058 006058 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_00605C: ;
    ITR(0x605CU);
    { /* 00605C 00605c movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006060: ;
    ITR(0x6060U);
    { /* 006060 006060 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006064: ;
    ITR(0x6064U);
    { /* 006064 006064 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006068: ;
    ITR(0x6068U);
    { /* 006068 006068 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_00606C: ;
    ITR(0x606CU);
    { /* 00606C 00606c movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006070: ;
    ITR(0x6070U);
    { /* 006070 006070 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_006074: ;
    ITR(0x6074U);
    { /* 006074 006074 rts src=None dst=None */
        RTS();
    }
}

void g_006808(void)
{
    FN_ENTER(0x6808U);
    goto L_006808;
L_0067AA: ;
    ITR(0x67AAU);
    { /* 0067AA 0067aa rts src=None dst=None */
        RTS();
    }
L_006808: ;
    ITR(0x6808U);
    { /* 006808 006808 lea.l src=EA(absw r=0 d=0 v=5f0) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x5F0U;
    }
L_00680C: ;
    ITR(0x680CU);
    { /* 00680C 00680c cmpa.l src=EA(an r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        { uint32_t t1 = a0; uint32_t t2 = a2; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00680E: ;
    ITR(0x680EU);
    { /* 00680E 00680e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x67AAU); goto L_0067AA; }
    }
L_006810: ;
    ITR(0x6810U);
    { /* 006810 006810 lea.l src=EA(d16 r=2 d=-20 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a2 + 0xFFFFFFECU);
    }
L_006814: ;
    ITR(0x6814U);
    { /* 006814 006814 move.l src=EA(ind r=1 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = rd32(a1);
        wr32(a2, t1);
        }
    }
L_006816: ;
    ITR(0x6816U);
    { /* 006816 006816 move.l src=EA(d16 r=1 d=4 v=0) dst=EA(d16 r=2 d=4 v=0) */
        { uint32_t t1 = rd32((a1 + 0x4U));
        wr32((a2 + 0x4U), t1);
        }
    }
L_00681C: ;
    ITR(0x681CU);
    { /* 00681C 00681c move.l src=EA(d16 r=1 d=8 v=0) dst=EA(d16 r=2 d=8 v=0) */
        { uint32_t t1 = rd32((a1 + 0x8U));
        wr32((a2 + 0x8U), t1);
        }
    }
L_006822: ;
    ITR(0x6822U);
    { /* 006822 006822 move.l src=EA(d16 r=1 d=12 v=0) dst=EA(d16 r=2 d=12 v=0) */
        { uint32_t t1 = rd32((a1 + 0xCU));
        wr32((a2 + 0xCU), t1);
        }
    }
L_006828: ;
    ITR(0x6828U);
    { /* 006828 006828 move.l src=EA(d16 r=1 d=16 v=0) dst=EA(d16 r=2 d=16 v=0) */
        { uint32_t t1 = rd32((a1 + 0x10U));
        wr32((a2 + 0x10U), t1);
        }
    }
L_00682E: ;
    ITR(0x682EU);
    { /* 00682E 00682e lea.l src=EA(d16 r=2 d=-20 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0xFFFFFFECU);
    }
L_006832: ;
    ITR(0x6832U);
    { /* 006832 006832 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x680CU); goto L_00680C; }
    }
}

void g_00694C(void)
{
    FN_ENTER(0x694CU);
L_00694C: ;
    ITR(0x694CU);
    { /* 00694C 00694c lea.l src=EA(absw r=0 d=0 v=fbc) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFBCU;
    }
L_006950: ;
    ITR(0x6950U);
    { /* 006950 006950 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
    }
L_006952: ;
    ITR(0x6952U);
    { /* 006952 006952 moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xAU;
    }
L_006954: ;
    ITR(0x6954U);
    { /* 006954 006954 move.w src=EA(imm r=0 d=0 v=b6) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xB6U;
        SETW(d1, t1);
        }
    }
L_006958: ;
    ITR(0x6958U);
    { /* 006958 006958 move.w src=EA(imm r=0 d=0 v=32) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x32U;
        SETW(d6, t1);
        }
    }
L_00695C: ;
    ITR(0x695CU);
    { /* 00695C 00695c move.b src=EA(dn r=6 d=0 v=0) dst=EA(absl r=0 d=0 v=69cb) */
        { uint32_t t1 = (d6 & 0xFF);
        wr8(0x69CBU, t1);
        }
    }
L_006962: ;
    ITR(0x6962U);
    { /* 006962 006962 tst.b src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd8(a0);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_006964: ;
    ITR(0x6964U);
    { /* 006964 006964 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006992;
    }
L_006966: ;
    ITR(0x6966U);
    { /* 006966 006966 move.l src=EA(ind r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=69ce) */
        { uint32_t t1 = rd32(a0);
        wr32(0x69CEU, t1);
        }
    }
L_00696C: ;
    ITR(0x696CU);
    { /* 00696C 00696c addi.b src=EA(imm r=0 d=0 v=60) dst=EA(absl r=0 d=0 v=69ce) */
        { uint32_t t1 = 0x60U;
        uint32_t t4 = 0x69CEU;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_006974: ;
    ITR(0x6974U);
    { /* 006974 006974 addi.b src=EA(imm r=0 d=0 v=60) dst=EA(absl r=0 d=0 v=69cf) */
        { uint32_t t1 = 0x60U;
        uint32_t t4 = 0x69CFU;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_00697C: ;
    ITR(0x697CU);
    { /* 00697C 00697c addi.b src=EA(imm r=0 d=0 v=60) dst=EA(absl r=0 d=0 v=69d0) */
        { uint32_t t1 = 0x60U;
        uint32_t t4 = 0x69D0U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_006984: ;
    ITR(0x6984U);
    { /* 006984 006984 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_006986: ;
    ITR(0x6986U);
    { /* 006986 006986 lea.l src=EA(absl r=0 d=0 v=69c6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x69C6U;
    }
L_00698C: ;
    ITR(0x698CU);
    { /* 00698C 00698c bsr src=None dst=None cc=1 */
        CALL(g_0069A0, 0x6990U);
    }
L_006990: ;
    ITR(0x6990U);
    { /* 006990 006990 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_006992: ;
    ITR(0x6992U);
    { /* 006992 006992 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_006994: ;
    ITR(0x6994U);
    { /* 006994 006994 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x4U;
    }
L_006996: ;
    ITR(0x6996U);
    { /* 006996 006996 addi.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00699A: ;
    ITR(0x699AU);
    { /* 00699A 00699a dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x695CU); goto L_00695C; }
        }
    }
L_00699E: ;
    ITR(0x699EU);
    { /* 00699E 00699e rts src=None dst=None */
        RTS();
    }
}

void g_006DAE(void)
{
    FN_ENTER(0x6DAEU);
L_006DAE: ;
    ITR(0x6DAEU);
    { /* 006DAE 006dae move.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        SETW(d2, t1);
        }
    }
L_006DB2: ;
    ITR(0x6DB2U);
    { /* 006DB2 006db2 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_006DB4: ;
    ITR(0x6DB4U);
    { /* 006DB4 006db4 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_006DB8: ;
    ITR(0x6DB8U);
    { /* 006DB8 006db8 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 5, 16);
        SETW(d2, t1);
        }
    }
L_006DBA: ;
    ITR(0x6DBAU);
    { /* 006DBA 006dba addi.w src=EA(imm r=0 d=0 v=28) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_006DBE: ;
    ITR(0x6DBEU);
    { /* 006DBE 006dbe move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_006DC0: ;
    ITR(0x6DC0U);
    { /* 006DC0 006dc0 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_006DC2: ;
    ITR(0x6DC2U);
    { /* 006DC2 006dc2 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_006DC4: ;
    ITR(0x6DC4U);
    { /* 006DC4 006dc4 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_006DC6: ;
    ITR(0x6DC6U);
    { /* 006DC6 006dc6 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_006DC8: ;
    ITR(0x6DC8U);
    { /* 006DC8 006dc8 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_006DCA: ;
    ITR(0x6DCAU);
    { /* 006DCA 006dca addi.w src=EA(imm r=0 d=0 v=28) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_006DCE: ;
    ITR(0x6DCEU);
    { /* 006DCE 006dce move.w src=EA(absw r=0 d=0 v=d4e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0xD4EU);
        SETW(d2, t1);
        }
    }
L_006DD2: ;
    ITR(0x6DD2U);
    { /* 006DD2 006dd2 addi.w src=EA(imm r=0 d=0 v=57) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x57U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006DD6: ;
    ITR(0x6DD6U);
    { /* 006DD6 006dd6 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_006DDA: ;
    ITR(0x6DDAU);
    { /* 006DDA 006dda jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x6DE0U);
    }
L_006DE0: ;
    ITR(0x6DE0U);
    { /* 006DE0 006de0 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_006DE4: ;
    ITR(0x6DE4U);
    { /* 006DE4 006de4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=d4e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xD4EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006DE8: ;
    ITR(0x6DE8U);
    { /* 006DE8 006de8 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=d4e) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0xD4EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_006DEE: ;
    ITR(0x6DEEU);
    { /* 006DEE 006dee rts src=None dst=None */
        RTS();
    }
}

void g_007104(void)
{
    FN_ENTER(0x7104U);
L_007104: ;
    ITR(0x7104U);
    { /* 007104 007104 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_007108: ;
    ITR(0x7108U);
    { /* 007108 007108 rts src=None dst=None */
        RTS();
    }
}

void g_00710A(void)
{
    FN_ENTER(0x710AU);
L_00710A: ;
    ITR(0x710AU);
    { /* 00710A 00710a move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
    { g_00710C(); return; }
}

void g_00710C(void)
{
    FN_ENTER(0x710CU);
L_00710C: ;
    ITR(0x710CU);
    { /* 00710C 00710c subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d1 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00710E: ;
    ITR(0x710EU);
    { /* 00710E 00710e bcc src=None dst=None cc=6 */
        if (COND_6) { g_00710A(); return; }
    }
L_007110: ;
    ITR(0x7110U);
    { /* 007110 007110 rts src=None dst=None */
        RTS();
    }
}

void g_007112(void)
{
    FN_ENTER(0x7112U);
L_007112: ;
    ITR(0x7112U);
    { /* 007112 007112 move.w src=EA(imm r=0 d=0 v=a9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xA9U;
        SETW(d0, t1);
        }
    }
L_007116: ;
    ITR(0x7116U);
    { /* 007116 007116 move.b src=EA(imm r=0 d=0 v=6d) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x6DU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_00711A: ;
    ITR(0x711AU);
    { /* 00711A 00711a move.b src=EA(imm r=0 d=0 v=b6) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xB6U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_00711E: ;
    ITR(0x711EU);
    { /* 00711E 00711e move.b src=EA(imm r=0 d=0 v=db) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xDBU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_007122: ;
    ITR(0x7122U);
    { /* 007122 007122 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x7116U); goto L_007116; }
        }
    }
L_007126: ;
    ITR(0x7126U);
    { /* 007126 007126 move.b src=EA(imm r=0 d=0 v=6d) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x6DU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_00712A: ;
    ITR(0x712AU);
    { /* 00712A 00712a move.b src=EA(imm r=0 d=0 v=b6) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xB6U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00712E: ;
    ITR(0x712EU);
    { /* 00712E 00712e rts src=None dst=None */
        RTS();
    }
}

void g_007250(void)
{
    FN_ENTER(0x7250U);
L_007250: ;
    ITR(0x7250U);
    { /* 007250 007250 move.w src=EA(d16 r=6 d=-16 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFF0U));
        SETW(d0, t1);
        }
    }
L_007254: ;
    ITR(0x7254U);
    { /* 007254 007254 cmp.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_007258: ;
    ITR(0x7258U);
    { /* 007258 007258 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_007260;
    }
L_00725A: ;
    ITR(0x725AU);
    { /* 00725A 00725a move.w src=EA(d16 r=6 d=-14 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFF2U));
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00725E: ;
    ITR(0x725EU);
    { /* 00725E 00725e bra src=None dst=None cc=0 */
        goto L_007268;
    }
L_007260: ;
    ITR(0x7260U);
    { /* 007260 007260 move.w src=EA(d16 r=6 d=-26 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE6U));
        SETW(d0, t1);
        }
    }
L_007264: ;
    ITR(0x7264U);
    { /* 007264 007264 andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_007268: ;
    ITR(0x7268U);
    { /* 007268 007268 rts src=None dst=None */
        RTS();
    }
}

void g_0072EA(void)
{
    FN_ENTER(0x72EAU);
L_0072EA: ;
    ITR(0x72EAU);
    { /* 0072EA 0072ea bsr src=None dst=None cc=1 */
        CALL(g_0072F2, 0x72EEU);
    }
L_0072EE: ;
    ITR(0x72EEU);
    { /* 0072EE 0072ee move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff8604) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xFFFF8604U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_0072F2(); return; }
}

void g_0072F2(void)
{
    FN_ENTER(0x72F2U);
L_0072F2: ;
    ITR(0x72F2U);
    { /* 0072F2 0072f2 move_from_sr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, get_sr());
    }
L_0072F4: ;
    ITR(0x72F4U);
    { /* 0072F4 0072f4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0072F6: ;
    ITR(0x72F6U);
    { /* 0072F6 0072f6 moveq.l src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x18U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0072F8: ;
    ITR(0x72F8U);
    { /* 0072F8 0072f8 bsr src=None dst=None cc=1 */
        CALL(g_007302, 0x72FCU);
    }
L_0072FC: ;
    ITR(0x72FCU);
    { /* 0072FC 0072fc move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_0072FE: ;
    ITR(0x72FEU);
    { /* 0072FE 0072fe move_to_sr.w src=EA(post r=7 d=0 v=0) dst=None */
        uint32_t t1 = a7; a7 += 2;
        set_sr(rd16(t1));
    }
L_007300: ;
    ITR(0x7300U);
    { /* 007300 007300 rts src=None dst=None */
        RTS();
    }
}

void g_007508(void)
{
    FN_ENTER(0x7508U);
    goto L_007508;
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
L_007508: ;
    ITR(0x7508U);
    { /* 007508 007508 cmpi.w src=EA(imm r=0 d=0 v=190) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x190U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00750C: ;
    ITR(0x750CU);
    { /* 00750C 00750c bcc src=None dst=None cc=15 */
        if (COND_15) { g_007448(); return; }
    }
L_007510: ;
    ITR(0x7510U);
    { /* 007510 007510 clr.w src=None dst=EA(d16 r=5 d=12 v=0) */
        wr16((a5 + 0xCU), 0);
    }
L_007514: ;
    ITR(0x7514U);
    { /* 007514 007514 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=3 d=34 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a3 + 0x22U), t1);
        }
    }
L_00751A: ;
    ITR(0x751AU);
    { /* 00751A 00751a bra src=None dst=None cc=0 */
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

void g_007C46(void)
{
    FN_ENTER(0x7C46U);
L_007C46: ;
    ITR(0x7C46U);
    { /* 007C46 007c46 rts src=None dst=None */
        RTS();
    }
}

void g_007D66(void)
{
    FN_ENTER(0x7D66U);
L_007D66: ;
    ITR(0x7D66U);
    { /* 007D66 007d66 rts src=None dst=None */
        RTS();
    }
}

void g_007FC0(void)
{
    FN_ENTER(0x7FC0U);
L_007FC0: ;
    ITR(0x7FC0U);
    { /* 007FC0 007fc0 bra src=None dst=None cc=0 */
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

void g_008AAA(void)
{
    FN_ENTER(0x8AAAU);
L_008AAA: ;
    ITR(0x8AAAU);
    { /* 008AAA 008aaa move.w src=EA(absl r=0 d=0 v=8d06) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D06U);
        SETW(d0, t1);
        }
    }
L_008AB0: ;
    ITR(0x8AB0U);
    { /* 008AB0 008ab0 move.w src=EA(absl r=0 d=0 v=8d08) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D08U);
        SETW(d1, t1);
        }
    }
L_008AB6: ;
    ITR(0x8AB6U);
    { /* 008AB6 008ab6 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_008ABA: ;
    ITR(0x8ABAU);
    { /* 008ABA 008aba sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_008ABE: ;
    ITR(0x8ABEU);
    { /* 008ABE 008abe movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x526U);
    }
L_008AC2: ;
    ITR(0x8AC2U);
    { /* 008AC2 008ac2 lea.l src=EA(d16 r=1 d=100 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a1 + 0x64U);
    }
L_008AC6: ;
    ITR(0x8AC6U);
    { /* 008AC6 008ac6 lea.l src=EA(d16 r=1 d=48 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x30U);
    }
L_008ACA: ;
    ITR(0x8ACAU);
    { /* 008ACA 008aca move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_008ACC: ;
    ITR(0x8ACCU);
    { /* 008ACC 008acc move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_008ACE: ;
    ITR(0x8ACEU);
    { /* 008ACE 008ace asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_008AD0: ;
    ITR(0x8AD0U);
    { /* 008AD0 008ad0 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_008AD2: ;
    ITR(0x8AD2U);
    { /* 008AD2 008ad2 andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_008AD6: ;
    ITR(0x8AD6U);
    { /* 008AD6 008ad6 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_008AD8: ;
    ITR(0x8AD8U);
    { /* 008AD8 008ad8 adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d5 & 0xFFFF));
    }
L_008ADA: ;
    ITR(0x8ADAU);
    { /* 008ADA 008ada asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_008ADC: ;
    ITR(0x8ADCU);
    { /* 008ADC 008adc adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d5 & 0xFFFF));
    }
L_008ADE: ;
    ITR(0x8ADEU);
    { /* 008ADE 008ade cmpa.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t1 = a1; uint32_t t2 = a0; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_008AE0: ;
    ITR(0x8AE0U);
    { /* 008AE0 008ae0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_008B06;
    }
L_008AE2: ;
    ITR(0x8AE2U);
    { /* 008AE2 008ae2 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x526U);
    }
L_008AE6: ;
    ITR(0x8AE6U);
    { /* 008AE6 008ae6 adda.w src=EA(imm r=0 d=0 v=5dc) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x5DCU;
    }
L_008AEA: ;
    ITR(0x8AEAU);
    { /* 008AEA 008aea cmpa.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t1 = a1; uint32_t t2 = a0; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_008AEC: ;
    ITR(0x8AECU);
    { /* 008AEC 008aec bcc src=None dst=None cc=12 */
        if (COND_12) goto L_008B06;
    }
L_008AEE: ;
    ITR(0x8AEEU);
    { /* 008AEE 008aee move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=0 d=49 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a0 + 0x31U), t1);
        }
    }
L_008AF4: ;
    ITR(0x8AF4U);
    { /* 008AF4 008af4 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=0 d=50 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a0 + 0x32U), t1);
        }
    }
L_008AFA: ;
    ITR(0x8AFAU);
    { /* 008AFA 008afa move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=0 d=97 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a0 + 0x61U), t1);
        }
    }
L_008B00: ;
    ITR(0x8B00U);
    { /* 008B00 008b00 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(d16 r=0 d=98 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a0 + 0x62U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_008B06: ;
    ITR(0x8B06U);
    { /* 008B06 008b06 rts src=None dst=None */
        RTS();
    }
}

void g_008D50(void)
{
    FN_ENTER(0x8D50U);
L_008D50: ;
    ITR(0x8D50U);
    { /* 008D50 008d50 lea.l src=EA(absw r=0 d=0 v=154a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x154AU;
    }
L_008D54: ;
    ITR(0x8D54U);
    { /* 008D54 008d54 move.w src=EA(imm r=0 d=0 v=b3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xB3U;
        SETW(d0, t1);
        }
    }
L_008D58: ;
    ITR(0x8D58U);
    { /* 008D58 008d58 clr.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        wr8(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_008D5A: ;
    ITR(0x8D5AU);
    { /* 008D5A 008d5a dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x8D58U); goto L_008D58; }
        }
    }
L_008D5E: ;
    ITR(0x8D5EU);
    { /* 008D5E 008d5e rts src=None dst=None */
        RTS();
    }
}

void g_008D90(void)
{
    FN_ENTER(0x8D90U);
L_008D90: ;
    ITR(0x8D90U);
    { /* 008D90 008d90 lea.l src=EA(absw r=0 d=0 v=15fe) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x15FEU;
    }
L_008D94: ;
    ITR(0x8D94U);
    { /* 008D94 008d94 move.w src=EA(imm r=0 d=0 v=10b7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10B7U;
        SETW(d0, t1);
        }
    }
L_008D98: ;
    ITR(0x8D98U);
    { /* 008D98 008d98 clr.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        wr8(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_008D9A: ;
    ITR(0x8D9AU);
    { /* 008D9A 008d9a dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x8D98U); goto L_008D98; }
        }
    }
L_008D9E: ;
    ITR(0x8D9EU);
    { /* 008D9E 008d9e rts src=None dst=None */
        RTS();
    }
}

void g_008ED8(void)
{
    FN_ENTER(0x8ED8U);
L_008ED8: ;
    ITR(0x8ED8U);
    { /* 008ED8 008ed8 nop src=None dst=None */
        ;
    }
L_008EDA: ;
    ITR(0x8EDAU);
    { /* 008EDA 008eda clr.w src=None dst=EA(absw r=0 d=0 v=3c2) */
        wr16(0x3C2U, 0);
    }
L_008EDE: ;
    ITR(0x8EDEU);
    { /* 008EDE 008ede lea.l src=EA(absw r=0 d=0 v=15fe) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x15FEU;
    }
L_008EE2: ;
    ITR(0x8EE2U);
    { /* 008EE2 008ee2 movea.l src=EA(absw r=0 d=0 v=f98) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xF98U);
    }
L_008EE6: ;
    ITR(0x8EE6U);
    { /* 008EE6 008ee6 move.l src=EA(imm r=0 d=0 v=14c6) dst=EA(absw r=0 d=0 v=1540) */
        { uint32_t t1 = 0x14C6U;
        wr32(0x1540U, t1);
        }
    }
L_008EEE: ;
    ITR(0x8EEEU);
    { /* 008EEE 008eee move.w src=EA(imm r=0 d=0 v=9) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        a7 -= 2;
        wr16(a7, t1);
        }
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
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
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
        { g_008DA0(); return; }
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

void g_009BE8(void)
{
    FN_ENTER(0x9BE8U);
L_009BE8: ;
    ITR(0x9BE8U);
    { /* 009BE8 009be8 lea.l src=EA(absw r=0 d=0 v=75e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x75EU;
    }
L_009BEC: ;
    ITR(0x9BECU);
    { /* 009BEC 009bec clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_009BEE: ;
    ITR(0x9BEEU);
    { /* 009BEE 009bee move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d1, t1);
        }
    }
L_009BF0: ;
    ITR(0x9BF0U);
    { /* 009BF0 009bf0 ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_009BF2: ;
    ITR(0x9BF2U);
    { /* 009BF2 009bf2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_009BF4: ;
    ITR(0x9BF4U);
    { /* 009BF4 009bf4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009BF6: ;
    ITR(0x9BF6U);
    { /* 009BF6 009bf6 cmpi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009BFA: ;
    ITR(0x9BFAU);
    { /* 009BFA 009bfa bcc src=None dst=None cc=13 */
        if (COND_13) goto L_009BFE;
    }
L_009BFC: ;
    ITR(0x9BFCU);
    { /* 009BFC 009bfc moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x1U;
    }
L_009BFE: ;
    ITR(0x9BFEU);
    { /* 009BFE 009bfe cmp.b src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009C00: ;
    ITR(0x9C00U);
    { /* 009C00 009c00 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009C0A;
    }
L_009C02: ;
    ITR(0x9C02U);
    { /* 009C02 009c02 tst.b src=None dst=EA(idx r=0 d=0 v=0) */
        { uint32_t t = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_009C06: ;
    ITR(0x9C06U);
    { /* 009C06 009c06 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009C0C;
    }
L_009C08: ;
    ITR(0x9C08U);
    { /* 009C08 009c08 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x9BF2U); goto L_009BF2; }
    }
L_009C0A: ;
    ITR(0x9C0AU);
    { /* 009C0A 009c0a rts src=None dst=None */
        RTS();
    }
L_009C0C: ;
    ITR(0x9C0CU);
    { /* 009C0C 009c0c moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d4, 0xFFFFFFFFU, 0x80000000U);
    }
L_009C0E: ;
    ITR(0x9C0EU);
    { /* 009C0E 009c0e rts src=None dst=None */
        RTS();
    }
}

void g_009C66(void)
{
    FN_ENTER(0x9C66U);
L_009C66: ;
    ITR(0x9C66U);
    { /* 009C66 009c66 tst.b src=None dst=EA(d16 r=6 d=18 v=0) */
        { uint32_t t = rd8((a6 + 0x12U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_009C6A: ;
    ITR(0x9C6AU);
    { /* 009C6A 009c6a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009C78;
    }
L_009C6C: ;
    ITR(0x9C6CU);
    { /* 009C6C 009c6c addq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=426 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0x1AAU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_009C70: ;
    ITR(0x9C70U);
    { /* 009C70 009c70 andi.b src=EA(imm r=0 d=0 v=7f) dst=EA(d16 r=6 d=426 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t4 = (a6 + 0x1AAU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_009C76: ;
    ITR(0x9C76U);
    { /* 009C76 009c76 rts src=None dst=None */
        RTS();
    }
L_009C78: ;
    ITR(0x9C78U);
    { /* 009C78 009c78 move.b src=EA(d16 r=4 d=10 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xAU));
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_009C7C: ;
    ITR(0x9C7CU);
    { /* 009C7C 009c7c bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x9C80U);
    }
L_009C80: ;
    ITR(0x9C80U);
    { /* 009C80 009c80 andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009C84: ;
    ITR(0x9C84U);
    { /* 009C84 009c84 cmp.b src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_009C86: ;
    ITR(0x9C86U);
    { /* 009C86 009c86 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_009C8A;
    }
L_009C88: ;
    ITR(0x9C88U);
    { /* 009C88 009c88 rts src=None dst=None */
        RTS();
    }
L_009C8A: ;
    ITR(0x9C8AU);
    { /* 009C8A 009c8a move.b src=EA(d16 r=6 d=17 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x11U));
        SETB(d5, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_009C8E: ;
    ITR(0x9C8EU);
    { /* 009C8E 009c8e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_009CB0;
    }
L_009C90: ;
    ITR(0x9C90U);
    { /* 009C90 009c90 move.b src=EA(ind r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd8(a4);
        SETB(d6, t1);
        }
    }
L_009C92: ;
    ITR(0x9C92U);
    { /* 009C92 009c92 ext.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, SX8(d6));
        FLAGS_LOGIC((d6 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_009C94: ;
    ITR(0x9C94U);
    { /* 009C94 009c94 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x9C98U);
    }
L_009C98: ;
    ITR(0x9C98U);
    { /* 009C98 009c98 move.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        d1 = t1;
        }
    }
L_009C9E: ;
    ITR(0x9C9EU);
    { /* 009C9E 009c9e divu.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t dv_ = (d6 & 0xFFFF); if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d1, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d1 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_009CA0: ;
    ITR(0x9CA0U);
    { /* 009CA0 009ca0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_009CA2: ;
    ITR(0x9CA2U);
    { /* 009CA2 009ca2 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_009CA4: ;
    ITR(0x9CA4U);
    { /* 009CA4 009ca4 cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009CA6: ;
    ITR(0x9CA6U);
    { /* 009CA6 009ca6 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_009CAE;
    }
L_009CA8: ;
    ITR(0x9CA8U);
    { /* 009CA8 009ca8 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_009CAA: ;
    ITR(0x9CAAU);
    { /* 009CAA 009caa addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009CAC: ;
    ITR(0x9CACU);
    { /* 009CAC 009cac bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x9CA4U); goto L_009CA4; }
    }
L_009CAE: ;
    ITR(0x9CAEU);
    { /* 009CAE 009cae move.b src=EA(dn r=6 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFF);
        SETB(d5, t1);
        }
    }
L_009CB0: ;
    ITR(0x9CB0U);
    { /* 009CB0 009cb0 movea.l src=EA(absw r=0 d=0 v=e60) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0xE60U);
    }
L_009CB4: ;
    ITR(0x9CB4U);
    { /* 009CB4 009cb4 move.b src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFF);
        SETB(d0, t1);
        }
    }
L_009CB6: ;
    ITR(0x9CB6U);
    { /* 009CB6 009cb6 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_009CB8: ;
    ITR(0x9CB8U);
    { /* 009CB8 009cb8 muls.w src=EA(imm r=0 d=0 v=28) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d0 * (int32_t)(int16_t)0x28U);
        d0 = t1;
        }
    }
L_009CBC: ;
    ITR(0x9CBCU);
    { /* 009CBC 009cbc adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d0 & 0xFFFF));
    }
L_009CBE: ;
    ITR(0x9CBEU);
    { /* 009CBE 009cbe tst.w src=None dst=EA(d16 r=3 d=8 v=0) */
        { uint32_t t = rd16((a3 + 0x8U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_009CC2: ;
    ITR(0x9CC2U);
    { /* 009CC2 009cc2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009CE2;
    }
L_009CC4: ;
    ITR(0x9CC4U);
    { /* 009CC4 009cc4 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_009CE2;
    }
L_009CC6: ;
    ITR(0x9CC6U);
    { /* 009CC6 009cc6 move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=3 d=25 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a3 + 0x19U), t1);
        }
    }
L_009CCC: ;
    ITR(0x9CCCU);
    { /* 009CCC 009ccc move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=18 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a6 + 0x12U), t1);
        }
    }
L_009CD2: ;
    ITR(0x9CD2U);
    { /* 009CD2 009cd2 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_009CD4: ;
    ITR(0x9CD4U);
    { /* 009CD4 009cd4 bset.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d5) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        d0 = t2 | (1u << t1);
        }
    }
L_009CD6: ;
    ITR(0x9CD6U);
    { /* 009CD6 009cd6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=20 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0x14U), t1);
        }
    }
L_009CDA: ;
    ITR(0x9CDAU);
    { /* 009CDA 009cda clr.w src=None dst=EA(d16 r=6 d=22 v=0) */
        wr16((a6 + 0x16U), 0);
    }
L_009CDE: ;
    ITR(0x9CDEU);
    { /* 009CDE 009cde clr.w src=None dst=EA(d16 r=6 d=424 v=0) */
        wr16((a6 + 0x1A8U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_009CE2: ;
    ITR(0x9CE2U);
    { /* 009CE2 009ce2 rts src=None dst=None */
        RTS();
    }
}

void g_00A018(void)
{
    FN_ENTER(0xA018U);
L_00A018: ;
    ITR(0xA018U);
    { /* 00A018 00a018 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00A01A: ;
    ITR(0xA01AU);
    { /* 00A01A 00a01a tst.w src=None dst=EA(absw r=0 d=0 v=484) */
        { uint32_t t = rd16(0x484U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00A01E: ;
    ITR(0xA01EU);
    { /* 00A01E 00a01e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00A072;
    }
L_00A020: ;
    ITR(0xA020U);
    { /* 00A020 00a020 bsr src=None dst=None cc=1 */
        CALL(g_009676, 0xA024U);
    }
L_00A024: ;
    ITR(0xA024U);
    { /* 00A024 00a024 lea.l src=EA(pcd r=0 d=0 v=9e64) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x9E64U;
    }
L_00A028: ;
    ITR(0xA028U);
    { /* 00A028 00a028 move.w src=EA(d16 r=5 d=10 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xAU));
        SETW(d0, t1);
        }
    }
L_00A02C: ;
    ITR(0xA02CU);
    { /* 00A02C 00a02c asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_00A02E: ;
    ITR(0xA02EU);
    { /* 00A02E 00a02e movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_00A032: ;
    ITR(0xA032U);
    { /* 00A032 00a032 jsr src=EA(ind r=0 d=0 v=0) dst=None */
        CALL_DYN(a0, 0xA034U);
    }
L_00A034: ;
    ITR(0xA034U);
    { /* 00A034 00a034 move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00A036: ;
    ITR(0xA036U);
    { /* 00A036 00a036 bsr src=None dst=None cc=1 */
        CALL(g_00A178, 0xA03AU);
    }
L_00A03A: ;
    ITR(0xA03AU);
    { /* 00A03A 00a03a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_00A03C: ;
    ITR(0xA03CU);
    { /* 00A03C 00a03c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_00A03E: ;
    ITR(0xA03EU);
    { /* 00A03E 00a03e move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00A040: ;
    ITR(0xA040U);
    { /* 00A040 00a040 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00A044: ;
    ITR(0xA044U);
    { /* 00A044 00a044 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00A048: ;
    ITR(0xA048U);
    { /* 00A048 00a048 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A04C: ;
    ITR(0xA04CU);
    { /* 00A04C 00a04c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00A050: ;
    ITR(0xA050U);
    { /* 00A050 00a050 bsr src=None dst=None cc=1 */
        CALL(g_00B314, 0xA054U);
    }
L_00A054: ;
    ITR(0xA054U);
    { /* 00A054 00a054 tst.w src=None dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t = rd16((a5 + 0x8U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00A058: ;
    ITR(0xA058U);
    { /* 00A058 00a058 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00A2B2;
    }
L_00A05C: ;
    ITR(0xA05CU);
    { /* 00A05C 00a05c move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00A05E: ;
    ITR(0xA05EU);
    { /* 00A05E 00a05e jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xA064U);
    }
L_00A064: ;
    ITR(0xA064U);
    { /* 00A064 00a064 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_00A066: ;
    ITR(0xA066U);
    { /* 00A066 00a066 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00A06A: ;
    ITR(0xA06AU);
    { /* 00A06A 00a06a tst.w src=None dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t = rd16((a5 + 0x10U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00A06E: ;
    ITR(0xA06EU);
    { /* 00A06E 00a06e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00A078;
    }
L_00A070: ;
    ITR(0xA070U);
    { /* 00A070 00a070 rts src=None dst=None */
        RTS();
    }
L_00A072: ;
    ITR(0xA072U);
    { /* 00A072 00a072 bsr src=None dst=None cc=1 */
        CALL(g_00A3C6, 0xA076U);
    }
L_00A076: ;
    ITR(0xA076U);
    { /* 00A076 00a076 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xA034U); goto L_00A034; }
    }
L_00A078: ;
    ITR(0xA078U);
    { /* 00A078 00a078 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00A07A: ;
    ITR(0xA07AU);
    { /* 00A07A 00a07a move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00A07E: ;
    ITR(0xA07EU);
    { /* 00A07E 00a07e bsr src=None dst=None cc=1 */
        CALL(g_00A140, 0xA082U);
    }
L_00A082: ;
    ITR(0xA082U);
    { /* 00A082 00a082 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=20 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x14U), t1);
        }
    }
L_00A086: ;
    ITR(0xA086U);
    { /* 00A086 00a086 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=22 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x16U), t1);
        }
    }
L_00A08A: ;
    ITR(0xA08AU);
    { /* 00A08A 00a08a sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00A08E: ;
    ITR(0xA08EU);
    { /* 00A08E 00a08e sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00A092: ;
    ITR(0xA092U);
    { /* 00A092 00a092 move.w src=EA(d16 r=5 d=16 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x10U));
        SETW(d2, t1);
        }
    }
L_00A096: ;
    ITR(0xA096U);
    { /* 00A096 00a096 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A09A: ;
    ITR(0xA09AU);
    { /* 00A09A 00a09a bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00A0EC;
    }
L_00A09C: ;
    ITR(0xA09CU);
    { /* 00A09C 00a09c addi.w src=EA(imm r=0 d=0 v=aa) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xAAU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A0A0: ;
    ITR(0xA0A0U);
    { /* 00A0A0 00a0a0 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00A0A4: ;
    ITR(0xA0A4U);
    { /* 00A0A4 00a0a4 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0xA0AAU);
    }
L_00A0AA: ;
    ITR(0xA0AAU);
    { /* 00A0AA 00a0aa movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00A0AE: ;
    ITR(0xA0AEU);
    { /* 00A0AE 00a0ae move.w src=EA(d16 r=4 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x4U));
        SETW(d0, t1);
        }
    }
L_00A0B2: ;
    ITR(0xA0B2U);
    { /* 00A0B2 00a0b2 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00A0B6: ;
    ITR(0xA0B6U);
    { /* 00A0B6 00a0b6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00A0C8;
    }
L_00A0B8: ;
    ITR(0xA0B8U);
    { /* 00A0B8 00a0b8 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A0BC: ;
    ITR(0xA0BCU);
    { /* 00A0BC 00a0bc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00A0EA;
    }
L_00A0BE: ;
    ITR(0xA0BEU);
    { /* 00A0BE 00a0be bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xA0C2U);
    }
L_00A0C2: ;
    ITR(0xA0C2U);
    { /* 00A0C2 00a0c2 andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00A0C6: ;
    ITR(0xA0C6U);
    { /* 00A0C6 00a0c6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00A0EA;
    }
L_00A0C8: ;
    ITR(0xA0C8U);
    { /* 00A0C8 00a0c8 move.w src=EA(d16 r=5 d=16 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x10U));
        SETW(d2, t1);
        }
    }
L_00A0CC: ;
    ITR(0xA0CCU);
    { /* 00A0CC 00a0cc addi.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00A0D0: ;
    ITR(0xA0D0U);
    { /* 00A0D0 00a0d0 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00A0D2: ;
    ITR(0xA0D2U);
    { /* 00A0D2 00a0d2 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A0D4: ;
    ITR(0xA0D4U);
    { /* 00A0D4 00a0d4 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00A0D8: ;
    ITR(0xA0D8U);
    { /* 00A0D8 00a0d8 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00A0DC: ;
    ITR(0xA0DCU);
    { /* 00A0DC 00a0dc bsr src=None dst=None cc=1 */
        CALL(g_0084D8, 0xA0E0U);
    }
L_00A0E0: ;
    ITR(0xA0E0U);
    { /* 00A0E0 00a0e0 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00A0E4: ;
    ITR(0xA0E4U);
    { /* 00A0E4 00a0e4 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a5 + 0x10U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00A0EA: ;
    ITR(0xA0EAU);
    { /* 00A0EA 00a0ea rts src=None dst=None */
        RTS();
    }
L_00A0EC: ;
    ITR(0xA0ECU);
    { /* 00A0EC 00a0ec subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00A0F0: ;
    ITR(0xA0F0U);
    { /* 00A0F0 00a0f0 addi.w src=EA(imm r=0 d=0 v=12e) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x12EU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A0F4: ;
    ITR(0xA0F4U);
    { /* 00A0F4 00a0f4 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00A0F8: ;
    ITR(0xA0F8U);
    { /* 00A0F8 00a0f8 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0xA0FEU);
    }
L_00A0FE: ;
    ITR(0xA0FEU);
    { /* 00A0FE 00a0fe movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00A102: ;
    ITR(0xA102U);
    { /* 00A102 00a102 move.w src=EA(d16 r=4 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x4U));
        SETW(d0, t1);
        }
    }
L_00A106: ;
    ITR(0xA106U);
    { /* 00A106 00a106 andi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00A10A: ;
    ITR(0xA10AU);
    { /* 00A10A 00a10a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00A11C;
    }
L_00A10C: ;
    ITR(0xA10CU);
    { /* 00A10C 00a10c cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A110: ;
    ITR(0xA110U);
    { /* 00A110 00a110 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xA0EAU); goto L_00A0EA; }
    }
L_00A112: ;
    ITR(0xA112U);
    { /* 00A112 00a112 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xA116U);
    }
L_00A116: ;
    ITR(0xA116U);
    { /* 00A116 00a116 andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00A11A: ;
    ITR(0xA11AU);
    { /* 00A11A 00a11a bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0xA0EAU); goto L_00A0EA; }
    }
L_00A11C: ;
    ITR(0xA11CU);
    { /* 00A11C 00a11c move.w src=EA(d16 r=5 d=16 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x10U));
        SETW(d2, t1);
        }
    }
L_00A120: ;
    ITR(0xA120U);
    { /* 00A120 00a120 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00A124: ;
    ITR(0xA124U);
    { /* 00A124 00a124 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00A126: ;
    ITR(0xA126U);
    { /* 00A126 00a126 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A128: ;
    ITR(0xA128U);
    { /* 00A128 00a128 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00A12C: ;
    ITR(0xA12CU);
    { /* 00A12C 00a12c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00A130: ;
    ITR(0xA130U);
    { /* 00A130 00a130 bsr src=None dst=None cc=1 */
        CALL(g_0084D8, 0xA134U);
    }
L_00A134: ;
    ITR(0xA134U);
    { /* 00A134 00a134 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00A138: ;
    ITR(0xA138U);
    { /* 00A138 00a138 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a5 + 0x10U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00A13E: ;
    ITR(0xA13EU);
    { /* 00A13E 00a13e rts src=None dst=None */
        RTS();
    }
L_00A2B2: ;
    ITR(0xA2B2U);
    { /* 00A2B2 00a2b2 bsr src=None dst=None cc=1 */
        CALL(g_00A262, 0xA2B4U);
    }
L_00A2B4: ;
    ITR(0xA2B4U);
    { /* 00A2B4 00a2b4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xA05CU); goto L_00A05C; }
    }
}

void g_00AAE0(void)
{
    FN_ENTER(0xAAE0U);
L_00AAE0: ;
    ITR(0xAAE0U);
    { /* 00AAE0 00aae0 moveq.l src=EA(imm r=0 d=0 v=ffffffc0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFC0U;
    }
L_00AAE2: ;
    ITR(0xAAE2U);
    { /* 00AAE2 00aae2 moveq.l src=EA(imm r=0 d=0 v=ffffffc0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFC0U;
    }
L_00AAE4: ;
    ITR(0xAAE4U);
    { /* 00AAE4 00aae4 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x7U;
    }
L_00AAE6: ;
    ITR(0xAAE6U);
    { /* 00AAE6 00aae6 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d6, t1);
        }
    }
L_00AAEA: ;
    ITR(0xAAEAU);
    { /* 00AAEA 00aaea move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d7, t1);
        }
    }
L_00AAEE: ;
    ITR(0xAAEEU);
    { /* 00AAEE 00aaee sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_00AAF2: ;
    ITR(0xAAF2U);
    { /* 00AAF2 00aaf2 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00AAF6: ;
    ITR(0xAAF6U);
    { /* 00AAF6 00aaf6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00AAF8: ;
    ITR(0xAAF8U);
    { /* 00AAF8 00aaf8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_00AAFA: ;
    ITR(0xAAFAU);
    { /* 00AAFA 00aafa add.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00AAFC: ;
    ITR(0xAAFCU);
    { /* 00AAFC 00aafc add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00AAFE: ;
    ITR(0xAAFEU);
    { /* 00AAFE 00aafe bsr src=None dst=None cc=1 */
        CALL(g_00AB86, 0xAB02U);
    }
L_00AB02: ;
    ITR(0xAB02U);
    { /* 00AB02 00ab02 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00AB06: ;
    ITR(0xAB06U);
    { /* 00AB06 00ab06 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xAAF6U); goto L_00AAF6; }
        }
    }
L_00AB0A: ;
    ITR(0xAB0AU);
    { /* 00AB0A 00ab0a tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00AB0C: ;
    ITR(0xAB0CU);
    { /* 00AB0C 00ab0c bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00AB16;
    }
L_00AB0E: ;
    ITR(0xAB0EU);
    { /* 00AB0E 00ab0e neg.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d1, t2);
        }
    }
L_00AB10: ;
    ITR(0xAB10U);
    { /* 00AB10 00ab10 moveq.l src=EA(imm r=0 d=0 v=ffffffc0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFC0U;
    }
L_00AB12: ;
    ITR(0xAB12U);
    { /* 00AB12 00ab12 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x7U;
    }
L_00AB14: ;
    ITR(0xAB14U);
    { /* 00AB14 00ab14 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xAAF6U); goto L_00AAF6; }
    }
L_00AB16: ;
    ITR(0xAB16U);
    { /* 00AB16 00ab16 moveq.l src=EA(imm r=0 d=0 v=ffffffc0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFC0U;
    }
L_00AB18: ;
    ITR(0xAB18U);
    { /* 00AB18 00ab18 moveq.l src=EA(imm r=0 d=0 v=ffffffc0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFC0U;
    }
L_00AB1A: ;
    ITR(0xAB1AU);
    { /* 00AB1A 00ab1a moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x7U;
    }
L_00AB1C: ;
    ITR(0xAB1CU);
    { /* 00AB1C 00ab1c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00AB1E: ;
    ITR(0xAB1EU);
    { /* 00AB1E 00ab1e move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_00AB20: ;
    ITR(0xAB20U);
    { /* 00AB20 00ab20 add.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00AB22: ;
    ITR(0xAB22U);
    { /* 00AB22 00ab22 add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00AB24: ;
    ITR(0xAB24U);
    { /* 00AB24 00ab24 bsr src=None dst=None cc=1 */
        CALL(g_00AB86, 0xAB28U);
    }
L_00AB28: ;
    ITR(0xAB28U);
    { /* 00AB28 00ab28 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00AB2C: ;
    ITR(0xAB2CU);
    { /* 00AB2C 00ab2c dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xAB1CU); goto L_00AB1C; }
        }
    }
L_00AB30: ;
    ITR(0xAB30U);
    { /* 00AB30 00ab30 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00AB32: ;
    ITR(0xAB32U);
    { /* 00AB32 00ab32 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00AB3C;
    }
L_00AB34: ;
    ITR(0xAB34U);
    { /* 00AB34 00ab34 neg.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d0, t2);
        }
    }
L_00AB36: ;
    ITR(0xAB36U);
    { /* 00AB36 00ab36 moveq.l src=EA(imm r=0 d=0 v=ffffffc0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFC0U;
    }
L_00AB38: ;
    ITR(0xAB38U);
    { /* 00AB38 00ab38 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x7U;
    }
L_00AB3A: ;
    ITR(0xAB3AU);
    { /* 00AB3A 00ab3a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xAB1CU); goto L_00AB1C; }
    }
L_00AB3C: ;
    ITR(0xAB3CU);
    { /* 00AB3C 00ab3c rts src=None dst=None */
        RTS();
    }
}

void g_00B014(void)
{
    FN_ENTER(0xB014U);
L_00B014: ;
    ITR(0xB014U);
    { /* 00B014 00b014 move.w src=EA(absw r=0 d=0 v=774) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x774U);
        SETW(d7, t1);
        }
    }
L_00B018: ;
    ITR(0xB018U);
    { /* 00B018 00b018 asr.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d7 & 0xFFFF), 2, 16);
        SETW(d7, t1);
        }
    }
L_00B01A: ;
    ITR(0xB01AU);
    { /* 00B01A 00b01a add.w src=EA(d16 r=6 d=4 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x4U));
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00B01E: ;
    ITR(0xB01EU);
    { /* 00B01E 00b01e cmp.b src=EA(d16 r=4 d=13 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xDU));
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B022: ;
    ITR(0xB022U);
    { /* 00B022 00b022 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00B078;
    }
L_00B024: ;
    ITR(0xB024U);
    { /* 00B024 00b024 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00B026: ;
    ITR(0xB026U);
    { /* 00B026 00b026 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00B028: ;
    ITR(0xB028U);
    { /* 00B028 00b028 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00B02C: ;
    ITR(0xB02CU);
    { /* 00B02C 00b02c sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00B030: ;
    ITR(0xB030U);
    { /* 00B030 00b030 cmpi.w src=EA(imm r=0 d=0 v=ffc0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00B034: ;
    ITR(0xB034U);
    { /* 00B034 00b034 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00B078;
    }
L_00B036: ;
    ITR(0xB036U);
    { /* 00B036 00b036 cmpi.w src=EA(imm r=0 d=0 v=160) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x160U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00B03A: ;
    ITR(0xB03AU);
    { /* 00B03A 00b03a bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00B078;
    }
L_00B03C: ;
    ITR(0xB03CU);
    { /* 00B03C 00b03c cmpi.w src=EA(imm r=0 d=0 v=ffc0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFC0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00B040: ;
    ITR(0xB040U);
    { /* 00B040 00b040 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00B078;
    }
L_00B042: ;
    ITR(0xB042U);
    { /* 00B042 00b042 cmpi.w src=EA(imm r=0 d=0 v=e0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xE0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00B046: ;
    ITR(0xB046U);
    { /* 00B046 00b046 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00B078;
    }
L_00B048: ;
    ITR(0xB048U);
    { /* 00B048 00b048 bsr src=None dst=None cc=1 */
        CALL(g_00AD0E, 0xB04CU);
    }
L_00B04C: ;
    ITR(0xB04CU);
    { /* 00B04C 00b04c lea.l src=EA(d16 r=3 d=20 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x14U);
    }
L_00B050: ;
    ITR(0xB050U);
    { /* 00B050 00b050 tst.b src=None dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t = rd8(a3);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00B052: ;
    ITR(0xB052U);
    { /* 00B052 00b052 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00B05A;
    }
L_00B054: ;
    ITR(0xB054U);
    { /* 00B054 00b054 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00B07A;
    }
L_00B056: ;
    ITR(0xB056U);
    { /* 00B056 00b056 cmp.b src=EA(ind r=3 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a3);
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00B058: ;
    ITR(0xB058U);
    { /* 00B058 00b058 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00B078;
    }
L_00B05A: ;
    ITR(0xB05AU);
    { /* 00B05A 00b05a cmp.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00B05C: ;
    ITR(0xB05CU);
    { /* 00B05C 00b05c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00B064;
    }
L_00B05E: ;
    ITR(0xB05EU);
    { /* 00B05E 00b05e cmp.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00B062: ;
    ITR(0xB062U);
    { /* 00B062 00b062 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00B078;
    }
L_00B064: ;
    ITR(0xB064U);
    { /* 00B064 00b064 move.b src=EA(dn r=7 d=0 v=0) dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFF);
        wr8(a3, t1);
        }
    }
L_00B066: ;
    ITR(0xB066U);
    { /* 00B066 00b066 move.w src=EA(d16 r=6 d=6 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x6U));
        SETW(d2, t1);
        }
    }
L_00B06A: ;
    ITR(0xB06AU);
    { /* 00B06A 00b06a tst.w src=None dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t = rd16((a6 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00B06E: ;
    ITR(0xB06EU);
    { /* 00B06E 00b06e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00B074;
    }
L_00B070: ;
    ITR(0xB070U);
    { /* 00B070 00b070 move.w src=EA(absw r=0 d=0 v=772) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x772U);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B074: ;
    ITR(0xB074U);
    { /* 00B074 00b074 bsr src=None dst=None cc=1 */
        CALL(g_00AA36, 0xB078U);
    }
L_00B078: ;
    ITR(0xB078U);
    { /* 00B078 00b078 rts src=None dst=None */
        RTS();
    }
L_00B07A: ;
    ITR(0xB07AU);
    { /* 00B07A 00b07a cmp.w src=EA(absw r=0 d=0 v=76c) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x76CU);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00B07E: ;
    ITR(0xB07EU);
    { /* 00B07E 00b07e bcc src=None dst=None cc=2 */
        if (COND_2) { BUDGET_CHECK(0xB078U); goto L_00B078; }
    }
L_00B080: ;
    ITR(0xB080U);
    { /* 00B080 00b080 move.w src=EA(d16 r=6 d=6 v=0) dst=EA(absw r=0 d=0 v=76a) */
        { uint32_t t1 = rd16((a6 + 0x6U));
        wr16(0x76AU, t1);
        }
    }
L_00B086: ;
    ITR(0xB086U);
    { /* 00B086 00b086 tst.w src=None dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t = rd16((a6 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00B08A: ;
    ITR(0xB08AU);
    { /* 00B08A 00b08a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00B092;
    }
L_00B08C: ;
    ITR(0xB08CU);
    { /* 00B08C 00b08c move.w src=EA(absw r=0 d=0 v=772) dst=EA(absw r=0 d=0 v=76a) */
        { uint32_t t1 = rd16(0x772U);
        wr16(0x76AU, t1);
        }
    }
L_00B092: ;
    ITR(0xB092U);
    { /* 00B092 00b092 move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=76c) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x76CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B096: ;
    ITR(0xB096U);
    { /* 00B096 00b096 rts src=None dst=None */
        RTS();
    }
}

void g_00B524(void)
{
    FN_ENTER(0xB524U);
L_00B524: ;
    ITR(0xB524U);
    { /* 00B524 00b524 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_00B528: ;
    ITR(0xB528U);
    { /* 00B528 00b528 movea.l src=EA(absw r=0 d=0 v=10ee) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10EEU);
    }
L_00B52C: ;
    ITR(0xB52CU);
    { /* 00B52C 00b52c move.w src=EA(imm r=0 d=0 v=31) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x31U;
        SETW(d0, t1);
        }
    }
L_00B530: ;
    ITR(0xB530U);
    { /* 00B530 00b530 clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
    }
L_00B532: ;
    ITR(0xB532U);
    { /* 00B532 00b532 clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
    }
L_00B534: ;
    ITR(0xB534U);
    { /* 00B534 00b534 clr.w src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 2;
        wr16(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00B536: ;
    ITR(0xB536U);
    { /* 00B536 00b536 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xB530U); goto L_00B530; }
        }
    }
L_00B53A: ;
    ITR(0xB53AU);
    { /* 00B53A 00b53a movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00B53E: ;
    ITR(0xB53EU);
    { /* 00B53E 00b53e rts src=None dst=None */
        RTS();
    }
}

void g_00B540(void)
{
    FN_ENTER(0xB540U);
L_00B540: ;
    ITR(0xB540U);
    { /* 00B540 00b540 lea.l src=EA(absw r=0 d=0 v=7c0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x7C0U;
    }
L_00B544: ;
    ITR(0xB544U);
    { /* 00B544 00b544 moveq.l src=EA(imm r=0 d=0 v=e) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xEU;
    }
L_00B546: ;
    ITR(0xB546U);
    { /* 00B546 00b546 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00B54C: ;
    ITR(0xB54CU);
    { /* 00B54C 00b54c lea.l src=EA(d16 r=0 d=10 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xAU);
    }
L_00B550: ;
    ITR(0xB550U);
    { /* 00B550 00b550 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xB546U); goto L_00B546; }
        }
    }
L_00B554: ;
    ITR(0xB554U);
    { /* 00B554 00b554 rts src=None dst=None */
        RTS();
    }
}

void g_00B6D0(void)
{
    FN_ENTER(0xB6D0U);
L_00B6D0: ;
    ITR(0xB6D0U);
    { /* 00B6D0 00b6d0 clr.l src=None dst=EA(absw r=0 d=0 v=f8c) */
        wr32(0xF8CU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00B6D4: ;
    ITR(0xB6D4U);
    { /* 00B6D4 00b6d4 rts src=None dst=None */
        RTS();
    }
}

void g_00B800(void)
{
    FN_ENTER(0xB800U);
L_00B800: ;
    ITR(0xB800U);
    { /* 00B800 00b800 bsr src=None dst=None cc=1 */
        CALL(g_00B6D0, 0xB804U);
    }
L_00B804: ;
    ITR(0xB804U);
    { /* 00B804 00b804 rts src=None dst=None */
        RTS();
    }
}

void g_00BB4E(void)
{
    FN_ENTER(0xBB4EU);
L_00BB4E: ;
    ITR(0xBB4EU);
    { /* 00BB4E 00bb4e move.l src=EA(ind r=6 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = rd32(a6);
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_00BB50: ;
    ITR(0xBB50U);
    { /* 00BB50 00bb50 move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00BB52: ;
    ITR(0xBB52U);
    { /* 00BB52 00bb52 move.l src=EA(an r=6 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = a6;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_00BB54: ;
    ITR(0xBB54U);
    { /* 00BB54 00bb54 addq.l src=EA(imm r=0 d=0 v=8) dst=EA(d16 r=0 d=-4 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = (a0 + 0xFFFFFFFCU);
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
    { g_00BB58(); return; }
}

void g_00BB68(void)
{
    FN_ENTER(0xBB68U);
L_00BB68: ;
    ITR(0xBB68U);
    { /* 00BB68 00bb68 bsr src=None dst=None cc=1 */
        CALL(g_00BB82, 0xBB6CU);
    }
L_00BB6C: ;
    ITR(0xBB6CU);
    { /* 00BB6C 00bb6c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00BB6E: ;
    ITR(0xBB6EU);
    { /* 00BB6E 00bb6e asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_00BB70: ;
    ITR(0xBB70U);
    { /* 00BB70 00bb70 movea.l src=EA(absw r=0 d=0 v=f58) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xF58U);
    }
L_00BB74: ;
    ITR(0xBB74U);
    { /* 00BB74 00bb74 move.l src=EA(idx r=6 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32((a6 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)));
        d1 = t1;
        }
    }
L_00BB78: ;
    ITR(0xBB78U);
    { /* 00BB78 00bb78 movea.l src=EA(idx r=6 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32((a6 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_00BB7C: ;
    ITR(0xBB7CU);
    { /* 00BB7C 00bb7c add.l src=EA(an r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = a6;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d1 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00BB7E: ;
    ITR(0xBB7EU);
    { /* 00BB7E 00bb7e addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x2U;
    }
    { g_00BB80(); return; }
}

void g_00BD7E(void)
{
    FN_ENTER(0xBD7EU);
L_00BD7E: ;
    ITR(0xBD7EU);
    { /* 00BD7E 00bd7e move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00BD80: ;
    ITR(0xBD80U);
    { /* 00BD80 00bd80 move.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        SETW(d1, t1);
        }
    }
L_00BD84: ;
    ITR(0xBD84U);
    { /* 00BD84 00bd84 move.w src=EA(imm r=0 d=0 v=2d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2DU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00BD88: ;
    ITR(0xBD88U);
    { /* 00BD88 00bd88 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0xBD8EU);
    }
L_00BD8E: ;
    ITR(0xBD8EU);
    { /* 00BD8E 00bd8e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00BD90: ;
    ITR(0xBD90U);
    { /* 00BD90 00bd90 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00BD92: ;
    ITR(0xBD92U);
    { /* 00BD92 00bd92 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00BD96: ;
    ITR(0xBD96U);
    { /* 00BD96 00bd96 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00BDE2;
    }
L_00BD98: ;
    ITR(0xBD98U);
    { /* 00BD98 00bd98 bcc src=None dst=None cc=13 */
        if (COND_13) { g_00BDAC(); return; }
    }
L_00BD9A: ;
    ITR(0xBD9AU);
    { /* 00BD9A 00bd9a cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00BD9E: ;
    ITR(0xBD9EU);
    { /* 00BD9E 00bd9e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00BDA4;
    }
L_00BDA0: ;
    ITR(0xBDA0U);
    { /* 00BDA0 00bda0 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00BDA2: ;
    ITR(0xBDA2U);
    { /* 00BDA2 00bda2 bra src=None dst=None cc=0 */
        { g_00BDAC(); return; }
    }
L_00BDA4: ;
    ITR(0xBDA4U);
    { /* 00BDA4 00bda4 move.w src=EA(imm r=0 d=0 v=28) dst=EA(absw r=0 d=0 v=7a2) */
        { uint32_t t1 = 0x28U;
        wr16(0x7A2U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00BDAA: ;
    ITR(0xBDAAU);
    { /* 00BDAA 00bdaa rts src=None dst=None */
        RTS();
    }
L_00BDE2: ;
    ITR(0xBDE2U);
    { /* 00BDE2 00bde2 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00BDE4: ;
    ITR(0xBDE4U);
    { /* 00BDE4 00bde4 bsr src=None dst=None cc=1 */
        CALL(g_00BDAC, 0xBDE6U);
    }
L_00BDE6: ;
    ITR(0xBDE6U);
    { /* 00BDE6 00bde6 tst.w src=None dst=EA(absw r=0 d=0 v=7c4) */
        { uint32_t t = rd16(0x7C4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00BDEA: ;
    ITR(0xBDEAU);
    { /* 00BDEA 00bdea bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00BE0A;
    }
L_00BDEC: ;
    ITR(0xBDECU);
    { /* 00BDEC 00bdec move.w src=EA(imm r=0 d=0 v=baa) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBAAU;
        SETW(d0, t1);
        }
    }
L_00BDF0: ;
    ITR(0xBDF0U);
    { /* 00BDF0 00bdf0 move.w src=EA(absw r=0 d=0 v=902) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x902U);
        SETW(d1, t1);
        }
    }
L_00BDF4: ;
    ITR(0xBDF4U);
    { /* 00BDF4 00bdf4 addi.w src=EA(imm r=0 d=0 v=3a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3AU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00BDF8: ;
    ITR(0xBDF8U);
    { /* 00BDF8 00bdf8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=7c0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x7C0U, t1);
        }
    }
L_00BDFC: ;
    ITR(0xBDFCU);
    { /* 00BDFC 00bdfc move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=7c2) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x7C2U, t1);
        }
    }
L_00BE00: ;
    ITR(0xBE00U);
    { /* 00BE00 00be00 clr.w src=None dst=EA(absw r=0 d=0 v=7c4) */
        wr16(0x7C4U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { g_00BE04(); return; }
L_00BE0A: ;
    ITR(0xBE0AU);
    { /* 00BE0A 00be0a rts src=None dst=None */
        RTS();
    }
}

void g_00C300(void)
{
    FN_ENTER(0xC300U);
L_00C300: ;
    ITR(0xC300U);
    { /* 00C300 00c300 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00C306;
    }
L_00C302: ;
    ITR(0xC302U);
    { /* 00C302 00c302 move.w src=EA(imm r=0 d=0 v=2c0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2C0U;
        SETW(d0, t1);
        }
    }
L_00C306: ;
    ITR(0xC306U);
    { /* 00C306 00c306 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=790) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x790U, t1);
        }
    }
L_00C30A: ;
    ITR(0xC30AU);
    { /* 00C30A 00c30a ext.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, SX8(d4));
    }
L_00C30C: ;
    ITR(0xC30CU);
    { /* 00C30C 00c30c add.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C30E: ;
    ITR(0xC30EU);
    { /* 00C30E 00c30e move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=792) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x792U, t1);
        }
    }
L_00C312: ;
    ITR(0xC312U);
    { /* 00C312 00c312 cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00C316: ;
    ITR(0xC316U);
    { /* 00C316 00c316 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00C31E;
    }
L_00C318: ;
    ITR(0xC318U);
    { /* 00C318 00c318 movea.l src=EA(imm r=0 d=0 v=c350) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xC350U;
    }
L_00C31E: ;
    ITR(0xC31EU);
    { /* 00C31E 00c31e move.w src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=7b0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x7B0U, t1);
        }
    }
L_00C322: ;
    ITR(0xC322U);
    { /* 00C322 00c322 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=7b8) */
        { uint32_t t1 = a0;
        wr32(0x7B8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00C326: ;
    ITR(0xC326U);
    { /* 00C326 00c326 rts src=None dst=None */
        RTS();
    }
}

void g_00C690(void)
{
    FN_ENTER(0xC690U);
L_00C690: ;
    ITR(0xC690U);
    { /* 00C690 00c690 move.w src=EA(imm r=0 d=0 v=1e) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1EU;
        SETW(d1, t1);
        }
    }
L_00C694: ;
    ITR(0xC694U);
    { /* 00C694 00c694 move.w src=EA(imm r=0 d=0 v=2e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2EU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C698: ;
    ITR(0xC698U);
    { /* 00C698 00c698 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0xC69EU);
    }
L_00C69E: ;
    ITR(0xC69EU);
    { /* 00C69E 00c69e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00C6A0: ;
    ITR(0xC6A0U);
    { /* 00C6A0 00c6a0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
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

void g_00C734(void)
{
    FN_ENTER(0xC734U);
    goto L_00C734;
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
    goto L_00C736;
L_00C734: ;
    ITR(0xC734U);
    { /* 00C734 00c734 bclr.b src=EA(dn r=3 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d3) & 7;
        uint32_t t3 = a0;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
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

void g_00DB3A(void)
{
    FN_ENTER(0xDB3AU);
L_00DB3A: ;
    ITR(0xDB3AU);
    { /* 00DB3A 00db3a move.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        SETW(d2, t1);
        }
    }
L_00DB3E: ;
    ITR(0xDB3EU);
    { /* 00DB3E 00db3e move.l src=EA(imm r=0 d=0 v=200020) dst=EA(absw r=0 d=0 v=51a) */
        { uint32_t t1 = 0x200020U;
        wr32(0x51AU, t1);
        }
    }
L_00DB46: ;
    ITR(0xDB46U);
    { /* 00DB46 00db46 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=524) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x524U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00DB4C: ;
    ITR(0xDB4CU);
    { /* 00DB4C 00db4c bsr src=None dst=None cc=1 */
        CALL(g_00D716, 0xDB50U);
    }
L_00DB50: ;
    ITR(0xDB50U);
    { /* 00DB50 00db50 clr.w src=None dst=EA(absw r=0 d=0 v=524) */
        wr16(0x524U, 0);
    }
L_00DB54: ;
    ITR(0xDB54U);
    { /* 00DB54 00db54 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00DB56: ;
    ITR(0xDB56U);
    { /* 00DB56 00db56 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00DB8C;
    }
L_00DB58: ;
    ITR(0xDB58U);
    { /* 00DB58 00db58 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x10U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_00DB5A: ;
    ITR(0xDB5AU);
    { /* 00DB5A 00db5a movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_00DB5E: ;
    ITR(0xDB5EU);
    { /* 00DB5E 00db5e bsr src=None dst=None cc=1 */
        CALL(g_0083EC, 0xDB62U);
    }
L_00DB62: ;
    ITR(0xDB62U);
    { /* 00DB62 00db62 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_00DB66: ;
    ITR(0xDB66U);
    { /* 00DB66 00db66 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a1 + 0x4U), t1);
        }
    }
L_00DB6C: ;
    ITR(0xDB6CU);
    { /* 00DB6C 00db6c clr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        wr16((a1 + 0x6U), 0);
    }
L_00DB70: ;
    ITR(0xDB70U);
    { /* 00DB70 00db70 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00DB74: ;
    ITR(0xDB74U);
    { /* 00DB74 00db74 lea.l src=EA(absw r=0 d=0 v=450) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x450U;
    }
L_00DB78: ;
    ITR(0xDB78U);
    { /* 00DB78 00db78 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_00DB7C: ;
    ITR(0xDB7CU);
    { /* 00DB7C 00db7c moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x5U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_00DB7E: ;
    ITR(0xDB7EU);
    { /* 00DB7E 00db7e andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_00DB82: ;
    ITR(0xDB82U);
    { /* 00DB82 00db82 jsr src=EA(absw r=0 d=0 v=5aba) dst=None */
        CALL(g_005ABA, 0xDB86U);
    }
L_00DB86: ;
    ITR(0xDB86U);
    { /* 00DB86 00db86 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00DB8A: ;
    ITR(0xDB8AU);
    { /* 00DB8A 00db8a rts src=None dst=None */
        RTS();
    }
L_00DB8C: ;
    ITR(0xDB8CU);
    { /* 00DB8C 00db8c move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a1 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00DB90: ;
    ITR(0xDB90U);
    { /* 00DB90 00db90 rts src=None dst=None */
        RTS();
    }
}

void g_00DD64(void)
{
    FN_ENTER(0xDD64U);
L_00DD64: ;
    ITR(0xDD64U);
    { /* 00DD64 00dd64 lea.l src=EA(absw r=0 d=0 v=13d2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D2U;
    }
L_00DD68: ;
    ITR(0xDD68U);
    { /* 00DD68 00dd68 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x9U;
    }
L_00DD6A: ;
    ITR(0xDD6AU);
    { /* 00DD6A 00dd6a clr.w src=None dst=EA(d16 r=0 d=4 v=0) */
        wr16((a0 + 0x4U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00DD6E: ;
    ITR(0xDD6EU);
    { /* 00DD6E 00dd6e lea.l src=EA(d16 r=0 d=12 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xCU);
    }
L_00DD72: ;
    ITR(0xDD72U);
    { /* 00DD72 00dd72 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xDD6AU); goto L_00DD6A; }
        }
    }
L_00DD76: ;
    ITR(0xDD76U);
    { /* 00DD76 00dd76 rts src=None dst=None */
        RTS();
    }
}

void g_00DD78(void)
{
    FN_ENTER(0xDD78U);
L_00DD78: ;
    ITR(0xDD78U);
    { /* 00DD78 00dd78 lea.l src=EA(absw r=0 d=0 v=127a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x127AU;
    }
L_00DD7C: ;
    ITR(0xDD7CU);
    { /* 00DD7C 00dd7c moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x9U;
    }
L_00DD7E: ;
    ITR(0xDD7EU);
    { /* 00DD7E 00dd7e tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00DD80: ;
    ITR(0xDD80U);
    { /* 00DD80 00dd80 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00DD8C;
    }
L_00DD82: ;
    ITR(0xDD82U);
    { /* 00DD82 00dd82 lea.l src=EA(d16 r=0 d=10 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xAU);
    }
L_00DD86: ;
    ITR(0xDD86U);
    { /* 00DD86 00dd86 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xDD7EU); goto L_00DD7E; }
        }
    }
L_00DD8A: ;
    ITR(0xDD8AU);
    { /* 00DD8A 00dd8a rts src=None dst=None */
        RTS();
    }
L_00DD8C: ;
    ITR(0xDD8CU);
    { /* 00DD8C 00dd8c add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00DD90: ;
    ITR(0xDD90U);
    { /* 00DD90 00dd90 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a0, t1);
        }
    }
L_00DD92: ;
    ITR(0xDD92U);
    { /* 00DD92 00dd92 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_00DD96: ;
    ITR(0xDD96U);
    { /* 00DD96 00dd96 move.w src=EA(imm r=0 d=0 v=c8) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = 0xC8U;
        wr16((a0 + 0x4U), t1);
        }
    }
L_00DD9C: ;
    ITR(0xDD9CU);
    { /* 00DD9C 00dd9c clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
    }
L_00DDA0: ;
    ITR(0xDDA0U);
    { /* 00DDA0 00dda0 move.w src=EA(imm r=0 d=0 v=a) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = 0xAU;
        wr16((a0 + 0x8U), t1);
        }
    }
L_00DDA6: ;
    ITR(0xDDA6U);
    { /* 00DDA6 00dda6 move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=ddcc) */
        { uint32_t t1 = 0x4E71U;
        wr16(0xDDCCU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00DDAE: ;
    ITR(0xDDAEU);
    { /* 00DDAE 00ddae rts src=None dst=None */
        RTS();
    }
}

void g_00DFAC(void)
{
    FN_ENTER(0xDFACU);
    goto L_00DFAC;
L_00DFAA: ;
    ITR(0xDFAAU);
    { /* 00DFAA 00dfaa rts src=None dst=None */
        RTS();
    }
L_00DFAC: ;
    ITR(0xDFACU);
    { /* 00DFAC 00dfac tst.w src=None dst=EA(absw r=0 d=0 v=12e0) */
        { uint32_t t = rd16(0x12E0U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00DFB0: ;
    ITR(0xDFB0U);
    { /* 00DFB0 00dfb0 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xDFAAU); goto L_00DFAA; }
    }
L_00DFB2: ;
    ITR(0xDFB2U);
    { /* 00DFB2 00dfb2 lea.l src=EA(absw r=0 d=0 v=144a) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x144AU;
    }
L_00DFB6: ;
    ITR(0xDFB6U);
    { /* 00DFB6 00dfb6 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x9U;
    }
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
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
    { g_00E000(); return; }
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

void g_00F818(void)
{
    FN_ENTER(0xF818U);
L_00F818: ;
    ITR(0xF818U);
    { /* 00F818 00f818 ori.b src=EA(imm r=0 d=0 v=3a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3AU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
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

void g_00FB00(void)
{
    FN_ENTER(0xFB00U);
L_00FB00: ;
    ITR(0xFB00U);
    { /* 00FB00 00fb00 movea.l src=EA(absw r=0 d=0 v=f58) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF58U);
    }
L_00FB04: ;
    ITR(0xFB04U);
    { /* 00FB04 00fb04 lea.l src=EA(d16 r=0 d=400 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0x190U);
    }
L_00FB08: ;
    ITR(0xFB08U);
    { /* 00FB08 00fb08 movem_to_reg.l src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        }
    }
L_00FB0C: ;
    ITR(0xFB0CU);
    { /* 00FB0C 00fb0c tst.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = d0;
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00FB0E: ;
    ITR(0xFB0EU);
    { /* 00FB0E 00fb0e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00FB18;
    }
L_00FB10: ;
    ITR(0xFB10U);
    { /* 00FB10 00fb10 move.l src=EA(an r=1 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = a1;
        wr32(a0, t1);
        }
    }
L_00FB12: ;
    ITR(0xFB12U);
    { /* 00FB12 00fb12 adda.l src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += d1;
    }
L_00FB14: ;
    ITR(0xFB14U);
    { /* 00FB14 00fb14 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_00FB16: ;
    ITR(0xFB16U);
    { /* 00FB16 00fb16 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xFB08U); goto L_00FB08; }
    }
L_00FB18: ;
    ITR(0xFB18U);
    { /* 00FB18 00fb18 rts src=None dst=None */
        RTS();
    }
}

void g_00FBEA(void)
{
    FN_ENTER(0xFBEAU);
L_00FBEA: ;
    ITR(0xFBEAU);
    { /* 00FBEA 00fbea move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d2, t1);
        }
    }
L_00FBEC: ;
    ITR(0xFBECU);
    { /* 00FBEC 00fbec move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00FBEE: ;
    ITR(0xFBEEU);
    { /* 00FBEE 00fbee move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00FBF0: ;
    ITR(0xFBF0U);
    { /* 00FBF0 00fbf0 lsl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_00FBF2: ;
    ITR(0xFBF2U);
    { /* 00FBF2 00fbf2 lsl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_00FBF4: ;
    ITR(0xFBF4U);
    { /* 00FBF4 00fbf4 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FBF8: ;
    ITR(0xFBF8U);
    { /* 00FBF8 00fbf8 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00FBFC: ;
    ITR(0xFBFCU);
    { /* 00FBFC 00fbfc cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00FBFE: ;
    ITR(0xFBFEU);
    { /* 00FBFE 00fbfe bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00FC06;
    }
    { g_00FC00(); return; }
L_00FC06: ;
    ITR(0xFC06U);
    { /* 00FC06 00fc06 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FC08: ;
    ITR(0xFC08U);
    { /* 00FC08 00fc08 tst.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00FC0A: ;
    ITR(0xFC0AU);
    { /* 00FC0A 00fc0a bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00FC0E;
    }
L_00FC0C: ;
    ITR(0xFC0CU);
    { /* 00FC0C 00fc0c clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_00FC0E: ;
    ITR(0xFC0EU);
    { /* 00FC0E 00fc0e lsr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_00FC10: ;
    ITR(0xFC10U);
    { /* 00FC10 00fc10 bcc src=None dst=None cc=4 */
        if (COND_4) goto L_00FC16;
    }
L_00FC12: ;
    ITR(0xFC12U);
    { /* 00FC12 00fc12 bset.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (0x3U) & 31;
        uint32_t t2 = d3;
        fz = !((t2 >> t1) & 1);
        d3 = t2 | (1u << t1);
        }
    }
L_00FC16: ;
    ITR(0xFC16U);
    { /* 00FC16 00fc16 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_00FC18: ;
    ITR(0xFC18U);
    { /* 00FC18 00fc18 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00FC1A: ;
    ITR(0xFC1AU);
    { /* 00FC1A 00fc1a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00FC1C: ;
    ITR(0xFC1CU);
    { /* 00FC1C 00fc1c andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FC20: ;
    ITR(0xFC20U);
    { /* 00FC20 00fc20 andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00FC24: ;
    ITR(0xFC24U);
    { /* 00FC24 00fc24 lsr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_00FC26: ;
    ITR(0xFC26U);
    { /* 00FC26 00fc26 lsr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_00FC28: ;
    ITR(0xFC28U);
    { /* 00FC28 00fc28 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00FC2A: ;
    ITR(0xFC2AU);
    { /* 00FC2A 00fc2a bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00FC32;
    }
L_00FC2C: ;
    ITR(0xFC2CU);
    { /* 00FC2C 00fc2c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00FC34;
    }
L_00FC2E: ;
    ITR(0xFC2EU);
    { /* 00FC2E 00fc2e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FC30: ;
    ITR(0xFC30U);
    { /* 00FC30 00fc30 bra src=None dst=None cc=0 */
        goto L_00FC34;
    }
L_00FC32: ;
    ITR(0xFC32U);
    { /* 00FC32 00fc32 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FC34: ;
    ITR(0xFC34U);
    { /* 00FC34 00fc34 tst.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00FC36: ;
    ITR(0xFC36U);
    { /* 00FC36 00fc36 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00FC3A;
    }
L_00FC38: ;
    ITR(0xFC38U);
    { /* 00FC38 00fc38 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_00FC3A: ;
    ITR(0xFC3AU);
    { /* 00FC3A 00fc3a lsr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_00FC3C: ;
    ITR(0xFC3CU);
    { /* 00FC3C 00fc3c bcc src=None dst=None cc=4 */
        if (COND_4) goto L_00FC42;
    }
L_00FC3E: ;
    ITR(0xFC3EU);
    { /* 00FC3E 00fc3e bset.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (0x3U) & 31;
        uint32_t t2 = d3;
        fz = !((t2 >> t1) & 1);
        d3 = t2 | (1u << t1);
        }
    }
L_00FC42: ;
    ITR(0xFC42U);
    { /* 00FC42 00fc42 lsl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00FC44: ;
    ITR(0xFC44U);
    { /* 00FC44 00fc44 or.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00FC46: ;
    ITR(0xFC46U);
    { /* 00FC46 00fc46 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00FC48: ;
    ITR(0xFC48U);
    { /* 00FC48 00fc48 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00FC4A: ;
    ITR(0xFC4AU);
    { /* 00FC4A 00fc4a andi.w src=EA(imm r=0 d=0 v=f00) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF00U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FC4E: ;
    ITR(0xFC4EU);
    { /* 00FC4E 00fc4e andi.w src=EA(imm r=0 d=0 v=f00) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xF00U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00FC52: ;
    ITR(0xFC52U);
    { /* 00FC52 00fc52 lsr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), 7, 16);
        SETW(d3, t1);
        }
    }
L_00FC54: ;
    ITR(0xFC54U);
    { /* 00FC54 00fc54 lsr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d4 & 0xFFFF), 7, 16);
        SETW(d4, t1);
        }
    }
L_00FC56: ;
    ITR(0xFC56U);
    { /* 00FC56 00fc56 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00FC58: ;
    ITR(0xFC58U);
    { /* 00FC58 00fc58 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00FC60;
    }
L_00FC5A: ;
    ITR(0xFC5AU);
    { /* 00FC5A 00fc5a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00FC62;
    }
L_00FC5C: ;
    ITR(0xFC5CU);
    { /* 00FC5C 00fc5c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FC5E: ;
    ITR(0xFC5EU);
    { /* 00FC5E 00fc5e bra src=None dst=None cc=0 */
        goto L_00FC62;
    }
L_00FC60: ;
    ITR(0xFC60U);
    { /* 00FC60 00fc60 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FC62: ;
    ITR(0xFC62U);
    { /* 00FC62 00fc62 tst.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00FC64: ;
    ITR(0xFC64U);
    { /* 00FC64 00fc64 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00FC68;
    }
L_00FC66: ;
    ITR(0xFC66U);
    { /* 00FC66 00fc66 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_00FC68: ;
    ITR(0xFC68U);
    { /* 00FC68 00fc68 lsr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_00FC6A: ;
    ITR(0xFC6AU);
    { /* 00FC6A 00fc6a bcc src=None dst=None cc=4 */
        if (COND_4) goto L_00FC70;
    }
L_00FC6C: ;
    ITR(0xFC6CU);
    { /* 00FC6C 00fc6c bset.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (0x3U) & 31;
        uint32_t t2 = d3;
        fz = !((t2 >> t1) & 1);
        d3 = t2 | (1u << t1);
        }
    }
L_00FC70: ;
    ITR(0xFC70U);
    { /* 00FC70 00fc70 lsl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d3 & 0xFFFF), 8, 16);
        SETW(d3, t1);
        }
    }
L_00FC72: ;
    ITR(0xFC72U);
    { /* 00FC72 00fc72 or.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00FC74: ;
    ITR(0xFC74U);
    { /* 00FC74 00fc74 rts src=None dst=None */
        RTS();
    }
}

void g_01019C(void)
{
    FN_ENTER(0x1019CU);
L_01019C: ;
    ITR(0x1019CU);
    { /* 01019C 01019c movea.l src=EA(an r=5 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = a5;
    }
L_01019E: ;
    ITR(0x1019EU);
    { /* 01019E 01019e moveq.l src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x3FU;
    }
L_0101A0: ;
    ITR(0x101A0U);
    { /* 0101A0 0101a0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0101A2: ;
    ITR(0x101A2U);
    { /* 0101A2 0101a2 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_0101A4: ;
    ITR(0x101A4U);
    { /* 0101A4 0101a4 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0101A6: ;
    ITR(0x101A6U);
    { /* 0101A6 0101a6 cmp.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t4 = a4; a4 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d3;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0101A8: ;
    ITR(0x101A8U);
    { /* 0101A8 0101a8 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=7 */
        {
        if (!(COND_7)) {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x101A6U); goto L_0101A6; }
        }
        }
    }
L_0101AC: ;
    ITR(0x101ACU);
    { /* 0101AC 0101ac rts src=None dst=None */
        RTS();
    }
}

void g_010200(void)
{
    FN_ENTER(0x10200U);
    goto L_010200;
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
L_010200: ;
    ITR(0x10200U);
    { /* 010200 010200 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d1 & 0xFFFF));
    }
L_010202: ;
    ITR(0x10202U);
    { /* 010202 010202 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_010204: ;
    ITR(0x10204U);
    { /* 010204 010204 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=2 d=4 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a2 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01020A: ;
    ITR(0x1020AU);
    { /* 01020A 01020a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010240;
    }
L_01020C: ;
    ITR(0x1020CU);
    { /* 01020C 01020c cmpi.w src=EA(imm r=0 d=0 v=5) dst=EA(d16 r=2 d=4 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t4 = (a2 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010212: ;
    ITR(0x10212U);
    { /* 010212 010212 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010240;
    }
L_010214: ;
    ITR(0x10214U);
    { /* 010214 010214 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=3 d=4 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a3 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01021A: ;
    ITR(0x1021AU);
    { /* 01021A 01021a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010224;
    }
L_01021C: ;
    ITR(0x1021CU);
    { /* 01021C 01021c cmpi.w src=EA(imm r=0 d=0 v=5) dst=EA(d16 r=3 d=4 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t4 = (a3 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010222: ;
    ITR(0x10222U);
    { /* 010222 010222 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_010240;
    }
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

void g_010C7A(void)
{
    FN_ENTER(0x10C7AU);
L_010C7A: ;
    ITR(0x10C7AU);
    { /* 010C7A 010c7a move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_010C7E: ;
    ITR(0x10C7EU);
    { /* 010C7E 010c7e move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_010C82: ;
    ITR(0x10C82U);
    { /* 010C82 010c82 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_010C84: ;
    ITR(0x10C84U);
    { /* 010C84 010c84 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_010C86: ;
    ITR(0x10C86U);
    { /* 010C86 010c86 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_010C8A: ;
    ITR(0x10C8AU);
    { /* 010C8A 010c8a subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_010C8C: ;
    ITR(0x10C8CU);
    { /* 010C8C 010c8c addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_010C90: ;
    ITR(0x10C90U);
    { /* 010C90 010c90 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_010C92: ;
    ITR(0x10C92U);
    { /* 010C92 010c92 lea.l src=EA(absl r=0 d=0 v=1a7ae) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1A7AEU;
    }
L_010C98: ;
    ITR(0x10C98U);
    { /* 010C98 010c98 moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x13U;
    }
L_010C9A: ;
    ITR(0x10C9AU);
    { /* 010C9A 010c9a tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_010C9E: ;
    ITR(0x10C9EU);
    { /* 010C9E 010c9e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_010CE2;
    }
L_010CA0: ;
    ITR(0x10CA0U);
    { /* 010CA0 010ca0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_010CE2;
    }
L_010CA2: ;
    ITR(0x10CA2U);
    { /* 010CA2 010ca2 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d4, t1);
        }
    }
L_010CA4: ;
    ITR(0x10CA4U);
    { /* 010CA4 010ca4 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d5, t1);
        }
    }
L_010CA8: ;
    ITR(0x10CA8U);
    { /* 010CA8 010ca8 cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010CAA: ;
    ITR(0x10CAAU);
    { /* 010CAA 010caa bcc src=None dst=None cc=13 */
        if (COND_13) goto L_010CE2;
    }
L_010CAC: ;
    ITR(0x10CACU);
    { /* 010CAC 010cac cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010CAE: ;
    ITR(0x10CAEU);
    { /* 010CAE 010cae bcc src=None dst=None cc=14 */
        if (COND_14) goto L_010CE2;
    }
L_010CB0: ;
    ITR(0x10CB0U);
    { /* 010CB0 010cb0 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010CB2: ;
    ITR(0x10CB2U);
    { /* 010CB2 010cb2 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_010CE2;
    }
L_010CB4: ;
    ITR(0x10CB4U);
    { /* 010CB4 010cb4 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010CB6: ;
    ITR(0x10CB6U);
    { /* 010CB6 010cb6 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_010CE2;
    }
L_010CB8: ;
    ITR(0x10CB8U);
    { /* 010CB8 010cb8 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=36e) */
        { uint32_t t1 = 0x1U;
        wr16(0x36EU, t1);
        }
    }
L_010CBE: ;
    ITR(0x10CBEU);
    { /* 010CBE 010cbe move.w src=EA(d16 r=0 d=4 v=0) dst=EA(absw r=0 d=0 v=37e) */
        { uint32_t t1 = rd16((a0 + 0x4U));
        wr16(0x37EU, t1);
        }
    }
L_010CC4: ;
    ITR(0x10CC4U);
    { /* 010CC4 010cc4 move.w src=EA(d16 r=0 d=6 v=0) dst=EA(absw r=0 d=0 v=380) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        wr16(0x380U, t1);
        }
    }
L_010CCA: ;
    ITR(0x10CCAU);
    { /* 010CCA 010cca move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_010CCC: ;
    ITR(0x10CCCU);
    { /* 010CCC 010ccc move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_010CCE: ;
    ITR(0x10CCEU);
    { /* 010CCE 010cce move.w src=EA(imm r=0 d=0 v=19) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x19U;
        SETW(d1, t1);
        }
    }
L_010CD2: ;
    ITR(0x10CD2U);
    { /* 010CD2 010cd2 move.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010CD6: ;
    ITR(0x10CD6U);
    { /* 010CD6 010cd6 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x10CDCU);
    }
L_010CDC: ;
    ITR(0x10CDCU);
    { /* 010CDC 010cdc move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_010CDE: ;
    ITR(0x10CDEU);
    { /* 010CDE 010cde move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010CE0: ;
    ITR(0x10CE0U);
    { /* 010CE0 010ce0 rts src=None dst=None */
        RTS();
    }
L_010CE2: ;
    ITR(0x10CE2U);
    { /* 010CE2 010ce2 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_010CE4: ;
    ITR(0x10CE4U);
    { /* 010CE4 010ce4 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x10C9AU); goto L_010C9A; }
        }
    }
L_010CE8: ;
    ITR(0x10CE8U);
    { /* 010CE8 010ce8 rts src=None dst=None */
        RTS();
    }
}

void g_010FE6(void)
{
    FN_ENTER(0x10FE6U);
L_010FE6: ;
    ITR(0x10FE6U);
    { /* 010FE6 010fe6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_010FE8: ;
    ITR(0x10FE8U);
    { /* 010FE8 010fe8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_010FEA: ;
    ITR(0x10FEAU);
    { /* 010FEA 010fea move.w src=EA(imm r=0 d=0 v=37) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x37U;
        SETW(d1, t1);
        }
    }
L_010FEE: ;
    ITR(0x10FEEU);
    { /* 010FEE 010fee move.w src=EA(imm r=0 d=0 v=1b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1BU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010FF2: ;
    ITR(0x10FF2U);
    { /* 010FF2 010ff2 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x10FF8U);
    }
L_010FF8: ;
    ITR(0x10FF8U);
    { /* 010FF8 010ff8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_010FFA: ;
    ITR(0x10FFAU);
    { /* 010FFA 010ffa move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_010FFC: ;
    ITR(0x10FFCU);
    { /* 010FFC 010ffc move.l src=EA(imm r=0 d=0 v=873b4953) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x873B4953U;
        d3 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_011002: ;
    ITR(0x11002U);
    { /* 011002 011002 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011008;
    }
L_011004: ;
    ITR(0x11004U);
    { /* 011004 011004 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a2) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3A2U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011008: ;
    ITR(0x11008U);
    { /* 011008 011008 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01100A: ;
    ITR(0x1100AU);
    { /* 01100A 01100a rts src=None dst=None */
        RTS();
    }
}

void g_011098(void)
{
    FN_ENTER(0x11098U);
    goto L_011098;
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
L_011098: ;
    ITR(0x11098U);
    { /* 011098 011098 tst.w src=None dst=EA(absw r=0 d=0 v=394) */
        { uint32_t t = rd16(0x394U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01109C: ;
    ITR(0x1109CU);
    { /* 01109C 01109c bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x11072U); goto L_011072; }
    }
L_01109E: ;
    ITR(0x1109EU);
    { /* 01109E 01109e move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0110A0: ;
    ITR(0x110A0U);
    { /* 0110A0 0110a0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0110A2: ;
    ITR(0x110A2U);
    { /* 0110A2 0110a2 move.w src=EA(imm r=0 d=0 v=37) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x37U;
        SETW(d1, t1);
        }
    }
L_0110A6: ;
    ITR(0x110A6U);
    { /* 0110A6 0110a6 move.w src=EA(imm r=0 d=0 v=19) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x19U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0110AA: ;
    ITR(0x110AAU);
    { /* 0110AA 0110aa jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x110B0U);
    }
L_0110B0: ;
    ITR(0x110B0U);
    { /* 0110B0 0110b0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0110B2: ;
    ITR(0x110B2U);
    { /* 0110B2 0110b2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_0110B4: ;
    ITR(0x110B4U);
    { /* 0110B4 0110b4 addi.w src=EA(imm r=0 d=0 v=c) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0xCU;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0110BA: ;
    ITR(0x110BAU);
    { /* 0110BA 0110ba cmpi.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x18U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0110C0: ;
    ITR(0x110C0U);
    { /* 0110C0 0110c0 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_011116;
    }
L_0110C2: ;
    ITR(0x110C2U);
    { /* 0110C2 0110c2 move.w src=EA(absw r=0 d=0 v=f40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xF40U);
        SETW(d0, t1);
        }
    }
L_0110C6: ;
    ITR(0x110C6U);
    { /* 0110C6 0110c6 move.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x18U;
        wr16(0xF40U, t1);
        }
    }
L_0110CC: ;
    ITR(0x110CCU);
    { /* 0110CC 0110cc bra src=None dst=None cc=0 */
        goto L_011102;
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

void g_01138A(void)
{
    FN_ENTER(0x1138AU);
L_01138A: ;
    ITR(0x1138AU);
    { /* 01138A 01138a jsr src=EA(absw r=0 d=0 v=551c) dst=None */
        CALL(g_00551C, 0x1138EU);
    }
L_01138E: ;
    ITR(0x1138EU);
    { /* 01138E 01138e lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x48AU;
    }
L_011392: ;
    ITR(0x11392U);
    { /* 011392 011392 move.w src=EA(absw r=0 d=0 v=44a) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x44AU);
        SETW(d4, t1);
        }
    }
L_011396: ;
    ITR(0x11396U);
    { /* 011396 011396 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_011398: ;
    ITR(0x11398U);
    { /* 011398 011398 move.w src=EA(idx r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d4)));
        SETW(d2, t1);
        }
    }
L_01139C: ;
    ITR(0x1139CU);
    { /* 01139C 01139c addi.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0113A0: ;
    ITR(0x113A0U);
    { /* 0113A0 0113a0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0113BC;
    }
L_0113A2: ;
    ITR(0x113A2U);
    { /* 0113A2 0113a2 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_0113A6: ;
    ITR(0x113A6U);
    { /* 0113A6 0113a6 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_0113AA: ;
    ITR(0x113AAU);
    { /* 0113AA 0113aa addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0113AE: ;
    ITR(0x113AEU);
    { /* 0113AE 0113ae addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0113B0: ;
    ITR(0x113B0U);
    { /* 0113B0 0113b0 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(idx r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a3 + 0x0U + ((uint32_t)(int32_t)(int16_t)d4)), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0113B6: ;
    ITR(0x113B6U);
    { /* 0113B6 0113b6 jsr src=EA(absl r=0 d=0 v=83ec) dst=None */
        CALL(g_0083EC, 0x113BCU);
    }
L_0113BC: ;
    ITR(0x113BCU);
    { /* 0113BC 0113bc rts src=None dst=None */
        RTS();
    }
}

void g_011AE2(void)
{
    FN_ENTER(0x11AE2U);
L_011AE2: ;
    ITR(0x11AE2U);
    { /* 011AE2 011ae2 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x11AE4U);
    }
L_011AE4: ;
    ITR(0x11AE4U);
    { /* 011AE4 011ae4 clr.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, 0);
    }
L_011AE6: ;
    ITR(0x11AE6U);
    { /* 011AE6 011ae6 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011AEA: ;
    ITR(0x11AEAU);
    { /* 011AEA 011aea bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011B02;
    }
L_011AEC: ;
    ITR(0x11AECU);
    { /* 011AEC 011aec move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_011AF0: ;
    ITR(0x11AF0U);
    { /* 011AF0 011af0 andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_011AF4: ;
    ITR(0x11AF4U);
    { /* 011AF4 011af4 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011AF8: ;
    ITR(0x11AF8U);
    { /* 011AF8 011af8 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_011B04;
    }
L_011AFA: ;
    ITR(0x11AFAU);
    { /* 011AFA 011afa cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011B00: ;
    ITR(0x11B00U);
    { /* 011B00 011b00 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011B04;
    }
L_011B02: ;
    ITR(0x11B02U);
    { /* 011B02 011b02 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x1U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_011B04: ;
    ITR(0x11B04U);
    { /* 011B04 011b04 rts src=None dst=None */
        RTS();
    }
}

void g_011D10(void)
{
    FN_ENTER(0x11D10U);
L_011D10: ;
    ITR(0x11D10U);
    { /* 011D10 011d10 tst.w src=None dst=EA(absw r=0 d=0 v=364) */
        { uint32_t t = rd16(0x364U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011D14: ;
    ITR(0x11D14U);
    { /* 011D14 011d14 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_011D1E;
    }
L_011D16: ;
    ITR(0x11D16U);
    { /* 011D16 011d16 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=364) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x364U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011D1A: ;
    ITR(0x11D1AU);
    { /* 011D1A 011d1a bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_011D1E: ;
    ITR(0x11D1EU);
    { /* 011D1E 011d1e subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=366) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x366U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011D22: ;
    ITR(0x11D22U);
    { /* 011D22 011d22 bcc src=None dst=None cc=10 */
        if (COND_10) { g_012D58(); return; }
    }
L_011D26: ;
    ITR(0x11D26U);
    { /* 011D26 011d26 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
    }
L_011D28: ;
    ITR(0x11D28U);
    { /* 011D28 011d28 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x1U;
        wr16(0x31AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_011D2E: ;
    ITR(0x11D2EU);
    { /* 011D2E 011d2e bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_01220A(void)
{
    FN_ENTER(0x1220AU);
L_01220A: ;
    ITR(0x1220AU);
    { /* 01220A 01220a tst.w src=None dst=EA(absw r=0 d=0 v=314) */
        { uint32_t t = rd16(0x314U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01220E: ;
    ITR(0x1220EU);
    { /* 01220E 01220e bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_012212: ;
    ITR(0x12212U);
    { /* 012212 012212 cmpi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012216: ;
    ITR(0x12216U);
    { /* 012216 012216 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01221E;
    }
L_012218: ;
    ITR(0x12218U);
    { /* 012218 012218 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_01221A: ;
    ITR(0x1221AU);
    { /* 01221A 01221a bra src=None dst=None cc=0 */
        goto L_0123C6;
    }
L_01221E: ;
    ITR(0x1221EU);
    { /* 01221E 01221e cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x3A4U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012224: ;
    ITR(0x12224U);
    { /* 012224 012224 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0123C6;
    }
L_012228: ;
    ITR(0x12228U);
    { /* 012228 012228 btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01222E: ;
    ITR(0x1222EU);
    { /* 01222E 01222e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012240;
    }
L_012230: ;
    ITR(0x12230U);
    { /* 012230 012230 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012236: ;
    ITR(0x12236U);
    { /* 012236 012236 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012240;
    }
L_012238: ;
    ITR(0x12238U);
    { /* 012238 012238 clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_01223C: ;
    ITR(0x1223CU);
    { /* 01223C 01223c clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_012240: ;
    ITR(0x12240U);
    { /* 012240 012240 btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012246: ;
    ITR(0x12246U);
    { /* 012246 012246 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0122C2;
    }
L_01224A: ;
    ITR(0x1224AU);
    { /* 01224A 01224a btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012250: ;
    ITR(0x12250U);
    { /* 012250 012250 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01225E;
    }
L_012254: ;
    ITR(0x12254U);
    { /* 012254 012254 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4ee) */
        { uint32_t t1 = 0x1U;
        wr16(0x4EEU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01225A: ;
    ITR(0x1225AU);
    { /* 01225A 01225a bra src=None dst=None cc=0 */
        goto L_012342;
    }
L_01225E: ;
    ITR(0x1225EU);
    { /* 01225E 01225e btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012264: ;
    ITR(0x12264U);
    { /* 012264 012264 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0126B2;
    }
L_012268: ;
    ITR(0x12268U);
    { /* 012268 012268 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01226E: ;
    ITR(0x1226EU);
    { /* 01226E 01226e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0122C2;
    }
L_012270: ;
    ITR(0x12270U);
    { /* 012270 012270 clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_012274: ;
    ITR(0x12274U);
    { /* 012274 012274 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4e0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4E0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012278: ;
    ITR(0x12278U);
    { /* 012278 012278 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=4e0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x4E0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01227E: ;
    ITR(0x1227EU);
    { /* 01227E 01227e bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0122C2;
    }
L_012280: ;
    ITR(0x12280U);
    { /* 012280 012280 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x12284U);
    }
L_012284: ;
    ITR(0x12284U);
    { /* 012284 012284 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01228A: ;
    ITR(0x1228AU);
    { /* 01228A 01228a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0122C2;
    }
L_01228C: ;
    ITR(0x1228CU);
    { /* 01228C 01228c cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=129 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x81U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012292: ;
    ITR(0x12292U);
    { /* 012292 012292 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0122C2;
    }
L_012294: ;
    ITR(0x12294U);
    { /* 012294 012294 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=257 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x101U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01229A: ;
    ITR(0x1229AU);
    { /* 01229A 01229a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0122C2;
    }
L_01229C: ;
    ITR(0x1229CU);
    { /* 01229C 01229c move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d0, t1);
        }
    }
L_0122A0: ;
    ITR(0x122A0U);
    { /* 0122A0 0122a0 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0122A4: ;
    ITR(0x122A4U);
    { /* 0122A4 0122a4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0122AE;
    }
L_0122A6: ;
    ITR(0x122A6U);
    { /* 0122A6 0122a6 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=385 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x181U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0122AC: ;
    ITR(0x122ACU);
    { /* 0122AC 0122ac bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0122C2;
    }
L_0122AE: ;
    ITR(0x122AEU);
    { /* 0122AE 0122ae move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x1U;
        wr16(0x31AU, t1);
        }
    }
L_0122B4: ;
    ITR(0x122B4U);
    { /* 0122B4 0122b4 moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x6U;
    }
L_0122B6: ;
    ITR(0x122B6U);
    { /* 0122B6 0122b6 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0122BA: ;
    ITR(0x122BAU);
    { /* 0122BA 0122ba subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0122BE: ;
    ITR(0x122BEU);
    { /* 0122BE 0122be bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_0122C2: ;
    ITR(0x122C2U);
    { /* 0122C2 0122c2 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0122C8: ;
    ITR(0x122C8U);
    { /* 0122C8 0122c8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012342;
    }
L_0122CC: ;
    ITR(0x122CCU);
    { /* 0122CC 0122cc btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0122D2: ;
    ITR(0x122D2U);
    { /* 0122D2 0122d2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0122E0;
    }
L_0122D6: ;
    ITR(0x122D6U);
    { /* 0122D6 0122d6 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=4ee) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x4EEU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0122DC: ;
    ITR(0x122DCU);
    { /* 0122DC 0122dc bra src=None dst=None cc=0 */
        goto L_012342;
    }
L_0122E0: ;
    ITR(0x122E0U);
    { /* 0122E0 0122e0 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0122E6: ;
    ITR(0x122E6U);
    { /* 0122E6 0122e6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0126C8;
    }
L_0122EA: ;
    ITR(0x122EAU);
    { /* 0122EA 0122ea btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0122F0: ;
    ITR(0x122F0U);
    { /* 0122F0 0122f0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012342;
    }
L_0122F2: ;
    ITR(0x122F2U);
    { /* 0122F2 0122f2 clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
    }
L_0122F6: ;
    ITR(0x122F6U);
    { /* 0122F6 0122f6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4de) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4DEU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0122FA: ;
    ITR(0x122FAU);
    { /* 0122FA 0122fa cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=4de) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x4DEU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
    { g_012300(); return; }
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
L_0123C6: ;
    ITR(0x123C6U);
    { /* 0123C6 0123c6 clr.w src=None dst=EA(absw r=0 d=0 v=4de) */
        wr16(0x4DEU, 0);
    }
L_0123CA: ;
    ITR(0x123CAU);
    { /* 0123CA 0123ca clr.w src=None dst=EA(absw r=0 d=0 v=4e0) */
        wr16(0x4E0U, 0);
    }
L_0123CE: ;
    ITR(0x123CEU);
    { /* 0123CE 0123ce tst.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        { uint32_t t = rd16(0x4F4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0123D2: ;
    ITR(0x123D2U);
    { /* 0123D2 0123d2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01240A;
    }
L_0123D4: ;
    ITR(0x123D4U);
    { /* 0123D4 0123d4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0123D6: ;
    ITR(0x123D6U);
    { /* 0123D6 0123d6 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0123DA: ;
    ITR(0x123DAU);
    { /* 0123DA 0123da bcc src=None dst=None cc=14 */
        if (COND_14) goto L_012400;
    }
L_0123DC: ;
    ITR(0x123DCU);
    { /* 0123DC 0123dc addq.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0123E0: ;
    ITR(0x123E0U);
    { /* 0123E0 0123e0 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x123E4U);
    }
L_0123E4: ;
    ITR(0x123E4U);
    { /* 0123E4 0123e4 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=384 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x180U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0123EA: ;
    ITR(0x123EAU);
    { /* 0123EA 0123ea bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01241C;
    }
L_0123EE: ;
    ITR(0x123EEU);
    { /* 0123EE 0123ee move.w src=EA(imm r=0 d=0 v=1a) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x1AU;
        wr16(0x31AU, t1);
        }
    }
L_0123F4: ;
    ITR(0x123F4U);
    { /* 0123F4 0123f4 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x0U;
    }
L_0123F6: ;
    ITR(0x123F6U);
    { /* 0123F6 0123f6 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0123FC: ;
    ITR(0x123FCU);
    { /* 0123FC 0123fc bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012400: ;
    ITR(0x12400U);
    { /* 012400 012400 bsr src=None dst=None cc=1 */
        CALL(g_0126DE, 0x12404U);
    }
L_012404: ;
    ITR(0x12404U);
    { /* 012404 012404 not.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        { uint32_t t3 = 0x4F4U;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (~t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_012408: ;
    ITR(0x12408U);
    { /* 012408 012408 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01240A: ;
    ITR(0x1240AU);
    { /* 01240A 01240a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01240C: ;
    ITR(0x1240CU);
    { /* 01240C 01240c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012410;
    }
L_01240E: ;
    ITR(0x1240EU);
    { /* 01240E 01240e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x123DCU); goto L_0123DC; }
    }
L_012410: ;
    ITR(0x12410U);
    { /* 012410 012410 bsr src=None dst=None cc=1 */
        CALL(g_0126DE, 0x12414U);
    }
L_012414: ;
    ITR(0x12414U);
    { /* 012414 012414 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_012416: ;
    ITR(0x12416U);
    { /* 012416 012416 not.w src=None dst=EA(absw r=0 d=0 v=4f4) */
        { uint32_t t3 = 0x4F4U;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (~t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_01241A: ;
    ITR(0x1241AU);
    { /* 01241A 01241a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x123C6U); goto L_0123C6; }
    }
L_01241C: ;
    ITR(0x1241CU);
    { /* 01241C 01241c cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=256 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x100U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_012422: ;
    ITR(0x12422U);
    { /* 012422 012422 bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_012426: ;
    ITR(0x12426U);
    { /* 012426 012426 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=384 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x180U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01242C: ;
    ITR(0x1242CU);
    { /* 01242C 01242c bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_012430: ;
    ITR(0x12430U);
    { /* 012430 012430 move.w src=EA(imm r=0 d=0 v=a) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xAU;
        wr16(0x31AU, t1);
        }
    }
L_012436: ;
    ITR(0x12436U);
    { /* 012436 012436 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_012438: ;
    ITR(0x12438U);
    { /* 012438 012438 clr.w src=None dst=EA(absw r=0 d=0 v=4e8) */
        wr16(0x4E8U, 0);
    }
L_01243C: ;
    ITR(0x1243CU);
    { /* 01243C 01243c clr.w src=None dst=EA(absw r=0 d=0 v=39c) */
        wr16(0x39CU, 0);
    }
L_012440: ;
    ITR(0x12440U);
    { /* 012440 012440 clr.w src=None dst=EA(absw r=0 d=0 v=366) */
        wr16(0x366U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_012444: ;
    ITR(0x12444U);
    { /* 012444 012444 bra src=None dst=None cc=0 */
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

void g_012CA0(void)
{
    FN_ENTER(0x12CA0U);
    goto L_012CA0;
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
L_012CA0: ;
    ITR(0x12CA0U);
    { /* 012CA0 012ca0 btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012CA6: ;
    ITR(0x12CA6U);
    { /* 012CA6 012ca6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012CB4;
    }
L_012CA8: ;
    ITR(0x12CA8U);
    { /* 012CA8 012ca8 move.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x2U;
        wr16(0x31AU, t1);
        }
    }
L_012CAE: ;
    ITR(0x12CAEU);
    { /* 012CAE 012cae moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_012CB0: ;
    ITR(0x12CB0U);
    { /* 012CB0 012cb0 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012CB4: ;
    ITR(0x12CB4U);
    { /* 012CB4 012cb4 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012CBA: ;
    ITR(0x12CBAU);
    { /* 012CBA 012cba bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x12448U); goto L_012448; }
    }
L_012CBE: ;
    ITR(0x12CBEU);
    { /* 012CBE 012cbe move.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x3U;
        wr16(0x31AU, t1);
        }
    }
L_012CC4: ;
    ITR(0x12CC4U);
    { /* 012CC4 012cc4 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_012CC6: ;
    ITR(0x12CC6U);
    { /* 012CC6 012cc6 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_01302A(void)
{
    FN_ENTER(0x1302AU);
L_01302A: ;
    ITR(0x1302AU);
    { /* 01302A 01302a move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_01302E: ;
    ITR(0x1302EU);
    { /* 01302E 01302e sub.w src=EA(absw r=0 d=0 v=418) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x418U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_013032: ;
    ITR(0x13032U);
    { /* 013032 013032 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_013036: ;
    ITR(0x13036U);
    { /* 013036 013036 sub.w src=EA(absw r=0 d=0 v=41a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x41AU);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01303A: ;
    ITR(0x1303AU);
    { /* 01303A 01303a bsr src=None dst=None cc=1 */
        CALL(g_0176D0, 0x1303EU);
    }
L_01303E: ;
    ITR(0x1303EU);
    { /* 01303E 01303e rts src=None dst=None */
        RTS();
    }
}

void g_013042(void)
{
    FN_ENTER(0x13042U);
L_013042: ;
    ITR(0x13042U);
    { /* 013042 013042 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_013044: ;
    ITR(0x13044U);
    { /* 013044 013044 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_013046: ;
    ITR(0x13046U);
    { /* 013046 013046 move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_013048: ;
    ITR(0x13048U);
    { /* 013048 013048 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01304A: ;
    ITR(0x1304AU);
    { /* 01304A 01304a lea.l src=EA(absw r=0 d=0 v=5178) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5178U;
    }
L_01304E: ;
    ITR(0x1304EU);
    { /* 01304E 01304e move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_013050: ;
    ITR(0x13050U);
    { /* 013050 013050 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(idx r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d7));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_013056: ;
    ITR(0x13056U);
    { /* 013056 013056 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013074;
    }
L_013058: ;
    ITR(0x13058U);
    { /* 013058 013058 cmpi.w src=EA(imm r=0 d=0 v=53) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x53U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01305C: ;
    ITR(0x1305CU);
    { /* 01305C 01305c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013074;
    }
L_01305E: ;
    ITR(0x1305EU);
    { /* 01305E 01305e move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_013060: ;
    ITR(0x13060U);
    { /* 013060 013060 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_013062: ;
    ITR(0x13062U);
    { /* 013062 013062 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_013066: ;
    ITR(0x13066U);
    { /* 013066 013066 lea.l src=EA(absl r=0 d=0 v=1ab58) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AB58U;
    }
L_01306C: ;
    ITR(0x1306CU);
    { /* 01306C 01306c adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_01306E: ;
    ITR(0x1306EU);
    { /* 01306E 01306e bset.b src=EA(dn r=7 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d7) & 7;
        uint32_t t3 = a0;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_013070: ;
    ITR(0x13070U);
    { /* 013070 013070 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_013196;
    }
L_013074: ;
    ITR(0x13074U);
    { /* 013074 013074 bsr src=None dst=None cc=1 */
        CALL(g_01319E, 0x13078U);
    }
L_013078: ;
    ITR(0x13078U);
    { /* 013078 013078 lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x15288U;
    }
L_01307E: ;
    ITR(0x1307EU);
    { /* 01307E 01307e lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x48AU;
    }
L_013082: ;
    ITR(0x13082U);
    { /* 013082 013082 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013084: ;
    ITR(0x13084U);
    { /* 013084 013084 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_013196;
    }
L_013088: ;
    ITR(0x13088U);
    { /* 013088 013088 move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01308A: ;
    ITR(0x1308AU);
    { /* 01308A 01308a asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_01308C: ;
    ITR(0x1308CU);
    { /* 01308C 01308c adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_01308E: ;
    ITR(0x1308EU);
    { /* 01308E 01308e asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_013090: ;
    ITR(0x13090U);
    { /* 013090 013090 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_013092: ;
    ITR(0x13092U);
    { /* 013092 013092 move.b src=EA(imm r=0 d=0 v=11) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_013096: ;
    ITR(0x13096U);
    { /* 013096 013096 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_01309A: ;
    ITR(0x1309AU);
    { /* 01309A 01309a movea.l src=EA(absw r=0 d=0 v=e10) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0xE10U);
    }
L_01309E: ;
    ITR(0x1309EU);
    { /* 01309E 01309e adda.w src=EA(d16 r=0 d=8 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16(rd16((a0 + 0x8U)));
    }
L_0130A2: ;
    ITR(0x130A2U);
    { /* 0130A2 0130a2 cmpa.l src=EA(absw r=0 d=0 v=e10) dst=EA(an r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0xE10U); uint32_t t2 = a2; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0130A6: ;
    ITR(0x130A6U);
    { /* 0130A6 0130a6 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_013196;
    }
L_0130AA: ;
    ITR(0x130AAU);
    { /* 0130AA 0130aa bsr src=None dst=None cc=1 */
        CALL(g_0132F8, 0x130AEU);
    }
L_0130AE: ;
    ITR(0x130AEU);
    { /* 0130AE 0130ae move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0130B2: ;
    ITR(0x130B2U);
    { /* 0130B2 0130b2 move.b src=EA(imm r=0 d=0 v=11) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0130B6: ;
    ITR(0x130B6U);
    { /* 0130B6 0130b6 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0130BA: ;
    ITR(0x130BAU);
    { /* 0130BA 0130ba movea.l src=EA(absw r=0 d=0 v=e10) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0xE10U);
    }
L_0130BE: ;
    ITR(0x130BEU);
    { /* 0130BE 0130be adda.w src=EA(d16 r=0 d=8 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16(rd16((a0 + 0x8U)));
    }
L_0130C2: ;
    ITR(0x130C2U);
    { /* 0130C2 0130c2 tst.b src=None dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t = rd8(a2);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0130C4: ;
    ITR(0x130C4U);
    { /* 0130C4 0130c4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0130CA;
    }
L_0130C6: ;
    ITR(0x130C6U);
    { /* 0130C6 0130c6 tst.b src=None dst=EA(post r=2 d=0 v=0) */
        uint32_t t1 = a2; a2 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0130C8: ;
    ITR(0x130C8U);
    { /* 0130C8 0130c8 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x130C6U); goto L_0130C6; }
    }
L_0130CA: ;
    ITR(0x130CAU);
    { /* 0130CA 0130ca clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0130CC: ;
    ITR(0x130CCU);
    { /* 0130CC 0130cc bsr src=None dst=None cc=1 */
        CALL(g_0132F8, 0x130D0U);
    }
L_0130D0: ;
    ITR(0x130D0U);
    { /* 0130D0 0130d0 tst.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = (d7 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0130D2: ;
    ITR(0x130D2U);
    { /* 0130D2 0130d2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0130E0;
    }
L_0130D4: ;
    ITR(0x130D4U);
    { /* 0130D4 0130d4 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0130D8: ;
    ITR(0x130D8U);
    { /* 0130D8 0130d8 move.b src=EA(imm r=0 d=0 v=11) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0130DC: ;
    ITR(0x130DCU);
    { /* 0130DC 0130dc move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0130E0: ;
    ITR(0x130E0U);
    { /* 0130E0 0130e0 tst.w src=None dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t = rd16((a0 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0130E4: ;
    ITR(0x130E4U);
    { /* 0130E4 0130e4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013170;
    }
L_0130E8: ;
    ITR(0x130E8U);
    { /* 0130E8 0130e8 lea.l src=EA(absl r=0 d=0 v=13412) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x13412U;
    }
L_0130EE: ;
    ITR(0x130EEU);
    { /* 0130EE 0130ee bsr src=None dst=None cc=1 */
        CALL(g_0132F8, 0x130F2U);
    }
L_0130F2: ;
    ITR(0x130F2U);
    { /* 0130F2 0130f2 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_0130F6: ;
    ITR(0x130F6U);
    { /* 0130F6 0130f6 move.w src=EA(d16 r=0 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        SETW(d0, t1);
        }
    }
L_0130FA: ;
    ITR(0x130FAU);
    { /* 0130FA 0130fa move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_0130FC: ;
    ITR(0x130FCU);
    { /* 0130FC 0130fc ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_0130FE: ;
    ITR(0x130FEU);
    { /* 0130FE 0130fe divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_013102: ;
    ITR(0x13102U);
    { /* 013102 013102 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_013104: ;
    ITR(0x13104U);
    { /* 013104 013104 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_013106: ;
    ITR(0x13106U);
    { /* 013106 013106 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3b2) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x3B2U, t1);
        }
    }
L_01310A: ;
    ITR(0x1310AU);
    { /* 01310A 01310a ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_01310C: ;
    ITR(0x1310CU);
    { /* 01310C 01310c divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_013110: ;
    ITR(0x13110U);
    { /* 013110 013110 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_013112: ;
    ITR(0x13112U);
    { /* 013112 013112 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_013114: ;
    ITR(0x13114U);
    { /* 013114 013114 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3b0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x3B0U, t1);
        }
    }
L_013118: ;
    ITR(0x13118U);
    { /* 013118 013118 ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_01311A: ;
    ITR(0x1311AU);
    { /* 01311A 01311a divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_01311E: ;
    ITR(0x1311EU);
    { /* 01311E 01311e move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_013120: ;
    ITR(0x13120U);
    { /* 013120 013120 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_013122: ;
    ITR(0x13122U);
    { /* 013122 013122 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=47c) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x47CU, t1);
        }
    }
L_013126: ;
    ITR(0x13126U);
    { /* 013126 013126 ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_013128: ;
    ITR(0x13128U);
    { /* 013128 013128 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_01312C: ;
    ITR(0x1312CU);
    { /* 01312C 01312c move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_01312E: ;
    ITR(0x1312EU);
    { /* 01312E 01312e swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_013130: ;
    ITR(0x13130U);
    { /* 013130 013130 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=47a) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x47AU, t1);
        }
    }
L_013134: ;
    ITR(0x13134U);
    { /* 013134 013134 ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_013136: ;
    ITR(0x13136U);
    { /* 013136 013136 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_01313A: ;
    ITR(0x1313AU);
    { /* 01313A 01313a move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_01313C: ;
    ITR(0x1313CU);
    { /* 01313C 01313c swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_01313E: ;
    ITR(0x1313EU);
    { /* 01313E 01313e move.b src=EA(dn r=0 d=0 v=0) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(a6, t1);
        }
    }
L_013140: ;
    ITR(0x13140U);
    { /* 013140 013140 addi.b src=EA(imm r=0 d=0 v=30) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t4 = a6; a6 += 1;
        uint32_t t5 = t4;
        uint32_t t2 = rd8(t5);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t5, t3);
        }
    }
L_013144: ;
    ITR(0x13144U);
    { /* 013144 013144 move.b src=EA(absw r=0 d=0 v=47b) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = rd8(0x47BU);
        wr8(a6, t1);
        }
    }
L_013148: ;
    ITR(0x13148U);
    { /* 013148 013148 addi.b src=EA(imm r=0 d=0 v=30) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t4 = a6; a6 += 1;
        uint32_t t5 = t4;
        uint32_t t2 = rd8(t5);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t5, t3);
        }
    }
L_01314C: ;
    ITR(0x1314CU);
    { /* 01314C 01314c move.b src=EA(absw r=0 d=0 v=47d) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = rd8(0x47DU);
        wr8(a6, t1);
        }
    }
L_013150: ;
    ITR(0x13150U);
    { /* 013150 013150 addi.b src=EA(imm r=0 d=0 v=30) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t4 = a6; a6 += 1;
        uint32_t t5 = t4;
        uint32_t t2 = rd8(t5);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t5, t3);
        }
    }
L_013154: ;
    ITR(0x13154U);
    { /* 013154 013154 move.b src=EA(absw r=0 d=0 v=3b1) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = rd8(0x3B1U);
        wr8(a6, t1);
        }
    }
L_013158: ;
    ITR(0x13158U);
    { /* 013158 013158 addi.b src=EA(imm r=0 d=0 v=30) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t4 = a6; a6 += 1;
        uint32_t t5 = t4;
        uint32_t t2 = rd8(t5);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t5, t3);
        }
    }
L_01315C: ;
    ITR(0x1315CU);
    { /* 01315C 01315c move.b src=EA(absw r=0 d=0 v=3b3) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = rd8(0x3B3U);
        wr8(a6, t1);
        }
    }
L_013160: ;
    ITR(0x13160U);
    { /* 013160 013160 addi.b src=EA(imm r=0 d=0 v=30) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        uint32_t t4 = a6; a6 += 1;
        uint32_t t5 = t4;
        uint32_t t2 = rd8(t5);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_013164: ;
    ITR(0x13164U);
    { /* 013164 013164 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_013168: ;
    ITR(0x13168U);
    { /* 013168 013168 move.b src=EA(imm r=0 d=0 v=20) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_01316C: ;
    ITR(0x1316CU);
    { /* 01316C 01316c move.b src=EA(imm r=0 d=0 v=11) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_013170: ;
    ITR(0x13170U);
    { /* 013170 013170 move.b src=EA(imm r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = a6; a6 += 1;
        wr8(t2, t1);
        }
    }
L_013174: ;
    ITR(0x13174U);
    { /* 013174 013174 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=ddc) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0xDDCU, t1);
        }
    }
L_013178: ;
    ITR(0x13178U);
    { /* 013178 013178 moveq.l src=EA(imm r=0 d=0 v=19) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x19U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_01317A: ;
    ITR(0x1317AU);
    { /* 01317A 01317a bsr src=None dst=None cc=1 */
        CALL(g_017406, 0x1317EU);
    }
L_01317E: ;
    ITR(0x1317EU);
    { /* 01317E 01317e tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_013180: ;
    ITR(0x13180U);
    { /* 013180 013180 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_013196;
    }
L_013182: ;
    ITR(0x13182U);
    { /* 013182 013182 move.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        SETW(d2, t1);
        }
    }
L_013184: ;
    ITR(0x13184U);
    { /* 013184 013184 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_013186: ;
    ITR(0x13186U);
    { /* 013186 013186 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_013188: ;
    ITR(0x13188U);
    { /* 013188 013188 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01318C: ;
    ITR(0x1318CU);
    { /* 01318C 01318c lea.l src=EA(absl r=0 d=0 v=1ab58) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AB58U;
    }
L_013192: ;
    ITR(0x13192U);
    { /* 013192 013192 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_013194: ;
    ITR(0x13194U);
    { /* 013194 013194 bclr.b src=EA(dn r=7 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d7) & 7;
        uint32_t t3 = a0;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_013196: ;
    ITR(0x13196U);
    { /* 013196 013196 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_013198: ;
    ITR(0x13198U);
    { /* 013198 013198 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_01319A: ;
    ITR(0x1319AU);
    { /* 01319A 01319a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01319C: ;
    ITR(0x1319CU);
    { /* 01319C 01319c rts src=None dst=None */
        RTS();
    }
}

void g_013C76(void)
{
    FN_ENTER(0x13C76U);
L_013C76: ;
    ITR(0x13C76U);
    { /* 013C76 013c76 jsr src=EA(absl r=0 d=0 v=1a5ea) dst=None */
        CALL(g_01A5EA, 0x13C7CU);
    }
L_013C7C: ;
    ITR(0x13C7CU);
    { /* 013C7C 013c7c rts src=None dst=None */
        RTS();
    }
}

void g_013C7E(void)
{
    FN_ENTER(0x13C7EU);
L_013C7E: ;
    ITR(0x13C7EU);
    { /* 013C7E 013c7e lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x48AU;
    }
L_013C82: ;
    ITR(0x13C82U);
    { /* 013C82 013c82 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x3U;
    }
L_013C84: ;
    ITR(0x13C84U);
    { /* 013C84 013c84 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013C86: ;
    ITR(0x13C86U);
    { /* 013C86 013c86 bcc src=None dst=None cc=11 */
        if (COND_11) { g_013CA0(); return; }
    }
L_013C88: ;
    ITR(0x13C88U);
    { /* 013C88 013c88 lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x15288U;
    }
L_013C8E: ;
    ITR(0x13C8EU);
    { /* 013C8E 013c8e asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_013C90: ;
    ITR(0x13C90U);
    { /* 013C90 013c90 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_013C92: ;
    ITR(0x13C92U);
    { /* 013C92 013c92 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_013C94: ;
    ITR(0x13C94U);
    { /* 013C94 013c94 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_013C96: ;
    ITR(0x13C96U);
    { /* 013C96 013c96 tst.w src=None dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t = rd16((a1 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_013C9A: ;
    ITR(0x13C9AU);
    { /* 013C9A 013c9a bcc src=None dst=None cc=7 */
        if (COND_7) { g_013CA0(); return; }
    }
L_013C9C: ;
    ITR(0x13C9CU);
    { /* 013C9C 013c9c move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_013CA0(); return; }
}

void g_013D2A(void)
{
    FN_ENTER(0x13D2AU);
L_013D2A: ;
    ITR(0x13D2AU);
    { /* 013D2A 013d2a bclr.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_013D30: ;
    ITR(0x13D30U);
    { /* 013D30 013d30 bclr.b src=EA(imm r=0 d=0 v=a) dst=EA(absw r=0 d=0 v=52f) */
        { uint32_t t1 = (0xAU) & 7;
        uint32_t t3 = 0x52FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_013D36: ;
    ITR(0x13D36U);
    { /* 013D36 013d36 move.l src=EA(absw r=0 d=0 v=110e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x110EU);
        d0 = t1;
        }
    }
L_013D3A: ;
    ITR(0x13D3AU);
    { /* 013D3A 013d3a subi.l src=EA(imm r=0 d=0 v=22) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x22U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_013D40: ;
    ITR(0x13D40U);
    { /* 013D40 013d40 lea.l src=EA(absl r=0 d=0 v=14216) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14216U;
    }
L_013D46: ;
    ITR(0x13D46U);
    { /* 013D46 013d46 jsr src=EA(absw r=0 d=0 v=2c32) dst=None */
        CALL_DYN(0x2C32U, 0x13D4AU);
    }
L_013D4A: ;
    ITR(0x13D4AU);
    { /* 013D4A 013d4a move.w src=EA(imm r=0 d=0 v=1f3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1F3FU;
        SETW(d0, t1);
        }
    }
L_013D4E: ;
    ITR(0x13D4EU);
    { /* 013D4E 013d4e movea.l src=EA(absw r=0 d=0 v=110e) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110EU);
    }
L_013D52: ;
    ITR(0x13D52U);
    { /* 013D52 013d52 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_013D56: ;
    ITR(0x13D56U);
    { /* 013D56 013d56 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_013D58: ;
    ITR(0x13D58U);
    { /* 013D58 013d58 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x13D56U); goto L_013D56; }
        }
    }
L_013D5C: ;
    ITR(0x13D5CU);
    { /* 013D5C 013d5c move.l src=EA(absw r=0 d=0 v=526) dst=EA(absw r=0 d=0 v=e1c) */
        { uint32_t t1 = rd32(0x526U);
        wr32(0xE1CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_013D62: ;
    ITR(0x13D62U);
    { /* 013D62 013d62 bsr src=None dst=None cc=1 */
        CALL(g_0142FC, 0x13D66U);
    }
L_013D66: ;
    ITR(0x13D66U);
    { /* 013D66 013d66 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=508) */
        { uint32_t t1 = 0x1U;
        wr16(0x508U, t1);
        }
    }
L_013D6C: ;
    ITR(0x13D6CU);
    { /* 013D6C 013d6c clr.l src=None dst=EA(absw r=0 d=0 v=e18) */
        wr32(0xE18U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013D70: ;
    ITR(0x13D70U);
    { /* 013D70 013d70 bsr src=None dst=None cc=1 */
        CALL(g_0145EA, 0x13D74U);
    }
L_013D74: ;
    ITR(0x13D74U);
    { /* 013D74 013d74 bsr src=None dst=None cc=1 */
        CALL(g_014220, 0x13D78U);
    }
L_013D78: ;
    ITR(0x13D78U);
    { /* 013D78 013d78 bsr src=None dst=None cc=1 */
        CALL(g_0144B4, 0x13D7CU);
    }
L_013D7C: ;
    ITR(0x13D7CU);
    { /* 013D7C 013d7c move.w src=EA(absw r=0 d=0 v=36a) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x36AU);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_013D80: ;
    ITR(0x13D80U);
    { /* 013D80 013d80 move.w src=EA(absw r=0 d=0 v=36c) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x36CU);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_013D84: ;
    ITR(0x13D84U);
    { /* 013D84 013d84 move.l src=EA(absw r=0 d=0 v=f84) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0xF84U);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_013D88: ;
    ITR(0x13D88U);
    { /* 013D88 013d88 move.w src=EA(imm r=0 d=0 v=19) dst=EA(absw r=0 d=0 v=36a) */
        { uint32_t t1 = 0x19U;
        wr16(0x36AU, t1);
        }
    }
L_013D8E: ;
    ITR(0x13D8EU);
    { /* 013D8E 013d8e move.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=36c) */
        { uint32_t t1 = 0x4U;
        wr16(0x36CU, t1);
        }
    }
L_013D94: ;
    ITR(0x13D94U);
    { /* 013D94 013d94 move.l src=EA(imm r=0 d=0 v=14904) dst=EA(absw r=0 d=0 v=f84) */
        { uint32_t t1 = 0x14904U;
        wr32(0xF84U, t1);
        }
    }
L_013D9C: ;
    ITR(0x13D9CU);
    { /* 013D9C 013d9c move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_013DA0: ;
    ITR(0x13DA0U);
    { /* 013DA0 013da0 clr.w src=None dst=EA(absw r=0 d=0 v=4d8) */
        wr16(0x4D8U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013DA4: ;
    ITR(0x13DA4U);
    { /* 013DA4 013da4 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x13DAAU);
    }
L_013DAA: ;
    ITR(0x13DAAU);
    { /* 013DAA 013daa move.l src=EA(absw r=0 d=0 v=536c) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x536CU);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_013DAE: ;
    ITR(0x13DAEU);
    { /* 013DAE 013dae move.l src=EA(absw r=0 d=0 v=5370) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x5370U);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_013DB2: ;
    ITR(0x13DB2U);
    { /* 013DB2 013db2 move.l src=EA(absw r=0 d=0 v=5374) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x5374U);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_013DB6: ;
    ITR(0x13DB6U);
    { /* 013DB6 013db6 move.l src=EA(absw r=0 d=0 v=5378) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x5378U);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_013DBA: ;
    ITR(0x13DBAU);
    { /* 013DBA 013dba move.w src=EA(absw r=0 d=0 v=2ba) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x2BAU);
        SETW(d0, t1);
        }
    }
L_013DBE: ;
    ITR(0x13DBEU);
    { /* 013DBE 013dbe swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_013DC0: ;
    ITR(0x13DC0U);
    { /* 013DC0 013dc0 move.w src=EA(absw r=0 d=0 v=2ba) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x2BAU);
        SETW(d0, t1);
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

void g_015AD6(void)
{
    FN_ENTER(0x15AD6U);
L_015AD6: ;
    ITR(0x15AD6U);
    { /* 015AD6 015ad6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015AD8: ;
    ITR(0x15AD8U);
    { /* 015AD8 015ad8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015ADA: ;
    ITR(0x15ADAU);
    { /* 015ADA 015ada move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015ADE: ;
    ITR(0x15ADEU);
    { /* 015ADE 015ade move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015AE2: ;
    ITR(0x15AE2U);
    { /* 015AE2 015ae2 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15AE8U);
    }
L_015AE8: ;
    ITR(0x15AE8U);
    { /* 015AE8 015ae8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015AEA: ;
    ITR(0x15AEAU);
    { /* 015AEA 015aea move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015AEC: ;
    ITR(0x15AECU);
    { /* 015AEC 015aec move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015AEE: ;
    ITR(0x15AEEU);
    { /* 015AEE 015aee asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_015AF0: ;
    ITR(0x15AF0U);
    { /* 015AF0 015af0 lea.l src=EA(pcd r=0 d=0 v=14f18) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x14F18U;
    }
L_015AF4: ;
    ITR(0x15AF4U);
    { /* 015AF4 015af4 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_015AF6: ;
    ITR(0x15AF6U);
    { /* 015AF6 015af6 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_015AF8: ;
    ITR(0x15AF8U);
    { /* 015AF8 015af8 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_015AFA: ;
    ITR(0x15AFAU);
    { /* 015AFA 015afa move.l src=EA(d16 r=1 d=16 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32((a1 + 0x10U));
        d0 = t1;
        }
    }
L_015AFE: ;
    ITR(0x15AFEU);
    { /* 015AFE 015afe lea.l src=EA(pcd r=0 d=0 v=157b0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x157B0U;
    }
L_015B02: ;
    ITR(0x15B02U);
    { /* 015B02 015b02 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_015B04: ;
    ITR(0x15B04U);
    { /* 015B04 015b04 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_015B06: ;
    ITR(0x15B06U);
    { /* 015B06 015b06 movea.l src=EA(ind r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(a0);
    }
L_015B08: ;
    ITR(0x15B08U);
    { /* 015B08 015b08 jsr src=EA(ind r=0 d=0 v=0) dst=None */
        CALL_DYN(a0, 0x15B0AU);
    }
L_015B0A: ;
    ITR(0x15B0AU);
    { /* 015B0A 015b0a rts src=None dst=None */
        RTS();
    }
}

void g_015CA4(void)
{
    FN_ENTER(0x15CA4U);
L_015CA4: ;
    ITR(0x15CA4U);
    { /* 015CA4 015ca4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015CA6: ;
    ITR(0x15CA6U);
    { /* 015CA6 015ca6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015CA8: ;
    ITR(0x15CA8U);
    { /* 015CA8 015ca8 move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015CAC: ;
    ITR(0x15CACU);
    { /* 015CAC 015cac move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015CB0: ;
    ITR(0x15CB0U);
    { /* 015CB0 015cb0 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15CB6U);
    }
L_015CB6: ;
    ITR(0x15CB6U);
    { /* 015CB6 015cb6 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015CB8: ;
    ITR(0x15CB8U);
    { /* 015CB8 015cb8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015CBA: ;
    ITR(0x15CBAU);
    { /* 015CBA 015cba subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_015CBE: ;
    ITR(0x15CBEU);
    { /* 015CBE 015cbe addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_015CC2: ;
    ITR(0x15CC2U);
    { /* 015CC2 015cc2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015CC4: ;
    ITR(0x15CC4U);
    { /* 015CC4 015cc4 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_015CC6: ;
    ITR(0x15CC6U);
    { /* 015CC6 015cc6 cmpi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_015CCA: ;
    ITR(0x15CCAU);
    { /* 015CCA 015cca bcc src=None dst=None cc=13 */
        if (COND_13) goto L_015CDA;
    }
L_015CCC: ;
    ITR(0x15CCCU);
    { /* 015CCC 015ccc subi.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015CD0: ;
    ITR(0x15CD0U);
    { /* 015CD0 015cd0 cmpi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_015CD4: ;
    ITR(0x15CD4U);
    { /* 015CD4 015cd4 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_015CDA;
    }
L_015CD6: ;
    ITR(0x15CD6U);
    { /* 015CD6 015cd6 subi.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015CDA: ;
    ITR(0x15CDAU);
    { /* 015CDA 015cda subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015CDC: ;
    ITR(0x15CDCU);
    { /* 015CDC 015cdc asl.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d6 & 0xFFFF), 1, 16);
        SETW(d6, t1);
        }
    }
L_015CDE: ;
    ITR(0x15CDEU);
    { /* 015CDE 015cde lea.l src=EA(absw r=0 d=0 v=916) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x916U;
    }
L_015CE2: ;
    ITR(0x15CE2U);
    { /* 015CE2 015ce2 adda.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 += SX16((d6 & 0xFFFF));
    }
L_015CE4: ;
    ITR(0x15CE4U);
    { /* 015CE4 015ce4 asl.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d6 & 0xFFFF), 1, 16);
        SETW(d6, t1);
        }
    }
L_015CE6: ;
    ITR(0x15CE6U);
    { /* 015CE6 015ce6 adda.w src=EA(dn r=6 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 += SX16((d6 & 0xFFFF));
    }
L_015CE8: ;
    ITR(0x15CE8U);
    { /* 015CE8 015ce8 move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d6, t1);
        }
    }
L_015CEC: ;
    ITR(0x15CECU);
    { /* 015CEC 015cec sub.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015CF0: ;
    ITR(0x15CF0U);
    { /* 015CF0 015cf0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015CF2: ;
    ITR(0x15CF2U);
    { /* 015CF2 015cf2 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_015CF4: ;
    ITR(0x15CF4U);
    { /* 015CF4 015cf4 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_015CF6: ;
    ITR(0x15CF6U);
    { /* 015CF6 015cf6 addi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_015CFA: ;
    ITR(0x15CFAU);
    { /* 015CFA 015cfa moveq.l src=EA(imm r=0 d=0 v=32) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x32U;
    }
L_015CFC: ;
    ITR(0x15CFCU);
    { /* 015CFC 015cfc move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015CFE: ;
    ITR(0x15CFEU);
    { /* 015CFE 015cfe move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D00: ;
    ITR(0x15D00U);
    { /* 015D00 015d00 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D02: ;
    ITR(0x15D02U);
    { /* 015D02 015d02 move.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D06: ;
    ITR(0x15D06U);
    { /* 015D06 015d06 move.w src=EA(imm r=0 d=0 v=fffc) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFFCU;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015D0A: ;
    ITR(0x15D0AU);
    { /* 015D0A 015d0a move.w src=EA(absl r=0 d=0 v=1714a) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x1714AU);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015D10: ;
    ITR(0x15D10U);
    { /* 015D10 015d10 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015D12: ;
    ITR(0x15D12U);
    { /* 015D12 015d12 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015D14: ;
    ITR(0x15D14U);
    { /* 015D14 015d14 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015D54;
    }
L_015D16: ;
    ITR(0x15D16U);
    { /* 015D16 015d16 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_015D18: ;
    ITR(0x15D18U);
    { /* 015D18 015d18 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D1A: ;
    ITR(0x15D1AU);
    { /* 015D1A 015d1a subq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_015D1C: ;
    ITR(0x15D1CU);
    { /* 015D1C 015d1c subq.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_015D1E: ;
    ITR(0x15D1EU);
    { /* 015D1E 015d1e move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D20: ;
    ITR(0x15D20U);
    { /* 015D20 015d20 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D22: ;
    ITR(0x15D22U);
    { /* 015D22 015d22 move.w src=EA(imm r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D26: ;
    ITR(0x15D26U);
    { /* 015D26 015d26 move.w src=EA(imm r=0 d=0 v=fffc) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFFCU;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015D2A: ;
    ITR(0x15D2AU);
    { /* 015D2A 015d2a move.w src=EA(absl r=0 d=0 v=17146) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x17146U);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015D30: ;
    ITR(0x15D30U);
    { /* 015D30 015d30 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015D32: ;
    ITR(0x15D32U);
    { /* 015D32 015d32 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015D34: ;
    ITR(0x15D34U);
    { /* 015D34 015d34 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015D54;
    }
L_015D36: ;
    ITR(0x15D36U);
    { /* 015D36 015d36 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_015D38: ;
    ITR(0x15D38U);
    { /* 015D38 015d38 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D3A: ;
    ITR(0x15D3AU);
    { /* 015D3A 015d3a subq.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_015D3C: ;
    ITR(0x15D3CU);
    { /* 015D3C 015d3c addi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015D40: ;
    ITR(0x15D40U);
    { /* 015D40 015d40 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D42: ;
    ITR(0x15D42U);
    { /* 015D42 015d42 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D44: ;
    ITR(0x15D44U);
    { /* 015D44 015d44 move.w src=EA(imm r=0 d=0 v=2) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015D48: ;
    ITR(0x15D48U);
    { /* 015D48 015d48 move.w src=EA(imm r=0 d=0 v=fffc) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFFCU;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015D4C: ;
    ITR(0x15D4CU);
    { /* 015D4C 015d4c move.w src=EA(absl r=0 d=0 v=1714e) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x1714EU);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015D52: ;
    ITR(0x15D52U);
    { /* 015D52 015d52 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_015D54: ;
    ITR(0x15D54U);
    { /* 015D54 015d54 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015D56: ;
    ITR(0x15D56U);
    { /* 015D56 015d56 rts src=None dst=None */
        RTS();
    }
}

void g_016094(void)
{
    FN_ENTER(0x16094U);
L_016094: ;
    ITR(0x16094U);
    { /* 016094 016094 lea.l src=EA(absw r=0 d=0 v=95e) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x95EU;
    }
L_016098: ;
    ITR(0x16098U);
    { /* 016098 016098 move.w src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=d40) */
        { uint32_t t1 = 0x0U;
        wr16(0xD40U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01609E: ;
    ITR(0x1609EU);
    { /* 01609E 01609e jsr src=EA(absl r=0 d=0 v=160c6) dst=None */
        CALL(g_0160C6, 0x160A4U);
    }
L_0160A4: ;
    ITR(0x160A4U);
    { /* 0160A4 0160a4 lea.l src=EA(absw r=0 d=0 v=9f0) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x9F0U;
    }
L_0160A8: ;
    ITR(0x160A8U);
    { /* 0160A8 0160a8 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=d40) */
        { uint32_t t1 = 0x1U;
        wr16(0xD40U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0160AE: ;
    ITR(0x160AEU);
    { /* 0160AE 0160ae jsr src=EA(absl r=0 d=0 v=160c6) dst=None */
        CALL(g_0160C6, 0x160B4U);
    }
L_0160B4: ;
    ITR(0x160B4U);
    { /* 0160B4 0160b4 lea.l src=EA(absw r=0 d=0 v=a82) dst=EA(an r=6 d=0 v=0) */
        a6 = 0xA82U;
    }
L_0160B8: ;
    ITR(0x160B8U);
    { /* 0160B8 0160b8 move.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=d40) */
        { uint32_t t1 = 0x2U;
        wr16(0xD40U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0160BE: ;
    ITR(0x160BEU);
    { /* 0160BE 0160be jsr src=EA(absl r=0 d=0 v=160c6) dst=None */
        CALL(g_0160C6, 0x160C4U);
    }
L_0160C4: ;
    ITR(0x160C4U);
    { /* 0160C4 0160c4 rts src=None dst=None */
        RTS();
    }
}

void g_0160C6(void)
{
    FN_ENTER(0x160C6U);
L_0160C6: ;
    ITR(0x160C6U);
    { /* 0160C6 0160c6 tst.w src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t = rd16(a6);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0160C8: ;
    ITR(0x160C8U);
    { /* 0160C8 0160c8 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0160CC;
    }
L_0160CA: ;
    ITR(0x160CAU);
    { /* 0160CA 0160ca rts src=None dst=None */
        RTS();
    }
L_0160CC: ;
    ITR(0x160CCU);
    { /* 0160CC 0160cc lea.l src=EA(pcd r=0 d=0 v=14f18) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x14F18U;
    }
L_0160D0: ;
    ITR(0x160D0U);
    { /* 0160D0 0160d0 move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        }
    }
L_0160D2: ;
    ITR(0x160D2U);
    { /* 0160D2 0160d2 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_0160D4: ;
    ITR(0x160D4U);
    { /* 0160D4 0160d4 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_0160D6: ;
    ITR(0x160D6U);
    { /* 0160D6 0160d6 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_0160D8: ;
    ITR(0x160D8U);
    { /* 0160D8 0160d8 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_0160DA: ;
    ITR(0x160DAU);
    { /* 0160DA 0160da addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x2U;
    }
L_0160DC: ;
    ITR(0x160DCU);
    { /* 0160DC 0160dc move.l src=EA(d16 r=1 d=24 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32((a1 + 0x18U));
        d0 = t1;
        }
    }
L_0160E0: ;
    ITR(0x160E0U);
    { /* 0160E0 0160e0 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_0160E2: ;
    ITR(0x160E2U);
    { /* 0160E2 0160e2 lea.l src=EA(pcd r=0 d=0 v=157f0) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x157F0U;
    }
L_0160E6: ;
    ITR(0x160E6U);
    { /* 0160E6 0160e6 movea.l src=EA(idx r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_0160EA: ;
    ITR(0x160EAU);
    { /* 0160EA 0160ea jmp src=EA(ind r=2 d=0 v=0) dst=None */
        { call_dynamic(a2); return; }
    }
}

void g_0169EC(void)
{
    FN_ENTER(0x169ECU);
    goto L_0169EC;
L_016974: ;
    ITR(0x16974U);
    { /* 016974 016974 addi.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_016978: ;
    ITR(0x16978U);
    { /* 016978 016978 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=6 d=6 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a6 + 0x6U), t1);
        }
    }
L_01697C: ;
    ITR(0x1697CU);
    { /* 01697C 01697c move.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_01697E: ;
    ITR(0x1697EU);
    { /* 01697E 01697e addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_016980: ;
    ITR(0x16980U);
    { /* 016980 016980 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_016984: ;
    ITR(0x16984U);
    { /* 016984 016984 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_016986: ;
    ITR(0x16986U);
    { /* 016986 016986 lsl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d3 & 0xFFFF), 8, 16);
        SETW(d3, t1);
        }
    }
L_016988: ;
    ITR(0x16988U);
    { /* 016988 016988 addi.w src=EA(imm r=0 d=0 v=f00) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF00U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_01698C: ;
    ITR(0x1698CU);
    { /* 01698C 01698c cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01698E: ;
    ITR(0x1698EU);
    { /* 01698E 01698e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016A7C;
    }
L_016992: ;
    ITR(0x16992U);
    { /* 016992 016992 clr.w src=None dst=EA(d16 r=6 d=6 v=0) */
        wr16((a6 + 0x6U), 0);
    }
L_016996: ;
    ITR(0x16996U);
    { /* 016996 016996 neg.w src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t3 = a6;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_016998: ;
    ITR(0x16998U);
    { /* 016998 016998 bra src=None dst=None cc=0 */
        goto L_016A7C;
    }
L_01699C: ;
    ITR(0x1699CU);
    { /* 01699C 01699c movem_to_reg.w src=EA(d16 r=6 d=2 v=0) dst=None */
        {
        uint32_t ad = (a6 + 0x2U);
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        }
    }
L_0169A2: ;
    ITR(0x169A2U);
    { /* 0169A2 0169a2 cmpi.w src=EA(imm r=0 d=0 v=f00) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xF00U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0169A6: ;
    ITR(0x169A6U);
    { /* 0169A6 0169a6 bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0x16974U); goto L_016974; }
    }
L_0169A8: ;
    ITR(0x169A8U);
    { /* 0169A8 0169a8 move.b src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        SETB(d3, t1);
        }
    }
L_0169AA: ;
    ITR(0x169AAU);
    { /* 0169AA 0169aa lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 8, 16);
        SETW(d2, t1);
        }
    }
L_0169AC: ;
    ITR(0x169ACU);
    { /* 0169AC 0169ac ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_0169AE: ;
    ITR(0x169AEU);
    { /* 0169AE 0169ae ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_0169B0: ;
    ITR(0x169B0U);
    { /* 0169B0 0169b0 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0169B2: ;
    ITR(0x169B2U);
    { /* 0169B2 0169b2 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0169B4: ;
    ITR(0x169B4U);
    { /* 0169B4 0169b4 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0169B6: ;
    ITR(0x169B6U);
    { /* 0169B6 0169b6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0169C0;
    }
L_0169B8: ;
    ITR(0x169B8U);
    { /* 0169B8 0169b8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0169BE;
    }
L_0169BA: ;
    ITR(0x169BAU);
    { /* 0169BA 0169ba subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0169BC: ;
    ITR(0x169BCU);
    { /* 0169BC 0169bc bra src=None dst=None cc=0 */
        goto L_0169C0;
    }
L_0169BE: ;
    ITR(0x169BEU);
    { /* 0169BE 0169be addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0169C0: ;
    ITR(0x169C0U);
    { /* 0169C0 0169c0 tst.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0169C2: ;
    ITR(0x169C2U);
    { /* 0169C2 0169c2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0169CC;
    }
L_0169C4: ;
    ITR(0x169C4U);
    { /* 0169C4 0169c4 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0169CA;
    }
L_0169C6: ;
    ITR(0x169C6U);
    { /* 0169C6 0169c6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0169C8: ;
    ITR(0x169C8U);
    { /* 0169C8 0169c8 bra src=None dst=None cc=0 */
        goto L_0169CC;
    }
L_0169CA: ;
    ITR(0x169CAU);
    { /* 0169CA 0169ca addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0169CC: ;
    ITR(0x169CCU);
    { /* 0169CC 0169cc move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0x2U), t1);
        }
    }
L_0169D0: ;
    ITR(0x169D0U);
    { /* 0169D0 0169d0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x4U), t1);
        }
    }
L_0169D4: ;
    ITR(0x169D4U);
    { /* 0169D4 0169d4 move.b src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=6 d=6 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8((a6 + 0x6U), t1);
        }
    }
L_0169D8: ;
    ITR(0x169D8U);
    { /* 0169D8 0169d8 move.b src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=6 d=7 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        wr8((a6 + 0x7U), t1);
        }
    }
L_0169DC: ;
    ITR(0x169DCU);
    { /* 0169DC 0169dc or.b src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_0169DE: ;
    ITR(0x169DEU);
    { /* 0169DE 0169de bcc src=None dst=None cc=6 */
        if (COND_6) goto L_016A7C;
    }
L_0169E2: ;
    ITR(0x169E2U);
    { /* 0169E2 0169e2 move.w src=EA(imm r=0 d=0 v=f00) dst=EA(d16 r=6 d=6 v=0) */
        { uint32_t t1 = 0xF00U;
        wr16((a6 + 0x6U), t1);
        }
    }
L_0169E8: ;
    ITR(0x169E8U);
    { /* 0169E8 0169e8 bra src=None dst=None cc=0 */
        goto L_016A7C;
    }
L_0169EC: ;
    ITR(0x169ECU);
    { /* 0169EC 0169ec moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x8U;
    }
L_0169EE: ;
    ITR(0x169EEU);
    { /* 0169EE 0169ee tst.w src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t = rd16(a6);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0169F0: ;
    ITR(0x169F0U);
    { /* 0169F0 0169f0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016ACE;
    }
L_0169F4: ;
    ITR(0x169F4U);
    { /* 0169F4 0169f4 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x1699CU); goto L_01699C; }
    }
L_0169F6: ;
    ITR(0x169F6U);
    { /* 0169F6 0169f6 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_0169FA: ;
    ITR(0x169FAU);
    { /* 0169FA 0169fa jsr src=EA(absl r=0 d=0 v=8b08) dst=None */
        CALL(g_008B08, 0x16A00U);
    }
L_016A00: ;
    ITR(0x16A00U);
    { /* 016A00 016a00 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_016A04: ;
    ITR(0x16A04U);
    { /* 016A04 016a04 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016A06: ;
    ITR(0x16A06U);
    { /* 016A06 016a06 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016AE4;
    }
L_016A0A: ;
    ITR(0x16A0AU);
    { /* 016A0A 016a0a move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d2, t1);
        }
    }
L_016A0E: ;
    ITR(0x16A0EU);
    { /* 016A0E 016a0e sub.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_016A12: ;
    ITR(0x16A12U);
    { /* 016A12 016a12 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_016A14: ;
    ITR(0x16A14U);
    { /* 016A14 016a14 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016A18: ;
    ITR(0x16A18U);
    { /* 016A18 016a18 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_016A1E;
    }
L_016A1A: ;
    ITR(0x16A1AU);
    { /* 016A1A 016a1a moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1U;
    }
L_016A1C: ;
    ITR(0x16A1CU);
    { /* 016A1C 016a1c bra src=None dst=None cc=0 */
        goto L_016A26;
    }
L_016A1E: ;
    ITR(0x16A1EU);
    { /* 016A1E 016a1e cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016A22: ;
    ITR(0x16A22U);
    { /* 016A22 016a22 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016A26;
    }
L_016A24: ;
    ITR(0x16A24U);
    { /* 016A24 016a24 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2U;
    }
L_016A26: ;
    ITR(0x16A26U);
    { /* 016A26 016a26 movem_to_reg.w src=EA(d16 r=6 d=2 v=0) dst=None */
        {
        uint32_t ad = (a6 + 0x2U);
        d4 = SX16(rd16(ad)); ad += 2;
        d5 = SX16(rd16(ad)); ad += 2;
        d6 = SX16(rd16(ad)); ad += 2;
        }
    }
L_016A2C: ;
    ITR(0x16A2CU);
    { /* 016A2C 016a2c move.b src=EA(dn r=6 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFF);
        SETB(d3, t1);
        }
    }
L_016A2E: ;
    ITR(0x16A2EU);
    { /* 016A2E 016a2e lsr.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d6 & 0xFFFF), 8, 16);
        SETW(d6, t1);
        }
    }
L_016A30: ;
    ITR(0x16A30U);
    { /* 016A30 016a30 ext.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, SX8(d6));
    }
L_016A32: ;
    ITR(0x16A32U);
    { /* 016A32 016a32 ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_016A34: ;
    ITR(0x16A34U);
    { /* 016A34 016a34 add.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_016A36: ;
    ITR(0x16A36U);
    { /* 016A36 016a36 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_016A38: ;
    ITR(0x16A38U);
    { /* 016A38 016a38 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016A3A: ;
    ITR(0x16A3AU);
    { /* 016A3A 016a3a addq.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016A3C: ;
    ITR(0x16A3CU);
    { /* 016A3C 016a3c cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016A3E: ;
    ITR(0x16A3EU);
    { /* 016A3E 016a3e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016A4A;
    }
L_016A40: ;
    ITR(0x16A40U);
    { /* 016A40 016a40 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_016A42: ;
    ITR(0x16A42U);
    { /* 016A42 016a42 cmpi.w src=EA(imm r=0 d=0 v=fffa) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFFFAU;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016A46: ;
    ITR(0x16A46U);
    { /* 016A46 016a46 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_016A54;
    }
L_016A48: ;
    ITR(0x16A48U);
    { /* 016A48 016a48 moveq.l src=EA(imm r=0 d=0 v=fffffffa) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0xFFFFFFFAU;
    }
L_016A4A: ;
    ITR(0x16A4AU);
    { /* 016A4A 016a4a add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_016A4C: ;
    ITR(0x16A4CU);
    { /* 016A4C 016a4c cmpi.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016A50: ;
    ITR(0x16A50U);
    { /* 016A50 016a50 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016A54;
    }
L_016A52: ;
    ITR(0x16A52U);
    { /* 016A52 016a52 moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x6U;
    }
L_016A54: ;
    ITR(0x16A54U);
    { /* 016A54 016a54 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016A56: ;
    ITR(0x16A56U);
    { /* 016A56 016a56 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016A62;
    }
L_016A58: ;
    ITR(0x16A58U);
    { /* 016A58 016a58 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_016A5A: ;
    ITR(0x16A5AU);
    { /* 016A5A 016a5a cmpi.w src=EA(imm r=0 d=0 v=fffa) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFFAU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016A5E: ;
    ITR(0x16A5EU);
    { /* 016A5E 016a5e bcc src=None dst=None cc=12 */
        if (COND_12) goto L_016A6C;
    }
L_016A60: ;
    ITR(0x16A60U);
    { /* 016A60 016a60 moveq.l src=EA(imm r=0 d=0 v=fffffffa) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFAU;
    }
L_016A62: ;
    ITR(0x16A62U);
    { /* 016A62 016a62 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_016A64: ;
    ITR(0x16A64U);
    { /* 016A64 016a64 cmpi.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016A68: ;
    ITR(0x16A68U);
    { /* 016A68 016a68 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016A6C;
    }
L_016A6A: ;
    ITR(0x16A6AU);
    { /* 016A6A 016a6a moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x6U;
    }
L_016A6C: ;
    ITR(0x16A6CU);
    { /* 016A6C 016a6c move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a6 + 0x2U), t1);
        }
    }
L_016A70: ;
    ITR(0x16A70U);
    { /* 016A70 016a70 move.w src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16((a6 + 0x4U), t1);
        }
    }
L_016A74: ;
    ITR(0x16A74U);
    { /* 016A74 016a74 move.b src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=6 d=6 v=0) */
        { uint32_t t1 = (d6 & 0xFF);
        wr8((a6 + 0x6U), t1);
        }
    }
L_016A78: ;
    ITR(0x16A78U);
    { /* 016A78 016a78 move.b src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=6 d=7 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        wr8((a6 + 0x7U), t1);
        }
    }
L_016A7C: ;
    ITR(0x16A7CU);
    { /* 016A7C 016a7c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_016A80: ;
    ITR(0x16A80U);
    { /* 016A80 016a80 movem_to_reg.w src=EA(d16 r=6 d=2 v=0) dst=None */
        {
        uint32_t ad = (a6 + 0x2U);
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_016A86: ;
    ITR(0x16A86U);
    { /* 016A86 016a86 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016A8A: ;
    ITR(0x16A8AU);
    { /* 016A8A 016a8a sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016A8E: ;
    ITR(0x16A8EU);
    { /* 016A8E 016a8e cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016A92: ;
    ITR(0x16A92U);
    { /* 016A92 016a92 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_016AB8;
    }
L_016A94: ;
    ITR(0x16A94U);
    { /* 016A94 016a94 cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016A98: ;
    ITR(0x16A98U);
    { /* 016A98 016a98 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016AB8;
    }
L_016A9A: ;
    ITR(0x16A9AU);
    { /* 016A9A 016a9a cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016A9E: ;
    ITR(0x16A9EU);
    { /* 016A9E 016a9e bcc src=None dst=None cc=14 */
        if (COND_14) goto L_016AB8;
    }
L_016AA0: ;
    ITR(0x16AA0U);
    { /* 016AA0 016aa0 cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016AA4: ;
    ITR(0x16AA4U);
    { /* 016AA4 016aa4 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016AB8;
    }
L_016AA6: ;
    ITR(0x16AA6U);
    { /* 016AA6 016aa6 tst.w src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t = rd16(a6);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016AA8: ;
    ITR(0x16AA8U);
    { /* 016AA8 016aa8 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_016AB4;
    }
L_016AAA: ;
    ITR(0x16AAAU);
    { /* 016AAA 016aaa neg.w src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t3 = a6;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        wr16(t3, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016AAC: ;
    ITR(0x16AACU);
    { /* 016AAC 016aac bsr src=None dst=None cc=1 */
        CALL(g_016EEC, 0x16AB0U);
    }
L_016AB0: ;
    ITR(0x16AB0U);
    { /* 016AB0 016ab0 neg.w src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t3 = a6;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_016AB2: ;
    ITR(0x16AB2U);
    { /* 016AB2 016ab2 bra src=None dst=None cc=0 */
        goto L_016AB8;
    }
L_016AB4: ;
    ITR(0x16AB4U);
    { /* 016AB4 016ab4 bsr src=None dst=None cc=1 */
        CALL(g_016EEC, 0x16AB8U);
    }
L_016AB8: ;
    ITR(0x16AB8U);
    { /* 016AB8 016ab8 movea.l src=EA(d16 r=7 d=4 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32((a7 + 0x4U));
    }
L_016ABC: ;
    ITR(0x16ABCU);
    { /* 016ABC 016abc move.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        SETW(d2, t1);
        }
    }
L_016AC0: ;
    ITR(0x16AC0U);
    { /* 016AC0 016ac0 add.w src=EA(d16 r=1 d=12 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xCU));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016AC4: ;
    ITR(0x16AC4U);
    { /* 016AC4 016ac4 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x16ACAU);
    }
L_016ACA: ;
    ITR(0x16ACAU);
    { /* 016ACA 016aca movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_016ACE: ;
    ITR(0x16ACEU);
    { /* 016ACE 016ace addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x8U;
    }
L_016AD0: ;
    ITR(0x16AD0U);
    { /* 016AD0 016ad0 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x169EEU); goto L_0169EE; }
        }
    }
L_016AD4: ;
    ITR(0x16AD4U);
    { /* 016AD4 016ad4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016AD8: ;
    ITR(0x16AD8U);
    { /* 016AD8 016ad8 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a1 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_016ADE: ;
    ITR(0x16ADEU);
    { /* 016ADE 016ade rts src=None dst=None */
        RTS();
    }
L_016AE0: ;
    ITR(0x16AE0U);
    { /* 016AE0 016ae0 clr.w src=None dst=EA(ind r=6 d=0 v=0) */
        wr16(a6, 0);
    }
L_016AE2: ;
    ITR(0x16AE2U);
    { /* 016AE2 016ae2 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x16ACEU); goto L_016ACE; }
    }
L_016AE4: ;
    ITR(0x16AE4U);
    { /* 016AE4 016ae4 lea.l src=EA(absw r=0 d=0 v=26b6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x26B6U;
    }
L_016AE8: ;
    ITR(0x16AE8U);
    { /* 016AE8 016ae8 moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x13U;
    }
L_016AEA: ;
    ITR(0x16AEAU);
    { /* 016AEA 016aea tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016AEC: ;
    ITR(0x16AECU);
    { /* 016AEC 016aec bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016AF8;
    }
L_016AEE: ;
    ITR(0x16AEEU);
    { /* 016AEE 016aee lea.l src=EA(d16 r=0 d=12 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xCU);
    }
L_016AF2: ;
    ITR(0x16AF2U);
    { /* 016AF2 016af2 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x16AEAU); goto L_016AEA; }
        }
    }
L_016AF6: ;
    ITR(0x16AF6U);
    { /* 016AF6 016af6 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x16AE0U); goto L_016AE0; }
    }
L_016AF8: ;
    ITR(0x16AF8U);
    { /* 016AF8 016af8 clr.w src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 2;
        wr16(t1, 0);
    }
L_016AFA: ;
    ITR(0x16AFAU);
    { /* 016AFA 016afa move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d0, t1);
        }
    }
L_016AFE: ;
    ITR(0x16AFEU);
    { /* 016AFE 016afe move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_016B00: ;
    ITR(0x16B00U);
    { /* 016B00 016b00 move.w src=EA(d16 r=6 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x4U));
        SETW(d0, t1);
        }
    }
L_016B04: ;
    ITR(0x16B04U);
    { /* 016B04 016b04 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_016B06: ;
    ITR(0x16B06U);
    { /* 016B06 016b06 move.b src=EA(d16 r=6 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x6U));
        SETB(d0, t1);
        }
    }
L_016B0A: ;
    ITR(0x16B0AU);
    { /* 016B0A 016b0a ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_016B0C: ;
    ITR(0x16B0CU);
    { /* 016B0C 016b0c move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_016B0E: ;
    ITR(0x16B0EU);
    { /* 016B0E 016b0e move.b src=EA(d16 r=6 d=7 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x7U));
        SETB(d0, t1);
        }
    }
L_016B12: ;
    ITR(0x16B12U);
    { /* 016B12 016b12 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_016B14: ;
    ITR(0x16B14U);
    { /* 016B14 016b14 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_016B16: ;
    ITR(0x16B16U);
    { /* 016B16 016b16 move.w src=EA(imm r=0 d=0 v=3a) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x3AU;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_016B1A: ;
    ITR(0x16B1AU);
    { /* 016B1A 016b1a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=426) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x426U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016B1E: ;
    ITR(0x16B1EU);
    { /* 016B1E 016b1e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x16AE0U); goto L_016AE0; }
    }
}

void g_0170F2(void)
{
    FN_ENTER(0x170F2U);
L_0170F2: ;
    ITR(0x170F2U);
    { /* 0170F2 0170f2 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x526U);
    }
L_0170F6: ;
    ITR(0x170F6U);
    { /* 0170F6 0170f6 lea.l src=EA(d16 r=1 d=100 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a1 + 0x64U);
    }
L_0170FA: ;
    ITR(0x170FAU);
    { /* 0170FA 0170fa lea.l src=EA(d16 r=1 d=48 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x30U);
    }
L_0170FE: ;
    ITR(0x170FEU);
    { /* 0170FE 0170fe move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_017100: ;
    ITR(0x17100U);
    { /* 017100 017100 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017102: ;
    ITR(0x17102U);
    { /* 017102 017102 asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_017104: ;
    ITR(0x17104U);
    { /* 017104 017104 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_017106: ;
    ITR(0x17106U);
    { /* 017106 017106 andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_01710A: ;
    ITR(0x1710AU);
    { /* 01710A 01710a asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_01710C: ;
    ITR(0x1710CU);
    { /* 01710C 01710c adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d5 & 0xFFFF));
    }
L_01710E: ;
    ITR(0x1710EU);
    { /* 01710E 01710e asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_017110: ;
    ITR(0x17110U);
    { /* 017110 017110 adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d5 & 0xFFFF));
    }
L_017112: ;
    ITR(0x17112U);
    { /* 017112 017112 cmpa.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t1 = a1; uint32_t t2 = a0; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_017114: ;
    ITR(0x17114U);
    { /* 017114 017114 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_017136;
    }
L_017116: ;
    ITR(0x17116U);
    { /* 017116 017116 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x526U);
    }
L_01711A: ;
    ITR(0x1711AU);
    { /* 01711A 01711a adda.w src=EA(imm r=0 d=0 v=5dc) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x5DCU;
    }
L_01711E: ;
    ITR(0x1711EU);
    { /* 01711E 01711e cmpa.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t1 = a1; uint32_t t2 = a0; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_017120: ;
    ITR(0x17120U);
    { /* 017120 017120 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_017136;
    }
L_017122: ;
    ITR(0x17122U);
    { /* 017122 017122 btst.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (0x3U) & 31;
        uint32_t t2 = d1;
        fz = !((t2 >> t1) & 1);
        }
    }
L_017126: ;
    ITR(0x17126U);
    { /* 017126 017126 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_017130;
    }
L_017128: ;
    ITR(0x17128U);
    { /* 017128 017128 move.b src=EA(imm r=0 d=0 v=fe) dst=EA(d16 r=0 d=-48 v=0) */
        { uint32_t t1 = 0xFEU;
        wr8((a0 + 0xFFFFFFD0U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01712E: ;
    ITR(0x1712EU);
    { /* 01712E 01712e rts src=None dst=None */
        RTS();
    }
L_017130: ;
    ITR(0x17130U);
    { /* 017130 017130 move.b src=EA(imm r=0 d=0 v=fe) dst=EA(d16 r=0 d=48 v=0) */
        { uint32_t t1 = 0xFEU;
        wr8((a0 + 0x30U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_017136: ;
    ITR(0x17136U);
    { /* 017136 017136 rts src=None dst=None */
        RTS();
    }
}

void g_017406(void)
{
    FN_ENTER(0x17406U);
L_017406: ;
    ITR(0x17406U);
    { /* 017406 017406 tst.w src=None dst=EA(absw r=0 d=0 v=508) */
        { uint32_t t = rd16(0x508U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01740A: ;
    ITR(0x1740AU);
    { /* 01740A 01740a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_017410;
    }
L_01740C: ;
    ITR(0x1740CU);
    { /* 01740C 01740c jmp src=EA(pcd r=0 d=0 v=143a4) dst=None */
        { g_0143A4(); return; }
    }
L_017410: ;
    ITR(0x17410U);
    { /* 017410 017410 cmp.w src=EA(absw r=0 d=0 v=476) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x476U);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017414: ;
    ITR(0x17414U);
    { /* 017414 017414 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_017436;
    }
L_017416: ;
    ITR(0x17416U);
    { /* 017416 017416 tst.w src=None dst=EA(absw r=0 d=0 v=472) */
        { uint32_t t = rd16(0x472U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01741A: ;
    ITR(0x1741AU);
    { /* 01741A 01741a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_017440;
    }
L_01741C: ;
    ITR(0x1741CU);
    { /* 01741C 01741c tst.w src=None dst=EA(absw r=0 d=0 v=dd4) */
        { uint32_t t = rd16(0xDD4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017420: ;
    ITR(0x17420U);
    { /* 017420 017420 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_017488;
    }
L_017424: ;
    ITR(0x17424U);
    { /* 017424 017424 movea.l src=EA(absw r=0 d=0 v=ddc) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xDDCU);
    }
L_017428: ;
    ITR(0x17428U);
    { /* 017428 017428 movea.l src=EA(absw r=0 d=0 v=dd8) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xDD8U);
    }
L_01742C: ;
    ITR(0x1742CU);
    { /* 01742C 01742c move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01742E: ;
    ITR(0x1742EU);
    { /* 01742E 01742e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_017436;
    }
L_017430: ;
    ITR(0x17430U);
    { /* 017430 017430 cmp.b src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a1; a1 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_017432: ;
    ITR(0x17432U);
    { /* 017432 017432 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01743A;
    }
L_017434: ;
    ITR(0x17434U);
    { /* 017434 017434 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1742CU); goto L_01742C; }
    }
L_017436: ;
    ITR(0x17436U);
    { /* 017436 017436 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_017438: ;
    ITR(0x17438U);
    { /* 017438 017438 rts src=None dst=None */
        RTS();
    }
L_01743A: ;
    ITR(0x1743AU);
    { /* 01743A 01743a tst.w src=None dst=EA(absw r=0 d=0 v=472) */
        { uint32_t t = rd16(0x472U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01743E: ;
    ITR(0x1743EU);
    { /* 01743E 01743e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_017488;
    }
L_017440: ;
    ITR(0x17440U);
    { /* 017440 017440 move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=476) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x476U, t1);
        }
    }
L_017444: ;
    ITR(0x17444U);
    { /* 017444 017444 move.l src=EA(absw r=0 d=0 v=ddc) dst=EA(absw r=0 d=0 v=dd8) */
        { uint32_t t1 = rd32(0xDDCU);
        wr32(0xDD8U, t1);
        }
    }
L_01744A: ;
    ITR(0x1744AU);
    { /* 01744A 01744a clr.w src=None dst=EA(absw r=0 d=0 v=de2) */
        wr16(0xDE2U, 0);
    }
L_01744E: ;
    ITR(0x1744EU);
    { /* 01744E 01744e movea.l src=EA(absw r=0 d=0 v=f54) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF54U);
    }
L_017452: ;
    ITR(0x17452U);
    { /* 017452 017452 move.w src=EA(imm r=0 d=0 v=13f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13FU;
        SETW(d0, t1);
        }
    }
L_017456: ;
    ITR(0x17456U);
    { /* 017456 017456 moveq.l src=EA(imm r=0 d=0 v=4f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x4FU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
    { g_017458(); return; }
L_017488: ;
    ITR(0x17488U);
    { /* 017488 017488 tst.w src=None dst=EA(absw r=0 d=0 v=dd4) */
        { uint32_t t = rd16(0xDD4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01748C: ;
    ITR(0x1748CU);
    { /* 01748C 01748c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_017490;
    }
L_01748E: ;
    ITR(0x1748EU);
    { /* 01748E 01748e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_017496;
    }
L_017490: ;
    ITR(0x17490U);
    { /* 017490 017490 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=dd4) */
        { uint32_t t1 = 0x1U;
        wr16(0xDD4U, t1);
        }
    }
L_017496: ;
    ITR(0x17496U);
    { /* 017496 017496 move.l src=EA(absw r=0 d=0 v=ddc) dst=EA(absw r=0 d=0 v=dd0) */
        { uint32_t t1 = rd32(0xDDCU);
        wr32(0xDD0U, t1);
        }
    }
L_01749C: ;
    ITR(0x1749CU);
    { /* 01749C 01749c move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=476) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x476U, t1);
        }
    }
L_0174A0: ;
    ITR(0x174A0U);
    { /* 0174A0 0174a0 move.w src=EA(imm r=0 d=0 v=a) dst=EA(absw r=0 d=0 v=dd6) */
        { uint32_t t1 = 0xAU;
        wr16(0xDD6U, t1);
        }
    }
L_0174A6: ;
    ITR(0x174A6U);
    { /* 0174A6 0174a6 lea.l src=EA(absw r=0 d=0 v=5504) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5504U;
    }
L_0174AA: ;
    ITR(0x174AAU);
    { /* 0174AA 0174aa moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0174AC: ;
    ITR(0x174ACU);
    { /* 0174AC 0174ac rts src=None dst=None */
        RTS();
    }
}

void g_017E0A(void)
{
    FN_ENTER(0x17E0AU);
    goto L_017E0A;
L_017DF8: ;
    ITR(0x17DF8U);
    { /* 017DF8 017df8 move.l src=EA(pre r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        a1 -= 4;
        { uint32_t t1 = rd32(a1);
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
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
L_017E0A: ;
    ITR(0x17E0AU);
    { /* 017E0A 017e0a lea.l src=EA(d16 r=1 d=-52 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xFFFFFFCCU);
    }
L_017E0E: ;
    ITR(0x17E0EU);
    { /* 017E0E 017e0e lea.l src=EA(d16 r=0 d=104 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x68U);
    }
L_017E12: ;
    ITR(0x17E12U);
    { /* 017E12 017e12 movem_to_reg.l src=EA(ind r=1 d=0 v=0) dst=None */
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
L_017E16: ;
    ITR(0x17E16U);
    { /* 017E16 017e16 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_017E1A: ;
    ITR(0x17E1AU);
    { /* 017E1A 017e1a lea.l src=EA(d16 r=1 d=-52 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xFFFFFFCCU);
    }
L_017E1E: ;
    ITR(0x17E1EU);
    { /* 017E1E 017e1e lea.l src=EA(d16 r=0 d=104 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x68U);
    }
L_017E22: ;
    ITR(0x17E22U);
    { /* 017E22 017e22 movem_to_reg.l src=EA(ind r=1 d=0 v=0) dst=None */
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
L_017E26: ;
    ITR(0x17E26U);
    { /* 017E26 017e26 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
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
L_017E2A: ;
    ITR(0x17E2AU);
    { /* 017E2A 017e2a lea.l src=EA(d16 r=0 d=52 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x34U);
    }
L_017E2E: ;
    ITR(0x17E2EU);
    { /* 017E2E 017e2e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017E30: ;
    ITR(0x17E30U);
    { /* 017E30 017e30 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x17DF8U); goto L_017DF8; }
    }
L_017E32: ;
    ITR(0x17E32U);
    { /* 017E32 017e32 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_017E34: ;
    ITR(0x17E34U);
    { /* 017E34 017e34 move.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t1 = 0x4U;
        wr16(0x4FAU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_017E3A: ;
    ITR(0x17E3AU);
    { /* 017E3A 017e3a rts src=None dst=None */
        RTS();
    }
}

void g_018000(void)
{
    FN_ENTER(0x18000U);
    goto L_018000;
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
L_018000: ;
    ITR(0x18000U);
    { /* 018000 018000 adda.w src=EA(an r=5 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((a5 & 0xFFFF));
    }
L_018002: ;
    ITR(0x18002U);
    { /* 018002 018002 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17FF8U); goto L_017FF8; }
        }
    }
L_018006: ;
    ITR(0x18006U);
    { /* 018006 018006 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_018008: ;
    ITR(0x18008U);
    { /* 018008 018008 rts src=None dst=None */
        RTS();
    }
}

void g_018280(void)
{
    FN_ENTER(0x18280U);
    goto L_018280;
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
        }
    }
L_018280: ;
    ITR(0x18280U);
    { /* 018280 018280 cmp.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_018282: ;
    ITR(0x18282U);
    { /* 018282 018282 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0182CE;
    }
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
L_0182CE: ;
    ITR(0x182CEU);
    { /* 0182CE 0182ce clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_0182D0: ;
    ITR(0x182D0U);
    { /* 0182D0 0182d0 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_0182D2: ;
    ITR(0x182D2U);
    { /* 0182D2 0182d2 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_0182D4: ;
    ITR(0x182D4U);
    { /* 0182D4 0182d4 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = a1;
    }
L_0182D6: ;
    ITR(0x182D6U);
    { /* 0182D6 0182d6 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_0182D8: ;
    ITR(0x182D8U);
    { /* 0182D8 0182d8 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_0182DA: ;
    ITR(0x182DAU);
    { /* 0182DA 0182da adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 += d0;
    }
L_0182DC: ;
    ITR(0x182DCU);
    { /* 0182DC 0182dc asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_0182DE: ;
    ITR(0x182DEU);
    { /* 0182DE 0182de adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 += d0;
    }
L_0182E0: ;
    ITR(0x182E0U);
    { /* 0182E0 0182e0 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_0182E2: ;
    ITR(0x182E2U);
    { /* 0182E2 0182e2 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 += d0;
    }
L_0182E4: ;
    ITR(0x182E4U);
    { /* 0182E4 0182e4 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0182E8: ;
    ITR(0x182E8U);
    { /* 0182E8 0182e8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0182F4;
    }
L_0182EA: ;
    ITR(0x182EAU);
    { /* 0182EA 0182ea move.b src=EA(d16 r=0 d=1 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U));
        SETB(d2, t1);
        }
    }
L_0182EE: ;
    ITR(0x182EEU);
    { /* 0182EE 0182ee cmp.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0182F0: ;
    ITR(0x182F0U);
    { /* 0182F0 0182f0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01834C;
    }
L_0182F4: ;
    ITR(0x182F4U);
    { /* 0182F4 0182f4 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0182F6: ;
    ITR(0x182F6U);
    { /* 0182F6 0182f6 move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d3, t1);
        }
    }
L_0182FA: ;
    ITR(0x182FAU);
    { /* 0182FA 0182fa move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_0182FC: ;
    ITR(0x182FCU);
    { /* 0182FC 0182fc move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_0182FE: ;
    ITR(0x182FEU);
    { /* 0182FE 0182fe or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018300: ;
    ITR(0x18300U);
    { /* 018300 018300 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018302: ;
    ITR(0x18302U);
    { /* 018302 018302 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018304: ;
    ITR(0x18304U);
    { /* 018304 018304 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018306: ;
    ITR(0x18306U);
    { /* 018306 018306 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018308: ;
    ITR(0x18308U);
    { /* 018308 018308 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_01830A: ;
    ITR(0x1830AU);
    { /* 01830A 01830a or.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a4; a4 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01830C: ;
    ITR(0x1830CU);
    { /* 01830C 01830c or.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a4; a4 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_01830E: ;
    ITR(0x1830EU);
    { /* 01830E 01830e move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018310: ;
    ITR(0x18310U);
    { /* 018310 018310 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018312: ;
    ITR(0x18312U);
    { /* 018312 018312 move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018314: ;
    ITR(0x18314U);
    { /* 018314 018314 move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018316: ;
    ITR(0x18316U);
    { /* 018316 018316 move.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018318: ;
    ITR(0x18318U);
    { /* 018318 018318 move.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_01831A: ;
    ITR(0x1831AU);
    { /* 01831A 01831a or.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a5; a5 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01831C: ;
    ITR(0x1831CU);
    { /* 01831C 01831c or.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a5; a5 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_01831E: ;
    ITR(0x1831EU);
    { /* 01831E 01831e move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018320: ;
    ITR(0x18320U);
    { /* 018320 018320 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018322: ;
    ITR(0x18322U);
    { /* 018322 018322 move.l src=EA(post r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018324: ;
    ITR(0x18324U);
    { /* 018324 018324 move.l src=EA(post r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018326: ;
    ITR(0x18326U);
    { /* 018326 018326 move.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018328: ;
    ITR(0x18328U);
    { /* 018328 018328 move.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_01832A: ;
    ITR(0x1832AU);
    { /* 01832A 01832a or.l src=EA(post r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a6; a6 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01832C: ;
    ITR(0x1832CU);
    { /* 01832C 01832c or.l src=EA(post r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a6; a6 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_01832E: ;
    ITR(0x1832EU);
    { /* 01832E 01832e move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018330: ;
    ITR(0x18330U);
    { /* 018330 018330 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018332: ;
    ITR(0x18332U);
    { /* 018332 018332 move.l src=EA(post r=6 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a6; a6 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018334: ;
    ITR(0x18334U);
    { /* 018334 018334 move.l src=EA(post r=6 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a6; a6 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018336: ;
    ITR(0x18336U);
    { /* 018336 018336 move.l src=EA(post r=6 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a6; a6 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018338: ;
    ITR(0x18338U);
    { /* 018338 018338 move.l src=EA(post r=6 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a6; a6 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01833A: ;
    ITR(0x1833AU);
    { /* 01833A 01833a lea.l src=EA(d16 r=2 d=88 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x58U);
    }
L_01833E: ;
    ITR(0x1833EU);
    { /* 01833E 01833e dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x182FAU); goto L_0182FA; }
        }
    }
L_018342: ;
    ITR(0x18342U);
    { /* 018342 018342 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_018344: ;
    ITR(0x18344U);
    { /* 018344 018344 lea.l src=EA(d16 r=2 d=64 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x40U);
    }
L_018348: ;
    ITR(0x18348U);
    { /* 018348 018348 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18176U); goto L_018176; }
    }
L_01834C: ;
    ITR(0x1834CU);
    { /* 01834C 01834c clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_01834E: ;
    ITR(0x1834EU);
    { /* 01834E 01834e move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_018350: ;
    ITR(0x18350U);
    { /* 018350 018350 move.l src=EA(an r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=e38) */
        { uint32_t t1 = a1;
        wr32(0xE38U, t1);
        }
    }
L_018354: ;
    ITR(0x18354U);
    { /* 018354 018354 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_018356: ;
    ITR(0x18356U);
    { /* 018356 018356 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_018358: ;
    ITR(0x18358U);
    { /* 018358 018358 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_01835A: ;
    ITR(0x1835AU);
    { /* 01835A 01835a adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += d0;
    }
L_01835C: ;
    ITR(0x1835CU);
    { /* 01835C 01835c asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_01835E: ;
    ITR(0x1835EU);
    { /* 01835E 01835e adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += d0;
    }
L_018360: ;
    ITR(0x18360U);
    { /* 018360 018360 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018362: ;
    ITR(0x18362U);
    { /* 018362 018362 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += d0;
    }
L_018364: ;
    ITR(0x18364U);
    { /* 018364 018364 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018368: ;
    ITR(0x18368U);
    { /* 018368 018368 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_018374;
    }
L_01836A: ;
    ITR(0x1836AU);
    { /* 01836A 01836a move.b src=EA(d16 r=0 d=1 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U));
        SETB(d2, t1);
        }
    }
L_01836E: ;
    ITR(0x1836EU);
    { /* 01836E 01836e cmp.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_018370: ;
    ITR(0x18370U);
    { /* 018370 018370 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0183E0;
    }
L_018374: ;
    ITR(0x18374U);
    { /* 018374 018374 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018376: ;
    ITR(0x18376U);
    { /* 018376 018376 move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d3, t1);
        }
    }
L_01837A: ;
    ITR(0x1837AU);
    { /* 01837A 01837a move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01837C: ;
    ITR(0x1837CU);
    { /* 01837C 01837c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_01837E: ;
    ITR(0x1837EU);
    { /* 01837E 01837e or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        FLAGS_LOGIC(t3, 0xFFFFFFFFU, 0x80000000U);
        }
    }
    { g_018380(); return; }
L_0183E0: ;
    ITR(0x183E0U);
    { /* 0183E0 0183e0 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_0183E2: ;
    ITR(0x183E2U);
    { /* 0183E2 0183e2 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_0183E4: ;
    ITR(0x183E4U);
    { /* 0183E4 0183e4 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0183E6: ;
    ITR(0x183E6U);
    { /* 0183E6 0183e6 movea.l src=EA(absw r=0 d=0 v=e38) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE38U);
    }
L_0183EA: ;
    ITR(0x183EAU);
    { /* 0183EA 0183ea subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_0183EC: ;
    ITR(0x183ECU);
    { /* 0183EC 0183ec ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_0183EE: ;
    ITR(0x183EEU);
    { /* 0183EE 0183ee asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_0183F0: ;
    ITR(0x183F0U);
    { /* 0183F0 0183f0 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += d0;
    }
L_0183F2: ;
    ITR(0x183F2U);
    { /* 0183F2 0183f2 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_0183F4: ;
    ITR(0x183F4U);
    { /* 0183F4 0183f4 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += d0;
    }
L_0183F6: ;
    ITR(0x183F6U);
    { /* 0183F6 0183f6 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_0183F8: ;
    ITR(0x183F8U);
    { /* 0183F8 0183f8 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += d0;
    }
L_0183FA: ;
    ITR(0x183FAU);
    { /* 0183FA 0183fa move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0183FC: ;
    ITR(0x183FCU);
    { /* 0183FC 0183fc move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d3, t1);
        }
    }
L_018400: ;
    ITR(0x18400U);
    { /* 018400 018400 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018402: ;
    ITR(0x18402U);
    { /* 018402 018402 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018404: ;
    ITR(0x18404U);
    { /* 018404 018404 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018406: ;
    ITR(0x18406U);
    { /* 018406 018406 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018408: ;
    ITR(0x18408U);
    { /* 018408 018408 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01840A: ;
    ITR(0x1840AU);
    { /* 01840A 01840a move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01840C: ;
    ITR(0x1840CU);
    { /* 01840C 01840c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01840E: ;
    ITR(0x1840EU);
    { /* 01840E 01840e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018410: ;
    ITR(0x18410U);
    { /* 018410 018410 or.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a4; a4 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_018412: ;
    ITR(0x18412U);
    { /* 018412 018412 or.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a4; a4 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_018414: ;
    ITR(0x18414U);
    { /* 018414 018414 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018416: ;
    ITR(0x18416U);
    { /* 018416 018416 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018418: ;
    ITR(0x18418U);
    { /* 018418 018418 move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01841A: ;
    ITR(0x1841AU);
    { /* 01841A 01841a move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01841C: ;
    ITR(0x1841CU);
    { /* 01841C 01841c move.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01841E: ;
    ITR(0x1841EU);
    { /* 01841E 01841e move.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018420: ;
    ITR(0x18420U);
    { /* 018420 018420 or.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a5; a5 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_018422: ;
    ITR(0x18422U);
    { /* 018422 018422 or.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a5; a5 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_018424: ;
    ITR(0x18424U);
    { /* 018424 018424 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018426: ;
    ITR(0x18426U);
    { /* 018426 018426 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018428: ;
    ITR(0x18428U);
    { /* 018428 018428 move.l src=EA(post r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01842A: ;
    ITR(0x1842AU);
    { /* 01842A 01842a move.l src=EA(post r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01842C: ;
    ITR(0x1842CU);
    { /* 01842C 01842c move.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01842E: ;
    ITR(0x1842EU);
    { /* 01842E 01842e move.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018430: ;
    ITR(0x18430U);
    { /* 018430 018430 or.l src=EA(post r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a6; a6 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_018432: ;
    ITR(0x18432U);
    { /* 018432 018432 or.l src=EA(post r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a6; a6 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_018434: ;
    ITR(0x18434U);
    { /* 018434 018434 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018436: ;
    ITR(0x18436U);
    { /* 018436 018436 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018438: ;
    ITR(0x18438U);
    { /* 018438 018438 move.l src=EA(post r=6 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a6; a6 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01843A: ;
    ITR(0x1843AU);
    { /* 01843A 01843a move.l src=EA(post r=6 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a6; a6 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01843C: ;
    ITR(0x1843CU);
    { /* 01843C 01843c move.l src=EA(post r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a6; a6 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01843E: ;
    ITR(0x1843EU);
    { /* 01843E 01843e move.l src=EA(post r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a6; a6 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018440: ;
    ITR(0x18440U);
    { /* 018440 018440 or.l src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a1; a1 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_018442: ;
    ITR(0x18442U);
    { /* 018442 018442 or.l src=EA(post r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a1; a1 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_018444: ;
    ITR(0x18444U);
    { /* 018444 018444 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018446: ;
    ITR(0x18446U);
    { /* 018446 018446 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018448: ;
    ITR(0x18448U);
    { /* 018448 018448 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01844A: ;
    ITR(0x1844AU);
    { /* 01844A 01844a move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01844C: ;
    ITR(0x1844CU);
    { /* 01844C 01844c move.l src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01844E: ;
    ITR(0x1844EU);
    { /* 01844E 01844e move.l src=EA(post r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018450: ;
    ITR(0x18450U);
    { /* 018450 018450 or.l src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a0; a0 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_018452: ;
    ITR(0x18452U);
    { /* 018452 018452 or.l src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a0; a0 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_018454: ;
    ITR(0x18454U);
    { /* 018454 018454 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018456: ;
    ITR(0x18456U);
    { /* 018456 018456 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018458: ;
    ITR(0x18458U);
    { /* 018458 018458 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01845A: ;
    ITR(0x1845AU);
    { /* 01845A 01845a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01845C: ;
    ITR(0x1845CU);
    { /* 01845C 01845c move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01845E: ;
    ITR(0x1845EU);
    { /* 01845E 01845e move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018460: ;
    ITR(0x18460U);
    { /* 018460 018460 lea.l src=EA(d16 r=2 d=56 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x38U);
    }
L_018464: ;
    ITR(0x18464U);
    { /* 018464 018464 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18400U); goto L_018400; }
        }
    }
L_018468: ;
    ITR(0x18468U);
    { /* 018468 018468 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_01846A: ;
    ITR(0x1846AU);
    { /* 01846A 01846a movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_01846C: ;
    ITR(0x1846CU);
    { /* 01846C 01846c movea.l src=EA(absw r=0 d=0 v=e38) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE38U);
    }
L_018470: ;
    ITR(0x18470U);
    { /* 018470 018470 lea.l src=EA(d16 r=2 d=96 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x60U);
    }
L_018474: ;
    ITR(0x18474U);
    { /* 018474 018474 bra src=None dst=None cc=0 */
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

void g_018DA4(void)
{
    FN_ENTER(0x18DA4U);
L_018DA4: ;
    ITR(0x18DA4U);
    { /* 018DA4 018da4 movea.l src=EA(absw r=0 d=0 v=10ee) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x10EEU);
    }
L_018DA8: ;
    ITR(0x18DA8U);
    { /* 018DA8 018da8 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0x110AU);
    }
L_018DAC: ;
    ITR(0x18DACU);
    { /* 018DAC 018dac move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_018DAE: ;
    ITR(0x18DAEU);
    { /* 018DAE 018dae move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_018DB0: ;
    ITR(0x18DB0U);
    { /* 018DB0 018db0 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_018DB2: ;
    ITR(0x18DB2U);
    { /* 018DB2 018db2 muls.w src=EA(imm r=0 d=0 v=a0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d1 * (int32_t)(int16_t)0xA0U);
        d1 = t1;
        }
    }
L_018DB6: ;
    ITR(0x18DB6U);
    { /* 018DB6 018db6 adda.l src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += d1;
    }
L_018DB8: ;
    ITR(0x18DB8U);
    { /* 018DB8 018db8 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_018DBA: ;
    ITR(0x18DBAU);
    { /* 018DBA 018dba moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
    }
L_018DBC: ;
    ITR(0x18DBCU);
    { /* 018DBC 018dbc move.l src=EA(post r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_018DBE: ;
    ITR(0x18DBEU);
    { /* 018DBE 018dbe move.l src=EA(post r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_018DC0: ;
    ITR(0x18DC0U);
    { /* 018DC0 018dc0 move.l src=EA(post r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_018DC2: ;
    ITR(0x18DC2U);
    { /* 018DC2 018dc2 move.l src=EA(post r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_018DC4: ;
    ITR(0x18DC4U);
    { /* 018DC4 018dc4 clr.l src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 4;
        wr32(t1, 0);
    }
L_018DC6: ;
    ITR(0x18DC6U);
    { /* 018DC6 018dc6 clr.l src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 4;
        wr32(t1, 0);
    }
L_018DC8: ;
    ITR(0x18DC8U);
    { /* 018DC8 018dc8 lea.l src=EA(d16 r=2 d=144 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x90U);
    }
L_018DCC: ;
    ITR(0x18DCCU);
    { /* 018DCC 018dcc dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18DBCU); goto L_018DBC; }
        }
    }
L_018DD0: ;
    ITR(0x18DD0U);
    { /* 018DD0 018dd0 move.w src=EA(imm r=0 d=0 v=4) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_018DD4: ;
    ITR(0x18DD4U);
    { /* 018DD4 018dd4 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
    }
L_018DD6: ;
    ITR(0x18DD6U);
    { /* 018DD6 018dd6 movea.l src=EA(absw r=0 d=0 v=10ee) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x10EEU);
    }
L_018DDA: ;
    ITR(0x18DDAU);
    { /* 018DDA 018dda move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_018DDC: ;
    ITR(0x18DDCU);
    { /* 018DDC 018ddc move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_018DDE: ;
    ITR(0x18DDEU);
    { /* 018DDE 018dde move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_018DE0: ;
    ITR(0x18DE0U);
    { /* 018DE0 018de0 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_018DE2: ;
    ITR(0x18DE2U);
    { /* 018DE2 018de2 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8U;
    }
L_018DE4: ;
    ITR(0x18DE4U);
    { /* 018DE4 018de4 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018DE8: ;
    ITR(0x18DE8U);
    { /* 018DE8 018de8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_018DF0;
    }
L_018DEA: ;
    ITR(0x18DEAU);
    { /* 018DEA 018dea subq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 -= 0x8U;
    }
L_018DEC: ;
    ITR(0x18DECU);
    { /* 018DEC 018dec move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_018DEE: ;
    ITR(0x18DEEU);
    { /* 018DEE 018dee move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_018DF0: ;
    ITR(0x18DF0U);
    { /* 018DF0 018df0 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18DDAU); goto L_018DDA; }
        }
    }
L_018DF4: ;
    ITR(0x18DF4U);
    { /* 018DF4 018df4 movea.l src=EA(absw r=0 d=0 v=10ee) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x10EEU);
    }
L_018DF8: ;
    ITR(0x18DF8U);
    { /* 018DF8 018df8 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_018DFA: ;
    ITR(0x18DFAU);
    { /* 018DFA 018dfa andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018DFE: ;
    ITR(0x18DFEU);
    { /* 018DFE 018dfe roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E00: ;
    ITR(0x18E00U);
    { /* 018E00 018e00 roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E04: ;
    ITR(0x18E04U);
    { /* 018E04 018e04 roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E08: ;
    ITR(0x18E08U);
    { /* 018E08 018e08 andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018E0C: ;
    ITR(0x18E0CU);
    { /* 018E0C 018e0c roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E0E: ;
    ITR(0x18E0EU);
    { /* 018E0E 018e0e roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E12: ;
    ITR(0x18E12U);
    { /* 018E12 018e12 roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E16: ;
    ITR(0x18E16U);
    { /* 018E16 018e16 andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018E1A: ;
    ITR(0x18E1AU);
    { /* 018E1A 018e1a roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E1C: ;
    ITR(0x18E1CU);
    { /* 018E1C 018e1c roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E20: ;
    ITR(0x18E20U);
    { /* 018E20 018e20 roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E24: ;
    ITR(0x18E24U);
    { /* 018E24 018e24 andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018E28: ;
    ITR(0x18E28U);
    { /* 018E28 018e28 roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E2A: ;
    ITR(0x18E2AU);
    { /* 018E2A 018e2a roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E2E: ;
    ITR(0x18E2EU);
    { /* 018E2E 018e2e roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E32: ;
    ITR(0x18E32U);
    { /* 018E32 018e32 lea.l src=EA(d16 r=1 d=16 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x10U);
    }
L_018E36: ;
    ITR(0x18E36U);
    { /* 018E36 018e36 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18DFAU); goto L_018DFA; }
        }
    }
L_018E3A: ;
    ITR(0x18E3AU);
    { /* 018E3A 018e3a movea.l src=EA(absw r=0 d=0 v=10ee) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x10EEU);
    }
L_018E3E: ;
    ITR(0x18E3EU);
    { /* 018E3E 018e3e moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_018E40: ;
    ITR(0x18E40U);
    { /* 018E40 018e40 andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018E44: ;
    ITR(0x18E44U);
    { /* 018E44 018e44 roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E46: ;
    ITR(0x18E46U);
    { /* 018E46 018e46 roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E4A: ;
    ITR(0x18E4AU);
    { /* 018E4A 018e4a roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E4E: ;
    ITR(0x18E4EU);
    { /* 018E4E 018e4e andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018E52: ;
    ITR(0x18E52U);
    { /* 018E52 018e52 roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E54: ;
    ITR(0x18E54U);
    { /* 018E54 018e54 roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E58: ;
    ITR(0x18E58U);
    { /* 018E58 018e58 roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E5C: ;
    ITR(0x18E5CU);
    { /* 018E5C 018e5c andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018E60: ;
    ITR(0x18E60U);
    { /* 018E60 018e60 roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E62: ;
    ITR(0x18E62U);
    { /* 018E62 018e62 roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E66: ;
    ITR(0x18E66U);
    { /* 018E66 018e66 roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E6A: ;
    ITR(0x18E6AU);
    { /* 018E6A 018e6a andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018E6E: ;
    ITR(0x18E6EU);
    { /* 018E6E 018e6e roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E70: ;
    ITR(0x18E70U);
    { /* 018E70 018e70 roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E74: ;
    ITR(0x18E74U);
    { /* 018E74 018e74 roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E78: ;
    ITR(0x18E78U);
    { /* 018E78 018e78 lea.l src=EA(d16 r=1 d=16 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x10U);
    }
L_018E7C: ;
    ITR(0x18E7CU);
    { /* 018E7C 018e7c dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18E40U); goto L_018E40; }
        }
    }
L_018E80: ;
    ITR(0x18E80U);
    { /* 018E80 018e80 movea.l src=EA(absw r=0 d=0 v=10ee) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x10EEU);
    }
L_018E84: ;
    ITR(0x18E84U);
    { /* 018E84 018e84 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_018E86: ;
    ITR(0x18E86U);
    { /* 018E86 018e86 andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018E8A: ;
    ITR(0x18E8AU);
    { /* 018E8A 018e8a roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E8C: ;
    ITR(0x18E8CU);
    { /* 018E8C 018e8c roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E90: ;
    ITR(0x18E90U);
    { /* 018E90 018e90 roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E94: ;
    ITR(0x18E94U);
    { /* 018E94 018e94 andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018E98: ;
    ITR(0x18E98U);
    { /* 018E98 018e98 roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E9A: ;
    ITR(0x18E9AU);
    { /* 018E9A 018e9a roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018E9E: ;
    ITR(0x18E9EU);
    { /* 018E9E 018e9e roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018EA2: ;
    ITR(0x18EA2U);
    { /* 018EA2 018ea2 andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018EA6: ;
    ITR(0x18EA6U);
    { /* 018EA6 018ea6 roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018EA8: ;
    ITR(0x18EA8U);
    { /* 018EA8 018ea8 roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018EAC: ;
    ITR(0x18EACU);
    { /* 018EAC 018eac roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018EB0: ;
    ITR(0x18EB0U);
    { /* 018EB0 018eb0 andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018EB4: ;
    ITR(0x18EB4U);
    { /* 018EB4 018eb4 roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018EB6: ;
    ITR(0x18EB6U);
    { /* 018EB6 018eb6 roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018EBA: ;
    ITR(0x18EBAU);
    { /* 018EBA 018eba roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018EBE: ;
    ITR(0x18EBEU);
    { /* 018EBE 018ebe lea.l src=EA(d16 r=1 d=16 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x10U);
    }
L_018EC2: ;
    ITR(0x18EC2U);
    { /* 018EC2 018ec2 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18E86U); goto L_018E86; }
        }
    }
L_018EC6: ;
    ITR(0x18EC6U);
    { /* 018EC6 018ec6 movea.l src=EA(absw r=0 d=0 v=10ee) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x10EEU);
    }
L_018ECA: ;
    ITR(0x18ECAU);
    { /* 018ECA 018eca moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_018ECC: ;
    ITR(0x18ECCU);
    { /* 018ECC 018ecc andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018ED0: ;
    ITR(0x18ED0U);
    { /* 018ED0 018ed0 roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018ED2: ;
    ITR(0x18ED2U);
    { /* 018ED2 018ed2 roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018ED6: ;
    ITR(0x18ED6U);
    { /* 018ED6 018ed6 roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018EDA: ;
    ITR(0x18EDAU);
    { /* 018EDA 018eda andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018EDE: ;
    ITR(0x18EDEU);
    { /* 018EDE 018ede roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018EE0: ;
    ITR(0x18EE0U);
    { /* 018EE0 018ee0 roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018EE4: ;
    ITR(0x18EE4U);
    { /* 018EE4 018ee4 roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018EE8: ;
    ITR(0x18EE8U);
    { /* 018EE8 018ee8 andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018EEC: ;
    ITR(0x18EECU);
    { /* 018EEC 018eec roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018EEE: ;
    ITR(0x18EEEU);
    { /* 018EEE 018eee roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018EF2: ;
    ITR(0x18EF2U);
    { /* 018EF2 018ef2 roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018EF6: ;
    ITR(0x18EF6U);
    { /* 018EF6 018ef6 andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_018EFA: ;
    ITR(0x18EFAU);
    { /* 018EFA 018efa roxr.w src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = t2;
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018EFC: ;
    ITR(0x18EFCU);
    { /* 018EFC 018efc roxr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (a1 + 0x6U);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018F00: ;
    ITR(0x18F00U);
    { /* 018F00 018f00 roxr.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = (a1 + 0xEU);
        wr16(t1, shift_op(2, 0, rd16(t1), 1, 16)); }
    }
L_018F04: ;
    ITR(0x18F04U);
    { /* 018F04 018f04 lea.l src=EA(d16 r=1 d=16 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x10U);
    }
L_018F08: ;
    ITR(0x18F08U);
    { /* 018F08 018f08 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18ECCU); goto L_018ECC; }
        }
    }
L_018F0C: ;
    ITR(0x18F0CU);
    { /* 018F0C 018f0c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_018F0E: ;
    ITR(0x18F0EU);
    { /* 018F0E 018f0e bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x18DD4U); goto L_018DD4; }
    }
L_018F12: ;
    ITR(0x18F12U);
    { /* 018F12 018f12 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_018F14: ;
    ITR(0x18F14U);
    { /* 018F14 018f14 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=2e6) */
        { uint32_t t1 = a0;
        wr32(0x2E6U, t1);
        }
    }
L_018F18: ;
    ITR(0x18F18U);
    { /* 018F18 018f18 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_018F1C: ;
    ITR(0x18F1CU);
    { /* 018F1C 018f1c cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018F20: ;
    ITR(0x18F20U);
    { /* 018F20 018f20 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_018F28;
    }
L_018F22: ;
    ITR(0x18F22U);
    { /* 018F22 018f22 clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_018F24: ;
    ITR(0x18F24U);
    { /* 018F24 018f24 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_018F28: ;
    ITR(0x18F28U);
    { /* 018F28 018f28 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18DA4U); goto L_018DA4; }
        }
    }
L_018F2C: ;
    ITR(0x18F2CU);
    { /* 018F2C 018f2c rts src=None dst=None */
        RTS();
    }
}

void g_019394(void)
{
    FN_ENTER(0x19394U);
    goto L_019394;
L_019392: ;
    ITR(0x19392U);
    { /* 019392 019392 rts src=None dst=None */
        RTS();
    }
L_019394: ;
    ITR(0x19394U);
    { /* 019394 019394 btst.b src=EA(imm r=0 d=0 v=7) dst=EA(d16 r=2 d=26 v=0) */
        { uint32_t t1 = (0x7U) & 7;
        uint32_t t3 = (a2 + 0x1AU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01939A: ;
    ITR(0x1939AU);
    { /* 01939A 01939a bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x19392U); goto L_019392; }
    }
L_01939C: ;
    ITR(0x1939CU);
    { /* 01939C 01939c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01939E: ;
    ITR(0x1939EU);
    { /* 01939E 01939e move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0193A0: ;
    ITR(0x193A0U);
    { /* 0193A0 0193a0 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0193A4: ;
    ITR(0x193A4U);
    { /* 0193A4 0193a4 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0193A6: ;
    ITR(0x193A6U);
    { /* 0193A6 0193a6 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0193AA: ;
    ITR(0x193AAU);
    { /* 0193AA 0193aa andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0193AE: ;
    ITR(0x193AEU);
    { /* 0193AE 0193ae movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE30U);
    }
L_0193B2: ;
    ITR(0x193B2U);
    { /* 0193B2 0193b2 lea.l src=EA(d16 r=0 d=8192 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x2000U);
    }
L_0193B6: ;
    ITR(0x193B6U);
    { /* 0193B6 0193b6 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 5, 16);
        SETW(d2, t1);
        }
    }
L_0193B8: ;
    ITR(0x193B8U);
    { /* 0193B8 0193b8 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_0193BA: ;
    ITR(0x193BAU);
    { /* 0193BA 0193ba adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_0193BC: ;
    ITR(0x193BCU);
    { /* 0193BC 0193bc adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d3 & 0xFFFF));
    }
L_0193BE: ;
    ITR(0x193BEU);
    { /* 0193BE 0193be movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d6 & 0xFFFF);
        a7 -= 2; wr16(a7, d3 & 0xFFFF);
        }
    }
L_0193C2: ;
    ITR(0x193C2U);
    { /* 0193C2 0193c2 move.b src=EA(d16 r=2 d=27 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1BU));
        SETB(d7, t1);
        }
    }
L_0193C6: ;
    ITR(0x193C6U);
    { /* 0193C6 0193c6 ext.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, SX8(d7));
    }
L_0193C8: ;
    ITR(0x193C8U);
    { /* 0193C8 0193c8 move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = a0;
        d3 = t1;
        }
    }
L_0193CA: ;
    ITR(0x193CAU);
    { /* 0193CA 0193ca move.b src=EA(d16 r=2 d=26 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1AU));
        SETB(d6, t1);
        }
    }
L_0193CE: ;
    ITR(0x193CEU);
    { /* 0193CE 0193ce andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_0193D2: ;
    ITR(0x193D2U);
    { /* 0193D2 0193d2 move.l src=EA(an r=0 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = a0;
        uint32_t t2 = a5; a5 += 4;
        wr32(t2, t1);
        }
    }
L_0193D4: ;
    ITR(0x193D4U);
    { /* 0193D4 0193d4 clr.b src=None dst=EA(post r=5 d=0 v=0) */
        uint32_t t1 = a5; a5 += 1;
        wr8(t1, 0);
    }
L_0193D6: ;
    ITR(0x193D6U);
    { /* 0193D6 0193d6 move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a5; a5 += 1;
        wr8(t2, t1);
        }
    }
L_0193D8: ;
    ITR(0x193D8U);
    { /* 0193D8 0193d8 move.b src=EA(imm r=0 d=0 v=1) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0193DC: ;
    ITR(0x193DCU);
    { /* 0193DC 0193dc dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x193D2U); goto L_0193D2; }
        }
    }
L_0193E0: ;
    ITR(0x193E0U);
    { /* 0193E0 0193e0 addi.l src=EA(imm r=0 d=0 v=80) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = d3;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d3 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0193E6: ;
    ITR(0x193E6U);
    { /* 0193E6 0193e6 movea.l src=EA(dn r=3 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d3;
    }
L_0193E8: ;
    ITR(0x193E8U);
    { /* 0193E8 0193e8 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x193CAU); goto L_0193CA; }
        }
    }
L_0193EC: ;
    ITR(0x193ECU);
    { /* 0193EC 0193ec movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d3 = SX16(rd16(ad)); ad += 2;
        d6 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_0193F0: ;
    ITR(0x193F0U);
    { /* 0193F0 0193f0 rts src=None dst=None */
        RTS();
    }
}

void g_019634(void)
{
    FN_ENTER(0x19634U);
    goto L_019634;
L_019630: ;
    ITR(0x19630U);
    { /* 019630 019630 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_019632: ;
    ITR(0x19632U);
    { /* 019632 019632 rts src=None dst=None */
        RTS();
    }
L_019634: ;
    ITR(0x19634U);
    { /* 019634 019634 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_019636: ;
    ITR(0x19636U);
    { /* 019636 019636 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_019638: ;
    ITR(0x19638U);
    { /* 019638 019638 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01963E;
    }
L_01963A: ;
    ITR(0x1963AU);
    { /* 01963A 01963a jmp src=EA(pcd r=0 d=0 v=176d0) dst=None */
        { g_0176D0(); return; }
    }
L_01963E: ;
    ITR(0x1963EU);
    { /* 01963E 01963e cmpi.w src=EA(imm r=0 d=0 v=120) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x120U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019642: ;
    ITR(0x19642U);
    { /* 019642 019642 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_019648;
    }
L_019644: ;
    ITR(0x19644U);
    { /* 019644 019644 jmp src=EA(pcd r=0 d=0 v=176d0) dst=None */
        { g_0176D0(); return; }
    }
L_019648: ;
    ITR(0x19648U);
    { /* 019648 019648 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01964C: ;
    ITR(0x1964CU);
    { /* 01964C 01964c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_01964E: ;
    ITR(0x1964EU);
    { /* 01964E 01964e andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_019652: ;
    ITR(0x19652U);
    { /* 019652 019652 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_019654: ;
    ITR(0x19654U);
    { /* 019654 019654 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_019656: ;
    ITR(0x19656U);
    { /* 019656 019656 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_01965A: ;
    ITR(0x1965AU);
    { /* 01965A 01965a asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_01965C: ;
    ITR(0x1965CU);
    { /* 01965C 01965c adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_01965E: ;
    ITR(0x1965EU);
    { /* 01965E 01965e asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_019660: ;
    ITR(0x19660U);
    { /* 019660 019660 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_019662: ;
    ITR(0x19662U);
    { /* 019662 019662 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10E6U);
    }
L_019666: ;
    ITR(0x19666U);
    { /* 019666 019666 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_019668: ;
    ITR(0x19668U);
    { /* 019668 019668 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_01966A: ;
    ITR(0x1966AU);
    { /* 01966A 01966a movea.l src=EA(d16 r=3 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x4U));
    }
L_01966E: ;
    ITR(0x1966EU);
    { /* 01966E 01966e move.w src=EA(d16 r=3 d=2 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x2U));
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_019672: ;
    ITR(0x19672U);
    { /* 019672 019672 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x10U;
    }
L_019674: ;
    ITR(0x19674U);
    { /* 019674 019674 sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_019676: ;
    ITR(0x19676U);
    { /* 019676 019676 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0xFFFFFFFFU;
    }
L_019678: ;
    ITR(0x19678U);
    { /* 019678 019678 lsr.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d6 & 0xFFFF), d5 & 63, 16);
        SETW(d6, t1);
        }
    }
L_01967A: ;
    ITR(0x1967AU);
    { /* 01967A 01967a move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_01967C: ;
    ITR(0x1967CU);
    { /* 01967C 01967c swap.w src=None dst=EA(dn r=6 d=0 v=0) */
        d6 = (d6 << 16) | (d6 >> 16);
    }
L_01967E: ;
    ITR(0x1967EU);
    { /* 01967E 01967e move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_019680: ;
    ITR(0x19680U);
    { /* 019680 019680 move.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = d6;
        d5 = t1;
        }
    }
L_019682: ;
    ITR(0x19682U);
    { /* 019682 019682 not.l src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t2 = (~t1) & 0xFFFFFFFFU;
        d5 = t2;
        }
    }
L_019684: ;
    ITR(0x19684U);
    { /* 019684 019684 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_019686: ;
    ITR(0x19686U);
    { /* 019686 019686 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01969C;
    }
L_019688: ;
    ITR(0x19688U);
    { /* 019688 019688 neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_01968A: ;
    ITR(0x1968AU);
    { /* 01968A 01968a sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01968C: ;
    ITR(0x1968CU);
    { /* 01968C 01968c bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x19630U); goto L_019630; }
    }
L_01968E: ;
    ITR(0x1968EU);
    { /* 01968E 01968e asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 4, 16);
        SETW(d4, t1);
        }
    }
L_019690: ;
    ITR(0x19690U);
    { /* 019690 019690 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_019692: ;
    ITR(0x19692U);
    { /* 019692 019692 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_019694: ;
    ITR(0x19694U);
    { /* 019694 019694 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_019696: ;
    ITR(0x19696U);
    { /* 019696 019696 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_019698: ;
    ITR(0x19698U);
    { /* 019698 019698 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_01969A: ;
    ITR(0x1969AU);
    { /* 01969A 01969a bra src=None dst=None cc=0 */
        goto L_0196AA;
    }
L_01969C: ;
    ITR(0x1969CU);
    { /* 01969C 01969c move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_0196A0: ;
    ITR(0x196A0U);
    { /* 0196A0 0196a0 sub.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0196A2: ;
    ITR(0x196A2U);
    { /* 0196A2 0196a2 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0196A4: ;
    ITR(0x196A4U);
    { /* 0196A4 0196a4 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0196AA;
    }
L_0196A6: ;
    ITR(0x196A6U);
    { /* 0196A6 0196a6 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0196A8: ;
    ITR(0x196A8U);
    { /* 0196A8 0196a8 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x19630U); goto L_019630; }
    }
L_0196AA: ;
    ITR(0x196AAU);
    { /* 0196AA 0196aa movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_0196AE: ;
    ITR(0x196AEU);
    { /* 0196AE 0196ae swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_0196B0: ;
    ITR(0x196B0U);
    { /* 0196B0 0196b0 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_0196B2: ;
    ITR(0x196B2U);
    { /* 0196B2 0196b2 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_0196B4: ;
    ITR(0x196B4U);
    { /* 0196B4 0196b4 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_0196B6: ;
    ITR(0x196B6U);
    { /* 0196B6 0196b6 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_0196B8: ;
    ITR(0x196B8U);
    { /* 0196B8 0196b8 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0196BA: ;
    ITR(0x196BAU);
    { /* 0196BA 0196ba move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_0196BC: ;
    ITR(0x196BCU);
    { /* 0196BC 0196bc move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_0196BE: ;
    ITR(0x196BEU);
    { /* 0196BE 0196be rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d0, d7 & 63, 32);
        d0 = t1;
        }
    }
L_0196C0: ;
    ITR(0x196C0U);
    { /* 0196C0 0196c0 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d1, d7 & 63, 32);
        d1 = t1;
        }
    }
L_0196C2: ;
    ITR(0x196C2U);
    { /* 0196C2 0196c2 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d2, d7 & 63, 32);
        d2 = t1;
        }
    }
L_0196C4: ;
    ITR(0x196C4U);
    { /* 0196C4 0196c4 rol.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d3, d7 & 63, 32);
        d3 = t1;
        }
    }
L_0196C6: ;
    ITR(0x196C6U);
    { /* 0196C6 0196c6 movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = d0;
    }
L_0196C8: ;
    ITR(0x196C8U);
    { /* 0196C8 0196c8 movea.l src=EA(dn r=1 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = d1;
    }
L_0196CA: ;
    ITR(0x196CAU);
    { /* 0196CA 0196ca movea.l src=EA(dn r=2 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = d2;
    }
L_0196CC: ;
    ITR(0x196CCU);
    { /* 0196CC 0196cc movea.l src=EA(dn r=3 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = d3;
    }
L_0196CE: ;
    ITR(0x196CEU);
    { /* 0196CE 0196ce and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0196D0: ;
    ITR(0x196D0U);
    { /* 0196D0 0196d0 and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0196D2: ;
    ITR(0x196D2U);
    { /* 0196D2 0196d2 and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0196D4: ;
    ITR(0x196D4U);
    { /* 0196D4 0196d4 and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0196D6: ;
    ITR(0x196D6U);
    { /* 0196D6 0196d6 and.l src=EA(dn r=5 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t4 = a1;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0196D8: ;
    ITR(0x196D8U);
    { /* 0196D8 0196d8 or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0196DA: ;
    ITR(0x196DAU);
    { /* 0196DA 0196da or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0196DC: ;
    ITR(0x196DCU);
    { /* 0196DC 0196dc and.l src=EA(dn r=5 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = d5;
        uint32_t t4 = a1;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0196DE: ;
    ITR(0x196DEU);
    { /* 0196DE 0196de or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0196E0: ;
    ITR(0x196E0U);
    { /* 0196E0 0196e0 or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0196E2: ;
    ITR(0x196E2U);
    { /* 0196E2 0196e2 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_0196E4: ;
    ITR(0x196E4U);
    { /* 0196E4 0196e4 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_0196E6: ;
    ITR(0x196E6U);
    { /* 0196E6 0196e6 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_0196E8: ;
    ITR(0x196E8U);
    { /* 0196E8 0196e8 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_0196EA: ;
    ITR(0x196EAU);
    { /* 0196EA 0196ea move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_0196EC: ;
    ITR(0x196ECU);
    { /* 0196EC 0196ec move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_0196EE: ;
    ITR(0x196EEU);
    { /* 0196EE 0196ee move.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_0196F0: ;
    ITR(0x196F0U);
    { /* 0196F0 0196f0 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_0196F2: ;
    ITR(0x196F2U);
    { /* 0196F2 0196f2 move.l src=EA(an r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a3;
        d0 = t1;
        }
    }
L_0196F4: ;
    ITR(0x196F4U);
    { /* 0196F4 0196f4 move.l src=EA(an r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = a4;
        d1 = t1;
        }
    }
L_0196F6: ;
    ITR(0x196F6U);
    { /* 0196F6 0196f6 move.l src=EA(an r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = a5;
        d2 = t1;
        }
    }
L_0196F8: ;
    ITR(0x196F8U);
    { /* 0196F8 0196f8 move.l src=EA(an r=6 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = a6;
        d3 = t1;
        }
    }
L_0196FA: ;
    ITR(0x196FAU);
    { /* 0196FA 0196fa and.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0196FC: ;
    ITR(0x196FCU);
    { /* 0196FC 0196fc and.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0196FE: ;
    ITR(0x196FEU);
    { /* 0196FE 0196fe and.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_019700: ;
    ITR(0x19700U);
    { /* 019700 019700 and.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_019702: ;
    ITR(0x19702U);
    { /* 019702 019702 and.l src=EA(dn r=6 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t4 = a1;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_019704: ;
    ITR(0x19704U);
    { /* 019704 019704 or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_019706: ;
    ITR(0x19706U);
    { /* 019706 019706 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_019708: ;
    ITR(0x19708U);
    { /* 019708 019708 and.l src=EA(dn r=6 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t4 = a1;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_01970A: ;
    ITR(0x1970AU);
    { /* 01970A 01970a or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_01970C: ;
    ITR(0x1970CU);
    { /* 01970C 01970c or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_01970E: ;
    ITR(0x1970EU);
    { /* 01970E 01970e lea.l src=EA(d16 r=1 d=136 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x88U);
    }
L_019712: ;
    ITR(0x19712U);
    { /* 019712 019712 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019714: ;
    ITR(0x19714U);
    { /* 019714 019714 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x196AAU); goto L_0196AA; }
    }
L_019716: ;
    ITR(0x19716U);
    { /* 019716 019716 addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_019718: ;
    ITR(0x19718U);
    { /* 019718 019718 rts src=None dst=None */
        RTS();
    }
}

void g_01A25E(void)
{
    FN_ENTER(0x1A25EU);
L_01A25E: ;
    ITR(0x1A25EU);
    { /* 01A25E 01a25e lea.l src=EA(absl r=0 d=0 v=1a7ae) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x1A7AEU;
    }
L_01A264: ;
    ITR(0x1A264U);
    { /* 01A264 01a264 moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x13U;
    }
L_01A266: ;
    ITR(0x1A266U);
    { /* 01A266 01a266 tst.w src=None dst=EA(d16 r=5 d=4 v=0) */
        { uint32_t t = rd16((a5 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A26A: ;
    ITR(0x1A26AU);
    { /* 01A26A 01a26a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A274;
    }
L_01A26C: ;
    ITR(0x1A26CU);
    { /* 01A26C 01a26c addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=5 d=0 v=0) */
        a5 += 0x8U;
    }
L_01A26E: ;
    ITR(0x1A26EU);
    { /* 01A26E 01a26e dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1A266U); goto L_01A266; }
        }
    }
L_01A272: ;
    ITR(0x1A272U);
    { /* 01A272 01a272 rts src=None dst=None */
        RTS();
    }
L_01A274: ;
    ITR(0x1A274U);
    { /* 01A274 01a274 move.w src=EA(d16 r=1 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xCU));
        SETW(d0, t1);
        }
    }
L_01A278: ;
    ITR(0x1A278U);
    { /* 01A278 01a278 move.w src=EA(d16 r=1 d=14 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xEU));
        SETW(d1, t1);
        }
    }
L_01A27C: ;
    ITR(0x1A27CU);
    { /* 01A27C 01a27c addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01A27E: ;
    ITR(0x1A27EU);
    { /* 01A27E 01a27e andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01A282: ;
    ITR(0x1A282U);
    { /* 01A282 01a282 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01A286: ;
    ITR(0x1A286U);
    { /* 01A286 01a286 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A28A: ;
    ITR(0x1A28AU);
    { /* 01A28A 01a28a bsr src=None dst=None cc=1 */
        CALL(g_01A6FA, 0x1A28EU);
    }
L_01A28E: ;
    ITR(0x1A28EU);
    { /* 01A28E 01a28e move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_01A290: ;
    ITR(0x1A290U);
    { /* 01A290 01a290 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_01A292: ;
    ITR(0x1A292U);
    { /* 01A292 01a292 move.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_01A296: ;
    ITR(0x1A296U);
    { /* 01A296 01a296 move.w src=EA(d16 r=1 d=18 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x12U));
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_01A29A: ;
    ITR(0x1A29AU);
    { /* 01A29A 01a29a move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01A29C: ;
    ITR(0x1A29CU);
    { /* 01A29C 01a29c move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01A29E: ;
    ITR(0x1A29EU);
    { /* 01A29E 01a29e move.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        SETW(d1, t1);
        }
    }
L_01A2A2: ;
    ITR(0x1A2A2U);
    { /* 01A2A2 01a2a2 move.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A2A6: ;
    ITR(0x1A2A6U);
    { /* 01A2A6 01a2a6 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x1A2ACU);
    }
L_01A2AC: ;
    ITR(0x1A2ACU);
    { /* 01A2AC 01a2ac move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01A2AE: ;
    ITR(0x1A2AEU);
    { /* 01A2AE 01a2ae move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A2B0: ;
    ITR(0x1A2B0U);
    { /* 01A2B0 01a2b0 rts src=None dst=None */
        RTS();
    }
}

void g_01A3F8(void)
{
    FN_ENTER(0x1A3F8U);
L_01A3F8: ;
    ITR(0x1A3F8U);
    { /* 01A3F8 01a3f8 cmp.w src=EA(absw r=0 d=0 v=95e) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x95EU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A3FC: ;
    ITR(0x1A3FCU);
    { /* 01A3FC 01a3fc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A40C;
    }
L_01A3FE: ;
    ITR(0x1A3FEU);
    { /* 01A3FE 01a3fe cmp.w src=EA(absw r=0 d=0 v=9f0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x9F0U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A402: ;
    ITR(0x1A402U);
    { /* 01A402 01a402 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A40C;
    }
L_01A404: ;
    ITR(0x1A404U);
    { /* 01A404 01a404 cmp.w src=EA(absw r=0 d=0 v=a82) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0xA82U);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A408: ;
    ITR(0x1A408U);
    { /* 01A408 01a408 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A40C;
    }
L_01A40A: ;
    ITR(0x1A40AU);
    { /* 01A40A 01a40a clr.w src=None dst=EA(ind r=3 d=0 v=0) */
        wr16(a3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A40C: ;
    ITR(0x1A40CU);
    { /* 01A40C 01a40c rts src=None dst=None */
        RTS();
    }
}

void g_01A46A(void)
{
    FN_ENTER(0x1A46AU);
L_01A46A: ;
    ITR(0x1A46AU);
    { /* 01A46A 01a46a move.l src=EA(absw r=0 d=0 v=f8c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xF8CU);
        d0 = t1;
        }
    }
L_01A46E: ;
    ITR(0x1A46EU);
    { /* 01A46E 01a46e divs.w src=EA(imm r=0 d=0 v=32) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0x32U; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d0, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d0 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_01A472: ;
    ITR(0x1A472U);
    { /* 01A472 01a472 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_01A474: ;
    ITR(0x1A474U);
    { /* 01A474 01a474 asl.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d6 & 0xFFFF), 2, 16);
        SETW(d6, t1);
        }
    }
L_01A476: ;
    ITR(0x1A476U);
    { /* 01A476 01a476 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A478: ;
    ITR(0x1A478U);
    { /* 01A478 01a478 cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A47A: ;
    ITR(0x1A47AU);
    { /* 01A47A 01a47a bcc src=None dst=None cc=12 */
        if (COND_12) goto L_01A47E;
    }
L_01A47C: ;
    ITR(0x1A47CU);
    { /* 01A47C 01a47c rts src=None dst=None */
        RTS();
    }
L_01A47E: ;
    ITR(0x1A47EU);
    { /* 01A47E 01a47e clr.w src=None dst=EA(ind r=3 d=0 v=0) */
        wr16(a3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A480: ;
    ITR(0x1A480U);
    { /* 01A480 01a480 rts src=None dst=None */
        RTS();
    }
}

void g_01A56C(void)
{
    FN_ENTER(0x1A56CU);
    goto L_01A56C;
L_01A56A: ;
    ITR(0x1A56AU);
    { /* 01A56A 01a56a rts src=None dst=None */
        RTS();
    }
L_01A56C: ;
    ITR(0x1A56CU);
    { /* 01A56C 01a56c tst.w src=None dst=EA(absw r=0 d=0 v=4d2) */
        { uint32_t t = rd16(0x4D2U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A570: ;
    ITR(0x1A570U);
    { /* 01A570 01a570 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x1A56AU); goto L_01A56A; }
    }
L_01A572: ;
    ITR(0x1A572U);
    { /* 01A572 01a572 move.w src=EA(absw r=0 d=0 v=4cc) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4CCU);
        SETW(d0, t1);
        }
    }
L_01A576: ;
    ITR(0x1A576U);
    { /* 01A576 01a576 move.w src=EA(absw r=0 d=0 v=4ce) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4CEU);
        SETW(d1, t1);
        }
    }
L_01A57A: ;
    ITR(0x1A57AU);
    { /* 01A57A 01a57a move.w src=EA(absw r=0 d=0 v=4d0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D0U);
        SETW(d2, t1);
        }
    }
L_01A57E: ;
    ITR(0x1A57EU);
    { /* 01A57E 01a57e cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A582: ;
    ITR(0x1A582U);
    { /* 01A582 01a582 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01A59A;
    }
L_01A584: ;
    ITR(0x1A584U);
    { /* 01A584 01a584 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01A588: ;
    ITR(0x1A588U);
    { /* 01A588 01a588 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_01A58A: ;
    ITR(0x1A58AU);
    { /* 01A58A 01a58a lea.l src=EA(pcd r=0 d=0 v=14f18) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14F18U;
    }
L_01A58E: ;
    ITR(0x1A58EU);
    { /* 01A58E 01a58e adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_01A590: ;
    ITR(0x1A590U);
    { /* 01A590 01a590 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_01A592: ;
    ITR(0x1A592U);
    { /* 01A592 01a592 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_01A594: ;
    ITR(0x1A594U);
    { /* 01A594 01a594 move.w src=EA(d16 r=0 d=12 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0xCU));
        SETW(d2, t1);
        }
    }
L_01A598: ;
    ITR(0x1A598U);
    { /* 01A598 01a598 bra src=None dst=None cc=0 */
        goto L_01A5A8;
    }
L_01A59A: ;
    ITR(0x1A59AU);
    { /* 01A59A 01a59a lea.l src=EA(pcd r=0 d=0 v=15288) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x15288U;
    }
L_01A59E: ;
    ITR(0x1A59EU);
    { /* 01A59E 01a59e asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_01A5A0: ;
    ITR(0x1A5A0U);
    { /* 01A5A0 01a5a0 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_01A5A2: ;
    ITR(0x1A5A2U);
    { /* 01A5A2 01a5a2 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_01A5A4: ;
    ITR(0x1A5A4U);
    { /* 01A5A4 01a5a4 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_01A5A6: ;
    ITR(0x1A5A6U);
    { /* 01A5A6 01a5a6 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d2, t1);
        }
    }
L_01A5A8: ;
    ITR(0x1A5A8U);
    { /* 01A5A8 01a5a8 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x10U;
    }
L_01A5AA: ;
    ITR(0x1A5AAU);
    { /* 01A5AA 01a5aa moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x10U;
    }
L_01A5AC: ;
    ITR(0x1A5ACU);
    { /* 01A5AC 01a5ac movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x10E6U);
    }
L_01A5B0: ;
    ITR(0x1A5B0U);
    { /* 01A5B0 01a5b0 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_01A5B2: ;
    ITR(0x1A5B2U);
    { /* 01A5B2 01a5b2 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_01A5B4: ;
    ITR(0x1A5B4U);
    { /* 01A5B4 01a5b4 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_01A5B6: ;
    ITR(0x1A5B6U);
    { /* 01A5B6 01a5b6 add.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        uint32_t t4 = a1; a1 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01A5B8: ;
    ITR(0x1A5B8U);
    { /* 01A5B8 01a5b8 sub.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_01A5BA: ;
    ITR(0x1A5BAU);
    { /* 01A5BA 01a5ba asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_01A5BC: ;
    ITR(0x1A5BCU);
    { /* 01A5BC 01a5bc asr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_01A5BE: ;
    ITR(0x1A5BEU);
    { /* 01A5BE 01a5be sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01A5C0: ;
    ITR(0x1A5C0U);
    { /* 01A5C0 01a5c0 sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01A5C2: ;
    ITR(0x1A5C2U);
    { /* 01A5C2 01a5c2 move.w src=EA(absw r=0 d=0 v=4d2) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D2U);
        SETW(d2, t1);
        }
    }
L_01A5C6: ;
    ITR(0x1A5C6U);
    { /* 01A5C6 01a5c6 addi.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01A5CA: ;
    ITR(0x1A5CAU);
    { /* 01A5CA 01a5ca sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01A5CE: ;
    ITR(0x1A5CEU);
    { /* 01A5CE 01a5ce sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A5D2: ;
    ITR(0x1A5D2U);
    { /* 01A5D2 01a5d2 jsr src=EA(pcd r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x1A5D6U);
    }
L_01A5D6: ;
    ITR(0x1A5D6U);
    { /* 01A5D6 01a5d6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4d2) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4D2U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A5DA: ;
    ITR(0x1A5DAU);
    { /* 01A5DA 01a5da cmpi.w src=EA(imm r=0 d=0 v=7) dst=EA(absw r=0 d=0 v=4d2) */
        { uint32_t t1 = 0x7U;
        uint32_t t4 = 0x4D2U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A5E0: ;
    ITR(0x1A5E0U);
    { /* 01A5E0 01a5e0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01A5E8;
    }
L_01A5E2: ;
    ITR(0x1A5E2U);
    { /* 01A5E2 01a5e2 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=4d2) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x4D2U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A5E8: ;
    ITR(0x1A5E8U);
    { /* 01A5E8 01a5e8 rts src=None dst=None */
        RTS();
    }
}

void g_01E65C(void)
{
    FN_ENTER(0x1E65CU);
    goto L_01E65C;
L_01E63E: ;
    ITR(0x1E63EU);
    { /* 01E63E 01e63e lea.l src=EA(absl r=0 d=0 v=fffc00) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xFFFC00U;
    }
L_01E644: ;
    ITR(0x1E644U);
    { /* 01E644 01e644 move.b src=EA(ind r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a1);
        SETB(d2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01E646: ;
    ITR(0x1E646U);
    { /* 01E646 01e646 btst.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x7U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E64A: ;
    ITR(0x1E64AU);
    { /* 01E64A 01e64a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E660;
    }
L_01E64C: ;
    ITR(0x1E64CU);
    { /* 01E64C 01e64c btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E650: ;
    ITR(0x1E650U);
    { /* 01E650 01e650 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E660;
    }
L_01E652: ;
    ITR(0x1E652U);
    { /* 01E652 01e652 move.b src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x2U));
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01E656: ;
    ITR(0x1E656U);
    { /* 01E656 01e656 jmp src=EA(absl r=0 d=0 v=6f68) dst=None */
        { g_006F68(); return; }
    }
L_01E65C: ;
    ITR(0x1E65CU);
    { /* 01E65C 01e65c bsr src=None dst=None cc=1 */
        CALL(g_01E674, 0x1E660U);
    }
L_01E660: ;
    ITR(0x1E660U);
    { /* 01E660 01e660 btst.b src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=fffffa01) */
        { uint32_t t1 = (0x4U) & 7;
        uint32_t t3 = 0xFFFFFA01U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E666: ;
    ITR(0x1E666U);
    { /* 01E666 01e666 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1E63EU); goto L_01E63E; }
    }
L_01E668: ;
    ITR(0x1E668U);
    { /* 01E668 01e668 bclr.b src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=fffffa11) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = 0xFFFFFA11U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_01E66E: ;
    ITR(0x1E66EU);
    { /* 01E66E 01e66e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01E672: ;
    ITR(0x1E672U);
    { /* 01E672 01e672 rte src=None dst=None */
        RTE();
    }
}

void g_01E8E2(void)
{
    FN_ENTER(0x1E8E2U);
L_01E8E2: ;
    ITR(0x1E8E2U);
    { /* 01E8E2 01e8e2 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01E8E6: ;
    ITR(0x1E8E6U);
    { /* 01E8E6 01e8e6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=618) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x618U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01E8EA: ;
    ITR(0x1E8EAU);
    { /* 01E8EA 01e8ea tst.w src=None dst=EA(absw r=0 d=0 v=10b8) */
        { uint32_t t = rd16(0x10B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01E8EE: ;
    ITR(0x1E8EEU);
    { /* 01E8EE 01e8ee bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E906;
    }
L_01E8F0: ;
    ITR(0x1E8F0U);
    { /* 01E8F0 01e8f0 clr.w src=None dst=EA(absw r=0 d=0 v=10b8) */
        wr16(0x10B8U, 0);
    }
L_01E8F4: ;
    ITR(0x1E8F4U);
    { /* 01E8F4 01e8f4 lea.l src=EA(absw r=0 d=0 v=10ba) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x10BAU;
    }
L_01E8F8: ;
    ITR(0x1E8F8U);
    { /* 01E8F8 01e8f8 movea.l src=EA(imm r=0 d=0 v=ff8240) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xFF8240U;
    }
L_01E8FE: ;
    ITR(0x1E8FEU);
    { /* 01E8FE 01e8fe movem_to_reg.l src=EA(ind r=0 d=0 v=0) dst=None */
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
L_01E902: ;
    ITR(0x1E902U);
    { /* 01E902 01e902 movem_to_mem.l src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t ad = a1;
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
L_01E906: ;
    ITR(0x1E906U);
    { /* 01E906 01e906 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1e92e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1E92EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01E90C: ;
    ITR(0x1E90CU);
    { /* 01E90C 01e90c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1e92c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1E92CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01E912: ;
    ITR(0x1E912U);
    { /* 01E912 01e912 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01E91C;
    }
L_01E914: ;
    ITR(0x1E914U);
    { /* 01E914 01e914 move.w src=EA(imm r=0 d=0 v=7fff) dst=EA(absl r=0 d=0 v=1e92c) */
        { uint32_t t1 = 0x7FFFU;
        wr16(0x1E92CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01E91C: ;
    ITR(0x1E91CU);
    { /* 01E91C 01e91c jsr src=EA(pcd r=0 d=0 v=171b4) dst=None */
        CALL(g_0171B4, 0x1E920U);
    }
    { g_01E920(); return; }
}

void g_01ECAA(void)
{
    FN_ENTER(0x1ECAAU);
L_01ECAA: ;
    ITR(0x1ECAAU);
    { /* 01ECAA 01ecaa cmp.w src=EA(pcd r=0 d=0 v=1e92c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1E92CU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01ECAE: ;
    ITR(0x1ECAEU);
    { /* 01ECAE 01ecae bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0x1ECAAU); goto L_01ECAA; }
    }
    { g_01ECB0(); return; }
}

void g_01ECB0(void)
{
    FN_ENTER(0x1ECB0U);
L_01ECB0: ;
    ITR(0x1ECB0U);
    { /* 01ECB0 01ecb0 move_from_sr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, get_sr());
    }
L_01ECB2: ;
    ITR(0x1ECB2U);
    { /* 01ECB2 01ecb2 move_to_sr.w src=EA(imm r=0 d=0 v=2500) dst=None */
        set_sr(0x2500U);
    }
L_01ECB6: ;
    ITR(0x1ECB6U);
    { /* 01ECB6 01ecb6 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_01ECBA: ;
    ITR(0x1ECBAU);
    { /* 01ECBA 01ecba move.l src=EA(absw r=0 d=0 v=110e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x110EU);
        d0 = t1;
        }
    }
L_01ECBE: ;
    ITR(0x1ECBEU);
    { /* 01ECBE 01ecbe move.l src=EA(absw r=0 d=0 v=110a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x110AU);
        d1 = t1;
        }
    }
L_01ECC2: ;
    ITR(0x1ECC2U);
    { /* 01ECC2 01ecc2 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=110a) */
        { uint32_t t1 = d0;
        wr32(0x110AU, t1);
        }
    }
L_01ECC6: ;
    ITR(0x1ECC6U);
    { /* 01ECC6 01ecc6 move.l src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=110e) */
        { uint32_t t1 = d1;
        wr32(0x110EU, t1);
        }
    }
L_01ECCA: ;
    ITR(0x1ECCAU);
    { /* 01ECCA 01ecca lsr.l src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d1, 8, 32);
        d1 = t1;
        }
    }
L_01ECCC: ;
    ITR(0x1ECCCU);
    { /* 01ECCC 01eccc move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=ff8203) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0xFF8203U, t1);
        }
    }
L_01ECD2: ;
    ITR(0x1ECD2U);
    { /* 01ECD2 01ecd2 lsr.l src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d1, 8, 32);
        d1 = t1;
        }
    }
L_01ECD4: ;
    ITR(0x1ECD4U);
    { /* 01ECD4 01ecd4 move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=ff8201) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0xFF8201U, t1);
        }
    }
L_01ECDA: ;
    ITR(0x1ECDAU);
    { /* 01ECDA 01ecda movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01ECDE: ;
    ITR(0x1ECDEU);
    { /* 01ECDE 01ecde clr.w src=None dst=EA(absl r=0 d=0 v=1e92c) */
        wr16(0x1E92CU, 0);
    }
L_01ECE4: ;
    ITR(0x1ECE4U);
    { /* 01ECE4 01ece4 move_to_sr.w src=EA(post r=7 d=0 v=0) dst=None */
        uint32_t t1 = a7; a7 += 2;
        set_sr(rd16(t1));
    }
L_01ECE6: ;
    ITR(0x1ECE6U);
    { /* 01ECE6 01ece6 bra src=None dst=None cc=0 */
        { g_01E930(); return; }
    }
}

void g_01EDEE(void)
{
    FN_ENTER(0x1EDEEU);
L_01EDEE: ;
    ITR(0x1EDEEU);
    { /* 01EDEE 01edee movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a3);
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_01EDF2: ;
    ITR(0x1EDF2U);
    { /* 01EDF2 01edf2 movea.l src=EA(dn r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d7;
    }
L_01EDF4: ;
    ITR(0x1EDF4U);
    { /* 01EDF4 01edf4 cmpi.b src=EA(imm r=0 d=0 v=5c) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x5CU;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01EDF8: ;
    ITR(0x1EDF8U);
    { /* 01EDF8 01edf8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EDFE;
    }
L_01EDFA: ;
    ITR(0x1EDFAU);
    { /* 01EDFA 01edfa addq.l src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1U;
    }
L_01EDFC: ;
    ITR(0x1EDFCU);
    { /* 01EDFC 01edfc addq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d7;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d7 = t3;
        }
    }
L_01EDFE: ;
    ITR(0x1EDFEU);
    { /* 01EDFE 01edfe moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
    }
L_01EE00: ;
    ITR(0x1EE00U);
    { /* 01EE00 01ee00 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0xFFFFFFFFU;
    }
L_01EE02: ;
    ITR(0x1EE02U);
    { /* 01EE02 01ee02 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EE04: ;
    ITR(0x1EE04U);
    { /* 01EE04 01ee04 tst.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01EE06: ;
    ITR(0x1EE06U);
    { /* 01EE06 01ee06 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1EE02U); goto L_01EE02; }
    }
L_01EE08: ;
    ITR(0x1EE08U);
    { /* 01EE08 01ee08 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EE0A: ;
    ITR(0x1EE0AU);
    { /* 01EE0A 01ee0a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EE0C: ;
    ITR(0x1EE0CU);
    { /* 01EE0C 01ee0c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_01EE0E: ;
    ITR(0x1EE0EU);
    { /* 01EE0E 01ee0e move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01EE10: ;
    ITR(0x1EE10U);
    { /* 01EE10 01ee10 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01EE2E;
    }
L_01EE12: ;
    ITR(0x1EE12U);
    { /* 01EE12 01ee12 cmp.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01EE14: ;
    ITR(0x1EE14U);
    { /* 01EE14 01ee14 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EE1A;
    }
L_01EE16: ;
    ITR(0x1EE16U);
    { /* 01EE16 01ee16 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d1 & 0xFFFF));
    }
L_01EE18: ;
    ITR(0x1EE18U);
    { /* 01EE18 01ee18 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1EE0AU); goto L_01EE0A; }
    }
L_01EE1A: ;
    ITR(0x1EE1AU);
    { /* 01EE1A 01ee1a move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_01EE1C: ;
    ITR(0x1EE1CU);
    { /* 01EE1C 01ee1c subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EE1E: ;
    ITR(0x1EE1EU);
    { /* 01EE1E 01ee1e movea.l src=EA(dn r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d7;
    }
L_01EE20: ;
    ITR(0x1EE20U);
    { /* 01EE20 01ee20 movea.l src=EA(an r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a2;
    }
L_01EE22: ;
    ITR(0x1EE22U);
    { /* 01EE22 01ee22 cmpm.b src=EA(post r=3 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t4 = a3; a3 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t5 = a0; a0 += 1;
        uint32_t t2 = rd8(t5); uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01EE24: ;
    ITR(0x1EE24U);
    { /* 01EE24 01ee24 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=6 */
        {
        if (!(COND_6)) {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EE22U); goto L_01EE22; }
        }
        }
    }
L_01EE28: ;
    ITR(0x1EE28U);
    { /* 01EE28 01ee28 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1EE16U); goto L_01EE16; }
    }
L_01EE2A: ;
    ITR(0x1EE2AU);
    { /* 01EE2A 01ee2a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_01EE2C: ;
    ITR(0x1EE2CU);
    { /* 01EE2C 01ee2c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01EE2E: ;
    ITR(0x1EE2EU);
    { /* 01EE2E 01ee2e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01EE32: ;
    ITR(0x1EE32U);
    { /* 01EE32 01ee32 rts src=None dst=None */
        RTS();
    }
}

void g_01FAFC(void)
{
    FN_ENTER(0x1FAFCU);
L_01FAFC: ;
    ITR(0x1FAFCU);
    { /* 01FAFC 01fafc movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01FB00: ;
    ITR(0x1FB00U);
    { /* 01FB00 01fb00 bsr src=None dst=None cc=1 */
        CALL(g_01FF54, 0x1FB04U);
    }
L_01FB04: ;
    ITR(0x1FB04U);
    { /* 01FB04 01fb04 clr.w src=None dst=EA(absw r=0 d=0 v=1030) */
        wr16(0x1030U, 0);
    }
L_01FB08: ;
    ITR(0x1FB08U);
    { /* 01FB08 01fb08 clr.w src=None dst=EA(absw r=0 d=0 v=1032) */
        wr16(0x1032U, 0);
    }
L_01FB0C: ;
    ITR(0x1FB0CU);
    { /* 01FB0C 01fb0c btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FB12: ;
    ITR(0x1FB12U);
    { /* 01FB12 01fb12 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FB20;
    }
L_01FB16: ;
    ITR(0x1FB16U);
    { /* 01FB16 01fb16 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_01FB18: ;
    ITR(0x1FB18U);
    { /* 01FB18 01fb18 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_01FB1C: ;
    ITR(0x1FB1CU);
    { /* 01FB1C 01fb1c move.w src=EA(dn r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=1030) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16(0x1030U, t1);
        }
    }
L_01FB20: ;
    ITR(0x1FB20U);
    { /* 01FB20 01fb20 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_01FB24: ;
    ITR(0x1FB24U);
    { /* 01FB24 01fb24 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_01FB26: ;
    ITR(0x1FB26U);
    { /* 01FB26 01fb26 movem_to_reg.w src=EA(idx r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = (a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2));
        d6 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        }
    }
L_01FB2C: ;
    ITR(0x1FB2CU);
    { /* 01FB2C 01fb2c movea.l src=EA(idx r=0 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x4U + ((uint32_t)(int32_t)(int16_t)d2)));
    }
L_01FB30: ;
    ITR(0x1FB30U);
    { /* 01FB30 01fb30 clr.w src=None dst=EA(absw r=0 d=0 v=102c) */
        wr16(0x102CU, 0);
    }
L_01FB34: ;
    ITR(0x1FB34U);
    { /* 01FB34 01fb34 tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FB36: ;
    ITR(0x1FB36U);
    { /* 01FB36 01fb36 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FB40;
    }
L_01FB3A: ;
    ITR(0x1FB3AU);
    { /* 01FB3A 01fb3a neg.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d6, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FB3C: ;
    ITR(0x1FB3CU);
    { /* 01FB3C 01fb3c not.w src=None dst=EA(absw r=0 d=0 v=102c) */
        { uint32_t t3 = 0x102CU;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (~t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_01FB40: ;
    ITR(0x1FB40U);
    { /* 01FB40 01fb40 tst.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = (d7 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FB42: ;
    ITR(0x1FB42U);
    { /* 01FB42 01fb42 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FB74;
    }
L_01FB46: ;
    ITR(0x1FB46U);
    { /* 01FB46 01fb46 neg.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d7, t2);
        }
    }
L_01FB48: ;
    ITR(0x1FB48U);
    { /* 01FB48 01fb48 move.w src=EA(absw r=0 d=0 v=1030) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x1030U);
        SETW(d3, t1);
        }
    }
L_01FB4C: ;
    ITR(0x1FB4CU);
    { /* 01FB4C 01fb4c clr.w src=None dst=EA(absw r=0 d=0 v=1030) */
        wr16(0x1030U, 0);
    }
L_01FB50: ;
    ITR(0x1FB50U);
    { /* 01FB50 01fb50 lsl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_01FB52: ;
    ITR(0x1FB52U);
    { /* 01FB52 01fb52 movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_01FB56: ;
    ITR(0x1FB56U);
    { /* 01FB56 01fb56 tst.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FB58: ;
    ITR(0x1FB58U);
    { /* 01FB58 01fb58 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FB74;
    }
L_01FB5C: ;
    ITR(0x1FB5CU);
    { /* 01FB5C 01fb5c andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FB60: ;
    ITR(0x1FB60U);
    { /* 01FB60 01fb60 tst.w src=None dst=EA(absl r=0 d=0 v=1ff5c) */
        { uint32_t t = rd16(0x1FF5CU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FB66: ;
    ITR(0x1FB66U);
    { /* 01FB66 01fb66 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FB6E;
    }
L_01FB6A: ;
    ITR(0x1FB6AU);
    { /* 01FB6A 01fb6a addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FB6E: ;
    ITR(0x1FB6EU);
    { /* 01FB6E 01fb6e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=102c) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x102CU, t1);
        }
    }
L_01FB74: ;
    ITR(0x1FB74U);
    { /* 01FB74 01fb74 clr.w src=None dst=EA(absw r=0 d=0 v=1080) */
        wr16(0x1080U, 0);
    }
L_01FB78: ;
    ITR(0x1FB78U);
    { /* 01FB78 01fb78 clr.w src=None dst=EA(absw r=0 d=0 v=107e) */
        wr16(0x107EU, 0);
    }
L_01FB7C: ;
    ITR(0x1FB7CU);
    { /* 01FB7C 01fb7c btst.b src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FB82: ;
    ITR(0x1FB82U);
    { /* 01FB82 01fb82 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01FB8A;
    }
L_01FB86: ;
    ITR(0x1FB86U);
    { /* 01FB86 01fb86 move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=107e) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x107EU, t1);
        }
    }
L_01FB8A: ;
    ITR(0x1FB8AU);
    { /* 01FB8A 01fb8a btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01FB90: ;
    ITR(0x1FB90U);
    { /* 01FB90 01fb90 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01FB9E;
    }
L_01FB94: ;
    ITR(0x1FB94U);
    { /* 01FB94 01fb94 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d5, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FB96: ;
    ITR(0x1FB96U);
    { /* 01FB96 01fb96 bsr src=None dst=None cc=1 */
        CALL(g_01FC54, 0x1FB9AU);
    }
L_01FB9A: ;
    ITR(0x1FB9AU);
    { /* 01FB9A 01fb9a bra src=None dst=None cc=0 */
        goto L_01FBCC;
    }
L_01FB9E: ;
    ITR(0x1FB9EU);
    { /* 01FB9E 01fb9e movea.l src=EA(absw r=0 d=0 v=108a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x108AU);
    }
L_01FBA2: ;
    ITR(0x1FBA2U);
    { /* 01FBA2 01fba2 tst.w src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd16(a1);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FBA4: ;
    ITR(0x1FBA4U);
    { /* 01FBA4 01fba4 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01FBCC;
    }
L_01FBA8: ;
    ITR(0x1FBA8U);
    { /* 01FBA8 01fba8 move.w src=EA(absw r=0 d=0 v=107e) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x107EU);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FBAC: ;
    ITR(0x1FBACU);
    { /* 01FBAC 01fbac movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d6 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_01FBB0: ;
    ITR(0x1FBB0U);
    { /* 01FBB0 01fbb0 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        }
    }
L_01FBB4: ;
    ITR(0x1FBB4U);
    { /* 01FBB4 01fbb4 bsr src=None dst=None cc=1 */
        CALL(g_01FBD2, 0x1FBB8U);
    }
L_01FBB8: ;
    ITR(0x1FBB8U);
    { /* 01FBB8 01fbb8 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01FBBC: ;
    ITR(0x1FBBCU);
    { /* 01FBBC 01fbbc movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d6 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_01FBC0: ;
    ITR(0x1FBC0U);
    { /* 01FBC0 01fbc0 move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=107e) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x107EU, t1);
        }
    }
L_01FBC4: ;
    ITR(0x1FBC4U);
    { /* 01FBC4 01fbc4 clr.w src=None dst=EA(absw r=0 d=0 v=1080) */
        wr16(0x1080U, 0);
    }
L_01FBC8: ;
    ITR(0x1FBC8U);
    { /* 01FBC8 01fbc8 addq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8U;
    }
L_01FBCA: ;
    ITR(0x1FBCAU);
    { /* 01FBCA 01fbca bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FBA2U); goto L_01FBA2; }
    }
L_01FBCC: ;
    ITR(0x1FBCCU);
    { /* 01FBCC 01fbcc movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01FBD0: ;
    ITR(0x1FBD0U);
    { /* 01FBD0 01fbd0 rts src=None dst=None */
        RTS();
    }
}

void g_01FED6(void)
{
    FN_ENTER(0x1FED6U);
L_01FED6: ;
    ITR(0x1FED6U);
    { /* 01FED6 01fed6 rts src=None dst=None */
        RTS();
    }
}

void g_01FF06(void)
{
    FN_ENTER(0x1FF06U);
L_01FF06: ;
    ITR(0x1FF06U);
    { /* 01FF06 01ff06 rts src=None dst=None */
        RTS();
    }
}

void g_01FF36(void)
{
    FN_ENTER(0x1FF36U);
L_01FF36: ;
    ITR(0x1FF36U);
    { /* 01FF36 01ff36 rts src=None dst=None */
        RTS();
    }
}

void g_01FF38(void)
{
    FN_ENTER(0x1FF38U);
L_01FF38: ;
    ITR(0x1FF38U);
    { /* 01FF38 01ff38 rts src=None dst=None */
        RTS();
    }
}

void g_01FF3A(void)
{
    FN_ENTER(0x1FF3AU);
L_01FF3A: ;
    ITR(0x1FF3AU);
    { /* 01FF3A 01ff3a rts src=None dst=None */
        RTS();
    }
}

void g_01FF3C(void)
{
    FN_ENTER(0x1FF3CU);
L_01FF3C: ;
    ITR(0x1FF3CU);
    { /* 01FF3C 01ff3c rts src=None dst=None */
        RTS();
    }
}

void g_01FF54(void)
{
    FN_ENTER(0x1FF54U);
L_01FF54: ;
    ITR(0x1FF54U);
    { /* 01FF54 01ff54 rts src=None dst=None */
        RTS();
    }
}

void g_02006C(void)
{
    FN_ENTER(0x2006CU);
L_02006C: ;
    ITR(0x2006CU);
    { /* 02006C 02006c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a4);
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
L_020070: ;
    ITR(0x20070U);
    { /* 020070 020070 lea.l src=EA(pcd r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1FF90U;
    }
L_020074: ;
    ITR(0x20074U);
    { /* 020074 020074 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_020076: ;
    ITR(0x20076U);
    { /* 020076 020076 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_020078: ;
    ITR(0x20078U);
    { /* 020078 020078 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d7, t1);
        }
    }
L_02007A: ;
    ITR(0x2007AU);
    { /* 02007A 02007a ext.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, SX8(d7));
        FLAGS_LOGIC((d7 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_02007C: ;
    ITR(0x2007CU);
    { /* 02007C 02007c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_02010E;
    }
L_020080: ;
    ITR(0x20080U);
    { /* 020080 020080 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020082: ;
    ITR(0x20082U);
    { /* 020082 020082 lea.l src=EA(absl r=0 d=0 v=2011a) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x2011AU;
    }
L_020088: ;
    ITR(0x20088U);
    { /* 020088 020088 move.l src=EA(imm r=0 d=0 v=10200) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x10200U;
        wr32(a1, t1);
        }
    }
L_02008E: ;
    ITR(0x2008EU);
    { /* 02008E 02008e moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x3U;
    }
L_020090: ;
    ITR(0x20090U);
    { /* 020090 020090 tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_020092: ;
    ITR(0x20092U);
    { /* 020092 020092 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200DA;
    }
L_020094: ;
    ITR(0x20094U);
    { /* 020094 020094 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_020096: ;
    ITR(0x20096U);
    { /* 020096 020096 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(pcd r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_02009C: ;
    ITR(0x2009CU);
    { /* 02009C 02009c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200A6;
    }
L_02009E: ;
    ITR(0x2009EU);
    { /* 02009E 02009e cmp.w src=EA(absl r=0 d=0 v=20114) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x20114U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0200A4: ;
    ITR(0x200A4U);
    { /* 0200A4 0200a4 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0200AA;
    }
L_0200A6: ;
    ITR(0x200A6U);
    { /* 0200A6 0200a6 clr.b src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 1;
        wr8(t1, 0);
    }
L_0200A8: ;
    ITR(0x200A8U);
    { /* 0200A8 0200a8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0200AA: ;
    ITR(0x200AAU);
    { /* 0200AA 0200aa btst.b src=EA(imm r=0 d=0 v=1) dst=EA(pcd r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0200B0: ;
    ITR(0x200B0U);
    { /* 0200B0 0200b0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200BA;
    }
L_0200B2: ;
    ITR(0x200B2U);
    { /* 0200B2 0200b2 cmp.w src=EA(absl r=0 d=0 v=20116) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x20116U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0200B8: ;
    ITR(0x200B8U);
    { /* 0200B8 0200b8 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0200C0;
    }
L_0200BA: ;
    ITR(0x200BAU);
    { /* 0200BA 0200ba move.b src=EA(imm r=0 d=0 v=1) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_0200BE: ;
    ITR(0x200BEU);
    { /* 0200BE 0200be addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0200C0: ;
    ITR(0x200C0U);
    { /* 0200C0 0200c0 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(pcd r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0200C6: ;
    ITR(0x200C6U);
    { /* 0200C6 0200c6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200D0;
    }
L_0200C8: ;
    ITR(0x200C8U);
    { /* 0200C8 0200c8 cmp.w src=EA(absl r=0 d=0 v=20118) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x20118U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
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

void g_02060C(void)
{
    FN_ENTER(0x2060CU);
    goto L_02060C;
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
L_02060C: ;
    ITR(0x2060CU);
    { /* 02060C 02060c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, a1);
        }
    }
L_020610: ;
    ITR(0x20610U);
    { /* 020610 020610 move.w src=EA(d16 r=6 d=12 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xCU));
        SETW(d1, t1);
        }
    }
L_020614: ;
    ITR(0x20614U);
    { /* 020614 020614 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_020616: ;
    ITR(0x20616U);
    { /* 020616 020616 bsr src=None dst=None cc=1 */
        CALL(g_0202BC, 0x2061AU);
    }
L_02061A: ;
    ITR(0x2061AU);
    { /* 02061A 02061a movea.l src=EA(d16 r=4 d=4 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a4 + 0x4U));
    }
L_02061E: ;
    ITR(0x2061EU);
    { /* 02061E 02061e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a1 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_020622: ;
    ITR(0x20622U);
    { /* 020622 020622 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=8 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a4 + 0x8U), t1);
        }
    }
L_020628: ;
    ITR(0x20628U);
    { /* 020628 020628 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x203E8U); goto L_0203E8; }
    }
}

void g_020634(void)
{
    FN_ENTER(0x20634U);
    goto L_020634;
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
L_020634: ;
    ITR(0x20634U);
    { /* 020634 020634 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_020636: ;
    ITR(0x20636U);
    { /* 020636 020636 move.w src=EA(d16 r=6 d=12 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xCU));
        SETW(d1, t1);
        }
    }
L_02063A: ;
    ITR(0x2063AU);
    { /* 02063A 02063a lsl.b src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFF), d1 & 63, 8);
        SETB(d0, t1);
        }
    }
L_02063C: ;
    ITR(0x2063CU);
    { /* 02063C 02063c move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=24 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a4 + 0x18U), t1);
        }
    }
L_020640: ;
    ITR(0x20640U);
    { /* 020640 020640 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
}

void g_0206EA(void)
{
    FN_ENTER(0x206EAU);
    goto L_0206EA;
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
L_0206EA: ;
    ITR(0x206EAU);
    { /* 0206EA 0206ea move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d0, t1);
        }
    }
L_0206EC: ;
    ITR(0x206ECU);
    { /* 0206EC 0206ec andi.b src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0206F0: ;
    ITR(0x206F0U);
    { /* 0206F0 0206f0 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=20b01) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x20B01U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0206F6: ;
    ITR(0x206F6U);
    { /* 0206F6 0206f6 bsr src=None dst=None cc=1 */
        CALL(g_020784, 0x206FAU);
    }
L_0206FA: ;
    ITR(0x206FAU);
    { /* 0206FA 0206fa tst.b src=None dst=EA(post r=2 d=0 v=0) */
        uint32_t t1 = a2; a2 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0206FC: ;
    ITR(0x206FCU);
    { /* 0206FC 0206fc bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x2037EU); goto L_02037E; }
    }
L_020700: ;
    ITR(0x20700U);
    { /* 020700 020700 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x203E8U); goto L_0203E8; }
    }
}
