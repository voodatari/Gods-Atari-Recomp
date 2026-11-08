/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "boot.h"

void boot_008000(void)
{
    FN_ENTER(0x8000U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x801EU: goto L_00801E;
        case 0x8022U: goto L_008022;
        case 0x8024U: goto L_008024;
        case 0x8026U: goto L_008026;
        case 0x802AU: goto L_00802A;
        case 0x8030U: goto L_008030;
        case 0x8032U: goto L_008032;
        case 0x8038U: goto L_008038;
        case 0x803EU: goto L_00803E;
        case 0x8042U: goto L_008042;
        default: break; } }
L_008000: ;
    ITR(0x8000U, 10);
    { /* 008000 008000 bra src=None dst=None cc=0 */
        goto L_00801E;
    }
L_00801E: ;
    ITR(0x801EU, 8);
    { /* 00801E 00801e movea.w src=EA(imm r=0 d=0 v=8240) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFFFF8240U;
    }
L_008022: ;
    ITR(0x8022U, 4);
    { /* 008022 008022 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x7U;
    }
L_008024: ;
    ITR(0x8024U, 20);
    { /* 008024 008024 clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
    }
L_008026: ;
    ITR(0x8026U, 10);
    { /* 008026 008026 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x8024U); goto L_008024; }
        }
    }
L_00802A: ;
    ITR(0x802AU, 12);
    { /* 00802A 00802a movea.l src=EA(imm r=0 d=0 v=2f800) dst=EA(an r=7 d=0 v=0) */
        a7 = 0x2F800U;
    }
L_008030: ;
    ITR(0x8030U, 14);
    { /* 008030 008030 clr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, 0);
    }
L_008032: ;
    ITR(0x8032U, 20);
    { /* 008032 008032 move.l src=EA(imm r=0 d=0 v=78000) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x78000U;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_008038: ;
    ITR(0x8038U, 20);
    { /* 008038 008038 move.l src=EA(imm r=0 d=0 v=78000) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x78000U;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00803E: ;
    ITR(0x803EU, 12);
    { /* 00803E 00803e move.w src=EA(imm r=0 d=0 v=5) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008042: ;
    ITR(0x8042U, 34);
    { /* 008042 008042 trap src=None dst=None */
        if (host_trap(14, 0x8044U)) return;
    }
    { boot_008044(); return; }
}

void boot_008082(void)
{
    FN_ENTER(0x8082U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x8084U: goto L_008084;
        case 0x8088U: goto L_008088;
        case 0x808EU: goto L_00808E;
        case 0x8092U: goto L_008092;
        case 0x8096U: goto L_008096;
        case 0x809CU: goto L_00809C;
        case 0x80A2U: goto L_0080A2;
        case 0x80ACU: goto L_0080AC;
        case 0x80AEU: goto L_0080AE;
        case 0x80B8U: goto L_0080B8;
        case 0x80BCU: goto L_0080BC;
        case 0x80C0U: goto L_0080C0;
        case 0x80C6U: goto L_0080C6;
        case 0x80CAU: goto L_0080CA;
        case 0x80CEU: goto L_0080CE;
        default: break; } }
L_008082: ;
    ITR(0x8082U, 8);
    { /* 008082 008082 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_008084: ;
    ITR(0x8084U, 8);
    { /* 008084 008084 lea.l src=EA(pcd r=0 d=0 v=80d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x80D4U;
    }
L_008088: ;
    ITR(0x8088U, 12);
    { /* 008088 008088 lea.l src=EA(absl r=0 d=0 v=ff8260) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xFF8260U;
    }
L_00808E: ;
    ITR(0x808EU, 76);
    { /* 00808E 00808e movem_to_reg.l src=EA(post r=0 d=0 v=0) dst=None */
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
        a0 = ad;
        }
    }
