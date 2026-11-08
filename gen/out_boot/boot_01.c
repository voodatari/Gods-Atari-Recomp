/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "boot.h"

void boot_008044(void)
{
    FN_ENTER(0x8044U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x8048U: goto L_008048;
        case 0x804CU: goto L_00804C;
        case 0x8050U: goto L_008050;
        case 0x8056U: goto L_008056;
        case 0x805AU: goto L_00805A;
        case 0x8060U: goto L_008060;
        case 0x8066U: goto L_008066;
        case 0x806AU: goto L_00806A;
        case 0x806CU: goto L_00806C;
        case 0x8070U: goto L_008070;
        case 0x8074U: goto L_008074;
        case 0x8078U: goto L_008078;
        case 0x807CU: goto L_00807C;
        case 0x8080U: goto L_008080;
        default: break; } }
L_008044: ;
    ITR(0x8044U, 12);
    { /* 008044 008044 adda.w src=EA(imm r=0 d=0 v=c) dst=EA(an r=7 d=0 v=0) */
        a7 += 0xCU;
    }
L_008048: ;
    ITR(0x8048U, 8);
    { /* 008048 008048 move.w src=EA(imm r=0 d=0 v=2f4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2F4U;
        SETW(d0, t1);
        }
    }
L_00804C: ;
    ITR(0x804CU, 8);
    { /* 00804C 00804c move.w src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008050: ;
    ITR(0x8050U, 12);
    { /* 008050 008050 movea.l src=EA(imm r=0 d=0 v=70000) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x70000U;
    }
L_008056: ;
    ITR(0x8056U, 18);
    { /* 008056 008056 bsr src=None dst=None cc=1 */
        CALL(boot_0080F4, 0x805AU);
    }
L_00805A: ;
    ITR(0x805AU, 12);
    { /* 00805A 00805a movea.l src=EA(imm r=0 d=0 v=70000) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x70000U;
    }
L_008060: ;
    ITR(0x8060U, 12);
    { /* 008060 008060 movea.l src=EA(imm r=0 d=0 v=78000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x78000U;
    }
L_008066: ;
    ITR(0x8066U, 8);
    { /* 008066 008066 move.w src=EA(imm r=0 d=0 v=f9f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF9FU;
        SETW(d0, t1);
        }
    }
L_00806A: ;
    ITR(0x806AU, 12);
    { /* 00806A 00806a move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        }
    }
L_00806C: ;
    ITR(0x806CU, 16);
    { /* 00806C 00806c move.w src=EA(d16 r=0 d=7998 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x1F3EU));
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_008070: ;
    ITR(0x8070U, 16);
    { /* 008070 008070 move.w src=EA(d16 r=0 d=15998 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x3E7EU));
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_008074: ;
    ITR(0x8074U, 16);
    { /* 008074 008074 move.w src=EA(d16 r=0 d=23998 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x5DBEU));
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_008078: ;
    ITR(0x8078U, 10);
    { /* 008078 008078 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x806AU); goto L_00806A; }
        }
    }
L_00807C: ;
    ITR(0x807CU, 12);
    { /* 00807C 00807c move.w src=EA(imm r=0 d=0 v=25) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x25U;
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008080: ;
    ITR(0x8080U, 34);
    { /* 008080 008080 trap src=None dst=None */
        if (host_trap(14, 0x8082U)) return;
    }
    { boot_008082(); return; }
}

void boot_0080D4(void)
{
    FN_ENTER(0x80D4U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x80D8U: goto L_0080D8;
        case 0x80DAU: goto L_0080DA;
        case 0x80DCU: goto L_0080DC;
        case 0x80E0U: goto L_0080E0;
        case 0x80E2U: goto L_0080E2;
        case 0x80E6U: goto L_0080E6;
        case 0x80EAU: goto L_0080EA;
        case 0x80EEU: goto L_0080EE;
        default: break; } }
L_0080D4: ;
    ITR(0x80D4U, 8);
    { /* 0080D4 0080d4 ori.b src=EA(imm r=0 d=0 v=43) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x43U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0080D8: ;
    ITR(0x80D8U, 8);
    { /* 0080D8 0080d8 btst.b src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0) & 7;
        uint32_t t3 = a1;
        uint32_t t2 = rd8(t3);
        }
    }
L_0080DA: ;
    ITR(0x80DAU, 10);
    { /* 0080DA 0080da btst.b src=EA(dn r=0 d=0 v=0) dst=EA(pre r=2 d=0 v=0) */
        { uint32_t t1 = (d0) & 7;
        a2 -= 1;
        uint32_t t3 = a2;
        uint32_t t2 = rd8(t3);
        }
    }
L_0080DC: ;
    ITR(0x80DCU, 14);
    { /* 0080DC 0080dc btst.b src=EA(dn r=1 d=0 v=0) dst=EA(idx r=4 d=68 v=0) */
        { uint32_t t1 = (d1) & 7;
        uint32_t t3 = (a4 + 0x44U + ((uint32_t)(int32_t)(int16_t)d0));
        uint32_t t2 = rd8(t3);
        }
    }
L_0080E0: ;
    ITR(0x80E0U, 12);
    { /* 0080E0 0080e0 bchg.b src=EA(dn r=2 d=0 v=0) dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t1 = (d2) & 7;
        uint32_t t3 = a4;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 ^ (1u << t1));
        }
    }
L_0080E2: ;
    ITR(0x80E2U, 18);
    { /* 0080E2 0080e2 addi.w src=EA(imm r=0 d=0 v=200) dst=EA(pre r=6 d=0 v=0) */
        { uint32_t t1 = 0x200U;
        a6 -= 2;
        uint32_t t4 = a6;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0080E6: ;
    ITR(0x80E6U, 18);
    { /* 0080E6 0080e6 subi.b src=EA(imm r=0 d=0 v=30) dst=EA(pre r=0 d=0 v=0) */
        { uint32_t t1 = 0x30U;
        a0 -= 1;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_0080EA: ;
    ITR(0x80EAU, 8);
    { /* 0080EA 0080ea addi.w src=EA(imm r=0 d=0 v=750) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x750U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0080EE: ;
    ITR(0x80EEU, 22);
    { /* 0080EE 0080ee ori.b src=EA(imm r=0 d=0 v=62) dst=EA(idx r=1 d=51 v=0) */
        { uint32_t t1 = 0x62U;
        uint32_t t4 = (a1 + 0x33U + ((uint32_t)(int32_t)(int16_t)d0));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
    { boot_0080F4(); return; }
}

void boot_00811C(void)
{
    FN_ENTER(0x811CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x8120U: goto L_008120;
        case 0x8122U: goto L_008122;
        case 0x8126U: goto L_008126;
        case 0x8128U: goto L_008128;
        case 0x812AU: goto L_00812A;
        case 0x812EU: goto L_00812E;
        case 0x8130U: goto L_008130;
        case 0x8132U: goto L_008132;
        case 0x8134U: goto L_008134;
        case 0x8138U: goto L_008138;
        default: break; } }
L_00811C: ;
    ITR(0x811CU, 48);
    { /* 00811C 00811c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_008120: ;
    ITR(0x8120U, 4);
    { /* 008120 008120 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_008122: ;
    ITR(0x8122U, 12);
    { /* 008122 008122 move.w src=EA(imm r=0 d=0 v=a) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_008126: ;
    ITR(0x8126U, 14);
    { /* 008126 008126 clr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, 0);
    }
L_008128: ;
    ITR(0x8128U, 8);
    { /* 008128 008128 move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00812A: ;
    ITR(0x812AU, 12);
    { /* 00812A 00812a move.w src=EA(imm r=0 d=0 v=1) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00812E: ;
    ITR(0x812EU, 14);
    { /* 00812E 00812e clr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, 0);
    }
L_008130: ;
    ITR(0x8130U, 22);
    { /* 008130 008130 clr.l src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 4;
        wr32(a7, 0);
    }
L_008132: ;
    ITR(0x8132U, 12);
    { /* 008132 008132 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_008134: ;
    ITR(0x8134U, 12);
    { /* 008134 008134 move.w src=EA(imm r=0 d=0 v=8) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008138: ;
    ITR(0x8138U, 34);
    { /* 008138 008138 trap src=None dst=None */
        if (host_trap(14, 0x813AU)) return;
    }
    { boot_00813A(); return; }
}

void boot_00813A(void)
{
    FN_ENTER(0x813AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x813EU: goto L_00813E;
        case 0x8142U: goto L_008142;
        case 0x8146U: goto L_008146;
        case 0x814AU: goto L_00814A;
        case 0x814CU: goto L_00814C;
        case 0x8150U: goto L_008150;
        case 0x8154U: goto L_008154;
        case 0x8156U: goto L_008156;
        case 0x815AU: goto L_00815A;
        case 0x815CU: goto L_00815C;
        case 0x815EU: goto L_00815E;
        case 0x8160U: goto L_008160;
        case 0x8164U: goto L_008164;
        default: break; } }
L_00813A: ;
    ITR(0x813AU, 12);
    { /* 00813A 00813a adda.w src=EA(imm r=0 d=0 v=14) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x14U;
    }
L_00813E: ;
    ITR(0x813EU, 16);
    { /* 00813E 00813e movea.l src=EA(d16 r=7 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a7 + 0x10U));
    }
L_008142: ;
    ITR(0x8142U, 8);
    { /* 008142 008142 lea.l src=EA(d16 r=0 d=5120 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x1400U);
    }
L_008146: ;
    ITR(0x8146U, 16);
    { /* 008146 008146 move.l src=EA(d16 r=7 d=8 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32((a7 + 0x8U));
        d2 = t1;
        }
    }
L_00814A: ;
    ITR(0x814AU, 4);
    { /* 00814A 00814a swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_00814C: ;
    ITR(0x814CU, 12);
    { /* 00814C 00814c move.w src=EA(imm r=0 d=0 v=a) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_008150: ;
    ITR(0x8150U, 12);
    { /* 008150 008150 move.w src=EA(imm r=0 d=0 v=1) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_008154: ;
    ITR(0x8154U, 8);
    { /* 008154 008154 move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_008156: ;
    ITR(0x8156U, 12);
    { /* 008156 008156 move.w src=EA(imm r=0 d=0 v=1) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00815A: ;
    ITR(0x815AU, 14);
    { /* 00815A 00815a clr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, 0);
    }
L_00815C: ;
    ITR(0x815CU, 22);
    { /* 00815C 00815c clr.l src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 4;
        wr32(a7, 0);
    }
L_00815E: ;
    ITR(0x815EU, 12);
    { /* 00815E 00815e move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_008160: ;
    ITR(0x8160U, 12);
    { /* 008160 008160 move.w src=EA(imm r=0 d=0 v=8) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008164: ;
    ITR(0x8164U, 34);
    { /* 008164 008164 trap src=None dst=None */
        if (host_trap(14, 0x8166U)) return;
    }
    { boot_008166(); return; }
}

void boot_0081B6(void)
{
    FN_ENTER(0x81B6U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x81BAU: goto L_0081BA;
        case 0x81BEU: goto L_0081BE;
        case 0x81C0U: goto L_0081C0;
        case 0x81C2U: goto L_0081C2;
        case 0x81C6U: goto L_0081C6;
        default: break; } }
L_0081B6: ;
    ITR(0x81B6U, 12);
    { /* 0081B6 0081b6 adda.w src=EA(imm r=0 d=0 v=14) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x14U;
    }
L_0081BA: ;
    ITR(0x81BAU, 52);
    { /* 0081BA 0081ba movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0081BE: ;
    ITR(0x81BEU, 4);
    { /* 0081BE 0081be subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_0081C0: ;
    ITR(0x81C0U, 4);
    { /* 0081C0 0081c0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0081C2: ;
    ITR(0x81C2U, 12);
    { /* 0081C2 0081c2 adda.w src=EA(imm r=0 d=0 v=200) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x200U;
    }
L_0081C6: ;
    ITR(0x81C6U, 16);
    { /* 0081C6 0081c6 rts src=None dst=None */
        RTS();
    }
}