L_008092: ;
    ITR(0x8092U, 72);
    { /* 008092 008092 movem_to_mem.l src=None dst=EA(pre r=1 d=0 v=0) */
        {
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
L_008096: ;
    ITR(0x8096U, 20);
    { /* 008096 008096 move.w src=EA(absw r=0 d=0 v=4a6) dst=EA(absw r=0 d=0 v=b0) */
        { uint32_t t1 = rd16(0x4A6U);
        wr16(0xB0U, t1);
        }
    }
L_00809C: ;
    ITR(0x809CU, 28);
    { /* 00809C 00809c clr.l src=None dst=EA(absl r=0 d=0 v=2c) */
        wr32(0x2CU, 0);
    }
L_0080A2: ;
    ITR(0x80A2U, 28);
    { /* 0080A2 0080a2 cmpi.l src=EA(imm r=0 d=0 v=100000) dst=EA(absl r=0 d=0 v=42e) */
        { uint32_t t1 = 0x100000U;
        uint32_t t4 = 0x42EU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0080AC: ;
    ITR(0x80ACU, 8);
    { /* 0080AC 0080ac bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0080B8;
    }
L_0080AE: ;
    ITR(0x80AEU, 36);
    { /* 0080AE 0080ae move.l src=EA(imm r=0 d=0 v=82000) dst=EA(absl r=0 d=0 v=2c) */
        { uint32_t t1 = 0x82000U;
        wr32(0x2CU, t1);
        }
    }
L_0080B8: ;
    ITR(0x80B8U, 8);
    { /* 0080B8 0080b8 move.w src=EA(imm r=0 d=0 v=334) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x334U;
        SETW(d0, t1);
        }
    }
L_0080BC: ;
    ITR(0x80BCU, 8);
    { /* 0080BC 0080bc move.w src=EA(imm r=0 d=0 v=244) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x244U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0080C0: ;
    ITR(0x80C0U, 12);
    { /* 0080C0 0080c0 movea.l src=EA(imm r=0 d=0 v=2f800) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2F800U;
    }
L_0080C6: ;
    ITR(0x80C6U, 18);
    { /* 0080C6 0080c6 bsr src=None dst=None cc=1 */
        CALL(boot_0080F4, 0x80CAU);
    }
L_0080CA: ;
    ITR(0x80CAU, 16);
    { /* 0080CA 0080ca move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0080CE: ;
    ITR(0x80CEU, 12);
    { /* 0080CE 0080ce jmp src=EA(absl r=0 d=0 v=2f800) dst=None */
        { call_dynamic(0x2F800U); return; }
    }
}

void boot_0080F4(void)
{
    FN_ENTER(0x80F4U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x80F6U: goto L_0080F6;
        case 0x80F8U: goto L_0080F8;
        case 0x80FAU: goto L_0080FA;
        case 0x80FEU: goto L_0080FE;
        case 0x8100U: goto L_008100;
        case 0x8102U: goto L_008102;
        case 0x8104U: goto L_008104;
        case 0x8108U: goto L_008108;
        case 0x810AU: goto L_00810A;
        case 0x810CU: goto L_00810C;
        case 0x810EU: goto L_00810E;
        case 0x8112U: goto L_008112;
        case 0x8114U: goto L_008114;
        case 0x8118U: goto L_008118;
        case 0x811AU: goto L_00811A;
        default: break; } }
L_0080F4: ;
    ITR(0x80F4U, 4);
    { /* 0080F4 0080f4 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_0080F6: ;
    ITR(0x80F6U, 4);
    { /* 0080F6 0080f6 tst.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = (d7 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0080F8: ;
    ITR(0x80F8U, 8);
    { /* 0080F8 0080f8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00811A;
    }
L_0080FA: ;
    ITR(0x80FAU, 8);
    { /* 0080FA 0080fa cmpi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0080FE: ;
    ITR(0x80FEU, 8);
    { /* 0080FE 0080fe bcc src=None dst=None cc=13 */
        if (COND_13) goto L_008114;
    }
L_008100: ;
    ITR(0x8100U, 4);
    { /* 008100 008100 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_008102: ;
    ITR(0x8102U, 4);
    { /* 008102 008102 ext.l src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = SX16(d2);
    }
L_008104: ;
    ITR(0x8104U, 144);
    { /* 008104 008104 divu.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t dv_ = 0x14U; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d2, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d2 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_008108: ;
    ITR(0x8108U, 4);
    { /* 008108 008108 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_00810A: ;
    ITR(0x810AU, 4);
    { /* 00810A 00810a tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00810C: ;
    ITR(0x810CU, 8);
    { /* 00810C 00810c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_008114;
    }
L_00810E: ;
    ITR(0x810EU, 18);
    { /* 00810E 00810e bsr src=None dst=None cc=1 */
        CALL(boot_00811C, 0x8112U);
    }
L_008112: ;
    ITR(0x8112U, 10);
    { /* 008112 008112 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x80F6U); goto L_0080F6; }
    }
L_008114: ;
    ITR(0x8114U, 18);
    { /* 008114 008114 bsr src=None dst=None cc=1 */
        CALL(boot_00817C, 0x8118U);
    }
L_008118: ;
    ITR(0x8118U, 10);
    { /* 008118 008118 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x80F6U); goto L_0080F6; }
    }
L_00811A: ;
    ITR(0x811AU, 16);
    { /* 00811A 00811a rts src=None dst=None */
        RTS();
    }
}

void boot_008166(void)
{
    FN_ENTER(0x8166U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x816AU: goto L_00816A;
        case 0x816EU: goto L_00816E;
        case 0x8172U: goto L_008172;
        case 0x8176U: goto L_008176;
        case 0x817AU: goto L_00817A;
        default: break; } }
L_008166: ;
    ITR(0x8166U, 12);
    { /* 008166 008166 adda.w src=EA(imm r=0 d=0 v=14) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x14U;
    }
L_00816A: ;
    ITR(0x816AU, 52);
    { /* 00816A 00816a movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_00816E: ;
    ITR(0x816EU, 8);
    { /* 00816E 00816e lea.l src=EA(d16 r=0 d=10240 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x2800U);
    }
L_008172: ;
    ITR(0x8172U, 8);
    { /* 008172 008172 addi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_008176: ;
    ITR(0x8176U, 8);
    { /* 008176 008176 subi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00817A: ;
    ITR(0x817AU, 16);
    { /* 00817A 00817a rts src=None dst=None */
        RTS();
    }
}

void boot_00817C(void)
{
    FN_ENTER(0x817CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x8180U: goto L_008180;
        case 0x8182U: goto L_008182;
        case 0x8184U: goto L_008184;
        case 0x8186U: goto L_008186;
        case 0x818AU: goto L_00818A;
        case 0x818CU: goto L_00818C;
        case 0x8190U: goto L_008190;
        case 0x8192U: goto L_008192;
        case 0x8196U: goto L_008196;
        case 0x8198U: goto L_008198;
        case 0x819AU: goto L_00819A;
        case 0x819CU: goto L_00819C;
        case 0x819EU: goto L_00819E;
        case 0x81A0U: goto L_0081A0;
        case 0x81A4U: goto L_0081A4;
        case 0x81A6U: goto L_0081A6;
        case 0x81A8U: goto L_0081A8;
        case 0x81AAU: goto L_0081AA;
        case 0x81ACU: goto L_0081AC;
        case 0x81AEU: goto L_0081AE;
        case 0x81B0U: goto L_0081B0;
        case 0x81B4U: goto L_0081B4;
        default: break; } }
L_00817C: ;
    ITR(0x817CU, 48);
    { /* 00817C 00817c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_008180: ;
    ITR(0x8180U, 4);
    { /* 008180 008180 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_008182: ;
    ITR(0x8182U, 4);
    { /* 008182 008182 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_008184: ;
    ITR(0x8184U, 4);
    { /* 008184 008184 ext.l src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = SX16(d2);
    }
L_008186: ;
    ITR(0x8186U, 144);
    { /* 008186 008186 divu.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t dv_ = 0x14U; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d2, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d2 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_00818A: ;
    ITR(0x818AU, 4);
    { /* 00818A 00818a swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_00818C: ;
    ITR(0x818CU, 8);
    { /* 00818C 00818c cmpi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008190: ;
    ITR(0x8190U, 8);
    { /* 008190 008190 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_008198;
    }
L_008192: ;
    ITR(0x8192U, 8);
    { /* 008192 008192 subi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_008196: ;
    ITR(0x8196U, 4);
    { /* 008196 008196 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
    }
L_008198: ;
    ITR(0x8198U, 4);
    { /* 008198 008198 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_00819A: ;
    ITR(0x819AU, 4);
    { /* 00819A 00819a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00819C: ;
    ITR(0x819CU, 4);
    { /* 00819C 00819c swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_00819E: ;
    ITR(0x819EU, 4);
    { /* 00819E 00819e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0081A0: ;
    ITR(0x81A0U, 12);
    { /* 0081A0 0081a0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0081A4: ;
    ITR(0x81A4U, 8);
    { /* 0081A4 0081a4 move.w src=EA(dn r=3 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0081A6: ;
    ITR(0x81A6U, 8);
    { /* 0081A6 0081a6 move.w src=EA(dn r=4 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0081A8: ;
    ITR(0x81A8U, 8);
    { /* 0081A8 0081a8 move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0081AA: ;
    ITR(0x81AAU, 14);
    { /* 0081AA 0081aa clr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, 0);
    }
L_0081AC: ;
    ITR(0x81ACU, 22);
    { /* 0081AC 0081ac clr.l src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 4;
        wr32(a7, 0);
    }
L_0081AE: ;
    ITR(0x81AEU, 12);
    { /* 0081AE 0081ae move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0081B0: ;
    ITR(0x81B0U, 12);
    { /* 0081B0 0081b0 move.w src=EA(imm r=0 d=0 v=8) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0081B4: ;
    ITR(0x81B4U, 34);
    { /* 0081B4 0081b4 trap src=None dst=None */
        if (host_trap(14, 0x81B6U)) return;
    }
    { boot_0081B6(); return; }
}
