/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "fe.h"

void fe_000140(void)
{
    FN_ENTER(0x140U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x146U: goto L_000146;
        case 0x14AU: goto L_00014A;
        case 0x152U: goto L_000152;
        case 0x15CU: goto L_00015C;
        case 0x166U: goto L_000166;
        case 0x16EU: goto L_00016E;
        case 0x176U: goto L_000176;
        case 0x17EU: goto L_00017E;
        case 0x186U: goto L_000186;
        case 0x190U: goto L_000190;
        case 0x19AU: goto L_00019A;
        case 0x1A4U: goto L_0001A4;
        case 0x1AEU: goto L_0001AE;
        case 0x1B8U: goto L_0001B8;
        case 0x1BEU: goto L_0001BE;
        case 0x1C8U: goto L_0001C8;
        case 0x1D2U: goto L_0001D2;
        case 0x1DCU: goto L_0001DC;
        case 0x1E6U: goto L_0001E6;
        case 0x1F0U: goto L_0001F0;
        case 0x1FAU: goto L_0001FA;
        case 0x204U: goto L_000204;
        case 0x20EU: goto L_00020E;
        case 0x212U: goto L_000212;
        case 0x21CU: goto L_00021C;
        case 0x226U: goto L_000226;
        case 0x22CU: goto L_00022C;
        case 0x232U: goto L_000232;
        case 0x238U: goto L_000238;
        case 0x23EU: goto L_00023E;
        case 0x244U: goto L_000244;
        case 0x248U: goto L_000248;
        case 0x24CU: goto L_00024C;
        case 0x250U: goto L_000250;
        case 0x256U: goto L_000256;
        case 0x258U: goto L_000258;
        case 0x25CU: goto L_00025C;
        case 0x260U: goto L_000260;
        case 0x262U: goto L_000262;
        case 0x268U: goto L_000268;
        case 0x26CU: goto L_00026C;
        case 0x272U: goto L_000272;
        case 0x276U: goto L_000276;
        case 0x27CU: goto L_00027C;
        case 0x280U: goto L_000280;
        case 0x286U: goto L_000286;
        case 0x28CU: goto L_00028C;
        case 0x292U: goto L_000292;
        case 0x298U: goto L_000298;
        case 0x29CU: goto L_00029C;
        case 0x2A6U: goto L_0002A6;
        case 0x2A8U: goto L_0002A8;
        case 0x2ACU: goto L_0002AC;
        case 0x2B2U: goto L_0002B2;
        case 0x2B6U: goto L_0002B6;
        case 0x2B8U: goto L_0002B8;
        case 0x2BCU: goto L_0002BC;
        case 0x2C2U: goto L_0002C2;
        case 0x2C4U: goto L_0002C4;
        case 0x2C8U: goto L_0002C8;
        case 0x2CEU: goto L_0002CE;
        case 0x2D4U: goto L_0002D4;
        case 0x2DAU: goto L_0002DA;
        case 0x2E0U: goto L_0002E0;
        case 0x2E6U: goto L_0002E6;
        case 0x2EAU: goto L_0002EA;
        case 0x2F0U: goto L_0002F0;
        case 0x2F4U: goto L_0002F4;
        case 0x2FAU: goto L_0002FA;
        case 0x302U: goto L_000302;
        case 0x308U: goto L_000308;
        case 0x30EU: goto L_00030E;
        case 0x314U: goto L_000314;
        case 0x31AU: goto L_00031A;
        case 0x320U: goto L_000320;
        case 0x326U: goto L_000326;
        case 0x32CU: goto L_00032C;
        case 0x336U: goto L_000336;
        case 0x338U: goto L_000338;
        case 0x33EU: goto L_00033E;
        case 0x344U: goto L_000344;
        case 0x34AU: goto L_00034A;
        case 0x350U: goto L_000350;
        case 0x356U: goto L_000356;
        case 0x35AU: goto L_00035A;
        case 0x360U: goto L_000360;
        case 0x366U: goto L_000366;
        case 0x368U: goto L_000368;
        case 0x36EU: goto L_00036E;
        case 0x374U: goto L_000374;
        case 0x37AU: goto L_00037A;
        case 0x37EU: goto L_00037E;
        case 0x382U: goto L_000382;
        case 0x388U: goto L_000388;
        case 0x38EU: goto L_00038E;
        case 0x390U: goto L_000390;
        case 0x396U: goto L_000396;
        case 0x39CU: goto L_00039C;
        case 0x39EU: goto L_00039E;
        case 0x3A4U: goto L_0003A4;
        case 0x3A8U: goto L_0003A8;
        case 0x3AEU: goto L_0003AE;
        case 0x3B4U: goto L_0003B4;
        case 0x3B8U: goto L_0003B8;
        case 0x3BAU: goto L_0003BA;
        case 0x3BEU: goto L_0003BE;
        default: break; } }
L_000140: ;
    ITR(0x140U, 12);
    { /* 000140 000140 movea.l src=EA(imm r=0 d=0 v=1d74) dst=EA(an r=7 d=0 v=0) */
        a7 = 0x1D74U;
    }
L_000146: ;
    ITR(0x146U, 16);
    { /* 000146 000146 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_00014A: ;
    ITR(0x14AU, 20);
    { /* 00014A 00014a move.w src=EA(imm r=0 d=0 v=4e73) dst=EA(absl r=0 d=0 v=ac) */
        { uint32_t t1 = 0x4E73U;
        wr16(0xACU, t1);
        }
    }
L_000152: ;
    ITR(0x152U, 36);
    { /* 000152 000152 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=70) */
        { uint32_t t1 = 0xACU;
        wr32(0x70U, t1);
        }
    }
L_00015C: ;
    ITR(0x15CU, 36);
    { /* 00015C 00015c move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=120) */
        { uint32_t t1 = 0xACU;
        wr32(0x120U, t1);
        }
    }
L_000166: ;
    ITR(0x166U, 20);
    { /* 000166 000166 move.b src=EA(imm r=0 d=0 v=81) dst=EA(absl r=0 d=0 v=fffa07) */
        { uint32_t t1 = 0x81U;
        wr8(0xFFFA07U, t1);
        }
    }
L_00016E: ;
    ITR(0x16EU, 20);
    { /* 00016E 00016e move.b src=EA(imm r=0 d=0 v=40) dst=EA(absl r=0 d=0 v=fffa09) */
        { uint32_t t1 = 0x40U;
        wr8(0xFFFA09U, t1);
        }
    }
L_000176: ;
    ITR(0x176U, 20);
    { /* 000176 000176 move.b src=EA(imm r=0 d=0 v=81) dst=EA(absl r=0 d=0 v=fffa13) */
        { uint32_t t1 = 0x81U;
        wr8(0xFFFA13U, t1);
        }
    }
L_00017E: ;
    ITR(0x17EU, 20);
    { /* 00017E 00017e move.b src=EA(imm r=0 d=0 v=40) dst=EA(absl r=0 d=0 v=fffa15) */
        { uint32_t t1 = 0x40U;
        wr8(0xFFFA15U, t1);
        }
    }
L_000186: ;
    ITR(0x186U, 36);
    { /* 000186 000186 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=100) */
        { uint32_t t1 = 0xACU;
        wr32(0x100U, t1);
        }
    }
L_000190: ;
    ITR(0x190U, 36);
    { /* 000190 000190 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=104) */
        { uint32_t t1 = 0xACU;
        wr32(0x104U, t1);
        }
    }
L_00019A: ;
    ITR(0x19AU, 36);
    { /* 00019A 00019a move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=108) */
        { uint32_t t1 = 0xACU;
        wr32(0x108U, t1);
        }
    }
L_0001A4: ;
    ITR(0x1A4U, 36);
    { /* 0001A4 0001a4 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=110) */
        { uint32_t t1 = 0xACU;
        wr32(0x110U, t1);
        }
    }
L_0001AE: ;
    ITR(0x1AEU, 36);
    { /* 0001AE 0001ae move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=114) */
        { uint32_t t1 = 0xACU;
        wr32(0x114U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0001B8: ;
    ITR(0x1B8U, 20);
    { /* 0001B8 0001b8 jsr src=EA(absl r=0 d=0 v=1f34) dst=None */
        CALL(fe_001F34, 0x1BEU);
    }
L_0001BE: ;
    ITR(0x1BEU, 36);
    { /* 0001BE 0001be move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=11c) */
        { uint32_t t1 = 0xACU;
        wr32(0x11CU, t1);
        }
    }
L_0001C8: ;
    ITR(0x1C8U, 36);
    { /* 0001C8 0001c8 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=124) */
        { uint32_t t1 = 0xACU;
        wr32(0x124U, t1);
        }
    }
L_0001D2: ;
    ITR(0x1D2U, 36);
    { /* 0001D2 0001d2 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=128) */
        { uint32_t t1 = 0xACU;
        wr32(0x128U, t1);
        }
    }
L_0001DC: ;
    ITR(0x1DCU, 36);
    { /* 0001DC 0001dc move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=12c) */
        { uint32_t t1 = 0xACU;
        wr32(0x12CU, t1);
        }
    }
L_0001E6: ;
    ITR(0x1E6U, 36);
    { /* 0001E6 0001e6 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=130) */
        { uint32_t t1 = 0xACU;
        wr32(0x130U, t1);
        }
    }
L_0001F0: ;
    ITR(0x1F0U, 36);
    { /* 0001F0 0001f0 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=134) */
        { uint32_t t1 = 0xACU;
        wr32(0x134U, t1);
        }
    }
L_0001FA: ;
    ITR(0x1FAU, 36);
    { /* 0001FA 0001fa move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=138) */
        { uint32_t t1 = 0xACU;
        wr32(0x138U, t1);
        }
    }
L_000204: ;
    ITR(0x204U, 36);
    { /* 000204 000204 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=13c) */
        { uint32_t t1 = 0xACU;
        wr32(0x13CU, t1);
        }
    }
L_00020E: ;
    ITR(0x20EU, 16);
    { /* 00020E 00020e move_to_sr.w src=EA(imm r=0 d=0 v=2300) dst=None */
        set_sr(0x2300U);
    }
L_000212: ;
    ITR(0x212U, 36);
    { /* 000212 000212 move.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21cc) */
        { uint32_t t1 = 0x70000U;
        wr32(0x21CCU, t1);
        }
    }
L_00021C: ;
    ITR(0x21CU, 36);
    { /* 00021C 00021c move.l src=EA(imm r=0 d=0 v=78000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x78000U;
        wr32(0x21D0U, t1);
        }
    }
L_000226: ;
    ITR(0x226U, 20);
    { /* 000226 000226 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_00022C: ;
    ITR(0x22CU, 20);
    { /* 00022C 00022c clr.w src=None dst=EA(absl r=0 d=0 v=948) */
        wr16(0x948U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000232: ;
    ITR(0x232U, 20);
    { /* 000232 000232 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x238U);
    }
L_000238: ;
    ITR(0x238U, 12);
    { /* 000238 000238 lea.l src=EA(absl r=0 d=0 v=21d6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x21D6U;
    }
L_00023E: ;
    ITR(0x23EU, 12);
    { /* 00023E 00023e lea.l src=EA(absl r=0 d=0 v=ff8240) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xFF8240U;
    }
L_000244: ;
    ITR(0x244U, 76);
    { /* 000244 000244 movem_to_reg.l src=EA(ind r=0 d=0 v=0) dst=None */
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
L_000248: ;
    ITR(0x248U, 72);
    { /* 000248 000248 movem_to_mem.l src=None dst=EA(ind r=1 d=0 v=0) */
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
L_00024C: ;
    ITR(0x24CU, 8);
    { /* 00024C 00024c lea.l src=EA(pcd r=0 d=0 v=258) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x258U;
    }
L_000250: ;
    ITR(0x250U, 28);
    { /* 000250 000250 move.l src=EA(an r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=84) */
        { uint32_t t1 = a0;
        wr32(0x84U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_000256: ;
    ITR(0x256U, 34);
    { /* 000256 000256 trap src=None dst=None */
        if (host_trap(1, 0x258U)) return;
    }
L_000258: ;
    ITR(0x258U, 8);
    { /* 000258 000258 lea.l src=EA(pcd r=0 d=0 v=1d74) dst=EA(an r=7 d=0 v=0) */
        a7 = 0x1D74U;
    }
L_00025C: ;
    ITR(0x25CU, 16);
    { /* 00025C 00025c move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_000260: ;
    ITR(0x260U, 4);
    { /* 000260 000260 moveq.l src=EA(imm r=0 d=0 v=38) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x38U;
    }
L_000262: ;
    ITR(0x262U, 28);
    { /* 000262 000262 clr.l src=None dst=EA(absl r=0 d=0 v=1970) */
        wr32(0x1970U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000268: ;
    ITR(0x268U, 18);
    { /* 000268 000268 bsr src=None dst=None cc=1 */
        CALL(fe_00094A, 0x26CU);
    }
L_00026C: ;
    ITR(0x26CU, 20);
    { /* 00026C 00026c clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000272: ;
    ITR(0x272U, 18);
    { /* 000272 000272 bsr src=None dst=None cc=1 */
        CALL(fe_001D74, 0x276U);
    }
L_000276: ;
    ITR(0x276U, 28);
    { /* 000276 000276 clr.l src=None dst=EA(absl r=0 d=0 v=1970) */
        wr32(0x1970U, 0);
    }
L_00027C: ;
    ITR(0x27CU, 16);
    { /* 00027C 00027c move_to_sr.w src=EA(imm r=0 d=0 v=2000) dst=None */
        set_sr(0x2000U);
    }
L_000280: ;
    ITR(0x280U, 28);
    { /* 000280 000280 addq.l src=EA(imm r=0 d=0 v=7) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x7U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_000286: ;
    ITR(0x286U, 20);
    { /* 000286 000286 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x28CU);
    }
L_00028C: ;
    ITR(0x28CU, 20);
    { /* 00028C 00028c jsr src=EA(absl r=0 d=0 v=9c4) dst=None */
        CALL(fe_0009C4, 0x292U);
    }
L_000292: ;
    ITR(0x292U, 16);
    { /* 000292 000292 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000298: ;
    ITR(0x298U, 8);
    { /* 000298 000298 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0002F4;
    }
L_00029C: ;
    ITR(0x29CU, 28);
    { /* 00029C 00029c cmpi.l src=EA(imm r=0 d=0 v=1dd0) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1DD0U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0002A6: ;
    ITR(0x2A6U, 10);
    { /* 0002A6 0002a6 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x292U); goto L_000292; }
    }
L_0002A8: ;
    ITR(0x2A8U, 8);
    { /* 0002A8 0002a8 move.w src=EA(imm r=0 d=0 v=c8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xC8U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0002AC: ;
    ITR(0x2ACU, 20);
    { /* 0002AC 0002ac jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x2B2U);
    }
L_0002B2: ;
    ITR(0x2B2U, 10);
    { /* 0002B2 0002b2 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2ACU); goto L_0002AC; }
        }
    }
L_0002B6: ;
    ITR(0x2B6U, 4);
    { /* 0002B6 0002b6 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x5U;
    }
L_0002B8: ;
    ITR(0x2B8U, 8);
    { /* 0002B8 0002b8 move.w src=EA(imm r=0 d=0 v=df05) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xDF05U;
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0002BC: ;
    ITR(0x2BCU, 20);
    { /* 0002BC 0002bc jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x2C2U);
    }
L_0002C2: ;
    ITR(0x2C2U, 4);
    { /* 0002C2 0002c2 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x5U;
    }
L_0002C4: ;
    ITR(0x2C4U, 8);
    { /* 0002C4 0002c4 move.w src=EA(imm r=0 d=0 v=a0fa) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xA0FAU;
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0002C8: ;
    ITR(0x2C8U, 20);
    { /* 0002C8 0002c8 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x2CEU);
    }
L_0002CE: ;
    ITR(0x2CEU, 20);
    { /* 0002CE 0002ce jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x2D4U);
    }
L_0002D4: ;
    ITR(0x2D4U, 20);
    { /* 0002D4 0002d4 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x2DAU);
    }
L_0002DA: ;
    ITR(0x2DAU, 20);
    { /* 0002DA 0002da jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x2E0U);
    }
L_0002E0: ;
    ITR(0x2E0U, 20);
    { /* 0002E0 0002e0 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x2E6U);
    }
L_0002E6: ;
    ITR(0x2E6U, 8);
    { /* 0002E6 0002e6 move.w src=EA(imm r=0 d=0 v=32) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x32U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0002EA: ;
    ITR(0x2EAU, 20);
    { /* 0002EA 0002ea jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x2F0U);
    }
L_0002F0: ;
    ITR(0x2F0U, 10);
    { /* 0002F0 0002f0 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2EAU); goto L_0002EA; }
        }
    }
L_0002F4: ;
    ITR(0x2F4U, 20);
    { /* 0002F4 0002f4 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_0002FA: ;
    ITR(0x2FAU, 20);
    { /* 0002FA 0002fa move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t1 = 0x1U;
        wr16(0x948U, t1);
        }
    }
L_000302: ;
    ITR(0x302U, 20);
    { /* 000302 000302 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000308: ;
    ITR(0x308U, 20);
    { /* 000308 000308 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x30EU);
    }
L_00030E: ;
    ITR(0x30EU, 20);
    { /* 00030E 00030e jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x314U);
    }
L_000314: ;
    ITR(0x314U, 20);
    { /* 000314 000314 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x31AU);
    }
L_00031A: ;
    ITR(0x31AU, 20);
    { /* 00031A 00031a jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x320U);
    }
L_000320: ;
    ITR(0x320U, 20);
    { /* 000320 000320 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x326U);
    }
L_000326: ;
    ITR(0x326U, 20);
    { /* 000326 000326 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x32CU);
    }
L_00032C: ;
    ITR(0x32CU, 28);
    { /* 00032C 00032c cmpi.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x70000U;
        uint32_t t4 = 0x21D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000336: ;
    ITR(0x336U, 8);
    { /* 000336 000336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000344;
    }
L_000338: ;
    ITR(0x338U, 20);
    { /* 000338 000338 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x33EU);
    }
L_00033E: ;
    ITR(0x33EU, 20);
    { /* 00033E 00033e jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x344U);
    }
L_000344: ;
    ITR(0x344U, 20);
    { /* 000344 000344 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x34AU);
    }
L_00034A: ;
    ITR(0x34AU, 20);
    { /* 00034A 00034a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x350U);
    }
L_000350: ;
    ITR(0x350U, 20);
    { /* 000350 000350 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x356U);
    }
L_000356: ;
    ITR(0x356U, 18);
    { /* 000356 000356 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x35AU);
    }
L_00035A: ;
    ITR(0x35AU, 20);
    { /* 00035A 00035a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x360U);
    }
L_000360: ;
    ITR(0x360U, 12);
    { /* 000360 000360 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_000366: ;
    ITR(0x366U, 4);
    { /* 000366 000366 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000368: ;
    ITR(0x368U, 20);
    { /* 000368 000368 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x36EU);
    }
L_00036E: ;
    ITR(0x36EU, 20);
    { /* 00036E 00036e jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x374U);
    }
L_000374: ;
    ITR(0x374U, 12);
    { /* 000374 000374 lea.l src=EA(absl r=0 d=0 v=93a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x93AU;
    }
L_00037A: ;
    ITR(0x37AU, 8);
    { /* 00037A 00037a move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00037E: ;
    ITR(0x37EU, 18);
    { /* 00037E 00037e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0x382U);
    }
L_000382: ;
    ITR(0x382U, 20);
    { /* 000382 000382 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x388U);
    }
L_000388: ;
    ITR(0x388U, 12);
    { /* 000388 000388 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00038E: ;
    ITR(0x38EU, 4);
    { /* 00038E 00038e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000390: ;
    ITR(0x390U, 20);
    { /* 000390 000390 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x396U);
    }
L_000396: ;
    ITR(0x396U, 12);
    { /* 000396 000396 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00039C: ;
    ITR(0x39CU, 4);
    { /* 00039C 00039c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00039E: ;
    ITR(0x39EU, 20);
    { /* 00039E 00039e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x3A4U);
    }
L_0003A4: ;
    ITR(0x3A4U, 16);
    { /* 0003A4 0003a4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0003A8: ;
    ITR(0x3A8U, 12);
    { /* 0003A8 0003a8 lea.l src=EA(absl r=0 d=0 v=3c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3C4U;
    }
L_0003AE: ;
    ITR(0x3AEU, 12);
    { /* 0003AE 0003ae movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_0003B4: ;
    ITR(0x3B4U, 8);
    { /* 0003B4 0003b4 move.w src=EA(imm r=0 d=0 v=575) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x575U;
        SETW(d0, t1);
        }
    }
L_0003B8: ;
    ITR(0x3B8U, 12);
    { /* 0003B8 0003b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0003BA: ;
    ITR(0x3BAU, 10);
    { /* 0003BA 0003ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3B8U); goto L_0003B8; }
        }
    }
L_0003BE: ;
    ITR(0x3BEU, 12);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
}

void fe_0006A4(void)
{
    FN_ENTER(0x6A4U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x6A8U: goto L_0006A8;
        case 0x6AAU: goto L_0006AA;
        case 0x6ACU: goto L_0006AC;
        case 0x6B0U: goto L_0006B0;
        case 0x6B4U: goto L_0006B4;
        case 0x6B6U: goto L_0006B6;
        case 0x6BAU: goto L_0006BA;
        case 0x6BCU: goto L_0006BC;
        case 0x6C0U: goto L_0006C0;
        case 0x6C4U: goto L_0006C4;
        case 0x6C6U: goto L_0006C6;
        case 0x6C8U: goto L_0006C8;
        case 0x6CCU: goto L_0006CC;
        case 0x6D0U: goto L_0006D0;
        case 0x6D2U: goto L_0006D2;
        case 0x6D6U: goto L_0006D6;
        case 0x6DAU: goto L_0006DA;
        case 0x6DCU: goto L_0006DC;
        case 0x6DEU: goto L_0006DE;
        case 0x6E2U: goto L_0006E2;
        case 0x6E4U: goto L_0006E4;
        case 0x6E6U: goto L_0006E6;
        case 0x6E8U: goto L_0006E8;
        case 0x6ECU: goto L_0006EC;
        case 0x6F0U: goto L_0006F0;
        case 0x6F4U: goto L_0006F4;
        case 0x6F6U: goto L_0006F6;
        case 0x6FAU: goto L_0006FA;
        case 0x6FCU: goto L_0006FC;
        case 0x6FEU: goto L_0006FE;
        case 0x702U: goto L_000702;
        case 0x706U: goto L_000706;
        case 0x708U: goto L_000708;
        case 0x70CU: goto L_00070C;
        case 0x710U: goto L_000710;
        case 0x714U: goto L_000714;
        case 0x718U: goto L_000718;
        case 0x71CU: goto L_00071C;
        case 0x71EU: goto L_00071E;
        case 0x722U: goto L_000722;
        case 0x724U: goto L_000724;
        case 0x726U: goto L_000726;
        case 0x728U: goto L_000728;
        case 0x72AU: goto L_00072A;
        case 0x72EU: goto L_00072E;
        case 0x732U: goto L_000732;
        default: break; } }
L_0006A4: ;
    ITR(0x6A4U, 64);
    { /* 0006A4 0006a4 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_0006A8: ;
    ITR(0x6A8U, 4);
    { /* 0006A8 0006a8 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_0006AA: ;
    ITR(0x6AAU, 4);
    { /* 0006AA 0006aa move.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = d1;
        d5 = t1;
        }
    }
L_0006AC: ;
    ITR(0x6ACU, 74);
    { /* 0006AC 0006ac mulu.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF) * 0x14U;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0006B0: ;
    ITR(0x6B0U, 18);
    { /* 0006B0 0006b0 bsr src=None dst=None cc=1 */
        CALL(fe_00075A, 0x6B4U);
    }
L_0006B4: ;
    ITR(0x6B4U, 4);
    { /* 0006B4 0006b4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0006B6: ;
    ITR(0x6B6U, 8);
    { /* 0006B6 0006b6 move.b src=EA(imm r=0 d=0 v=4e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4EU;
        SETB(d0, t1);
        }
    }
L_0006BA: ;
    ITR(0x6BAU, 4);
    { /* 0006BA 0006ba moveq.l src=EA(imm r=0 d=0 v=3c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x3CU;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0006BC: ;
    ITR(0x6BCU, 18);
    { /* 0006BC 0006bc bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x6C0U);
    }
L_0006C0: ;
    ITR(0x6C0U, 12);
    { /* 0006C0 0006c0 move.w src=EA(d16 r=6 d=-30 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE2U));
        SETW(d3, t1);
        }
    }
L_0006C4: ;
    ITR(0x6C4U, 4);
    { /* 0006C4 0006c4 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0006C6: ;
    ITR(0x6C6U, 4);
    { /* 0006C6 0006c6 moveq.l src=EA(imm r=0 d=0 v=c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xCU;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0006C8: ;
    ITR(0x6C8U, 18);
    { /* 0006C8 0006c8 bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x6CCU);
    }
L_0006CC: ;
    ITR(0x6CCU, 8);
    { /* 0006CC 0006cc move.b src=EA(imm r=0 d=0 v=f5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF5U;
        SETB(d0, t1);
        }
    }
L_0006D0: ;
    ITR(0x6D0U, 4);
    { /* 0006D0 0006d0 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x3U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0006D2: ;
    ITR(0x6D2U, 18);
    { /* 0006D2 0006d2 bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x6D6U);
    }
L_0006D6: ;
    ITR(0x6D6U, 12);
    { /* 0006D6 0006d6 move.b src=EA(imm r=0 d=0 v=fe) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFEU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0006DA: ;
    ITR(0x6DAU, 8);
    { /* 0006DA 0006da move.b src=EA(dn r=4 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0006DC: ;
    ITR(0x6DCU, 8);
    { /* 0006DC 0006dc move.b src=EA(dn r=5 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0006DE: ;
    ITR(0x6DEU, 12);
    { /* 0006DE 0006de cmp.b src=EA(d16 r=6 d=-29 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0xFFFFFFE3U));
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0006E2: ;
    ITR(0x6E2U, 8);
    { /* 0006E2 0006e2 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0006E6;
    }
L_0006E4: ;
    ITR(0x6E4U, 4);
    { /* 0006E4 0006e4 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1U;
    }
L_0006E6: ;
    ITR(0x6E6U, 8);
    { /* 0006E6 0006e6 move.b src=EA(dn r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0006E8: ;
    ITR(0x6E8U, 12);
    { /* 0006E8 0006e8 move.b src=EA(imm r=0 d=0 v=2) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0006EC: ;
    ITR(0x6ECU, 12);
    { /* 0006EC 0006ec move.b src=EA(imm r=0 d=0 v=f7) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xF7U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0006F0: ;
    ITR(0x6F0U, 8);
    { /* 0006F0 0006f0 move.b src=EA(imm r=0 d=0 v=4e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4EU;
        SETB(d0, t1);
        }
    }
L_0006F4: ;
    ITR(0x6F4U, 4);
    { /* 0006F4 0006f4 moveq.l src=EA(imm r=0 d=0 v=16) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x16U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0006F6: ;
    ITR(0x6F6U, 18);
    { /* 0006F6 0006f6 bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x6FAU);
    }
L_0006FA: ;
    ITR(0x6FAU, 4);
    { /* 0006FA 0006fa moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0006FC: ;
    ITR(0x6FCU, 4);
    { /* 0006FC 0006fc moveq.l src=EA(imm r=0 d=0 v=c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xCU;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0006FE: ;
    ITR(0x6FEU, 18);
    { /* 0006FE 0006fe bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x702U);
    }
L_000702: ;
    ITR(0x702U, 8);
    { /* 000702 000702 move.b src=EA(imm r=0 d=0 v=f5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF5U;
        SETB(d0, t1);
        }
    }
L_000706: ;
    ITR(0x706U, 4);
    { /* 000706 000706 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x3U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_000708: ;
    ITR(0x708U, 18);
    { /* 000708 000708 bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x70CU);
    }
L_00070C: ;
    ITR(0x70CU, 12);
    { /* 00070C 00070c move.b src=EA(imm r=0 d=0 v=fb) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFBU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_000710: ;
    ITR(0x710U, 18);
    { /* 000710 000710 bsr src=None dst=None cc=1 */
        CALL(fe_00073C, 0x714U);
    }
L_000714: ;
    ITR(0x714U, 12);
    { /* 000714 000714 move.b src=EA(imm r=0 d=0 v=f7) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xF7U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_000718: ;
    ITR(0x718U, 8);
    { /* 000718 000718 move.b src=EA(imm r=0 d=0 v=4e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4EU;
        SETB(d0, t1);
        }
    }
L_00071C: ;
    ITR(0x71CU, 4);
    { /* 00071C 00071c moveq.l src=EA(imm r=0 d=0 v=28) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x28U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_00071E: ;
    ITR(0x71EU, 18);
    { /* 00071E 00071e bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x722U);
    }
L_000722: ;
    ITR(0x722U, 4);
    { /* 000722 000722 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_000724: ;
    ITR(0x724U, 4);
    { /* 000724 000724 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_000726: ;
    ITR(0x726U, 10);
    { /* 000726 000726 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x6C4U); goto L_0006C4; }
    }
L_000728: ;
    ITR(0x728U, 4);
    { /* 000728 000728 moveq.l src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x64U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_00072A: ;
    ITR(0x72AU, 18);
    { /* 00072A 00072a bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x72EU);
    }
L_00072E: ;
    ITR(0x72EU, 68);
    { /* 00072E 00072e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_000732: ;
    ITR(0x732U, 16);
    { /* 000732 000732 rts src=None dst=None */
        RTS();
    }
}

void fe_00075A(void)
{
    FN_ENTER(0x75AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x75CU: goto L_00075C;
        case 0x762U: goto L_000762;
        case 0x766U: goto L_000766;
        case 0x768U: goto L_000768;
        case 0x76EU: goto L_00076E;
        case 0x772U: goto L_000772;
        case 0x774U: goto L_000774;
        case 0x778U: goto L_000778;
        case 0x77AU: goto L_00077A;
        case 0x77CU: goto L_00077C;
        case 0x77EU: goto L_00077E;
        case 0x780U: goto L_000780;
        case 0x786U: goto L_000786;
        case 0x78AU: goto L_00078A;
        case 0x78CU: goto L_00078C;
        case 0x78EU: goto L_00078E;
        case 0x794U: goto L_000794;
        case 0x796U: goto L_000796;
        default: break; } }
L_00075A: ;
    ITR(0x75AU, 12);
    { /* 00075A 00075a move.l src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00075C: ;
    ITR(0x75CU, 16);
    { /* 00075C 00075c andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_000762: ;
    ITR(0x762U, 144);
    { /* 000762 000762 divu.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0x64U; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_000766: ;
    ITR(0x766U, 4);
    { /* 000766 000766 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_000768: ;
    ITR(0x768U, 16);
    { /* 000768 000768 andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_00076E: ;
    ITR(0x76EU, 144);
    { /* 00076E 00076e divu.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0x14U; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_000772: ;
    ITR(0x772U, 4);
    { /* 000772 000772 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_000774: ;
    ITR(0x774U, 8);
    { /* 000774 000774 subi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_000778: ;
    ITR(0x778U, 4);
    { /* 000778 000778 neg.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d0, t2);
        }
    }
L_00077A: ;
    ITR(0x77AU, 4);
    { /* 00077A 00077a move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d0;
        d1 = t1;
        }
    }
L_00077C: ;
    ITR(0x77CU, 4);
    { /* 00077C 00077c swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_00077E: ;
    ITR(0x77EU, 4);
    { /* 00077E 00077e add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_000780: ;
    ITR(0x780U, 16);
    { /* 000780 000780 andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_000786: ;
    ITR(0x786U, 144);
    { /* 000786 000786 divu.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_00078A: ;
    ITR(0x78AU, 4);
    { /* 00078A 00078a swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_00078C: ;
    ITR(0x78CU, 4);
    { /* 00078C 00078c addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_00078E: ;
    ITR(0x78EU, 16);
    { /* 00078E 00078e andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_000794: ;
    ITR(0x794U, 12);
    { /* 000794 000794 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_000796: ;
    ITR(0x796U, 16);
    { /* 000796 000796 rts src=None dst=None */
        RTS();
    }
}

void fe_0007D4(void)
{
    FN_ENTER(0x7D4U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x7D6U: goto L_0007D6;
        case 0x7DAU: goto L_0007DA;
        case 0x7DCU: goto L_0007DC;
        case 0x7E0U: goto L_0007E0;
        case 0x7E4U: goto L_0007E4;
        case 0x7E6U: goto L_0007E6;
        case 0x7E8U: goto L_0007E8;
        default: break; } }
L_0007D4: ;
    ITR(0x7D4U, 4);
    { /* 0007D4 0007d4 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0007D6: ;
    ITR(0x7D6U, 18);
    { /* 0007D6 0007d6 bsr src=None dst=None cc=1 */
        CALL(fe_0008B2, 0x7DAU);
    }
L_0007DA: ;
    ITR(0x7DAU, 8);
    { /* 0007DA 0007da bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0007E8;
    }
L_0007DC: ;
    ITR(0x7DCU, 8);
    { /* 0007DC 0007dc eori.b src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 ^ t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_0007E0: ;
    ITR(0x7E0U, 10);
    { /* 0007E0 0007e0 btst.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x2U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_0007E4: ;
    ITR(0x7E4U, 8);
    { /* 0007E4 0007e4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0007E8;
    }
L_0007E6: ;
    ITR(0x7E6U, 4);
    { /* 0007E6 0007e6 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0007E8: ;
    ITR(0x7E8U, 16);
    { /* 0007E8 0007e8 rts src=None dst=None */
        RTS();
    }
}

void fe_000854(void)
{
    FN_ENTER(0x854U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x856U: goto L_000856;
        case 0x85AU: goto L_00085A;
        case 0x85EU: goto L_00085E;
        case 0x860U: goto L_000860;
        case 0x862U: goto L_000862;
        case 0x864U: goto L_000864;
        case 0x868U: goto L_000868;
        case 0x86AU: goto L_00086A;
        case 0x86EU: goto L_00086E;
        case 0x872U: goto L_000872;
        case 0x876U: goto L_000876;
        case 0x878U: goto L_000878;
        default: break; } }
L_000854: ;
    ITR(0x854U, 8);
    { /* 000854 000854 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_000856: ;
    ITR(0x856U, 12);
    { /* 000856 000856 move.w src=EA(d16 r=6 d=-28 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE4U));
        SETW(d0, t1);
        }
    }
L_00085A: ;
    ITR(0x85AU, 8);
    { /* 00085A 00085a andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00085E: ;
    ITR(0x85EU, 4);
    { /* 00085E 00085e addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_000860: ;
    ITR(0x860U, 4);
    { /* 000860 000860 add.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_000862: ;
    ITR(0x862U, 8);
    { /* 000862 000862 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000864: ;
    ITR(0x864U, 18);
    { /* 000864 000864 bsr src=None dst=None cc=1 */
        CALL(fe_00087A, 0x868U);
    }
L_000868: ;
    ITR(0x868U, 8);
    { /* 000868 000868 or.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a7; a7 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00086A: ;
    ITR(0x86AU, 8);
    { /* 00086A 00086a eori.b src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 ^ t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00086E: ;
    ITR(0x86EU, 8);
    { /* 00086E 00086e andi.b src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_000872: ;
    ITR(0x872U, 18);
    { /* 000872 000872 bsr src=None dst=None cc=1 */
        CALL(fe_000894, 0x876U);
    }
L_000876: ;
    ITR(0x876U, 8);
    { /* 000876 000876 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000878: ;
    ITR(0x878U, 16);
    { /* 000878 000878 rts src=None dst=None */
        RTS();
    }
}

void fe_000894(void)
{
    FN_ENTER(0x894U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x896U: goto L_000896;
        case 0x89AU: goto L_00089A;
        case 0x8A0U: goto L_0008A0;
        case 0x8A4U: goto L_0008A4;
        case 0x8A8U: goto L_0008A8;
        case 0x8AAU: goto L_0008AA;
        case 0x8AEU: goto L_0008AE;
        case 0x8B0U: goto L_0008B0;
        default: break; } }
L_000894: ;
    ITR(0x894U, 12);
    { /* 000894 000894 move_from_sr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, get_sr());
    }
L_000896: ;
    ITR(0x896U, 20);
    { /* 000896 000896 ori_sr.w src=EA(imm r=0 d=0 v=700) dst=None */
        set_sr(get_sr() | 0x700); host_sr_changed();
    }
L_00089A: ;
    ITR(0x89AU, 16);
    { /* 00089A 00089a move.b src=EA(imm r=0 d=0 v=e) dst=EA(absw r=0 d=0 v=ffff8800) */
        { uint32_t t1 = 0xEU;
        wr8(0xFFFF8800U, t1);
        }
    }
L_0008A0: ;
    ITR(0x8A0U, 12);
    { /* 0008A0 0008a0 move.b src=EA(absw r=0 d=0 v=ffff8800) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0xFFFF8800U);
        SETB(d1, t1);
        }
    }
L_0008A4: ;
    ITR(0x8A4U, 8);
    { /* 0008A4 0008a4 andi.b src=EA(imm r=0 d=0 v=f8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xF8U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_0008A8: ;
    ITR(0x8A8U, 4);
    { /* 0008A8 0008a8 or.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_0008AA: ;
    ITR(0x8AAU, 12);
    { /* 0008AA 0008aa move.b src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff8802) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0xFFFF8802U, t1);
        }
    }
L_0008AE: ;
    ITR(0x8AEU, 16);
    { /* 0008AE 0008ae move_to_sr.w src=EA(post r=7 d=0 v=0) dst=None */
        uint32_t t1 = a7; a7 += 2;
        set_sr(rd16(t1));
    }
L_0008B0: ;
    ITR(0x8B0U, 16);
    { /* 0008B0 0008b0 rts src=None dst=None */
        RTS();
    }
}

void fe_0008E0(void)
{
    FN_ENTER(0x8E0U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x8E6U: goto L_0008E6;
        case 0x8EAU: goto L_0008EA;
        case 0x8EEU: goto L_0008EE;
        case 0x8F0U: goto L_0008F0;
        case 0x8F4U: goto L_0008F4;
        default: break; } }
L_0008E0: ;
    ITR(0x8E0U, 16);
    { /* 0008E0 0008e0 move.w src=EA(imm r=0 d=0 v=80) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x80U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_0008E6: ;
    ITR(0x8E6U, 8);
    { /* 0008E6 0008e6 move.w src=EA(imm r=0 d=0 v=d0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xD0U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0008EA: ;
    ITR(0x8EAU, 18);
    { /* 0008EA 0008ea bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x8EEU);
    }
L_0008EE: ;
    ITR(0x8EEU, 4);
    { /* 0008EE 0008ee moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0008F0: ;
    ITR(0x8F0U, 18);
    { /* 0008F0 0008f0 bsr src=None dst=None cc=1 */
        CALL(fe_00092C, 0x8F4U);
    }
L_0008F4: ;
    ITR(0x8F4U, 10);
    { /* 0008F4 0008f4 bra src=None dst=None cc=0 */
        { fe_0008FE(); return; }
    }
}

void fe_0008F6(void)
{
    FN_ENTER(0x8F6U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x8FCU: goto L_0008FC;
        case 0x904U: goto L_000904;
        case 0x908U: goto L_000908;
        case 0x90CU: goto L_00090C;
        case 0x912U: goto L_000912;
        default: break; } }
L_0008F6: ;
    ITR(0x8F6U, 16);
    { /* 0008F6 0008f6 move.w src=EA(imm r=0 d=0 v=180) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x180U;
        wr16(0xFFFF8606U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0008FC: ;
    ITR(0x8FCU, 10);
    { /* 0008FC 0008fc bra src=None dst=None cc=0 */
        goto L_000904;
    }
L_000904: ;
    ITR(0x904U, 18);
    { /* 000904 000904 bsr src=None dst=None cc=1 */
        CALL(fe_00091C, 0x908U);
    }
L_000908: ;
    ITR(0x908U, 12);
    { /* 000908 000908 move.w src=EA(absw r=0 d=0 v=ffff8604) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xFFFF8604U);
        SETW(d0, t1);
        }
    }
L_00090C: ;
    ITR(0x90CU, 16);
    { /* 00090C 00090c andi.l src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_LOGIC(t3, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_000912: ;
    ITR(0x912U, 10);
    { /* 000912 000912 bra src=None dst=None cc=0 */
        { fe_00091C(); return; }
    }
}

void fe_000914(void)
{
    FN_ENTER(0x914U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x918U: goto L_000918;
        default: break; } }
L_000914: ;
    ITR(0x914U, 18);
    { /* 000914 000914 bsr src=None dst=None cc=1 */
        CALL(fe_00091C, 0x918U);
    }
L_000918: ;
    ITR(0x918U, 12);
    { /* 000918 000918 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff8604) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xFFFF8604U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { fe_00091C(); return; }
}

void fe_00092C(void)
{
    FN_ENTER(0x92CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x92EU: goto L_00092E;
        case 0x930U: goto L_000930;
        default: break; } }
L_00092C: ;
    ITR(0x92CU, 8);
    { /* 00092C 00092c subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00092E: ;
    ITR(0x92EU, 10);
    { /* 00092E 00092e bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x92CU); goto L_00092C; }
    }
L_000930: ;
    ITR(0x930U, 16);
    { /* 000930 000930 rts src=None dst=None */
        RTS();
    }
}

void fe_00094A(void)
{
    FN_ENTER(0x94AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x950U: goto L_000950;
        case 0x956U: goto L_000956;
        case 0x95AU: goto L_00095A;
        case 0x95CU: goto L_00095C;
        case 0x960U: goto L_000960;
        case 0x966U: goto L_000966;
        case 0x96AU: goto L_00096A;
        case 0x970U: goto L_000970;
        case 0x976U: goto L_000976;
        case 0x97CU: goto L_00097C;
        case 0x980U: goto L_000980;
        default: break; } }
L_00094A: ;
    ITR(0x94AU, 20);
    { /* 00094A 00094a movea.l src=EA(absl r=0 d=0 v=21d0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21D0U);
    }
L_000950: ;
    ITR(0x950U, 12);
    { /* 000950 000950 lea.l src=EA(absl r=0 d=0 v=55fe2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x55FE2U;
    }
L_000956: ;
    ITR(0x956U, 8);
    { /* 000956 000956 move.w src=EA(imm r=0 d=0 v=7d21) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x7D21U;
        SETW(d7, t1);
        }
    }
L_00095A: ;
    ITR(0x95AU, 12);
    { /* 00095A 00095a move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00095C: ;
    ITR(0x95CU, 10);
    { /* 00095C 00095c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x95AU); goto L_00095A; }
        }
    }
L_000960: ;
    ITR(0x960U, 20);
    { /* 000960 000960 movea.l src=EA(absl r=0 d=0 v=21d0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21D0U);
    }
L_000966: ;
    ITR(0x966U, 8);
    { /* 000966 000966 lea.l src=EA(d16 r=1 d=34 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x22U);
    }
L_00096A: ;
    ITR(0x96AU, 12);
    { /* 00096A 00096a lea.l src=EA(absl r=0 d=0 v=982) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x982U;
    }
L_000970: ;
    ITR(0x970U, 12);
    { /* 000970 000970 lea.l src=EA(absl r=0 d=0 v=55fe2) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x55FE2U;
    }
L_000976: ;
    ITR(0x976U, 12);
    { /* 000976 000976 lea.l src=EA(absl r=0 d=0 v=65a26) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x65A26U;
    }
L_00097C: ;
    ITR(0x97CU, 18);
    { /* 00097C 00097c bsr src=None dst=None cc=1 */
        CALL(fe_0025C2, 0x980U);
    }
L_000980: ;
    ITR(0x980U, 16);
    { /* 000980 000980 rts src=None dst=None */
        RTS();
    }
}

void fe_000F0E(void)
{
    FN_ENTER(0xF0EU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0xF14U: goto L_000F14;
        case 0xF18U: goto L_000F18;
        case 0xF1EU: goto L_000F1E;
        case 0xF22U: goto L_000F22;
        default: break; } }
L_000F0E: ;
    ITR(0xF0EU, 12);
    { /* 000F0E 000f0e lea.l src=EA(absl r=0 d=0 v=4e2c0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x4E2C0U;
    }
L_000F14: ;
    ITR(0xF14U, 8);
    { /* 000F14 000f14 lea.l src=EA(d16 r=0 d=34 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x22U);
    }
L_000F18: ;
    ITR(0xF18U, 20);
    { /* 000F18 000f18 movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21CCU);
    }
L_000F1E: ;
    ITR(0xF1EU, 18);
    { /* 000F1E 000f1e bsr src=None dst=None cc=1 */
        CALL(fe_001758, 0xF22U);
    }
L_000F22: ;
    ITR(0xF22U, 16);
    { /* 000F22 000f22 rts src=None dst=None */
        RTS();
    }
}

void fe_000FCE(void)
{
    FN_ENTER(0xFCEU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2F4U: goto L_0002F4;
        case 0x2FAU: goto L_0002FA;
        case 0x302U: goto L_000302;
        case 0x308U: goto L_000308;
        case 0x30EU: goto L_00030E;
        case 0x314U: goto L_000314;
        case 0x31AU: goto L_00031A;
        case 0x320U: goto L_000320;
        case 0x326U: goto L_000326;
        case 0x32CU: goto L_00032C;
        case 0x336U: goto L_000336;
        case 0x338U: goto L_000338;
        case 0x33EU: goto L_00033E;
        case 0x344U: goto L_000344;
        case 0x34AU: goto L_00034A;
        case 0x350U: goto L_000350;
        case 0x356U: goto L_000356;
        case 0x35AU: goto L_00035A;
        case 0x360U: goto L_000360;
        case 0x366U: goto L_000366;
        case 0x368U: goto L_000368;
        case 0x36EU: goto L_00036E;
        case 0x374U: goto L_000374;
        case 0x37AU: goto L_00037A;
        case 0x37EU: goto L_00037E;
        case 0x382U: goto L_000382;
        case 0x388U: goto L_000388;
        case 0x38EU: goto L_00038E;
        case 0x390U: goto L_000390;
        case 0x396U: goto L_000396;
        case 0x39CU: goto L_00039C;
        case 0x39EU: goto L_00039E;
        case 0x3A4U: goto L_0003A4;
        case 0x3A8U: goto L_0003A8;
        case 0x3AEU: goto L_0003AE;
        case 0x3B4U: goto L_0003B4;
        case 0x3B8U: goto L_0003B8;
        case 0x3BAU: goto L_0003BA;
        case 0x3BEU: goto L_0003BE;
        case 0xFD2U: goto L_000FD2;
        case 0xFD8U: goto L_000FD8;
        case 0xFDEU: goto L_000FDE;
        case 0xFE2U: goto L_000FE2;
        case 0xFECU: goto L_000FEC;
        case 0xFEEU: goto L_000FEE;
        case 0xFF4U: goto L_000FF4;
        case 0xFF6U: goto L_000FF6;
        case 0xFFCU: goto L_000FFC;
        case 0x1002U: goto L_001002;
        case 0x1004U: goto L_001004;
        case 0x1006U: goto L_001006;
        case 0x100CU: goto L_00100C;
        case 0x1012U: goto L_001012;
        case 0x1018U: goto L_001018;
        case 0x101AU: goto L_00101A;
        case 0x1020U: goto L_001020;
        case 0x1024U: goto L_001024;
        case 0x102EU: goto L_00102E;
        case 0x1030U: goto L_001030;
        case 0x1036U: goto L_001036;
        case 0x103CU: goto L_00103C;
        case 0x1040U: goto L_001040;
        case 0x104AU: goto L_00104A;
        case 0x104CU: goto L_00104C;
        case 0x1052U: goto L_001052;
        case 0x1056U: goto L_001056;
        case 0x105CU: goto L_00105C;
        case 0x1060U: goto L_001060;
        case 0x1066U: goto L_001066;
        case 0x106AU: goto L_00106A;
        case 0x1070U: goto L_001070;
        case 0x1074U: goto L_001074;
        case 0x107EU: goto L_00107E;
        case 0x1080U: goto L_001080;
        case 0x1082U: goto L_001082;
        case 0x1084U: goto L_001084;
        case 0x108AU: goto L_00108A;
        case 0x1090U: goto L_001090;
        case 0x1096U: goto L_001096;
        case 0x109CU: goto L_00109C;
        case 0x10A0U: goto L_0010A0;
        case 0x10AAU: goto L_0010AA;
        case 0x10ACU: goto L_0010AC;
        case 0x10B2U: goto L_0010B2;
        case 0x10B4U: goto L_0010B4;
        case 0x10BAU: goto L_0010BA;
        case 0x10C0U: goto L_0010C0;
        case 0x10C2U: goto L_0010C2;
        case 0x10C8U: goto L_0010C8;
        case 0x10CEU: goto L_0010CE;
        case 0x10D2U: goto L_0010D2;
        case 0x10D8U: goto L_0010D8;
        case 0x10DCU: goto L_0010DC;
        case 0x10DEU: goto L_0010DE;
        case 0x10E4U: goto L_0010E4;
        case 0x10E8U: goto L_0010E8;
        case 0x10EEU: goto L_0010EE;
        case 0x10F2U: goto L_0010F2;
        case 0x10F8U: goto L_0010F8;
        case 0x10FCU: goto L_0010FC;
        case 0x1102U: goto L_001102;
        case 0x1106U: goto L_001106;
        case 0x110CU: goto L_00110C;
        case 0x1110U: goto L_001110;
        case 0x111AU: goto L_00111A;
        case 0x111CU: goto L_00111C;
        case 0x111EU: goto L_00111E;
        case 0x1120U: goto L_001120;
        case 0x1126U: goto L_001126;
        default: break; } }
    goto L_000FCE;
L_0002F4: ;
    ITR(0x2F4U, 20);
    { /* 0002F4 0002f4 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_0002FA: ;
    ITR(0x2FAU, 20);
    { /* 0002FA 0002fa move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t1 = 0x1U;
        wr16(0x948U, t1);
        }
    }
L_000302: ;
    ITR(0x302U, 20);
    { /* 000302 000302 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000308: ;
    ITR(0x308U, 20);
    { /* 000308 000308 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x30EU);
    }
L_00030E: ;
    ITR(0x30EU, 20);
    { /* 00030E 00030e jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x314U);
    }
L_000314: ;
    ITR(0x314U, 20);
    { /* 000314 000314 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x31AU);
    }
L_00031A: ;
    ITR(0x31AU, 20);
    { /* 00031A 00031a jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x320U);
    }
L_000320: ;
    ITR(0x320U, 20);
    { /* 000320 000320 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x326U);
    }
L_000326: ;
    ITR(0x326U, 20);
    { /* 000326 000326 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x32CU);
    }
L_00032C: ;
    ITR(0x32CU, 28);
    { /* 00032C 00032c cmpi.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x70000U;
        uint32_t t4 = 0x21D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000336: ;
    ITR(0x336U, 8);
    { /* 000336 000336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000344;
    }
L_000338: ;
    ITR(0x338U, 20);
    { /* 000338 000338 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x33EU);
    }
L_00033E: ;
    ITR(0x33EU, 20);
    { /* 00033E 00033e jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x344U);
    }
L_000344: ;
    ITR(0x344U, 20);
    { /* 000344 000344 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x34AU);
    }
L_00034A: ;
    ITR(0x34AU, 20);
    { /* 00034A 00034a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x350U);
    }
L_000350: ;
    ITR(0x350U, 20);
    { /* 000350 000350 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x356U);
    }
L_000356: ;
    ITR(0x356U, 18);
    { /* 000356 000356 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x35AU);
    }
L_00035A: ;
    ITR(0x35AU, 20);
    { /* 00035A 00035a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x360U);
    }
L_000360: ;
    ITR(0x360U, 12);
    { /* 000360 000360 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_000366: ;
    ITR(0x366U, 4);
    { /* 000366 000366 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000368: ;
    ITR(0x368U, 20);
    { /* 000368 000368 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x36EU);
    }
L_00036E: ;
    ITR(0x36EU, 20);
    { /* 00036E 00036e jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x374U);
    }
L_000374: ;
    ITR(0x374U, 12);
    { /* 000374 000374 lea.l src=EA(absl r=0 d=0 v=93a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x93AU;
    }
L_00037A: ;
    ITR(0x37AU, 8);
    { /* 00037A 00037a move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00037E: ;
    ITR(0x37EU, 18);
    { /* 00037E 00037e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0x382U);
    }
L_000382: ;
    ITR(0x382U, 20);
    { /* 000382 000382 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x388U);
    }
L_000388: ;
    ITR(0x388U, 12);
    { /* 000388 000388 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00038E: ;
    ITR(0x38EU, 4);
    { /* 00038E 00038e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000390: ;
    ITR(0x390U, 20);
    { /* 000390 000390 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x396U);
    }
L_000396: ;
    ITR(0x396U, 12);
    { /* 000396 000396 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00039C: ;
    ITR(0x39CU, 4);
    { /* 00039C 00039c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00039E: ;
    ITR(0x39EU, 20);
    { /* 00039E 00039e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x3A4U);
    }
L_0003A4: ;
    ITR(0x3A4U, 16);
    { /* 0003A4 0003a4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0003A8: ;
    ITR(0x3A8U, 12);
    { /* 0003A8 0003a8 lea.l src=EA(absl r=0 d=0 v=3c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3C4U;
    }
L_0003AE: ;
    ITR(0x3AEU, 12);
    { /* 0003AE 0003ae movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_0003B4: ;
    ITR(0x3B4U, 8);
    { /* 0003B4 0003b4 move.w src=EA(imm r=0 d=0 v=575) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x575U;
        SETW(d0, t1);
        }
    }
L_0003B8: ;
    ITR(0x3B8U, 12);
    { /* 0003B8 0003b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0003BA: ;
    ITR(0x3BAU, 10);
    { /* 0003BA 0003ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3B8U); goto L_0003B8; }
        }
    }
L_0003BE: ;
    ITR(0x3BEU, 12);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
L_000FCE: ;
    ITR(0xFCEU, 18);
    { /* 000FCE 000fce bsr src=None dst=None cc=1 */
        CALL(fe_0011D8, 0xFD2U);
    }
L_000FD2: ;
    ITR(0xFD2U, 20);
    { /* 000FD2 000fd2 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xFD8U);
    }
L_000FD8: ;
    ITR(0xFD8U, 16);
    { /* 000FD8 000fd8 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000FDE: ;
    ITR(0xFDEU, 10);
    { /* 000FDE 000fde bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000FE2: ;
    ITR(0xFE2U, 28);
    { /* 000FE2 000fe2 cmpi.l src=EA(imm r=0 d=0 v=53e) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x53EU;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000FEC: ;
    ITR(0xFECU, 10);
    { /* 000FEC 000fec bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xFD8U); goto L_000FD8; }
    }
L_000FEE: ;
    ITR(0xFEEU, 12);
    { /* 000FEE 000fee lea.l src=EA(absl r=0 d=0 v=13f4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13F4U;
    }
L_000FF4: ;
    ITR(0xFF4U, 4);
    { /* 000FF4 000ff4 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000FF6: ;
    ITR(0xFF6U, 20);
    { /* 000FF6 000ff6 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xFFCU);
    }
L_000FFC: ;
    ITR(0xFFCU, 12);
    { /* 000FFC 000ffc lea.l src=EA(absl r=0 d=0 v=5dd06) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5DD06U;
    }
L_001002: ;
    ITR(0x1002U, 4);
    { /* 001002 001002 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_001004: ;
    ITR(0x1004U, 4);
    { /* 001004 001004 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_001006: ;
    ITR(0x1006U, 20);
    { /* 001006 001006 jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x100CU);
    }
L_00100C: ;
    ITR(0x100CU, 20);
    { /* 00100C 00100c jsr src=EA(absl r=0 d=0 v=11d8) dst=None */
        CALL(fe_0011D8, 0x1012U);
    }
L_001012: ;
    ITR(0x1012U, 12);
    { /* 001012 001012 lea.l src=EA(absl r=0 d=0 v=1204) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1204U;
    }
L_001018: ;
    ITR(0x1018U, 4);
    { /* 001018 001018 moveq.l src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x64U;
    }
L_00101A: ;
    ITR(0x101AU, 16);
    { /* 00101A 00101a tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001020: ;
    ITR(0x1020U, 10);
    { /* 001020 001020 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001024: ;
    ITR(0x1024U, 28);
    { /* 001024 001024 cmpi.l src=EA(imm r=0 d=0 v=608) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x608U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00102E: ;
    ITR(0x102EU, 10);
    { /* 00102E 00102e bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x101AU); goto L_00101A; }
    }
L_001030: ;
    ITR(0x1030U, 20);
    { /* 001030 001030 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x1036U);
    }
L_001036: ;
    ITR(0x1036U, 16);
    { /* 001036 001036 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00103C: ;
    ITR(0x103CU, 10);
    { /* 00103C 00103c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001040: ;
    ITR(0x1040U, 28);
    { /* 001040 001040 cmpi.l src=EA(imm r=0 d=0 v=669) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x669U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00104A: ;
    ITR(0x104AU, 10);
    { /* 00104A 00104a bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1036U); goto L_001036; }
    }
L_00104C: ;
    ITR(0x104CU, 12);
    { /* 00104C 00104c lea.l src=EA(absl r=0 d=0 v=1212) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1212U;
    }
L_001052: ;
    ITR(0x1052U, 18);
    { /* 001052 001052 bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x1056U);
    }
L_001056: ;
    ITR(0x1056U, 12);
    { /* 001056 001056 lea.l src=EA(absl r=0 d=0 v=124e) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x124EU;
    }
L_00105C: ;
    ITR(0x105CU, 18);
    { /* 00105C 00105c bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x1060U);
    }
L_001060: ;
    ITR(0x1060U, 12);
    { /* 001060 001060 lea.l src=EA(absl r=0 d=0 v=127c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x127CU;
    }
L_001066: ;
    ITR(0x1066U, 18);
    { /* 001066 001066 bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x106AU);
    }
L_00106A: ;
    ITR(0x106AU, 16);
    { /* 00106A 00106a tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001070: ;
    ITR(0x1070U, 10);
    { /* 001070 001070 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001074: ;
    ITR(0x1074U, 28);
    { /* 001074 001074 cmpi.l src=EA(imm r=0 d=0 v=d28) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0xD28U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00107E: ;
    ITR(0x107EU, 10);
    { /* 00107E 00107e bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x106AU); goto L_00106A; }
    }
L_001080: ;
    ITR(0x1080U, 4);
    { /* 001080 001080 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_001082: ;
    ITR(0x1082U, 4);
    { /* 001082 001082 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_001084: ;
    ITR(0x1084U, 20);
    { /* 001084 001084 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x108AU);
    }
L_00108A: ;
    ITR(0x108AU, 20);
    { /* 00108A 00108a jsr src=EA(absl r=0 d=0 v=11d8) dst=None */
        CALL(fe_0011D8, 0x1090U);
    }
L_001090: ;
    ITR(0x1090U, 20);
    { /* 001090 001090 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x1096U);
    }
L_001096: ;
    ITR(0x1096U, 16);
    { /* 001096 001096 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00109C: ;
    ITR(0x109CU, 10);
    { /* 00109C 00109c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0010A0: ;
    ITR(0x10A0U, 28);
    { /* 0010A0 0010a0 cmpi.l src=EA(imm r=0 d=0 v=d63) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0xD63U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0010AA: ;
    ITR(0x10AAU, 10);
    { /* 0010AA 0010aa bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1096U); goto L_001096; }
    }
L_0010AC: ;
    ITR(0x10ACU, 12);
    { /* 0010AC 0010ac lea.l src=EA(absl r=0 d=0 v=13f4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13F4U;
    }
L_0010B2: ;
    ITR(0x10B2U, 4);
    { /* 0010B2 0010b2 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0010B4: ;
    ITR(0x10B4U, 20);
    { /* 0010B4 0010b4 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x10BAU);
    }
L_0010BA: ;
    ITR(0x10BAU, 12);
    { /* 0010BA 0010ba lea.l src=EA(absl r=0 d=0 v=5dd06) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5DD06U;
    }
L_0010C0: ;
    ITR(0x10C0U, 4);
    { /* 0010C0 0010c0 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0010C2: ;
    ITR(0x10C2U, 20);
    { /* 0010C2 0010c2 jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x10C8U);
    }
L_0010C8: ;
    ITR(0x10C8U, 12);
    { /* 0010C8 0010c8 lea.l src=EA(absl r=0 d=0 v=12bb) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x12BBU;
    }
L_0010CE: ;
    ITR(0x10CEU, 18);
    { /* 0010CE 0010ce bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x10D2U);
    }
L_0010D2: ;
    ITR(0x10D2U, 12);
    { /* 0010D2 0010d2 lea.l src=EA(absl r=0 d=0 v=12ea) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x12EAU;
    }
L_0010D8: ;
    ITR(0x10D8U, 18);
    { /* 0010D8 0010d8 bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x10DCU);
    }
L_0010DC: ;
    ITR(0x10DCU, 4);
    { /* 0010DC 0010dc moveq.l src=EA(imm r=0 d=0 v=63) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x63U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0010DE: ;
    ITR(0x10DEU, 20);
    { /* 0010DE 0010de jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x10E4U);
    }
L_0010E4: ;
    ITR(0x10E4U, 10);
    { /* 0010E4 0010e4 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x10DEU); goto L_0010DE; }
        }
    }
L_0010E8: ;
    ITR(0x10E8U, 12);
    { /* 0010E8 0010e8 lea.l src=EA(absl r=0 d=0 v=1324) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1324U;
    }
L_0010EE: ;
    ITR(0x10EEU, 18);
    { /* 0010EE 0010ee bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x10F2U);
    }
L_0010F2: ;
    ITR(0x10F2U, 12);
    { /* 0010F2 0010f2 lea.l src=EA(absl r=0 d=0 v=1357) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1357U;
    }
L_0010F8: ;
    ITR(0x10F8U, 18);
    { /* 0010F8 0010f8 bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x10FCU);
    }
L_0010FC: ;
    ITR(0x10FCU, 12);
    { /* 0010FC 0010fc lea.l src=EA(absl r=0 d=0 v=1384) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1384U;
    }
L_001102: ;
    ITR(0x1102U, 18);
    { /* 001102 001102 bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x1106U);
    }
L_001106: ;
    ITR(0x1106U, 16);
    { /* 001106 001106 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00110C: ;
    ITR(0x110CU, 10);
    { /* 00110C 00110c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001110: ;
    ITR(0x1110U, 28);
    { /* 001110 001110 cmpi.l src=EA(imm r=0 d=0 v=1900) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1900U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00111A: ;
    ITR(0x111AU, 10);
    { /* 00111A 00111a bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1106U); goto L_001106; }
    }
L_00111C: ;
    ITR(0x111CU, 4);
    { /* 00111C 00111c moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x5U;
    }
L_00111E: ;
    ITR(0x111EU, 4);
    { /* 00111E 00111e moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_001120: ;
    ITR(0x1120U, 20);
    { /* 001120 001120 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x1126U);
    }
L_001126: ;
    ITR(0x1126U, 16);
    { /* 001126 001126 rts src=None dst=None */
        RTS();
    }
}

void fe_001128(void)
{
    FN_ENTER(0x1128U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2F4U: goto L_0002F4;
        case 0x2FAU: goto L_0002FA;
        case 0x302U: goto L_000302;
        case 0x308U: goto L_000308;
        case 0x30EU: goto L_00030E;
        case 0x314U: goto L_000314;
        case 0x31AU: goto L_00031A;
        case 0x320U: goto L_000320;
        case 0x326U: goto L_000326;
        case 0x32CU: goto L_00032C;
        case 0x336U: goto L_000336;
        case 0x338U: goto L_000338;
        case 0x33EU: goto L_00033E;
        case 0x344U: goto L_000344;
        case 0x34AU: goto L_00034A;
        case 0x350U: goto L_000350;
        case 0x356U: goto L_000356;
        case 0x35AU: goto L_00035A;
        case 0x360U: goto L_000360;
        case 0x366U: goto L_000366;
        case 0x368U: goto L_000368;
        case 0x36EU: goto L_00036E;
        case 0x374U: goto L_000374;
        case 0x37AU: goto L_00037A;
        case 0x37EU: goto L_00037E;
        case 0x382U: goto L_000382;
        case 0x388U: goto L_000388;
        case 0x38EU: goto L_00038E;
        case 0x390U: goto L_000390;
        case 0x396U: goto L_000396;
        case 0x39CU: goto L_00039C;
        case 0x39EU: goto L_00039E;
        case 0x3A4U: goto L_0003A4;
        case 0x3A8U: goto L_0003A8;
        case 0x3AEU: goto L_0003AE;
        case 0x3B4U: goto L_0003B4;
        case 0x3B8U: goto L_0003B8;
        case 0x3BAU: goto L_0003BA;
        case 0x3BEU: goto L_0003BE;
        case 0x1130U: goto L_001130;
        case 0x1136U: goto L_001136;
        case 0x1138U: goto L_001138;
        case 0x113CU: goto L_00113C;
        case 0x113EU: goto L_00113E;
        case 0x1144U: goto L_001144;
        case 0x1148U: goto L_001148;
        case 0x114AU: goto L_00114A;
        case 0x1150U: goto L_001150;
        case 0x1152U: goto L_001152;
        case 0x1158U: goto L_001158;
        case 0x115EU: goto L_00115E;
        case 0x1162U: goto L_001162;
        case 0x1168U: goto L_001168;
        case 0x116AU: goto L_00116A;
        default: break; } }
    goto L_001128;
L_0002F4: ;
    ITR(0x2F4U, 20);
    { /* 0002F4 0002f4 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_0002FA: ;
    ITR(0x2FAU, 20);
    { /* 0002FA 0002fa move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t1 = 0x1U;
        wr16(0x948U, t1);
        }
    }
L_000302: ;
    ITR(0x302U, 20);
    { /* 000302 000302 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000308: ;
    ITR(0x308U, 20);
    { /* 000308 000308 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x30EU);
    }
L_00030E: ;
    ITR(0x30EU, 20);
    { /* 00030E 00030e jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x314U);
    }
L_000314: ;
    ITR(0x314U, 20);
    { /* 000314 000314 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x31AU);
    }
L_00031A: ;
    ITR(0x31AU, 20);
    { /* 00031A 00031a jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x320U);
    }
L_000320: ;
    ITR(0x320U, 20);
    { /* 000320 000320 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x326U);
    }
L_000326: ;
    ITR(0x326U, 20);
    { /* 000326 000326 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x32CU);
    }
L_00032C: ;
    ITR(0x32CU, 28);
    { /* 00032C 00032c cmpi.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x70000U;
        uint32_t t4 = 0x21D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000336: ;
    ITR(0x336U, 8);
    { /* 000336 000336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000344;
    }
L_000338: ;
    ITR(0x338U, 20);
    { /* 000338 000338 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x33EU);
    }
L_00033E: ;
    ITR(0x33EU, 20);
    { /* 00033E 00033e jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x344U);
    }
L_000344: ;
    ITR(0x344U, 20);
    { /* 000344 000344 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x34AU);
    }
L_00034A: ;
    ITR(0x34AU, 20);
    { /* 00034A 00034a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x350U);
    }
L_000350: ;
    ITR(0x350U, 20);
    { /* 000350 000350 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x356U);
    }
L_000356: ;
    ITR(0x356U, 18);
    { /* 000356 000356 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x35AU);
    }
L_00035A: ;
    ITR(0x35AU, 20);
    { /* 00035A 00035a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x360U);
    }
L_000360: ;
    ITR(0x360U, 12);
    { /* 000360 000360 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_000366: ;
    ITR(0x366U, 4);
    { /* 000366 000366 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000368: ;
    ITR(0x368U, 20);
    { /* 000368 000368 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x36EU);
    }
L_00036E: ;
    ITR(0x36EU, 20);
    { /* 00036E 00036e jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x374U);
    }
L_000374: ;
    ITR(0x374U, 12);
    { /* 000374 000374 lea.l src=EA(absl r=0 d=0 v=93a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x93AU;
    }
L_00037A: ;
    ITR(0x37AU, 8);
    { /* 00037A 00037a move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00037E: ;
    ITR(0x37EU, 18);
    { /* 00037E 00037e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0x382U);
    }
L_000382: ;
    ITR(0x382U, 20);
    { /* 000382 000382 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x388U);
    }
L_000388: ;
    ITR(0x388U, 12);
    { /* 000388 000388 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00038E: ;
    ITR(0x38EU, 4);
    { /* 00038E 00038e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000390: ;
    ITR(0x390U, 20);
    { /* 000390 000390 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x396U);
    }
L_000396: ;
    ITR(0x396U, 12);
    { /* 000396 000396 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00039C: ;
    ITR(0x39CU, 4);
    { /* 00039C 00039c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00039E: ;
    ITR(0x39EU, 20);
    { /* 00039E 00039e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x3A4U);
    }
L_0003A4: ;
    ITR(0x3A4U, 16);
    { /* 0003A4 0003a4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0003A8: ;
    ITR(0x3A8U, 12);
    { /* 0003A8 0003a8 lea.l src=EA(absl r=0 d=0 v=3c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3C4U;
    }
L_0003AE: ;
    ITR(0x3AEU, 12);
    { /* 0003AE 0003ae movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_0003B4: ;
    ITR(0x3B4U, 8);
    { /* 0003B4 0003b4 move.w src=EA(imm r=0 d=0 v=575) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x575U;
        SETW(d0, t1);
        }
    }
L_0003B8: ;
    ITR(0x3B8U, 12);
    { /* 0003B8 0003b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0003BA: ;
    ITR(0x3BAU, 10);
    { /* 0003BA 0003ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3B8U); goto L_0003B8; }
        }
    }
L_0003BE: ;
    ITR(0x3BEU, 12);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
L_001128: ;
    ITR(0x1128U, 20);
    { /* 001128 001128 move.w src=EA(imm r=0 d=0 v=14) dst=EA(absl r=0 d=0 v=11b2) */
        { uint32_t t1 = 0x14U;
        wr16(0x11B2U, t1);
        }
    }
L_001130: ;
    ITR(0x1130U, 28);
    { /* 001130 001130 move.l src=EA(absl r=0 d=0 v=1970) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x1970U);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_001136: ;
    ITR(0x1136U, 12);
    { /* 001136 001136 move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_001138: ;
    ITR(0x1138U, 18);
    { /* 001138 001138 bsr src=None dst=None cc=1 */
        CALL(fe_0011EE, 0x113CU);
    }
L_00113C: ;
    ITR(0x113CU, 12);
    { /* 00113C 00113c movea.l src=EA(ind r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(a7);
    }
L_00113E: ;
    ITR(0x113EU, 16);
    { /* 00113E 00113e move.w src=EA(absl r=0 d=0 v=11b2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x11B2U);
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_001144: ;
    ITR(0x1144U, 18);
    { /* 001144 001144 bsr src=None dst=None cc=1 */
        CALL(fe_0011B8, 0x1148U);
    }
L_001148: ;
    ITR(0x1148U, 12);
    { /* 001148 001148 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_00114A: ;
    ITR(0x114AU, 20);
    { /* 00114A 00114a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x1150U);
    }
L_001150: ;
    ITR(0x1150U, 12);
    { /* 001150 001150 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_001152: ;
    ITR(0x1152U, 16);
    { /* 001152 001152 addi.l src=EA(imm r=0 d=0 v=220) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x220U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_001158: ;
    ITR(0x1158U, 16);
    { /* 001158 001158 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00115E: ;
    ITR(0x115EU, 10);
    { /* 00115E 00115e bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001162: ;
    ITR(0x1162U, 22);
    { /* 001162 001162 cmp.l src=EA(absl r=0 d=0 v=1970) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x1970U);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_001168: ;
    ITR(0x1168U, 10);
    { /* 001168 001168 bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x1158U); goto L_001158; }
    }
L_00116A: ;
    ITR(0x116AU, 16);
    { /* 00116A 00116a rts src=None dst=None */
        RTS();
    }
}

void fe_0011B8(void)
{
    FN_ENTER(0x11B8U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x11BEU: goto L_0011BE;
        case 0x11C0U: goto L_0011C0;
        case 0x11C2U: goto L_0011C2;
        case 0x11C4U: goto L_0011C4;
        case 0x11C6U: goto L_0011C6;
        case 0x11CCU: goto L_0011CC;
        case 0x11CEU: goto L_0011CE;
        case 0x11D2U: goto L_0011D2;
        case 0x11D4U: goto L_0011D4;
        case 0x11D6U: goto L_0011D6;
        default: break; } }
L_0011B8: ;
    ITR(0x11B8U, 16);
    { /* 0011B8 0011b8 move.w src=EA(absl r=0 d=0 v=11b2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x11B2U);
        SETW(d1, t1);
        }
    }
L_0011BE: ;
    ITR(0x11BEU, 8);
    { /* 0011BE 0011be tst.b src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd8(a1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0011C0: ;
    ITR(0x11C0U, 8);
    { /* 0011C0 0011c0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0011D6;
    }
L_0011C2: ;
    ITR(0x11C2U, 4);
    { /* 0011C2 0011c2 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a1;
    }
L_0011C4: ;
    ITR(0x11C4U, 12);
    { /* 0011C4 0011c4 move.l src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d1;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0011C6: ;
    ITR(0x11C6U, 20);
    { /* 0011C6 0011c6 jsr src=EA(absl r=0 d=0 v=28c2) dst=None */
        CALL(fe_0028C2, 0x11CCU);
    }
L_0011CC: ;
    ITR(0x11CCU, 12);
    { /* 0011CC 0011cc move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_0011CE: ;
    ITR(0x11CEU, 8);
    { /* 0011CE 0011ce addi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0011D2: ;
    ITR(0x11D2U, 4);
    { /* 0011D2 0011d2 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_0011D4: ;
    ITR(0x11D4U, 10);
    { /* 0011D4 0011d4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x11BEU); goto L_0011BE; }
    }
L_0011D6: ;
    ITR(0x11D6U, 16);
    { /* 0011D6 0011d6 rts src=None dst=None */
        RTS();
    }
}

void fe_0011D8(void)
{
    FN_ENTER(0x11D8U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x11DEU: goto L_0011DE;
        case 0x11E2U: goto L_0011E2;
        case 0x11E8U: goto L_0011E8;
        case 0x11ECU: goto L_0011EC;
        default: break; } }
L_0011D8: ;
    ITR(0x11D8U, 12);
    { /* 0011D8 0011d8 lea.l src=EA(absl r=0 d=0 v=5dd04) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5DD04U;
    }
L_0011DE: ;
    ITR(0x11DEU, 8);
    { /* 0011DE 0011de lea.l src=EA(d16 r=0 d=34 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x22U);
    }
L_0011E2: ;
    ITR(0x11E2U, 20);
    { /* 0011E2 0011e2 movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21CCU);
    }
L_0011E8: ;
    ITR(0x11E8U, 18);
    { /* 0011E8 0011e8 bsr src=None dst=None cc=1 */
        CALL(fe_001758, 0x11ECU);
    }
L_0011EC: ;
    ITR(0x11ECU, 16);
    { /* 0011EC 0011ec rts src=None dst=None */
        RTS();
    }
}

void fe_0011EE(void)
{
    FN_ENTER(0x11EEU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x11F4U: goto L_0011F4;
        case 0x11F8U: goto L_0011F8;
        case 0x11FEU: goto L_0011FE;
        case 0x1202U: goto L_001202;
        default: break; } }
L_0011EE: ;
    ITR(0x11EEU, 12);
    { /* 0011EE 0011ee lea.l src=EA(absl r=0 d=0 v=5dd04) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5DD04U;
    }
L_0011F4: ;
    ITR(0x11F4U, 8);
    { /* 0011F4 0011f4 lea.l src=EA(d16 r=0 d=34 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x22U);
    }
L_0011F8: ;
    ITR(0x11F8U, 20);
    { /* 0011F8 0011f8 movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21CCU);
    }
L_0011FE: ;
    ITR(0x11FEU, 18);
    { /* 0011FE 0011fe bsr src=None dst=None cc=1 */
        CALL(fe_00176C, 0x1202U);
    }
L_001202: ;
    ITR(0x1202U, 16);
    { /* 001202 001202 rts src=None dst=None */
        RTS();
    }
}

void fe_001494(void)
{
    FN_ENTER(0x1494U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2F4U: goto L_0002F4;
        case 0x2FAU: goto L_0002FA;
        case 0x302U: goto L_000302;
        case 0x308U: goto L_000308;
        case 0x30EU: goto L_00030E;
        case 0x314U: goto L_000314;
        case 0x31AU: goto L_00031A;
        case 0x320U: goto L_000320;
        case 0x326U: goto L_000326;
        case 0x32CU: goto L_00032C;
        case 0x336U: goto L_000336;
        case 0x338U: goto L_000338;
        case 0x33EU: goto L_00033E;
        case 0x344U: goto L_000344;
        case 0x34AU: goto L_00034A;
        case 0x350U: goto L_000350;
        case 0x356U: goto L_000356;
        case 0x35AU: goto L_00035A;
        case 0x360U: goto L_000360;
        case 0x366U: goto L_000366;
        case 0x368U: goto L_000368;
        case 0x36EU: goto L_00036E;
        case 0x374U: goto L_000374;
        case 0x37AU: goto L_00037A;
        case 0x37EU: goto L_00037E;
        case 0x382U: goto L_000382;
        case 0x388U: goto L_000388;
        case 0x38EU: goto L_00038E;
        case 0x390U: goto L_000390;
        case 0x396U: goto L_000396;
        case 0x39CU: goto L_00039C;
        case 0x39EU: goto L_00039E;
        case 0x3A4U: goto L_0003A4;
        case 0x3A8U: goto L_0003A8;
        case 0x3AEU: goto L_0003AE;
        case 0x3B4U: goto L_0003B4;
        case 0x3B8U: goto L_0003B8;
        case 0x3BAU: goto L_0003BA;
        case 0x3BEU: goto L_0003BE;
        case 0x149AU: goto L_00149A;
        case 0x14A2U: goto L_0014A2;
        case 0x14A8U: goto L_0014A8;
        case 0x14AAU: goto L_0014AA;
        case 0x14B0U: goto L_0014B0;
        case 0x14B6U: goto L_0014B6;
        case 0x14BCU: goto L_0014BC;
        case 0x14BEU: goto L_0014BE;
        case 0x14C4U: goto L_0014C4;
        case 0x14CAU: goto L_0014CA;
        case 0x14CEU: goto L_0014CE;
        case 0x14D8U: goto L_0014D8;
        case 0x14DAU: goto L_0014DA;
        case 0x14DCU: goto L_0014DC;
        case 0x14DEU: goto L_0014DE;
        case 0x14E4U: goto L_0014E4;
        case 0x14EAU: goto L_0014EA;
        case 0x14F0U: goto L_0014F0;
        case 0x14F2U: goto L_0014F2;
        case 0x14F8U: goto L_0014F8;
        case 0x14FEU: goto L_0014FE;
        case 0x1504U: goto L_001504;
        case 0x1506U: goto L_001506;
        case 0x150CU: goto L_00150C;
        case 0x1510U: goto L_001510;
        case 0x151AU: goto L_00151A;
        case 0x151CU: goto L_00151C;
        case 0x1522U: goto L_001522;
        case 0x1528U: goto L_001528;
        case 0x152CU: goto L_00152C;
        case 0x1536U: goto L_001536;
        case 0x1538U: goto L_001538;
        case 0x153AU: goto L_00153A;
        case 0x153CU: goto L_00153C;
        case 0x1542U: goto L_001542;
        case 0x1548U: goto L_001548;
        case 0x154EU: goto L_00154E;
        case 0x1550U: goto L_001550;
        case 0x1556U: goto L_001556;
        case 0x155CU: goto L_00155C;
        case 0x1562U: goto L_001562;
        case 0x1566U: goto L_001566;
        case 0x1570U: goto L_001570;
        case 0x1572U: goto L_001572;
        case 0x1578U: goto L_001578;
        case 0x157AU: goto L_00157A;
        case 0x1580U: goto L_001580;
        case 0x1586U: goto L_001586;
        case 0x158AU: goto L_00158A;
        case 0x1594U: goto L_001594;
        case 0x1596U: goto L_001596;
        case 0x1598U: goto L_001598;
        case 0x159AU: goto L_00159A;
        case 0x15A0U: goto L_0015A0;
        case 0x15A6U: goto L_0015A6;
        case 0x15ACU: goto L_0015AC;
        case 0x15AEU: goto L_0015AE;
        case 0x15B4U: goto L_0015B4;
        case 0x15BAU: goto L_0015BA;
        case 0x15C0U: goto L_0015C0;
        case 0x15C2U: goto L_0015C2;
        case 0x15C8U: goto L_0015C8;
        case 0x15CCU: goto L_0015CC;
        case 0x15D6U: goto L_0015D6;
        case 0x15D8U: goto L_0015D8;
        case 0x15DEU: goto L_0015DE;
        case 0x15E4U: goto L_0015E4;
        case 0x15E8U: goto L_0015E8;
        case 0x15F2U: goto L_0015F2;
        case 0x15F4U: goto L_0015F4;
        case 0x15F6U: goto L_0015F6;
        case 0x15F8U: goto L_0015F8;
        case 0x15FEU: goto L_0015FE;
        default: break; } }
    goto L_001494;
L_0002F4: ;
    ITR(0x2F4U, 20);
    { /* 0002F4 0002f4 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_0002FA: ;
    ITR(0x2FAU, 20);
    { /* 0002FA 0002fa move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t1 = 0x1U;
        wr16(0x948U, t1);
        }
    }
L_000302: ;
    ITR(0x302U, 20);
    { /* 000302 000302 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000308: ;
    ITR(0x308U, 20);
    { /* 000308 000308 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x30EU);
    }
L_00030E: ;
    ITR(0x30EU, 20);
    { /* 00030E 00030e jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x314U);
    }
L_000314: ;
    ITR(0x314U, 20);
    { /* 000314 000314 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x31AU);
    }
L_00031A: ;
    ITR(0x31AU, 20);
    { /* 00031A 00031a jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x320U);
    }
L_000320: ;
    ITR(0x320U, 20);
    { /* 000320 000320 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x326U);
    }
L_000326: ;
    ITR(0x326U, 20);
    { /* 000326 000326 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x32CU);
    }
L_00032C: ;
    ITR(0x32CU, 28);
    { /* 00032C 00032c cmpi.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x70000U;
        uint32_t t4 = 0x21D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000336: ;
    ITR(0x336U, 8);
    { /* 000336 000336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000344;
    }
L_000338: ;
    ITR(0x338U, 20);
    { /* 000338 000338 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x33EU);
    }
L_00033E: ;
    ITR(0x33EU, 20);
    { /* 00033E 00033e jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x344U);
    }
L_000344: ;
    ITR(0x344U, 20);
    { /* 000344 000344 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x34AU);
    }
L_00034A: ;
    ITR(0x34AU, 20);
    { /* 00034A 00034a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x350U);
    }
L_000350: ;
    ITR(0x350U, 20);
    { /* 000350 000350 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x356U);
    }
L_000356: ;
    ITR(0x356U, 18);
    { /* 000356 000356 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x35AU);
    }
L_00035A: ;
    ITR(0x35AU, 20);
    { /* 00035A 00035a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x360U);
    }
L_000360: ;
    ITR(0x360U, 12);
    { /* 000360 000360 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_000366: ;
    ITR(0x366U, 4);
    { /* 000366 000366 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000368: ;
    ITR(0x368U, 20);
    { /* 000368 000368 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x36EU);
    }
L_00036E: ;
    ITR(0x36EU, 20);
    { /* 00036E 00036e jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x374U);
    }
L_000374: ;
    ITR(0x374U, 12);
    { /* 000374 000374 lea.l src=EA(absl r=0 d=0 v=93a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x93AU;
    }
L_00037A: ;
    ITR(0x37AU, 8);
    { /* 00037A 00037a move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00037E: ;
    ITR(0x37EU, 18);
    { /* 00037E 00037e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0x382U);
    }
L_000382: ;
    ITR(0x382U, 20);
    { /* 000382 000382 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x388U);
    }
L_000388: ;
    ITR(0x388U, 12);
    { /* 000388 000388 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00038E: ;
    ITR(0x38EU, 4);
    { /* 00038E 00038e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000390: ;
    ITR(0x390U, 20);
    { /* 000390 000390 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x396U);
    }
L_000396: ;
    ITR(0x396U, 12);
    { /* 000396 000396 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00039C: ;
    ITR(0x39CU, 4);
    { /* 00039C 00039c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00039E: ;
    ITR(0x39EU, 20);
    { /* 00039E 00039e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x3A4U);
    }
L_0003A4: ;
    ITR(0x3A4U, 16);
    { /* 0003A4 0003a4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0003A8: ;
    ITR(0x3A8U, 12);
    { /* 0003A8 0003a8 lea.l src=EA(absl r=0 d=0 v=3c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3C4U;
    }
L_0003AE: ;
    ITR(0x3AEU, 12);
    { /* 0003AE 0003ae movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_0003B4: ;
    ITR(0x3B4U, 8);
    { /* 0003B4 0003b4 move.w src=EA(imm r=0 d=0 v=575) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x575U;
        SETW(d0, t1);
        }
    }
L_0003B8: ;
    ITR(0x3B8U, 12);
    { /* 0003B8 0003b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0003BA: ;
    ITR(0x3BAU, 10);
    { /* 0003BA 0003ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3B8U); goto L_0003B8; }
        }
    }
L_0003BE: ;
    ITR(0x3BEU, 12);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
L_001494: ;
    ITR(0x1494U, 20);
    { /* 001494 001494 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x149AU);
    }
L_00149A: ;
    ITR(0x149AU, 20);
    { /* 00149A 00149a move.w src=EA(imm r=0 d=0 v=30) dst=EA(absl r=0 d=0 v=2900) */
        { uint32_t t1 = 0x30U;
        wr16(0x2900U, t1);
        }
    }
L_0014A2: ;
    ITR(0x14A2U, 12);
    { /* 0014A2 0014a2 lea.l src=EA(absl r=0 d=0 v=18ea) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x18EAU;
    }
L_0014A8: ;
    ITR(0x14A8U, 4);
    { /* 0014A8 0014a8 moveq.l src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x50U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0014AA: ;
    ITR(0x14AAU, 20);
    { /* 0014AA 0014aa jsr src=EA(absl r=0 d=0 v=287c) dst=None */
        CALL(fe_00287C, 0x14B0U);
    }
L_0014B0: ;
    ITR(0x14B0U, 20);
    { /* 0014B0 0014b0 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x14B6U);
    }
L_0014B6: ;
    ITR(0x14B6U, 12);
    { /* 0014B6 0014b6 lea.l src=EA(absl r=0 d=0 v=1474) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1474U;
    }
L_0014BC: ;
    ITR(0x14BCU, 4);
    { /* 0014BC 0014bc moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0014BE: ;
    ITR(0x14BEU, 20);
    { /* 0014BE 0014be jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x14C4U);
    }
L_0014C4: ;
    ITR(0x14C4U, 16);
    { /* 0014C4 0014c4 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0014CA: ;
    ITR(0x14CAU, 10);
    { /* 0014CA 0014ca bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0014CE: ;
    ITR(0x14CEU, 28);
    { /* 0014CE 0014ce cmpi.l src=EA(imm r=0 d=0 v=5a) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x5AU;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0014D8: ;
    ITR(0x14D8U, 10);
    { /* 0014D8 0014d8 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x14C4U); goto L_0014C4; }
    }
L_0014DA: ;
    ITR(0x14DAU, 4);
    { /* 0014DA 0014da moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_0014DC: ;
    ITR(0x14DCU, 4);
    { /* 0014DC 0014dc moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_0014DE: ;
    ITR(0x14DEU, 20);
    { /* 0014DE 0014de jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x14E4U);
    }
L_0014E4: ;
    ITR(0x14E4U, 20);
    { /* 0014E4 0014e4 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x14EAU);
    }
L_0014EA: ;
    ITR(0x14EAU, 12);
    { /* 0014EA 0014ea lea.l src=EA(absl r=0 d=0 v=18f3) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x18F3U;
    }
L_0014F0: ;
    ITR(0x14F0U, 4);
    { /* 0014F0 0014f0 moveq.l src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x50U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0014F2: ;
    ITR(0x14F2U, 20);
    { /* 0014F2 0014f2 jsr src=EA(absl r=0 d=0 v=287c) dst=None */
        CALL(fe_00287C, 0x14F8U);
    }
L_0014F8: ;
    ITR(0x14F8U, 20);
    { /* 0014F8 0014f8 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x14FEU);
    }
L_0014FE: ;
    ITR(0x14FEU, 12);
    { /* 0014FE 0014fe lea.l src=EA(absl r=0 d=0 v=1474) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1474U;
    }
L_001504: ;
    ITR(0x1504U, 4);
    { /* 001504 001504 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_001506: ;
    ITR(0x1506U, 16);
    { /* 001506 001506 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00150C: ;
    ITR(0x150CU, 10);
    { /* 00150C 00150c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001510: ;
    ITR(0x1510U, 28);
    { /* 001510 001510 cmpi.l src=EA(imm r=0 d=0 v=c2) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0xC2U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00151A: ;
    ITR(0x151AU, 10);
    { /* 00151A 00151a bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1506U); goto L_001506; }
    }
L_00151C: ;
    ITR(0x151CU, 20);
    { /* 00151C 00151c jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x1522U);
    }
L_001522: ;
    ITR(0x1522U, 16);
    { /* 001522 001522 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001528: ;
    ITR(0x1528U, 10);
    { /* 001528 001528 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_00152C: ;
    ITR(0x152CU, 28);
    { /* 00152C 00152c cmpi.l src=EA(imm r=0 d=0 v=120) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x120U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_001536: ;
    ITR(0x1536U, 10);
    { /* 001536 001536 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1522U); goto L_001522; }
    }
L_001538: ;
    ITR(0x1538U, 4);
    { /* 001538 001538 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_00153A: ;
    ITR(0x153AU, 4);
    { /* 00153A 00153a moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_00153C: ;
    ITR(0x153CU, 20);
    { /* 00153C 00153c jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x1542U);
    }
L_001542: ;
    ITR(0x1542U, 20);
    { /* 001542 001542 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x1548U);
    }
L_001548: ;
    ITR(0x1548U, 12);
    { /* 001548 001548 lea.l src=EA(absl r=0 d=0 v=18fc) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x18FCU;
    }
L_00154E: ;
    ITR(0x154EU, 4);
    { /* 00154E 00154e moveq.l src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x50U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_001550: ;
    ITR(0x1550U, 20);
    { /* 001550 001550 jsr src=EA(absl r=0 d=0 v=287c) dst=None */
        CALL(fe_00287C, 0x1556U);
    }
L_001556: ;
    ITR(0x1556U, 20);
    { /* 001556 001556 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x155CU);
    }
L_00155C: ;
    ITR(0x155CU, 16);
    { /* 00155C 00155c tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001562: ;
    ITR(0x1562U, 10);
    { /* 001562 001562 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001566: ;
    ITR(0x1566U, 28);
    { /* 001566 001566 cmpi.l src=EA(imm r=0 d=0 v=180) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x180U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_001570: ;
    ITR(0x1570U, 10);
    { /* 001570 001570 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x155CU); goto L_00155C; }
    }
L_001572: ;
    ITR(0x1572U, 12);
    { /* 001572 001572 lea.l src=EA(absl r=0 d=0 v=1474) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1474U;
    }
L_001578: ;
    ITR(0x1578U, 4);
    { /* 001578 001578 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00157A: ;
    ITR(0x157AU, 20);
    { /* 00157A 00157a jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x1580U);
    }
L_001580: ;
    ITR(0x1580U, 16);
    { /* 001580 001580 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001586: ;
    ITR(0x1586U, 10);
    { /* 001586 001586 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_00158A: ;
    ITR(0x158AU, 28);
    { /* 00158A 00158a cmpi.l src=EA(imm r=0 d=0 v=1d8) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1D8U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_001594: ;
    ITR(0x1594U, 10);
    { /* 001594 001594 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1580U); goto L_001580; }
    }
L_001596: ;
    ITR(0x1596U, 4);
    { /* 001596 001596 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_001598: ;
    ITR(0x1598U, 4);
    { /* 001598 001598 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_00159A: ;
    ITR(0x159AU, 20);
    { /* 00159A 00159a jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x15A0U);
    }
L_0015A0: ;
    ITR(0x15A0U, 20);
    { /* 0015A0 0015a0 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x15A6U);
    }
L_0015A6: ;
    ITR(0x15A6U, 12);
    { /* 0015A6 0015a6 lea.l src=EA(absl r=0 d=0 v=190e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x190EU;
    }
L_0015AC: ;
    ITR(0x15ACU, 4);
    { /* 0015AC 0015ac moveq.l src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x50U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0015AE: ;
    ITR(0x15AEU, 20);
    { /* 0015AE 0015ae jsr src=EA(absl r=0 d=0 v=287c) dst=None */
        CALL(fe_00287C, 0x15B4U);
    }
L_0015B4: ;
    ITR(0x15B4U, 20);
    { /* 0015B4 0015b4 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x15BAU);
    }
L_0015BA: ;
    ITR(0x15BAU, 12);
    { /* 0015BA 0015ba lea.l src=EA(absl r=0 d=0 v=1474) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1474U;
    }
L_0015C0: ;
    ITR(0x15C0U, 4);
    { /* 0015C0 0015c0 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_0015C2: ;
    ITR(0x15C2U, 16);
    { /* 0015C2 0015c2 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0015C8: ;
    ITR(0x15C8U, 10);
    { /* 0015C8 0015c8 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0015CC: ;
    ITR(0x15CCU, 28);
    { /* 0015CC 0015cc cmpi.l src=EA(imm r=0 d=0 v=241) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x241U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0015D6: ;
    ITR(0x15D6U, 10);
    { /* 0015D6 0015d6 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x15C2U); goto L_0015C2; }
    }
L_0015D8: ;
    ITR(0x15D8U, 20);
    { /* 0015D8 0015d8 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x15DEU);
    }
L_0015DE: ;
    ITR(0x15DEU, 16);
    { /* 0015DE 0015de tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0015E4: ;
    ITR(0x15E4U, 10);
    { /* 0015E4 0015e4 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0015E8: ;
    ITR(0x15E8U, 28);
    { /* 0015E8 0015e8 cmpi.l src=EA(imm r=0 d=0 v=299) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x299U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0015F2: ;
    ITR(0x15F2U, 10);
    { /* 0015F2 0015f2 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x15DEU); goto L_0015DE; }
    }
L_0015F4: ;
    ITR(0x15F4U, 4);
    { /* 0015F4 0015f4 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_0015F6: ;
    ITR(0x15F6U, 4);
    { /* 0015F6 0015f6 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_0015F8: ;
    ITR(0x15F8U, 20);
    { /* 0015F8 0015f8 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x15FEU);
    }
L_0015FE: ;
    ITR(0x15FEU, 16);
    { /* 0015FE 0015fe rts src=None dst=None */
        RTS();
    }
}

void fe_001758(void)
{
    FN_ENTER(0x1758U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x175CU: goto L_00175C;
        case 0x1760U: goto L_001760;
        case 0x1762U: goto L_001762;
        case 0x1766U: goto L_001766;
        case 0x176AU: goto L_00176A;
        default: break; } }
L_001758: ;
    ITR(0x1758U, 32);
    { /* 001758 001758 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d5);
        }
    }
L_00175C: ;
    ITR(0x175CU, 8);
    { /* 00175C 00175c move.w src=EA(imm r=0 d=0 v=1f3f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1F3FU;
        SETW(d5, t1);
        }
    }
L_001760: ;
    ITR(0x1760U, 20);
    { /* 001760 001760 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_001762: ;
    ITR(0x1762U, 10);
    { /* 001762 001762 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1760U); goto L_001760; }
        }
    }
L_001766: ;
    ITR(0x1766U, 36);
    { /* 001766 001766 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d5 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00176A: ;
    ITR(0x176AU, 16);
    { /* 00176A 00176a rts src=None dst=None */
        RTS();
    }
}

void fe_00176C(void)
{
    FN_ENTER(0x176CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1770U: goto L_001770;
        case 0x1774U: goto L_001774;
        case 0x1778U: goto L_001778;
        case 0x177AU: goto L_00177A;
        case 0x177CU: goto L_00177C;
        case 0x177EU: goto L_00177E;
        case 0x1780U: goto L_001780;
        case 0x1782U: goto L_001782;
        case 0x1784U: goto L_001784;
        case 0x1786U: goto L_001786;
        case 0x1788U: goto L_001788;
        case 0x178AU: goto L_00178A;
        case 0x178CU: goto L_00178C;
        case 0x178EU: goto L_00178E;
        case 0x1790U: goto L_001790;
        case 0x1792U: goto L_001792;
        case 0x1794U: goto L_001794;
        case 0x1796U: goto L_001796;
        case 0x1798U: goto L_001798;
        case 0x179AU: goto L_00179A;
        case 0x179CU: goto L_00179C;
        case 0x17A0U: goto L_0017A0;
        case 0x17A4U: goto L_0017A4;
        case 0x17A8U: goto L_0017A8;
        default: break; } }
L_00176C: ;
    ITR(0x176CU, 8);
    { /* 00176C 00176c lea.l src=EA(d16 r=0 d=88 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x58U);
    }
L_001770: ;
    ITR(0x1770U, 8);
    { /* 001770 001770 lea.l src=EA(d16 r=1 d=88 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x58U);
    }
L_001774: ;
    ITR(0x1774U, 8);
    { /* 001774 001774 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d5, t1);
        }
    }
L_001778: ;
    ITR(0x1778U, 20);
    { /* 001778 001778 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00177A: ;
    ITR(0x177AU, 20);
    { /* 00177A 00177a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00177C: ;
    ITR(0x177CU, 20);
    { /* 00177C 00177c move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00177E: ;
    ITR(0x177EU, 20);
    { /* 00177E 00177e move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001780: ;
    ITR(0x1780U, 20);
    { /* 001780 001780 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001782: ;
    ITR(0x1782U, 20);
    { /* 001782 001782 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001784: ;
    ITR(0x1784U, 20);
    { /* 001784 001784 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001786: ;
    ITR(0x1786U, 20);
    { /* 001786 001786 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001788: ;
    ITR(0x1788U, 20);
    { /* 001788 001788 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00178A: ;
    ITR(0x178AU, 20);
    { /* 00178A 00178a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00178C: ;
    ITR(0x178CU, 20);
    { /* 00178C 00178c move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00178E: ;
    ITR(0x178EU, 20);
    { /* 00178E 00178e move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001790: ;
    ITR(0x1790U, 20);
    { /* 001790 001790 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001792: ;
    ITR(0x1792U, 20);
    { /* 001792 001792 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001794: ;
    ITR(0x1794U, 20);
    { /* 001794 001794 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001796: ;
    ITR(0x1796U, 20);
    { /* 001796 001796 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001798: ;
    ITR(0x1798U, 20);
    { /* 001798 001798 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00179A: ;
    ITR(0x179AU, 20);
    { /* 00179A 00179a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00179C: ;
    ITR(0x179CU, 8);
    { /* 00179C 00179c lea.l src=EA(d16 r=0 d=88 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x58U);
    }
L_0017A0: ;
    ITR(0x17A0U, 8);
    { /* 0017A0 0017a0 lea.l src=EA(d16 r=1 d=88 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x58U);
    }
L_0017A4: ;
    ITR(0x17A4U, 10);
    { /* 0017A4 0017a4 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1778U); goto L_001778; }
        }
    }
L_0017A8: ;
    ITR(0x17A8U, 16);
    { /* 0017A8 0017a8 rts src=None dst=None */
        RTS();
    }
}

void fe_001EBC(void)
{
    FN_ENTER(0x1EBCU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1918U: goto L_001918;
        case 0x191EU: goto L_00191E;
        case 0x1924U: goto L_001924;
        case 0x1926U: goto L_001926;
        case 0x192CU: goto L_00192C;
        case 0x192EU: goto L_00192E;
        case 0x1936U: goto L_001936;
        case 0x1EC0U: goto L_001EC0;
        case 0x1EC6U: goto L_001EC6;
        case 0x1ECEU: goto L_001ECE;
        case 0x1ED2U: goto L_001ED2;
        case 0x2574U: goto L_002574;
        case 0x2578U: goto L_002578;
        case 0x257EU: goto L_00257E;
        case 0x2582U: goto L_002582;
        case 0x2588U: goto L_002588;
        case 0x258EU: goto L_00258E;
        case 0x2594U: goto L_002594;
        case 0x2596U: goto L_002596;
        case 0x2598U: goto L_002598;
        case 0x259AU: goto L_00259A;
        case 0x259CU: goto L_00259C;
        case 0x259EU: goto L_00259E;
        case 0x25A0U: goto L_0025A0;
        case 0x25A2U: goto L_0025A2;
        case 0x25A4U: goto L_0025A4;
        case 0x25ACU: goto L_0025AC;
        case 0x25B0U: goto L_0025B0;
        case 0x25B6U: goto L_0025B6;
        case 0x25BCU: goto L_0025BC;
        case 0x25C0U: goto L_0025C0;
        default: break; } }
    goto L_001EBC;
L_001918: ;
    ITR(0x1918U, 28);
    { /* 001918 001918 addq.l src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00191E: ;
    ITR(0x191EU, 16);
    { /* 00191E 00191e tst.w src=None dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t = rd16(0x948U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001924: ;
    ITR(0x1924U, 8);
    { /* 001924 001924 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_001936;
    }
L_001926: ;
    ITR(0x1926U, 16);
    { /* 001926 001926 tst.b src=None dst=EA(absl r=0 d=0 v=1eff) */
        { uint32_t t = rd8(0x1EFFU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00192C: ;
    ITR(0x192CU, 8);
    { /* 00192C 00192c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_001936;
    }
L_00192E: ;
    ITR(0x192EU, 20);
    { /* 00192E 00192e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t1 = 0x1U;
        wr16(0x1916U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_001936: ;
    ITR(0x1936U, 12);
    { /* 001936 001936 jmp src=EA(absl r=0 d=0 v=2574) dst=None */
        goto L_002574;
    }
L_001EBC: ;
    ITR(0x1EBCU, 72);
    { /* 001EBC 001ebc movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d5);
        a7 -= 4; wr32(a7, d4);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_001EC0: ;
    ITR(0x1EC0U, 20);
    { /* 001EC0 001ec0 jsr src=EA(absl r=0 d=0 v=2ad0) dst=None */
        CALL(fe_002AD0, 0x1EC6U);
    }
L_001EC6: ;
    ITR(0x1EC6U, 20);
    { /* 001EC6 001ec6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=194e) */
        { uint32_t t1 = 0x1U;
        wr16(0x194EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_001ECE: ;
    ITR(0x1ECEU, 76);
    { /* 001ECE 001ece movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_001ED2: ;
    ITR(0x1ED2U, 12);
    { /* 001ED2 001ed2 jmp src=EA(absl r=0 d=0 v=1918) dst=None */
        { BUDGET_CHECK(0x1918U); goto L_001918; }
    }
L_002574: ;
    ITR(0x2574U, 72);
    { /* 002574 002574 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d5);
        a7 -= 4; wr32(a7, d4);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_002578: ;
    ITR(0x2578U, 16);
    { /* 002578 002578 tst.w src=None dst=EA(absl r=0 d=0 v=254e) */
        { uint32_t t = rd16(0x254EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00257E: ;
    ITR(0x257EU, 8);
    { /* 00257E 00257e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0025A4;
    }
L_002582: ;
    ITR(0x2582U, 20);
    { /* 002582 002582 clr.w src=None dst=EA(absl r=0 d=0 v=254e) */
        wr16(0x254EU, 0);
    }
L_002588: ;
    ITR(0x2588U, 12);
    { /* 002588 002588 lea.l src=EA(absl r=0 d=0 v=21d6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x21D6U;
    }
L_00258E: ;
    ITR(0x258EU, 12);
    { /* 00258E 00258e lea.l src=EA(absl r=0 d=0 v=ff8240) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xFF8240U;
    }
L_002594: ;
    ITR(0x2594U, 20);
    { /* 002594 002594 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_002596: ;
    ITR(0x2596U, 20);
    { /* 002596 002596 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_002598: ;
    ITR(0x2598U, 20);
    { /* 002598 002598 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00259A: ;
    ITR(0x259AU, 20);
    { /* 00259A 00259a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00259C: ;
    ITR(0x259CU, 20);
    { /* 00259C 00259c move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00259E: ;
    ITR(0x259EU, 20);
    { /* 00259E 00259e move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_0025A0: ;
    ITR(0x25A0U, 20);
    { /* 0025A0 0025a0 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_0025A2: ;
    ITR(0x25A2U, 20);
    { /* 0025A2 0025a2 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_0025A4: ;
    ITR(0x25A4U, 20);
    { /* 0025A4 0025a4 cmpi.w src=EA(imm r=0 d=0 v=7fff) dst=EA(absl r=0 d=0 v=2550) */
        { uint32_t t1 = 0x7FFFU;
        uint32_t t4 = 0x2550U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0025AC: ;
    ITR(0x25ACU, 8);
    { /* 0025AC 0025ac bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0025B6;
    }
L_0025B0: ;
    ITR(0x25B0U, 20);
    { /* 0025B0 0025b0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=2550) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x2550U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0025B6: ;
    ITR(0x25B6U, 20);
    { /* 0025B6 0025b6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=2552) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x2552U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0025BC: ;
    ITR(0x25BCU, 76);
    { /* 0025BC 0025bc movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        d5 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0025C0: ;
    ITR(0x25C0U, 20);
    { /* 0025C0 0025c0 rte src=None dst=None */
        RTE();
    }
}

void fe_002554(void)
{
    FN_ENTER(0x2554U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2F4U: goto L_0002F4;
        case 0x2FAU: goto L_0002FA;
        case 0x302U: goto L_000302;
        case 0x308U: goto L_000308;
        case 0x30EU: goto L_00030E;
        case 0x314U: goto L_000314;
        case 0x31AU: goto L_00031A;
        case 0x320U: goto L_000320;
        case 0x326U: goto L_000326;
        case 0x32CU: goto L_00032C;
        case 0x336U: goto L_000336;
        case 0x338U: goto L_000338;
        case 0x33EU: goto L_00033E;
        case 0x344U: goto L_000344;
        case 0x34AU: goto L_00034A;
        case 0x350U: goto L_000350;
        case 0x356U: goto L_000356;
        case 0x35AU: goto L_00035A;
        case 0x360U: goto L_000360;
        case 0x366U: goto L_000366;
        case 0x368U: goto L_000368;
        case 0x36EU: goto L_00036E;
        case 0x374U: goto L_000374;
        case 0x37AU: goto L_00037A;
        case 0x37EU: goto L_00037E;
        case 0x382U: goto L_000382;
        case 0x388U: goto L_000388;
        case 0x38EU: goto L_00038E;
        case 0x390U: goto L_000390;
        case 0x396U: goto L_000396;
        case 0x39CU: goto L_00039C;
        case 0x39EU: goto L_00039E;
        case 0x3A4U: goto L_0003A4;
        case 0x3A8U: goto L_0003A8;
        case 0x3AEU: goto L_0003AE;
        case 0x3B4U: goto L_0003B4;
        case 0x3B8U: goto L_0003B8;
        case 0x3BAU: goto L_0003BA;
        case 0x3BEU: goto L_0003BE;
        case 0x255AU: goto L_00255A;
        case 0x255EU: goto L_00255E;
        case 0x2560U: goto L_002560;
        case 0x2566U: goto L_002566;
        case 0x256CU: goto L_00256C;
        case 0x2570U: goto L_002570;
        case 0x2572U: goto L_002572;
        default: break; } }
    goto L_002554;
L_0002F4: ;
    ITR(0x2F4U, 20);
    { /* 0002F4 0002f4 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_0002FA: ;
    ITR(0x2FAU, 20);
    { /* 0002FA 0002fa move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t1 = 0x1U;
        wr16(0x948U, t1);
        }
    }
L_000302: ;
    ITR(0x302U, 20);
    { /* 000302 000302 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000308: ;
    ITR(0x308U, 20);
    { /* 000308 000308 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x30EU);
    }
L_00030E: ;
    ITR(0x30EU, 20);
    { /* 00030E 00030e jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x314U);
    }
L_000314: ;
    ITR(0x314U, 20);
    { /* 000314 000314 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x31AU);
    }
L_00031A: ;
    ITR(0x31AU, 20);
    { /* 00031A 00031a jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x320U);
    }
L_000320: ;
    ITR(0x320U, 20);
    { /* 000320 000320 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x326U);
    }
L_000326: ;
    ITR(0x326U, 20);
    { /* 000326 000326 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x32CU);
    }
L_00032C: ;
    ITR(0x32CU, 28);
    { /* 00032C 00032c cmpi.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x70000U;
        uint32_t t4 = 0x21D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000336: ;
    ITR(0x336U, 8);
    { /* 000336 000336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000344;
    }
L_000338: ;
    ITR(0x338U, 20);
    { /* 000338 000338 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x33EU);
    }
L_00033E: ;
    ITR(0x33EU, 20);
    { /* 00033E 00033e jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x344U);
    }
L_000344: ;
    ITR(0x344U, 20);
    { /* 000344 000344 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x34AU);
    }
L_00034A: ;
    ITR(0x34AU, 20);
    { /* 00034A 00034a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x350U);
    }
L_000350: ;
    ITR(0x350U, 20);
    { /* 000350 000350 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x356U);
    }
L_000356: ;
    ITR(0x356U, 18);
    { /* 000356 000356 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x35AU);
    }
L_00035A: ;
    ITR(0x35AU, 20);
    { /* 00035A 00035a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x360U);
    }
L_000360: ;
    ITR(0x360U, 12);
    { /* 000360 000360 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_000366: ;
    ITR(0x366U, 4);
    { /* 000366 000366 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000368: ;
    ITR(0x368U, 20);
    { /* 000368 000368 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x36EU);
    }
L_00036E: ;
    ITR(0x36EU, 20);
    { /* 00036E 00036e jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x374U);
    }
L_000374: ;
    ITR(0x374U, 12);
    { /* 000374 000374 lea.l src=EA(absl r=0 d=0 v=93a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x93AU;
    }
L_00037A: ;
    ITR(0x37AU, 8);
    { /* 00037A 00037a move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00037E: ;
    ITR(0x37EU, 18);
    { /* 00037E 00037e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0x382U);
    }
L_000382: ;
    ITR(0x382U, 20);
    { /* 000382 000382 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x388U);
    }
L_000388: ;
    ITR(0x388U, 12);
    { /* 000388 000388 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00038E: ;
    ITR(0x38EU, 4);
    { /* 00038E 00038e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000390: ;
    ITR(0x390U, 20);
    { /* 000390 000390 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x396U);
    }
L_000396: ;
    ITR(0x396U, 12);
    { /* 000396 000396 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00039C: ;
    ITR(0x39CU, 4);
    { /* 00039C 00039c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00039E: ;
    ITR(0x39EU, 20);
    { /* 00039E 00039e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x3A4U);
    }
L_0003A4: ;
    ITR(0x3A4U, 16);
    { /* 0003A4 0003a4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0003A8: ;
    ITR(0x3A8U, 12);
    { /* 0003A8 0003a8 lea.l src=EA(absl r=0 d=0 v=3c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3C4U;
    }
L_0003AE: ;
    ITR(0x3AEU, 12);
    { /* 0003AE 0003ae movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_0003B4: ;
    ITR(0x3B4U, 8);
    { /* 0003B4 0003b4 move.w src=EA(imm r=0 d=0 v=575) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x575U;
        SETW(d0, t1);
        }
    }
L_0003B8: ;
    ITR(0x3B8U, 12);
    { /* 0003B8 0003b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0003BA: ;
    ITR(0x3BAU, 10);
    { /* 0003BA 0003ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3B8U); goto L_0003B8; }
        }
    }
L_0003BE: ;
    ITR(0x3BEU, 12);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
L_002554: ;
    ITR(0x2554U, 16);
    { /* 002554 002554 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00255A: ;
    ITR(0x255AU, 10);
    { /* 00255A 00255a bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_00255E: ;
    ITR(0x255EU, 12);
    { /* 00255E 00255e move.l src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_002560: ;
    ITR(0x2560U, 16);
    { /* 002560 002560 move.w src=EA(absl r=0 d=0 v=2552) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x2552U);
        SETW(d0, t1);
        }
    }
L_002566: ;
    ITR(0x2566U, 16);
    { /* 002566 002566 cmp.w src=EA(absl r=0 d=0 v=2552) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x2552U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00256C: ;
    ITR(0x256CU, 10);
    { /* 00256C 00256c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x2566U); goto L_002566; }
    }
L_002570: ;
    ITR(0x2570U, 12);
    { /* 002570 002570 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002572: ;
    ITR(0x2572U, 16);
    { /* 002572 002572 rts src=None dst=None */
        RTS();
    }
}

void fe_002612(void)
{
    FN_ENTER(0x2612U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2F4U: goto L_0002F4;
        case 0x2FAU: goto L_0002FA;
        case 0x302U: goto L_000302;
        case 0x308U: goto L_000308;
        case 0x30EU: goto L_00030E;
        case 0x314U: goto L_000314;
        case 0x31AU: goto L_00031A;
        case 0x320U: goto L_000320;
        case 0x326U: goto L_000326;
        case 0x32CU: goto L_00032C;
        case 0x336U: goto L_000336;
        case 0x338U: goto L_000338;
        case 0x33EU: goto L_00033E;
        case 0x344U: goto L_000344;
        case 0x34AU: goto L_00034A;
        case 0x350U: goto L_000350;
        case 0x356U: goto L_000356;
        case 0x35AU: goto L_00035A;
        case 0x360U: goto L_000360;
        case 0x366U: goto L_000366;
        case 0x368U: goto L_000368;
        case 0x36EU: goto L_00036E;
        case 0x374U: goto L_000374;
        case 0x37AU: goto L_00037A;
        case 0x37EU: goto L_00037E;
        case 0x382U: goto L_000382;
        case 0x388U: goto L_000388;
        case 0x38EU: goto L_00038E;
        case 0x390U: goto L_000390;
        case 0x396U: goto L_000396;
        case 0x39CU: goto L_00039C;
        case 0x39EU: goto L_00039E;
        case 0x3A4U: goto L_0003A4;
        case 0x3A8U: goto L_0003A8;
        case 0x3AEU: goto L_0003AE;
        case 0x3B4U: goto L_0003B4;
        case 0x3B8U: goto L_0003B8;
        case 0x3BAU: goto L_0003BA;
        case 0x3BEU: goto L_0003BE;
        case 0x2618U: goto L_002618;
        case 0x261CU: goto L_00261C;
        case 0x2620U: goto L_002620;
        case 0x2622U: goto L_002622;
        case 0x2624U: goto L_002624;
        case 0x2626U: goto L_002626;
        case 0x2628U: goto L_002628;
        case 0x262CU: goto L_00262C;
        case 0x262EU: goto L_00262E;
        case 0x2630U: goto L_002630;
        case 0x2634U: goto L_002634;
        case 0x2638U: goto L_002638;
        case 0x263AU: goto L_00263A;
        case 0x263EU: goto L_00263E;
        case 0x2640U: goto L_002640;
        case 0x2644U: goto L_002644;
        case 0x2646U: goto L_002646;
        case 0x2648U: goto L_002648;
        case 0x264CU: goto L_00264C;
        case 0x2650U: goto L_002650;
        case 0x2652U: goto L_002652;
        case 0x2656U: goto L_002656;
        case 0x2658U: goto L_002658;
        case 0x265CU: goto L_00265C;
        case 0x2660U: goto L_002660;
        case 0x2662U: goto L_002662;
        case 0x2666U: goto L_002666;
        case 0x266AU: goto L_00266A;
        case 0x266CU: goto L_00266C;
        case 0x2670U: goto L_002670;
        case 0x2672U: goto L_002672;
        case 0x2676U: goto L_002676;
        case 0x267AU: goto L_00267A;
        case 0x267CU: goto L_00267C;
        case 0x2680U: goto L_002680;
        case 0x2684U: goto L_002684;
        case 0x268CU: goto L_00268C;
        case 0x268EU: goto L_00268E;
        case 0x2692U: goto L_002692;
        case 0x2696U: goto L_002696;
        case 0x269AU: goto L_00269A;
        case 0x269CU: goto L_00269C;
        case 0x26A2U: goto L_0026A2;
        case 0x26A6U: goto L_0026A6;
        default: break; } }
    goto L_002612;
L_0002F4: ;
    ITR(0x2F4U, 20);
    { /* 0002F4 0002f4 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_0002FA: ;
    ITR(0x2FAU, 20);
    { /* 0002FA 0002fa move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t1 = 0x1U;
        wr16(0x948U, t1);
        }
    }
L_000302: ;
    ITR(0x302U, 20);
    { /* 000302 000302 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000308: ;
    ITR(0x308U, 20);
    { /* 000308 000308 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x30EU);
    }
L_00030E: ;
    ITR(0x30EU, 20);
    { /* 00030E 00030e jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x314U);
    }
L_000314: ;
    ITR(0x314U, 20);
    { /* 000314 000314 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x31AU);
    }
L_00031A: ;
    ITR(0x31AU, 20);
    { /* 00031A 00031a jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x320U);
    }
L_000320: ;
    ITR(0x320U, 20);
    { /* 000320 000320 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x326U);
    }
L_000326: ;
    ITR(0x326U, 20);
    { /* 000326 000326 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x32CU);
    }
L_00032C: ;
    ITR(0x32CU, 28);
    { /* 00032C 00032c cmpi.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x70000U;
        uint32_t t4 = 0x21D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000336: ;
    ITR(0x336U, 8);
    { /* 000336 000336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000344;
    }
L_000338: ;
    ITR(0x338U, 20);
    { /* 000338 000338 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x33EU);
    }
L_00033E: ;
    ITR(0x33EU, 20);
    { /* 00033E 00033e jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x344U);
    }
L_000344: ;
    ITR(0x344U, 20);
    { /* 000344 000344 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x34AU);
    }
L_00034A: ;
    ITR(0x34AU, 20);
    { /* 00034A 00034a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x350U);
    }
L_000350: ;
    ITR(0x350U, 20);
    { /* 000350 000350 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x356U);
    }
L_000356: ;
    ITR(0x356U, 18);
    { /* 000356 000356 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x35AU);
    }
L_00035A: ;
    ITR(0x35AU, 20);
    { /* 00035A 00035a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x360U);
    }
L_000360: ;
    ITR(0x360U, 12);
    { /* 000360 000360 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_000366: ;
    ITR(0x366U, 4);
    { /* 000366 000366 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000368: ;
    ITR(0x368U, 20);
    { /* 000368 000368 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x36EU);
    }
L_00036E: ;
    ITR(0x36EU, 20);
    { /* 00036E 00036e jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x374U);
    }
L_000374: ;
    ITR(0x374U, 12);
    { /* 000374 000374 lea.l src=EA(absl r=0 d=0 v=93a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x93AU;
    }
L_00037A: ;
    ITR(0x37AU, 8);
    { /* 00037A 00037a move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00037E: ;
    ITR(0x37EU, 18);
    { /* 00037E 00037e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0x382U);
    }
L_000382: ;
    ITR(0x382U, 20);
    { /* 000382 000382 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x388U);
    }
L_000388: ;
    ITR(0x388U, 12);
    { /* 000388 000388 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00038E: ;
    ITR(0x38EU, 4);
    { /* 00038E 00038e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000390: ;
    ITR(0x390U, 20);
    { /* 000390 000390 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x396U);
    }
L_000396: ;
    ITR(0x396U, 12);
    { /* 000396 000396 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00039C: ;
    ITR(0x39CU, 4);
    { /* 00039C 00039c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00039E: ;
    ITR(0x39EU, 20);
    { /* 00039E 00039e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x3A4U);
    }
L_0003A4: ;
    ITR(0x3A4U, 16);
    { /* 0003A4 0003a4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0003A8: ;
    ITR(0x3A8U, 12);
    { /* 0003A8 0003a8 lea.l src=EA(absl r=0 d=0 v=3c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3C4U;
    }
L_0003AE: ;
    ITR(0x3AEU, 12);
    { /* 0003AE 0003ae movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_0003B4: ;
    ITR(0x3B4U, 8);
    { /* 0003B4 0003b4 move.w src=EA(imm r=0 d=0 v=575) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x575U;
        SETW(d0, t1);
        }
    }
L_0003B8: ;
    ITR(0x3B8U, 12);
    { /* 0003B8 0003b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0003BA: ;
    ITR(0x3BAU, 10);
    { /* 0003BA 0003ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3B8U); goto L_0003B8; }
        }
    }
L_0003BE: ;
    ITR(0x3BEU, 12);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
L_002612: ;
    ITR(0x2612U, 16);
    { /* 002612 002612 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_002618: ;
    ITR(0x2618U, 10);
    { /* 002618 002618 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_00261C: ;
    ITR(0x261CU, 32);
    { /* 00261C 00261c movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d5 & 0xFFFF);
        a7 -= 2; wr16(a7, d4 & 0xFFFF);
        a7 -= 2; wr16(a7, d3 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_002620: ;
    ITR(0x2620U, 4);
    { /* 002620 002620 clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_002622: ;
    ITR(0x2622U, 8);
    { /* 002622 002622 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_002624: ;
    ITR(0x2624U, 4);
    { /* 002624 002624 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x7U;
    }
L_002626: ;
    ITR(0x2626U, 4);
    { /* 002626 002626 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_002628: ;
    ITR(0x2628U, 18);
    { /* 002628 002628 bsr src=None dst=None cc=1 */
        CALL(fe_0027E0, 0x262CU);
    }
L_00262C: ;
    ITR(0x262CU, 4);
    { /* 00262C 00262c add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00262E: ;
    ITR(0x262EU, 4);
    { /* 00262E 00262e move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_002630: ;
    ITR(0x2630U, 8);
    { /* 002630 002630 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_002634: ;
    ITR(0x2634U, 14);
    { /* 002634 002634 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_002638: ;
    ITR(0x2638U, 8);
    { /* 002638 002638 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_002646;
    }
L_00263A: ;
    ITR(0x263AU, 8);
    { /* 00263A 00263a andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00263E: ;
    ITR(0x263EU, 4);
    { /* 00263E 00263e sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_002640: ;
    ITR(0x2640U, 8);
    { /* 002640 002640 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002646;
    }
L_002644: ;
    ITR(0x2644U, 4);
    { /* 002644 002644 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_002646: ;
    ITR(0x2646U, 4);
    { /* 002646 002646 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_002648: ;
    ITR(0x2648U, 8);
    { /* 002648 002648 andi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00264C: ;
    ITR(0x264CU, 14);
    { /* 00264C 00264c move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_002650: ;
    ITR(0x2650U, 8);
    { /* 002650 002650 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_002660;
    }
L_002652: ;
    ITR(0x2652U, 8);
    { /* 002652 002652 andi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_002656: ;
    ITR(0x2656U, 4);
    { /* 002656 002656 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_002658: ;
    ITR(0x2658U, 8);
    { /* 002658 002658 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002660;
    }
L_00265C: ;
    ITR(0x265CU, 8);
    { /* 00265C 00265c addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_002660: ;
    ITR(0x2660U, 4);
    { /* 002660 002660 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_002662: ;
    ITR(0x2662U, 8);
    { /* 002662 002662 andi.w src=EA(imm r=0 d=0 v=700) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x700U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_002666: ;
    ITR(0x2666U, 14);
    { /* 002666 002666 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00266A: ;
    ITR(0x266AU, 8);
    { /* 00266A 00266a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00267A;
    }
L_00266C: ;
    ITR(0x266CU, 8);
    { /* 00266C 00266c andi.w src=EA(imm r=0 d=0 v=700) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x700U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_002670: ;
    ITR(0x2670U, 4);
    { /* 002670 002670 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_002672: ;
    ITR(0x2672U, 8);
    { /* 002672 002672 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00267A;
    }
L_002676: ;
    ITR(0x2676U, 8);
    { /* 002676 002676 addi.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00267A: ;
    ITR(0x267AU, 8);
    { /* 00267A 00267a lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_00267C: ;
    ITR(0x267CU, 18);
    { /* 00267C 00267c bsr src=None dst=None cc=1 */
        CALL(fe_0027CC, 0x2680U);
    }
L_002680: ;
    ITR(0x2680U, 10);
    { /* 002680 002680 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2628U); goto L_002628; }
        }
    }
L_002684: ;
    ITR(0x2684U, 20);
    { /* 002684 002684 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=254e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x254EU, t1);
        }
    }
L_00268C: ;
    ITR(0x268CU, 8);
    { /* 00268C 00268c move.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        SETW(d5, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00268E: ;
    ITR(0x268EU, 18);
    { /* 00268E 00268e bsr src=None dst=None cc=1 */
        CALL(fe_002554, 0x2692U);
    }
L_002692: ;
    ITR(0x2692U, 10);
    { /* 002692 002692 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x268EU); goto L_00268E; }
        }
    }
L_002696: ;
    ITR(0x2696U, 10);
    { /* 002696 002696 dbcc.w src=None dst=EA(dn r=4 d=0 v=0) cc=1 */
        {
        SETW(d4, d4 - 1); if ((d4 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2626U); goto L_002626; }
        }
    }
L_00269A: ;
    ITR(0x269AU, 8);
    { /* 00269A 00269a addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_00269C: ;
    ITR(0x269CU, 16);
    { /* 00269C 00269c move.b src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=21d4) */
        { uint32_t t1 = (d4 & 0xFF);
        wr8(0x21D4U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0026A2: ;
    ITR(0x26A2U, 36);
    { /* 0026A2 0026a2 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d4 = SX16(rd16(ad)); ad += 2;
        d5 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_0026A6: ;
    ITR(0x26A6U, 16);
    { /* 0026A6 0026a6 rts src=None dst=None */
        RTS();
    }
}

void fe_00275E(void)
{
    FN_ENTER(0x275EU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2F4U: goto L_0002F4;
        case 0x2FAU: goto L_0002FA;
        case 0x302U: goto L_000302;
        case 0x308U: goto L_000308;
        case 0x30EU: goto L_00030E;
        case 0x314U: goto L_000314;
        case 0x31AU: goto L_00031A;
        case 0x320U: goto L_000320;
        case 0x326U: goto L_000326;
        case 0x32CU: goto L_00032C;
        case 0x336U: goto L_000336;
        case 0x338U: goto L_000338;
        case 0x33EU: goto L_00033E;
        case 0x344U: goto L_000344;
        case 0x34AU: goto L_00034A;
        case 0x350U: goto L_000350;
        case 0x356U: goto L_000356;
        case 0x35AU: goto L_00035A;
        case 0x360U: goto L_000360;
        case 0x366U: goto L_000366;
        case 0x368U: goto L_000368;
        case 0x36EU: goto L_00036E;
        case 0x374U: goto L_000374;
        case 0x37AU: goto L_00037A;
        case 0x37EU: goto L_00037E;
        case 0x382U: goto L_000382;
        case 0x388U: goto L_000388;
        case 0x38EU: goto L_00038E;
        case 0x390U: goto L_000390;
        case 0x396U: goto L_000396;
        case 0x39CU: goto L_00039C;
        case 0x39EU: goto L_00039E;
        case 0x3A4U: goto L_0003A4;
        case 0x3A8U: goto L_0003A8;
        case 0x3AEU: goto L_0003AE;
        case 0x3B4U: goto L_0003B4;
        case 0x3B8U: goto L_0003B8;
        case 0x3BAU: goto L_0003BA;
        case 0x3BEU: goto L_0003BE;
        case 0x2764U: goto L_002764;
        case 0x2768U: goto L_002768;
        case 0x276CU: goto L_00276C;
        case 0x276EU: goto L_00276E;
        case 0x2770U: goto L_002770;
        case 0x2772U: goto L_002772;
        case 0x2776U: goto L_002776;
        case 0x2778U: goto L_002778;
        case 0x277AU: goto L_00277A;
        case 0x277CU: goto L_00277C;
        case 0x277EU: goto L_00277E;
        case 0x2782U: goto L_002782;
        case 0x2786U: goto L_002786;
        case 0x2788U: goto L_002788;
        case 0x278AU: goto L_00278A;
        case 0x278EU: goto L_00278E;
        case 0x2792U: goto L_002792;
        case 0x2796U: goto L_002796;
        case 0x2798U: goto L_002798;
        case 0x279CU: goto L_00279C;
        case 0x27A0U: goto L_0027A0;
        case 0x27A4U: goto L_0027A4;
        case 0x27A6U: goto L_0027A6;
        case 0x27AAU: goto L_0027AA;
        case 0x27AEU: goto L_0027AE;
        case 0x27B6U: goto L_0027B6;
        case 0x27B8U: goto L_0027B8;
        case 0x27BCU: goto L_0027BC;
        case 0x27C0U: goto L_0027C0;
        case 0x27C4U: goto L_0027C4;
        case 0x27C6U: goto L_0027C6;
        case 0x27CAU: goto L_0027CA;
        default: break; } }
    goto L_00275E;
L_0002F4: ;
    ITR(0x2F4U, 20);
    { /* 0002F4 0002f4 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_0002FA: ;
    ITR(0x2FAU, 20);
    { /* 0002FA 0002fa move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t1 = 0x1U;
        wr16(0x948U, t1);
        }
    }
L_000302: ;
    ITR(0x302U, 20);
    { /* 000302 000302 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000308: ;
    ITR(0x308U, 20);
    { /* 000308 000308 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x30EU);
    }
L_00030E: ;
    ITR(0x30EU, 20);
    { /* 00030E 00030e jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x314U);
    }
L_000314: ;
    ITR(0x314U, 20);
    { /* 000314 000314 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x31AU);
    }
L_00031A: ;
    ITR(0x31AU, 20);
    { /* 00031A 00031a jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x320U);
    }
L_000320: ;
    ITR(0x320U, 20);
    { /* 000320 000320 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x326U);
    }
L_000326: ;
    ITR(0x326U, 20);
    { /* 000326 000326 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x32CU);
    }
L_00032C: ;
    ITR(0x32CU, 28);
    { /* 00032C 00032c cmpi.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x70000U;
        uint32_t t4 = 0x21D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000336: ;
    ITR(0x336U, 8);
    { /* 000336 000336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000344;
    }
L_000338: ;
    ITR(0x338U, 20);
    { /* 000338 000338 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x33EU);
    }
L_00033E: ;
    ITR(0x33EU, 20);
    { /* 00033E 00033e jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x344U);
    }
L_000344: ;
    ITR(0x344U, 20);
    { /* 000344 000344 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x34AU);
    }
L_00034A: ;
    ITR(0x34AU, 20);
    { /* 00034A 00034a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x350U);
    }
L_000350: ;
    ITR(0x350U, 20);
    { /* 000350 000350 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x356U);
    }
L_000356: ;
    ITR(0x356U, 18);
    { /* 000356 000356 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x35AU);
    }
L_00035A: ;
    ITR(0x35AU, 20);
    { /* 00035A 00035a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x360U);
    }
L_000360: ;
    ITR(0x360U, 12);
    { /* 000360 000360 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_000366: ;
    ITR(0x366U, 4);
    { /* 000366 000366 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000368: ;
    ITR(0x368U, 20);
    { /* 000368 000368 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x36EU);
    }
L_00036E: ;
    ITR(0x36EU, 20);
    { /* 00036E 00036e jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x374U);
    }
L_000374: ;
    ITR(0x374U, 12);
    { /* 000374 000374 lea.l src=EA(absl r=0 d=0 v=93a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x93AU;
    }
L_00037A: ;
    ITR(0x37AU, 8);
    { /* 00037A 00037a move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00037E: ;
    ITR(0x37EU, 18);
    { /* 00037E 00037e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0x382U);
    }
L_000382: ;
    ITR(0x382U, 20);
    { /* 000382 000382 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x388U);
    }
L_000388: ;
    ITR(0x388U, 12);
    { /* 000388 000388 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00038E: ;
    ITR(0x38EU, 4);
    { /* 00038E 00038e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000390: ;
    ITR(0x390U, 20);
    { /* 000390 000390 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x396U);
    }
L_000396: ;
    ITR(0x396U, 12);
    { /* 000396 000396 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00039C: ;
    ITR(0x39CU, 4);
    { /* 00039C 00039c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00039E: ;
    ITR(0x39EU, 20);
    { /* 00039E 00039e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x3A4U);
    }
L_0003A4: ;
    ITR(0x3A4U, 16);
    { /* 0003A4 0003a4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0003A8: ;
    ITR(0x3A8U, 12);
    { /* 0003A8 0003a8 lea.l src=EA(absl r=0 d=0 v=3c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3C4U;
    }
L_0003AE: ;
    ITR(0x3AEU, 12);
    { /* 0003AE 0003ae movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_0003B4: ;
    ITR(0x3B4U, 8);
    { /* 0003B4 0003b4 move.w src=EA(imm r=0 d=0 v=575) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x575U;
        SETW(d0, t1);
        }
    }
L_0003B8: ;
    ITR(0x3B8U, 12);
    { /* 0003B8 0003b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0003BA: ;
    ITR(0x3BAU, 10);
    { /* 0003BA 0003ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3B8U); goto L_0003B8; }
        }
    }
L_0003BE: ;
    ITR(0x3BEU, 12);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
L_00275E: ;
    ITR(0x275EU, 16);
    { /* 00275E 00275e tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_002764: ;
    ITR(0x2764U, 10);
    { /* 002764 002764 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_002768: ;
    ITR(0x2768U, 32);
    { /* 002768 002768 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d5 & 0xFFFF);
        a7 -= 2; wr16(a7, d4 & 0xFFFF);
        a7 -= 2; wr16(a7, d3 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00276C: ;
    ITR(0x276CU, 8);
    { /* 00276C 00276c move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00276E: ;
    ITR(0x276EU, 4);
    { /* 00276E 00276e moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x7U;
    }
L_002770: ;
    ITR(0x2770U, 4);
    { /* 002770 002770 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_002772: ;
    ITR(0x2772U, 18);
    { /* 002772 002772 bsr src=None dst=None cc=1 */
        CALL(fe_0027E0, 0x2776U);
    }
L_002776: ;
    ITR(0x2776U, 4);
    { /* 002776 002776 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_002778: ;
    ITR(0x2778U, 8);
    { /* 002778 002778 ror.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_00277A: ;
    ITR(0x277AU, 8);
    { /* 00277A 00277a bcc src=None dst=None cc=4 */
        if (COND_4) goto L_0027A4;
    }
L_00277C: ;
    ITR(0x277CU, 4);
    { /* 00277C 00277c move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00277E: ;
    ITR(0x277EU, 8);
    { /* 00277E 00277e andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_002782: ;
    ITR(0x2782U, 8);
    { /* 002782 002782 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002788;
    }
L_002786: ;
    ITR(0x2786U, 4);
    { /* 002786 002786 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_002788: ;
    ITR(0x2788U, 4);
    { /* 002788 002788 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00278A: ;
    ITR(0x278AU, 8);
    { /* 00278A 00278a andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00278E: ;
    ITR(0x278EU, 8);
    { /* 00278E 00278e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002796;
    }
L_002792: ;
    ITR(0x2792U, 8);
    { /* 002792 002792 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_002796: ;
    ITR(0x2796U, 4);
    { /* 002796 002796 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_002798: ;
    ITR(0x2798U, 8);
    { /* 002798 002798 andi.w src=EA(imm r=0 d=0 v=f00) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xF00U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00279C: ;
    ITR(0x279CU, 8);
    { /* 00279C 00279c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0027A4;
    }
L_0027A0: ;
    ITR(0x27A0U, 8);
    { /* 0027A0 0027a0 subi.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0027A4: ;
    ITR(0x27A4U, 8);
    { /* 0027A4 0027a4 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0027A6: ;
    ITR(0x27A6U, 18);
    { /* 0027A6 0027a6 bsr src=None dst=None cc=1 */
        CALL(fe_0027CC, 0x27AAU);
    }
L_0027AA: ;
    ITR(0x27AAU, 10);
    { /* 0027AA 0027aa dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2772U); goto L_002772; }
        }
    }
L_0027AE: ;
    ITR(0x27AEU, 20);
    { /* 0027AE 0027ae move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=254e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x254EU, t1);
        }
    }
L_0027B6: ;
    ITR(0x27B6U, 8);
    { /* 0027B6 0027b6 move.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        SETW(d5, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0027B8: ;
    ITR(0x27B8U, 18);
    { /* 0027B8 0027b8 bsr src=None dst=None cc=1 */
        CALL(fe_002554, 0x27BCU);
    }
L_0027BC: ;
    ITR(0x27BCU, 10);
    { /* 0027BC 0027bc dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x27B8U); goto L_0027B8; }
        }
    }
L_0027C0: ;
    ITR(0x27C0U, 10);
    { /* 0027C0 0027c0 dbcc.w src=None dst=EA(dn r=4 d=0 v=0) cc=1 */
        {
        SETW(d4, d4 - 1); if ((d4 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2770U); goto L_002770; }
        }
    }
L_0027C4: ;
    ITR(0x27C4U, 8);
    { /* 0027C4 0027c4 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_0027C6: ;
    ITR(0x27C6U, 36);
    { /* 0027C6 0027c6 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d4 = SX16(rd16(ad)); ad += 2;
        d5 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_0027CA: ;
    ITR(0x27CAU, 16);
    { /* 0027CA 0027ca rts src=None dst=None */
        RTS();
    }
}

void fe_002842(void)
{
    FN_ENTER(0x2842U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2846U: goto L_002846;
        case 0x284CU: goto L_00284C;
        case 0x2850U: goto L_002850;
        case 0x2852U: goto L_002852;
        case 0x2856U: goto L_002856;
        case 0x285AU: goto L_00285A;
        default: break; } }
L_002842: ;
    ITR(0x2842U, 24);
    { /* 002842 002842 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_002846: ;
    ITR(0x2846U, 20);
    { /* 002846 002846 movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x21CCU);
    }
L_00284C: ;
    ITR(0x284CU, 8);
    { /* 00284C 00284c move.w src=EA(imm r=0 d=0 v=1f3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1F3FU;
        SETW(d0, t1);
        }
    }
L_002850: ;
    ITR(0x2850U, 20);
    { /* 002850 002850 clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_002852: ;
    ITR(0x2852U, 10);
    { /* 002852 002852 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2850U); goto L_002850; }
        }
    }
L_002856: ;
    ITR(0x2856U, 28);
    { /* 002856 002856 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00285A: ;
    ITR(0x285AU, 16);
    { /* 00285A 00285a rts src=None dst=None */
        RTS();
    }
}

void fe_00285C(void)
{
    FN_ENTER(0x285CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2860U: goto L_002860;
        case 0x2866U: goto L_002866;
        case 0x286CU: goto L_00286C;
        case 0x2870U: goto L_002870;
        case 0x2872U: goto L_002872;
        case 0x2876U: goto L_002876;
        case 0x287AU: goto L_00287A;
        default: break; } }
L_00285C: ;
    ITR(0x285CU, 32);
    { /* 00285C 00285c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_002860: ;
    ITR(0x2860U, 20);
    { /* 002860 002860 movea.l src=EA(absl r=0 d=0 v=21d0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x21D0U);
    }
L_002866: ;
    ITR(0x2866U, 20);
    { /* 002866 002866 movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21CCU);
    }
L_00286C: ;
    ITR(0x286CU, 8);
    { /* 00286C 00286c move.w src=EA(imm r=0 d=0 v=1f3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1F3FU;
        SETW(d0, t1);
        }
    }
L_002870: ;
    ITR(0x2870U, 20);
    { /* 002870 002870 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002872: ;
    ITR(0x2872U, 10);
    { /* 002872 002872 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2870U); goto L_002870; }
        }
    }
L_002876: ;
    ITR(0x2876U, 36);
    { /* 002876 002876 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00287A: ;
    ITR(0x287AU, 16);
    { /* 00287A 00287a rts src=None dst=None */
        RTS();
    }
}

void fe_00287C(void)
{
    FN_ENTER(0x287CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x287EU: goto L_00287E;
        case 0x2880U: goto L_002880;
        case 0x2882U: goto L_002882;
        case 0x2884U: goto L_002884;
        case 0x2886U: goto L_002886;
        case 0x2888U: goto L_002888;
        case 0x288CU: goto L_00288C;
        case 0x288EU: goto L_00288E;
        case 0x2894U: goto L_002894;
        default: break; } }
L_00287C: ;
    ITR(0x287CU, 4);
    { /* 00287C 00287c move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        d0 = t1;
        }
    }
L_00287E: ;
    ITR(0x287EU, 4);
    { /* 00287E 00287e moveq.l src=EA(imm r=0 d=0 v=fffffff8) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFF8U;
    }
L_002880: ;
    ITR(0x2880U, 4);
    { /* 002880 002880 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_002882: ;
    ITR(0x2882U, 8);
    { /* 002882 002882 tst.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_002884: ;
    ITR(0x2884U, 10);
    { /* 002884 002884 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2880U); goto L_002880; }
    }
L_002886: ;
    ITR(0x2886U, 4);
    { /* 002886 002886 movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d0;
    }
L_002888: ;
    ITR(0x2888U, 8);
    { /* 002888 002888 move.w src=EA(imm r=0 d=0 v=a0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xA0U;
        SETW(d0, t1);
        }
    }
L_00288C: ;
    ITR(0x288CU, 4);
    { /* 00288C 00288c sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00288E: ;
    ITR(0x288EU, 20);
    { /* 00288E 00288e jsr src=EA(absl r=0 d=0 v=2896) dst=None */
        CALL(fe_002896, 0x2894U);
    }
L_002894: ;
    ITR(0x2894U, 16);
    { /* 002894 002894 rts src=None dst=None */
        RTS();
    }
}

void fe_002896(void)
{
    FN_ENTER(0x2896U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2898U: goto L_002898;
        case 0x289AU: goto L_00289A;
        case 0x289CU: goto L_00289C;
        case 0x28A0U: goto L_0028A0;
        case 0x28A2U: goto L_0028A2;
        case 0x28A8U: goto L_0028A8;
        case 0x28ACU: goto L_0028AC;
        case 0x28B0U: goto L_0028B0;
        case 0x28B6U: goto L_0028B6;
        case 0x28BAU: goto L_0028BA;
        case 0x28BEU: goto L_0028BE;
        case 0x28C0U: goto L_0028C0;
        default: break; } }
L_002896: ;
    ITR(0x2896U, 8);
    { /* 002896 002896 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_002898: ;
    ITR(0x2898U, 4);
    { /* 002898 002898 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
        FLAGS_LOGIC((d2 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_00289A: ;
    ITR(0x289AU, 8);
    { /* 00289A 00289a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0028C0;
    }
L_00289C: ;
    ITR(0x289CU, 8);
    { /* 00289C 00289c cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0028A0: ;
    ITR(0x28A0U, 8);
    { /* 0028A0 0028a0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0028BA;
    }
L_0028A2: ;
    ITR(0x28A2U, 16);
    { /* 0028A2 0028a2 add.w src=EA(absl r=0 d=0 v=2900) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x2900U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0028A8: ;
    ITR(0x28A8U, 8);
    { /* 0028A8 0028a8 subi.w src=EA(imm r=0 d=0 v=41) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x41U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0028AC: ;
    ITR(0x28ACU, 32);
    { /* 0028AC 0028ac movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_0028B0: ;
    ITR(0x28B0U, 20);
    { /* 0028B0 0028b0 jsr src=EA(absl r=0 d=0 v=29ec) dst=None */
        CALL(fe_0029EC, 0x28B6U);
    }
L_0028B6: ;
    ITR(0x28B6U, 36);
    { /* 0028B6 0028b6 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0028BA: ;
    ITR(0x28BAU, 8);
    { /* 0028BA 0028ba addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0028BE: ;
    ITR(0x28BEU, 10);
    { /* 0028BE 0028be bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2896U); goto L_002896; }
    }
L_0028C0: ;
    ITR(0x28C0U, 16);
    { /* 0028C0 0028c0 rts src=None dst=None */
        RTS();
    }
}

void fe_0028DC(void)
{
    FN_ENTER(0x28DCU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x28C0U: goto L_0028C0;
        case 0x28DEU: goto L_0028DE;
        case 0x28E0U: goto L_0028E0;
        case 0x28E2U: goto L_0028E2;
        case 0x28E6U: goto L_0028E6;
        case 0x28E8U: goto L_0028E8;
        case 0x28ECU: goto L_0028EC;
        case 0x28F0U: goto L_0028F0;
        case 0x28F6U: goto L_0028F6;
        case 0x28FAU: goto L_0028FA;
        case 0x28FCU: goto L_0028FC;
        default: break; } }
    goto L_0028DC;
L_0028C0: ;
    ITR(0x28C0U, 16);
    { /* 0028C0 0028c0 rts src=None dst=None */
        RTS();
    }
L_0028DC: ;
    ITR(0x28DCU, 8);
    { /* 0028DC 0028dc move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_0028DE: ;
    ITR(0x28DEU, 4);
    { /* 0028DE 0028de ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
        FLAGS_LOGIC((d2 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_0028E0: ;
    ITR(0x28E0U, 10);
    { /* 0028E0 0028e0 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x28C0U); goto L_0028C0; }
    }
L_0028E2: ;
    ITR(0x28E2U, 8);
    { /* 0028E2 0028e2 cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0028E6: ;
    ITR(0x28E6U, 8);
    { /* 0028E6 0028e6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0028FA;
    }
L_0028E8: ;
    ITR(0x28E8U, 8);
    { /* 0028E8 0028e8 addi.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0028EC: ;
    ITR(0x28ECU, 32);
    { /* 0028EC 0028ec movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_0028F0: ;
    ITR(0x28F0U, 20);
    { /* 0028F0 0028f0 jsr src=EA(absl r=0 d=0 v=29ec) dst=None */
        CALL(fe_0029EC, 0x28F6U);
    }
L_0028F6: ;
    ITR(0x28F6U, 36);
    { /* 0028F6 0028f6 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0028FA: ;
    ITR(0x28FAU, 4);
    { /* 0028FA 0028fa addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0028FC: ;
    ITR(0x28FCU, 10);
    { /* 0028FC 0028fc bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x28DCU); goto L_0028DC; }
    }
}

void fe_002992(void)
{
    FN_ENTER(0x2992U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2994U: goto L_002994;
        case 0x2996U: goto L_002996;
        case 0x2998U: goto L_002998;
        case 0x299AU: goto L_00299A;
        case 0x299CU: goto L_00299C;
        case 0x299EU: goto L_00299E;
        case 0x29A0U: goto L_0029A0;
        case 0x29A2U: goto L_0029A2;
        case 0x29A4U: goto L_0029A4;
        case 0x29A6U: goto L_0029A6;
        case 0x29A8U: goto L_0029A8;
        case 0x29AAU: goto L_0029AA;
        case 0x29ACU: goto L_0029AC;
        case 0x29AEU: goto L_0029AE;
        case 0x29B0U: goto L_0029B0;
        case 0x29B2U: goto L_0029B2;
        case 0x29B4U: goto L_0029B4;
        case 0x29B8U: goto L_0029B8;
        case 0x29BAU: goto L_0029BA;
        case 0x29BCU: goto L_0029BC;
        case 0x29BEU: goto L_0029BE;
        case 0x29C0U: goto L_0029C0;
        case 0x29C2U: goto L_0029C2;
        case 0x29C4U: goto L_0029C4;
        case 0x29C6U: goto L_0029C6;
        case 0x29C8U: goto L_0029C8;
        case 0x29CAU: goto L_0029CA;
        case 0x29CCU: goto L_0029CC;
        case 0x29CEU: goto L_0029CE;
        case 0x29D0U: goto L_0029D0;
        case 0x29D2U: goto L_0029D2;
        case 0x29D6U: goto L_0029D6;
        case 0x29D8U: goto L_0029D8;
        case 0x29DAU: goto L_0029DA;
        case 0x29DCU: goto L_0029DC;
        case 0x29DEU: goto L_0029DE;
        case 0x29E0U: goto L_0029E0;
        case 0x29E2U: goto L_0029E2;
        case 0x29E4U: goto L_0029E4;
        case 0x29E6U: goto L_0029E6;
        default: break; } }
L_002992: ;
    ITR(0x2992U, 4);
    { /* 002992 002992 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_002994: ;
    ITR(0x2994U, 4);
    { /* 002994 002994 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_002996: ;
    ITR(0x2996U, 4);
    { /* 002996 002996 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_002998: ;
    ITR(0x2998U, 4);
    { /* 002998 002998 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
    }
L_00299A: ;
    ITR(0x299AU, 8);
    { /* 00299A 00299a move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00299C: ;
    ITR(0x299CU, 8);
    { /* 00299C 00299c move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00299E: ;
    ITR(0x299EU, 8);
    { /* 00299E 00299e move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_0029A0: ;
    ITR(0x29A0U, 8);
    { /* 0029A0 0029a0 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_0029A2: ;
    ITR(0x29A2U, 16);
    { /* 0029A2 0029a2 lsl.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_0029A4: ;
    ITR(0x29A4U, 4);
    { /* 0029A4 0029a4 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_0029A6: ;
    ITR(0x29A6U, 16);
    { /* 0029A6 0029a6 lsl.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_0029A8: ;
    ITR(0x29A8U, 6);
    { /* 0029A8 0029a8 or.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_0029AA: ;
    ITR(0x29AAU, 16);
    { /* 0029AA 0029aa lsl.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_0029AC: ;
    ITR(0x29ACU, 6);
    { /* 0029AC 0029ac or.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_0029AE: ;
    ITR(0x29AEU, 16);
    { /* 0029AE 0029ae lsl.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_0029B0: ;
    ITR(0x29B0U, 6);
    { /* 0029B0 0029b0 or.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_0029B2: ;
    ITR(0x29B2U, 6);
    { /* 0029B2 0029b2 not.l src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = (~t1) & 0xFFFFFFFFU;
        d4 = t2;
        }
    }
L_0029B4: ;
    ITR(0x29B4U, 8);
    { /* 0029B4 0029b4 lea.l src=EA(d16 r=1 d=8 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x8U);
    }
L_0029B8: ;
    ITR(0x29B8U, 12);
    { /* 0029B8 0029b8 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029BA: ;
    ITR(0x29BAU, 12);
    { /* 0029BA 0029ba or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0029BC: ;
    ITR(0x29BCU, 12);
    { /* 0029BC 0029bc and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029BE: ;
    ITR(0x29BEU, 12);
    { /* 0029BE 0029be or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0029C0: ;
    ITR(0x29C0U, 12);
    { /* 0029C0 0029c0 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029C2: ;
    ITR(0x29C2U, 12);
    { /* 0029C2 0029c2 or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0029C4: ;
    ITR(0x29C4U, 12);
    { /* 0029C4 0029c4 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029C6: ;
    ITR(0x29C6U, 12);
    { /* 0029C6 0029c6 or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0029C8: ;
    ITR(0x29C8U, 4);
    { /* 0029C8 0029c8 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_0029CA: ;
    ITR(0x29CAU, 4);
    { /* 0029CA 0029ca swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_0029CC: ;
    ITR(0x29CCU, 4);
    { /* 0029CC 0029cc swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_0029CE: ;
    ITR(0x29CEU, 4);
    { /* 0029CE 0029ce swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_0029D0: ;
    ITR(0x29D0U, 4);
    { /* 0029D0 0029d0 swap.w src=None dst=EA(dn r=4 d=0 v=0) */
        d4 = (d4 << 16) | (d4 >> 16);
    }
L_0029D2: ;
    ITR(0x29D2U, 8);
    { /* 0029D2 0029d2 lea.l src=EA(d16 r=1 d=-16 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xFFFFFFF0U);
    }
L_0029D6: ;
    ITR(0x29D6U, 12);
    { /* 0029D6 0029d6 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029D8: ;
    ITR(0x29D8U, 12);
    { /* 0029D8 0029d8 or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0029DA: ;
    ITR(0x29DAU, 12);
    { /* 0029DA 0029da and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029DC: ;
    ITR(0x29DCU, 12);
    { /* 0029DC 0029dc or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0029DE: ;
    ITR(0x29DEU, 12);
    { /* 0029DE 0029de and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029E0: ;
    ITR(0x29E0U, 12);
    { /* 0029E0 0029e0 or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_0029E2: ;
    ITR(0x29E2U, 12);
    { /* 0029E2 0029e2 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029E4: ;
    ITR(0x29E4U, 12);
    { /* 0029E4 0029e4 or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0029E6: ;
    ITR(0x29E6U, 16);
    { /* 0029E6 0029e6 rts src=None dst=None */
        RTS();
    }
}

void fe_0029EC(void)
{
    FN_ENTER(0x29ECU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2F4U: goto L_0002F4;
        case 0x2FAU: goto L_0002FA;
        case 0x302U: goto L_000302;
        case 0x308U: goto L_000308;
        case 0x30EU: goto L_00030E;
        case 0x314U: goto L_000314;
        case 0x31AU: goto L_00031A;
        case 0x320U: goto L_000320;
        case 0x326U: goto L_000326;
        case 0x32CU: goto L_00032C;
        case 0x336U: goto L_000336;
        case 0x338U: goto L_000338;
        case 0x33EU: goto L_00033E;
        case 0x344U: goto L_000344;
        case 0x34AU: goto L_00034A;
        case 0x350U: goto L_000350;
        case 0x356U: goto L_000356;
        case 0x35AU: goto L_00035A;
        case 0x360U: goto L_000360;
        case 0x366U: goto L_000366;
        case 0x368U: goto L_000368;
        case 0x36EU: goto L_00036E;
        case 0x374U: goto L_000374;
        case 0x37AU: goto L_00037A;
        case 0x37EU: goto L_00037E;
        case 0x382U: goto L_000382;
        case 0x388U: goto L_000388;
        case 0x38EU: goto L_00038E;
        case 0x390U: goto L_000390;
        case 0x396U: goto L_000396;
        case 0x39CU: goto L_00039C;
        case 0x39EU: goto L_00039E;
        case 0x3A4U: goto L_0003A4;
        case 0x3A8U: goto L_0003A8;
        case 0x3AEU: goto L_0003AE;
        case 0x3B4U: goto L_0003B4;
        case 0x3B8U: goto L_0003B8;
        case 0x3BAU: goto L_0003BA;
        case 0x3BEU: goto L_0003BE;
        case 0x29E8U: goto L_0029E8;
        case 0x29EAU: goto L_0029EA;
        case 0x29F2U: goto L_0029F2;
        case 0x29F6U: goto L_0029F6;
        case 0x29F8U: goto L_0029F8;
        case 0x29FEU: goto L_0029FE;
        case 0x2A00U: goto L_002A00;
        case 0x2A04U: goto L_002A04;
        case 0x2A06U: goto L_002A06;
        case 0x2A08U: goto L_002A08;
        case 0x2A0CU: goto L_002A0C;
        case 0x2A0EU: goto L_002A0E;
        case 0x2A10U: goto L_002A10;
        case 0x2A12U: goto L_002A12;
        case 0x2A14U: goto L_002A14;
        case 0x2A1AU: goto L_002A1A;
        case 0x2A1CU: goto L_002A1C;
        case 0x2A1EU: goto L_002A1E;
        case 0x2A22U: goto L_002A22;
        case 0x2A26U: goto L_002A26;
        case 0x2A28U: goto L_002A28;
        case 0x2A2AU: goto L_002A2A;
        case 0x2A2CU: goto L_002A2C;
        case 0x2A2EU: goto L_002A2E;
        case 0x2A32U: goto L_002A32;
        case 0x2A34U: goto L_002A34;
        case 0x2A36U: goto L_002A36;
        case 0x2A38U: goto L_002A38;
        case 0x2A3AU: goto L_002A3A;
        case 0x2A3CU: goto L_002A3C;
        case 0x2A3EU: goto L_002A3E;
        case 0x2A40U: goto L_002A40;
        case 0x2A44U: goto L_002A44;
        case 0x2A46U: goto L_002A46;
        case 0x2A48U: goto L_002A48;
        case 0x2A4AU: goto L_002A4A;
        case 0x2A4CU: goto L_002A4C;
        case 0x2A50U: goto L_002A50;
        case 0x2A52U: goto L_002A52;
        case 0x2A54U: goto L_002A54;
        case 0x2A56U: goto L_002A56;
        case 0x2A58U: goto L_002A58;
        case 0x2A5AU: goto L_002A5A;
        case 0x2A5CU: goto L_002A5C;
        case 0x2A5EU: goto L_002A5E;
        case 0x2A60U: goto L_002A60;
        case 0x2A62U: goto L_002A62;
        case 0x2A64U: goto L_002A64;
        case 0x2A66U: goto L_002A66;
        case 0x2A68U: goto L_002A68;
        case 0x2A6AU: goto L_002A6A;
        case 0x2A6CU: goto L_002A6C;
        case 0x2A6EU: goto L_002A6E;
        case 0x2A70U: goto L_002A70;
        case 0x2A72U: goto L_002A72;
        case 0x2A74U: goto L_002A74;
        case 0x2A76U: goto L_002A76;
        case 0x2A78U: goto L_002A78;
        case 0x2A7AU: goto L_002A7A;
        case 0x2A7CU: goto L_002A7C;
        case 0x2A7EU: goto L_002A7E;
        case 0x2A80U: goto L_002A80;
        case 0x2A82U: goto L_002A82;
        case 0x2A84U: goto L_002A84;
        case 0x2A86U: goto L_002A86;
        case 0x2A88U: goto L_002A88;
        case 0x2A8AU: goto L_002A8A;
        case 0x2A8CU: goto L_002A8C;
        case 0x2A8EU: goto L_002A8E;
        case 0x2A90U: goto L_002A90;
        case 0x2A92U: goto L_002A92;
        case 0x2A94U: goto L_002A94;
        case 0x2A96U: goto L_002A96;
        case 0x2A98U: goto L_002A98;
        case 0x2A9AU: goto L_002A9A;
        case 0x2A9CU: goto L_002A9C;
        case 0x2AA0U: goto L_002AA0;
        case 0x2AA2U: goto L_002AA2;
        case 0x2AA4U: goto L_002AA4;
        case 0x2AA6U: goto L_002AA6;
        default: break; } }
    goto L_0029EC;
L_0002F4: ;
    ITR(0x2F4U, 20);
    { /* 0002F4 0002f4 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_0002FA: ;
    ITR(0x2FAU, 20);
    { /* 0002FA 0002fa move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t1 = 0x1U;
        wr16(0x948U, t1);
        }
    }
L_000302: ;
    ITR(0x302U, 20);
    { /* 000302 000302 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000308: ;
    ITR(0x308U, 20);
    { /* 000308 000308 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x30EU);
    }
L_00030E: ;
    ITR(0x30EU, 20);
    { /* 00030E 00030e jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x314U);
    }
L_000314: ;
    ITR(0x314U, 20);
    { /* 000314 000314 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x31AU);
    }
L_00031A: ;
    ITR(0x31AU, 20);
    { /* 00031A 00031a jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x320U);
    }
L_000320: ;
    ITR(0x320U, 20);
    { /* 000320 000320 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x326U);
    }
L_000326: ;
    ITR(0x326U, 20);
    { /* 000326 000326 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x32CU);
    }
L_00032C: ;
    ITR(0x32CU, 28);
    { /* 00032C 00032c cmpi.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x70000U;
        uint32_t t4 = 0x21D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000336: ;
    ITR(0x336U, 8);
    { /* 000336 000336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000344;
    }
L_000338: ;
    ITR(0x338U, 20);
    { /* 000338 000338 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x33EU);
    }
L_00033E: ;
    ITR(0x33EU, 20);
    { /* 00033E 00033e jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x344U);
    }
L_000344: ;
    ITR(0x344U, 20);
    { /* 000344 000344 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x34AU);
    }
L_00034A: ;
    ITR(0x34AU, 20);
    { /* 00034A 00034a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x350U);
    }
L_000350: ;
    ITR(0x350U, 20);
    { /* 000350 000350 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x356U);
    }
L_000356: ;
    ITR(0x356U, 18);
    { /* 000356 000356 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x35AU);
    }
L_00035A: ;
    ITR(0x35AU, 20);
    { /* 00035A 00035a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x360U);
    }
L_000360: ;
    ITR(0x360U, 12);
    { /* 000360 000360 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_000366: ;
    ITR(0x366U, 4);
    { /* 000366 000366 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000368: ;
    ITR(0x368U, 20);
    { /* 000368 000368 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x36EU);
    }
L_00036E: ;
    ITR(0x36EU, 20);
    { /* 00036E 00036e jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x374U);
    }
L_000374: ;
    ITR(0x374U, 12);
    { /* 000374 000374 lea.l src=EA(absl r=0 d=0 v=93a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x93AU;
    }
L_00037A: ;
    ITR(0x37AU, 8);
    { /* 00037A 00037a move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00037E: ;
    ITR(0x37EU, 18);
    { /* 00037E 00037e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0x382U);
    }
L_000382: ;
    ITR(0x382U, 20);
    { /* 000382 000382 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x388U);
    }
L_000388: ;
    ITR(0x388U, 12);
    { /* 000388 000388 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00038E: ;
    ITR(0x38EU, 4);
    { /* 00038E 00038e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000390: ;
    ITR(0x390U, 20);
    { /* 000390 000390 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x396U);
    }
L_000396: ;
    ITR(0x396U, 12);
    { /* 000396 000396 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00039C: ;
    ITR(0x39CU, 4);
    { /* 00039C 00039c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00039E: ;
    ITR(0x39EU, 20);
    { /* 00039E 00039e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x3A4U);
    }
L_0003A4: ;
    ITR(0x3A4U, 16);
    { /* 0003A4 0003a4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0003A8: ;
    ITR(0x3A8U, 12);
    { /* 0003A8 0003a8 lea.l src=EA(absl r=0 d=0 v=3c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3C4U;
    }
L_0003AE: ;
    ITR(0x3AEU, 12);
    { /* 0003AE 0003ae movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_0003B4: ;
    ITR(0x3B4U, 8);
    { /* 0003B4 0003b4 move.w src=EA(imm r=0 d=0 v=575) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x575U;
        SETW(d0, t1);
        }
    }
L_0003B8: ;
    ITR(0x3B8U, 12);
    { /* 0003B8 0003b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0003BA: ;
    ITR(0x3BAU, 10);
    { /* 0003BA 0003ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3B8U); goto L_0003B8; }
        }
    }
L_0003BE: ;
    ITR(0x3BEU, 12);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
L_0029E8: ;
    ITR(0x29E8U, 8);
    { /* 0029E8 0029e8 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_0029EA: ;
    ITR(0x29EAU, 16);
    { /* 0029EA 0029ea rts src=None dst=None */
        RTS();
    }
L_0029EC: ;
    ITR(0x29ECU, 16);
    { /* 0029EC 0029ec tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0029F2: ;
    ITR(0x29F2U, 10);
    { /* 0029F2 0029f2 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0029F6: ;
    ITR(0x29F6U, 4);
    { /* 0029F6 0029f6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_0029F8: ;
    ITR(0x29F8U, 20);
    { /* 0029F8 0029f8 movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21CCU);
    }
L_0029FE: ;
    ITR(0x29FEU, 4);
    { /* 0029FE 0029fe move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_002A00: ;
    ITR(0x2A00U, 8);
    { /* 002A00 002a00 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_002A04: ;
    ITR(0x2A04U, 8);
    { /* 002A04 002a04 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_002A06: ;
    ITR(0x2A06U, 8);
    { /* 002A06 002a06 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_002A08: ;
    ITR(0x2A08U, 8);
    { /* 002A08 002a08 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_002A0C: ;
    ITR(0x2A0CU, 16);
    { /* 002A0C 002a0c asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_002A0E: ;
    ITR(0x2A0EU, 8);
    { /* 002A0E 002a0e adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_002A10: ;
    ITR(0x2A10U, 10);
    { /* 002A10 002a10 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_002A12: ;
    ITR(0x2A12U, 8);
    { /* 002A12 002a12 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_002A14: ;
    ITR(0x2A14U, 12);
    { /* 002A14 002a14 movea.l src=EA(imm r=0 d=0 v=65a26) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x65A26U;
    }
L_002A1A: ;
    ITR(0x2A1AU, 12);
    { /* 002A1A 002a1a asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_002A1C: ;
    ITR(0x2A1CU, 8);
    { /* 002A1C 002a1c adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_002A1E: ;
    ITR(0x2A1EU, 16);
    { /* 002A1E 002a1e move.w src=EA(d16 r=0 d=2 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_002A22: ;
    ITR(0x2A22U, 16);
    { /* 002A22 002a22 movea.l src=EA(d16 r=0 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x4U));
    }
L_002A26: ;
    ITR(0x2A26U, 4);
    { /* 002A26 002a26 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_002A28: ;
    ITR(0x2A28U, 8);
    { /* 002A28 002a28 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_002A40;
    }
L_002A2A: ;
    ITR(0x2A2AU, 4);
    { /* 002A2A 002a2a neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_002A2C: ;
    ITR(0x2A2CU, 12);
    { /* 002A2C 002a2c sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_002A2E: ;
    ITR(0x2A2EU, 10);
    { /* 002A2E 002a2e bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x29E8U); goto L_0029E8; }
    }
L_002A32: ;
    ITR(0x2A32U, 12);
    { /* 002A32 002a32 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_002A34: ;
    ITR(0x2A34U, 8);
    { /* 002A34 002a34 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_002A36: ;
    ITR(0x2A36U, 10);
    { /* 002A36 002a36 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_002A38: ;
    ITR(0x2A38U, 8);
    { /* 002A38 002a38 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_002A3A: ;
    ITR(0x2A3AU, 10);
    { /* 002A3A 002a3a asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_002A3C: ;
    ITR(0x2A3CU, 8);
    { /* 002A3C 002a3c adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_002A3E: ;
    ITR(0x2A3EU, 10);
    { /* 002A3E 002a3e bra src=None dst=None cc=0 */
        goto L_002A50;
    }
L_002A40: ;
    ITR(0x2A40U, 8);
    { /* 002A40 002a40 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d0, t1);
        }
    }
L_002A44: ;
    ITR(0x2A44U, 8);
    { /* 002A44 002a44 sub.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_002A46: ;
    ITR(0x2A46U, 4);
    { /* 002A46 002a46 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_002A48: ;
    ITR(0x2A48U, 8);
    { /* 002A48 002a48 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_002A50;
    }
L_002A4A: ;
    ITR(0x2A4AU, 12);
    { /* 002A4A 002a4a sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_002A4C: ;
    ITR(0x2A4CU, 10);
    { /* 002A4C 002a4c bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x29E8U); goto L_0029E8; }
    }
L_002A50: ;
    ITR(0x2A50U, 4);
    { /* 002A50 002a50 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_002A52: ;
    ITR(0x2A52U, 4);
    { /* 002A52 002a52 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_002A54: ;
    ITR(0x2A54U, 4);
    { /* 002A54 002a54 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_002A56: ;
    ITR(0x2A56U, 4);
    { /* 002A56 002a56 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
    }
L_002A58: ;
    ITR(0x2A58U, 8);
    { /* 002A58 002a58 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_002A5A: ;
    ITR(0x2A5AU, 8);
    { /* 002A5A 002a5a move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_002A5C: ;
    ITR(0x2A5CU, 8);
    { /* 002A5C 002a5c move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_002A5E: ;
    ITR(0x2A5EU, 8);
    { /* 002A5E 002a5e move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_002A60: ;
    ITR(0x2A60U, 16);
    { /* 002A60 002a60 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_002A62: ;
    ITR(0x2A62U, 16);
    { /* 002A62 002a62 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_002A64: ;
    ITR(0x2A64U, 16);
    { /* 002A64 002a64 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_002A66: ;
    ITR(0x2A66U, 16);
    { /* 002A66 002a66 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_002A68: ;
    ITR(0x2A68U, 4);
    { /* 002A68 002a68 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_002A6A: ;
    ITR(0x2A6AU, 6);
    { /* 002A6A 002a6a or.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_002A6C: ;
    ITR(0x2A6CU, 6);
    { /* 002A6C 002a6c or.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_002A6E: ;
    ITR(0x2A6EU, 6);
    { /* 002A6E 002a6e or.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_002A70: ;
    ITR(0x2A70U, 6);
    { /* 002A70 002a70 not.l src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = (~t1) & 0xFFFFFFFFU;
        d4 = t2;
        }
    }
L_002A72: ;
    ITR(0x2A72U, 12);
    { /* 002A72 002a72 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A74: ;
    ITR(0x2A74U, 12);
    { /* 002A74 002a74 or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_002A76: ;
    ITR(0x2A76U, 12);
    { /* 002A76 002a76 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A78: ;
    ITR(0x2A78U, 12);
    { /* 002A78 002a78 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_002A7A: ;
    ITR(0x2A7AU, 12);
    { /* 002A7A 002a7a and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A7C: ;
    ITR(0x2A7CU, 12);
    { /* 002A7C 002a7c or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_002A7E: ;
    ITR(0x2A7EU, 12);
    { /* 002A7E 002a7e and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A80: ;
    ITR(0x2A80U, 12);
    { /* 002A80 002a80 or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_002A82: ;
    ITR(0x2A82U, 4);
    { /* 002A82 002a82 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_002A84: ;
    ITR(0x2A84U, 4);
    { /* 002A84 002a84 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_002A86: ;
    ITR(0x2A86U, 4);
    { /* 002A86 002a86 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_002A88: ;
    ITR(0x2A88U, 4);
    { /* 002A88 002a88 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_002A8A: ;
    ITR(0x2A8AU, 4);
    { /* 002A8A 002a8a swap.w src=None dst=EA(dn r=4 d=0 v=0) */
        d4 = (d4 << 16) | (d4 >> 16);
    }
L_002A8C: ;
    ITR(0x2A8CU, 12);
    { /* 002A8C 002a8c and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A8E: ;
    ITR(0x2A8EU, 12);
    { /* 002A8E 002a8e or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_002A90: ;
    ITR(0x2A90U, 12);
    { /* 002A90 002a90 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A92: ;
    ITR(0x2A92U, 12);
    { /* 002A92 002a92 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_002A94: ;
    ITR(0x2A94U, 12);
    { /* 002A94 002a94 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A96: ;
    ITR(0x2A96U, 12);
    { /* 002A96 002a96 or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_002A98: ;
    ITR(0x2A98U, 12);
    { /* 002A98 002a98 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A9A: ;
    ITR(0x2A9AU, 12);
    { /* 002A9A 002a9a or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_002A9C: ;
    ITR(0x2A9CU, 12);
    { /* 002A9C 002a9c adda.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x90U;
    }
L_002AA0: ;
    ITR(0x2AA0U, 12);
    { /* 002AA0 002aa0 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_002AA2: ;
    ITR(0x2AA2U, 10);
    { /* 002AA2 002aa2 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x2A50U); goto L_002A50; }
    }
L_002AA4: ;
    ITR(0x2AA4U, 8);
    { /* 002AA4 002aa4 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_002AA6: ;
    ITR(0x2AA6U, 16);
    { /* 002AA6 002aa6 rts src=None dst=None */
        RTS();
    }
}

void fe_002D52(void)
{
    FN_ENTER(0x2D52U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2D54U: goto L_002D54;
        case 0x2D56U: goto L_002D56;
        case 0x2D58U: goto L_002D58;
        case 0x2D5EU: goto L_002D5E;
        case 0x2D62U: goto L_002D62;
        case 0x2D68U: goto L_002D68;
        case 0x2D6AU: goto L_002D6A;
        case 0x2D6EU: goto L_002D6E;
        case 0x2D74U: goto L_002D74;
        case 0x2D76U: goto L_002D76;
        case 0x2D78U: goto L_002D78;
        case 0x2D7AU: goto L_002D7A;
        case 0x2D7EU: goto L_002D7E;
        case 0x2D80U: goto L_002D80;
        case 0x2D86U: goto L_002D86;
        case 0x2D8AU: goto L_002D8A;
        default: break; } }
L_002D52: ;
    ITR(0x2D52U, 4);
    { /* 002D52 002d52 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0xFU;
    }
L_002D54: ;
    ITR(0x2D54U, 4);
    { /* 002D54 002d54 move.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d2;
        d3 = t1;
        }
    }
L_002D56: ;
    ITR(0x2D56U, 14);
    { /* 002D56 002d56 lsl.l src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d3, 3, 32);
        d3 = t1;
        }
    }
L_002D58: ;
    ITR(0x2D58U, 20);
    { /* 002D58 002d58 movea.l src=EA(absl r=0 d=0 v=2ffa) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFAU);
    }
L_002D5E: ;
    ITR(0x2D5EU, 18);
    { /* 002D5E 002d5e movea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_002D62: ;
    ITR(0x2D62U, 22);
    { /* 002D62 002d62 adda.l src=EA(absl r=0 d=0 v=2ff6) dst=EA(an r=0 d=0 v=0) */
        a0 += rd32(0x2FF6U);
    }
L_002D68: ;
    ITR(0x2D68U, 4);
    { /* 002D68 002d68 move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = a0;
        d4 = t1;
        }
    }
L_002D6A: ;
    ITR(0x2D6AU, 20);
    { /* 002D6A 002d6a add.l src=EA(idx r=1 d=4 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd32((a1 + 0x4U + ((uint32_t)(int32_t)(int16_t)d3)));
        uint32_t t2 = d4;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_002D6E: ;
    ITR(0x2D6EU, 20);
    { /* 002D6E 002d6e movea.l src=EA(absl r=0 d=0 v=2ffe) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFEU);
    }
L_002D74: ;
    ITR(0x2D74U, 4);
    { /* 002D74 002d74 move.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d2;
        d3 = t1;
        }
    }
L_002D76: ;
    ITR(0x2D76U, 12);
    { /* 002D76 002d76 lsl.l src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d3, 2, 32);
        d3 = t1;
        }
    }
L_002D78: ;
    ITR(0x2D78U, 4);
    { /* 002D78 002d78 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_002D7A: ;
    ITR(0x2D7AU, 14);
    { /* 002D7A 002d7a move.b src=EA(idx r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_002D7E: ;
    ITR(0x2D7EU, 4);
    { /* 002D7E 002d7e movea.l src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = d4;
    }
L_002D80: ;
    ITR(0x2D80U, 20);
    { /* 002D80 002d80 jsr src=EA(absl r=0 d=0 v=2d8c) dst=None */
        CALL(fe_002D8C, 0x2D86U);
    }
L_002D86: ;
    ITR(0x2D86U, 10);
    { /* 002D86 002d86 dbcc.w src=None dst=EA(dn r=2 d=0 v=0) cc=1 */
        {
        SETW(d2, d2 - 1); if ((d2 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2D54U); goto L_002D54; }
        }
    }
L_002D8A: ;
    ITR(0x2D8AU, 16);
    { /* 002D8A 002d8a rts src=None dst=None */
        RTS();
    }
}

void fe_002DAA(void)
{
    FN_ENTER(0x2DAAU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2DACU: goto L_002DAC;
        case 0x2DB0U: goto L_002DB0;
        case 0x2DB4U: goto L_002DB4;
        default: break; } }
L_002DAA: ;
    ITR(0x2DAAU, 4);
    { /* 002DAA 002daa moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xFU;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_002DAC: ;
    ITR(0x2DACU, 18);
    { /* 002DAC 002dac jsr src=EA(pcd r=0 d=0 v=2db6) dst=None */
        CALL(fe_002DB6, 0x2DB0U);
    }
L_002DB0: ;
    ITR(0x2DB0U, 10);
    { /* 002DB0 002db0 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2DACU); goto L_002DAC; }
        }
    }
L_002DB4: ;
    ITR(0x2DB4U, 16);
    { /* 002DB4 002db4 rts src=None dst=None */
        RTS();
    }
}

void fe_002DB6(void)
{
    FN_ENTER(0x2DB6U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2DB8U: goto L_002DB8;
        case 0x2DBAU: goto L_002DBA;
        case 0x2DBCU: goto L_002DBC;
        case 0x2DC2U: goto L_002DC2;
        case 0x2DC6U: goto L_002DC6;
        case 0x2DCAU: goto L_002DCA;
        case 0x2DD0U: goto L_002DD0;
        case 0x2DD6U: goto L_002DD6;
        case 0x2DD8U: goto L_002DD8;
        case 0x2DDEU: goto L_002DDE;
        case 0x2DE0U: goto L_002DE0;
        case 0x2DE2U: goto L_002DE2;
        case 0x2DE4U: goto L_002DE4;
        case 0x2DE6U: goto L_002DE6;
        case 0x2DE8U: goto L_002DE8;
        case 0x2DEEU: goto L_002DEE;
        case 0x2DF2U: goto L_002DF2;
        case 0x2DF6U: goto L_002DF6;
        case 0x2DF8U: goto L_002DF8;
        case 0x2DFAU: goto L_002DFA;
        case 0x2DFCU: goto L_002DFC;
        case 0x2E00U: goto L_002E00;
        case 0x2E02U: goto L_002E02;
        case 0x2E06U: goto L_002E06;
        case 0x2E08U: goto L_002E08;
        case 0x2E0CU: goto L_002E0C;
        case 0x2E10U: goto L_002E10;
        case 0x2E14U: goto L_002E14;
        default: break; } }
L_002DB6: ;
    ITR(0x2DB6U, 4);
    { /* 002DB6 002db6 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_002DB8: ;
    ITR(0x2DB8U, 4);
    { /* 002DB8 002db8 move.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFF);
        SETB(d1, t1);
        }
    }
L_002DBA: ;
    ITR(0x2DBAU, 12);
    { /* 002DBA 002dba lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_002DBC: ;
    ITR(0x2DBCU, 20);
    { /* 002DBC 002dbc movea.l src=EA(absl r=0 d=0 v=2ffa) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x2FFAU);
    }
L_002DC2: ;
    ITR(0x2DC2U, 18);
    { /* 002DC2 002dc2 movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)));
    }
L_002DC6: ;
    ITR(0x2DC6U, 20);
    { /* 002DC6 002dc6 adda.l src=EA(idx r=0 d=4 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += rd32((a0 + 0x4U + ((uint32_t)(int32_t)(int16_t)d1)));
    }
L_002DCA: ;
    ITR(0x2DCAU, 14);
    { /* 002DCA 002dca suba.l src=EA(imm r=0 d=0 v=2bc) dst=EA(an r=1 d=0 v=0) */
        a1 -= 0x2BCU;
    }
L_002DD0: ;
    ITR(0x2DD0U, 14);
    { /* 002DD0 002dd0 cmpa.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(an r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFFFFFFFU; uint32_t t2 = a1; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_002DD6: ;
    ITR(0x2DD6U, 8);
    { /* 002DD6 002dd6 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_002E06;
    }
L_002DD8: ;
    ITR(0x2DD8U, 22);
    { /* 002DD8 002dd8 adda.l src=EA(absl r=0 d=0 v=2ff6) dst=EA(an r=1 d=0 v=0) */
        a1 += rd32(0x2FF6U);
    }
L_002DDE: ;
    ITR(0x2DDEU, 4);
    { /* 002DDE 002dde movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a1;
    }
L_002DE0: ;
    ITR(0x2DE0U, 4);
    { /* 002DE0 002de0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_002DE2: ;
    ITR(0x2DE2U, 4);
    { /* 002DE2 002de2 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_002DE4: ;
    ITR(0x2DE4U, 4);
    { /* 002DE4 002de4 move.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFF);
        SETB(d0, t1);
        }
    }
L_002DE6: ;
    ITR(0x2DE6U, 12);
    { /* 002DE6 002de6 lsl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_002DE8: ;
    ITR(0x2DE8U, 20);
    { /* 002DE8 002de8 movea.l src=EA(absl r=0 d=0 v=2ffe) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFEU);
    }
L_002DEE: ;
    ITR(0x2DEEU, 14);
    { /* 002DEE 002dee move.w src=EA(idx r=1 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d1, t1);
        }
    }
L_002DF2: ;
    ITR(0x2DF2U, 8);
    { /* 002DF2 002df2 cmp.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_002DF6: ;
    ITR(0x2DF6U, 8);
    { /* 002DF6 002df6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002E08;
    }
L_002DF8: ;
    ITR(0x2DF8U, 4);
    { /* 002DF8 002df8 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_002DFA: ;
    ITR(0x2DFAU, 6);
    { /* 002DFA 002dfa suba.l src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 -= d1;
    }
L_002DFC: ;
    ITR(0x2DFCU, 8);
    { /* 002DFC 002dfc move.w src=EA(imm r=0 d=0 v=2bb) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2BBU;
        SETW(d0, t1);
        }
    }
L_002E00: ;
    ITR(0x2E00U, 12);
    { /* 002E00 002e00 move.b src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_002E02: ;
    ITR(0x2E02U, 10);
    { /* 002E02 002e02 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2E00U); goto L_002E00; }
        }
    }
L_002E06: ;
    ITR(0x2E06U, 16);
    { /* 002E06 002e06 rts src=None dst=None */
        RTS();
    }
L_002E08: ;
    ITR(0x2E08U, 8);
    { /* 002E08 002e08 move.w src=EA(imm r=0 d=0 v=2bb) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2BBU;
        SETW(d0, t1);
        }
    }
L_002E0C: ;
    ITR(0x2E0CU, 12);
    { /* 002E0C 002e0c move.b src=EA(imm r=0 d=0 v=7f) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_002E10: ;
    ITR(0x2E10U, 10);
    { /* 002E10 002e10 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2E0CU); goto L_002E0C; }
        }
    }
L_002E14: ;
    ITR(0x2E14U, 16);
    { /* 002E14 002e14 rts src=None dst=None */
        RTS();
    }
}

void fe_002F92(void)
{
    FN_ENTER(0x2F92U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2F96U: goto L_002F96;
        case 0x2F9CU: goto L_002F9C;
        case 0x2F9EU: goto L_002F9E;
        case 0x2FA2U: goto L_002FA2;
        case 0x2FA4U: goto L_002FA4;
        case 0x2FA6U: goto L_002FA6;
        case 0x2FA8U: goto L_002FA8;
        case 0x2FAAU: goto L_002FAA;
        case 0x2FAEU: goto L_002FAE;
        case 0x2FB2U: goto L_002FB2;
        case 0x2FB8U: goto L_002FB8;
        case 0x2FBCU: goto L_002FBC;
        case 0x2FC0U: goto L_002FC0;
        case 0x2FC2U: goto L_002FC2;
        case 0x2FC4U: goto L_002FC4;
        case 0x2FC8U: goto L_002FC8;
        case 0x2FCEU: goto L_002FCE;
        case 0x2FD2U: goto L_002FD2;
        case 0x2FD4U: goto L_002FD4;
        case 0x2FD8U: goto L_002FD8;
        case 0x2FDAU: goto L_002FDA;
        case 0x2FDCU: goto L_002FDC;
        case 0x2FE0U: goto L_002FE0;
        case 0x2FE4U: goto L_002FE4;
        case 0x2FE8U: goto L_002FE8;
        case 0x2FECU: goto L_002FEC;
        case 0x2FEEU: goto L_002FEE;
        case 0x2FF0U: goto L_002FF0;
        case 0x2FF4U: goto L_002FF4;
        default: break; } }
L_002F92: ;
    ITR(0x2F92U, 8);
    { /* 002F92 002f92 move.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        SETW(d7, t1);
        }
    }
L_002F96: ;
    ITR(0x2F96U, 12);
    { /* 002F96 002f96 lea.l src=EA(absl r=0 d=0 v=b3fc) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xB3FCU;
    }
L_002F9C: ;
    ITR(0x2F9CU, 8);
    { /* 002F9C 002f9c move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d0, t1);
        }
    }
L_002F9E: ;
    ITR(0x2F9EU, 12);
    { /* 002F9E 002f9e move.b src=EA(d16 r=0 d=1 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U));
        SETB(d1, t1);
        }
    }
L_002FA2: ;
    ITR(0x2FA2U, 8);
    { /* 002FA2 002fa2 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_002FA4: ;
    ITR(0x2FA4U, 8);
    { /* 002FA4 002fa4 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_002FA6: ;
    ITR(0x2FA6U, 8);
    { /* 002FA6 002fa6 move.b src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_002FA8: ;
    ITR(0x2FA8U, 8);
    { /* 002FA8 002fa8 move.b src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_002FAA: ;
    ITR(0x2FAAU, 8);
    { /* 002FAA 002faa lea.l src=EA(d16 r=0 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x4U);
    }
L_002FAE: ;
    ITR(0x2FAEU, 10);
    { /* 002FAE 002fae dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2F9CU); goto L_002F9C; }
        }
    }
L_002FB2: ;
    ITR(0x2FB2U, 12);
    { /* 002FB2 002fb2 lea.l src=EA(absl r=0 d=0 v=b3f8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xB3F8U;
    }
L_002FB8: ;
    ITR(0x2FB8U, 8);
    { /* 002FB8 002fb8 lea.l src=EA(d16 r=0 d=3072 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0xC00U);
    }
L_002FBC: ;
    ITR(0x2FBCU, 8);
    { /* 002FBC 002fbc move.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        SETW(d0, t1);
        }
    }
L_002FC0: ;
    ITR(0x2FC0U, 20);
    { /* 002FC0 002fc0 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_002FC2: ;
    ITR(0x2FC2U, 20);
    { /* 002FC2 002fc2 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_002FC4: ;
    ITR(0x2FC4U, 10);
    { /* 002FC4 002fc4 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2FC0U); goto L_002FC0; }
        }
    }
L_002FC8: ;
    ITR(0x2FC8U, 12);
    { /* 002FC8 002fc8 lea.l src=EA(absl r=0 d=0 v=b3f8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xB3F8U;
    }
L_002FCE: ;
    ITR(0x2FCEU, 8);
    { /* 002FCE 002fce move.w src=EA(imm r=0 d=0 v=17f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x17FU;
        SETW(d0, t1);
        }
    }
L_002FD2: ;
    ITR(0x2FD2U, 12);
    { /* 002FD2 002fd2 move.l src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(a0);
        d1 = t1;
        }
    }
L_002FD4: ;
    ITR(0x2FD4U, 16);
    { /* 002FD4 002fd4 move.l src=EA(d16 r=0 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32((a0 + 0x4U));
        d2 = t1;
        }
    }
L_002FD8: ;
    ITR(0x2FD8U, 12);
    { /* 002FD8 002fd8 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_002FDA: ;
    ITR(0x2FDAU, 12);
    { /* 002FDA 002fda move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_002FDC: ;
    ITR(0x2FDCU, 10);
    { /* 002FDC 002fdc dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2FD8U); goto L_002FD8; }
        }
    }
L_002FE0: ;
    ITR(0x2FE0U, 8);
    { /* 002FE0 002fe0 move.w src=EA(imm r=0 d=0 v=17f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x17FU;
        SETW(d0, t1);
        }
    }
L_002FE4: ;
    ITR(0x2FE4U, 16);
    { /* 002FE4 002fe4 move.l src=EA(d16 r=1 d=-8 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32((a1 + 0xFFFFFFF8U));
        d1 = t1;
        }
    }
L_002FE8: ;
    ITR(0x2FE8U, 16);
    { /* 002FE8 002fe8 move.l src=EA(d16 r=1 d=-4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32((a1 + 0xFFFFFFFCU));
        d2 = t1;
        }
    }
L_002FEC: ;
    ITR(0x2FECU, 12);
    { /* 002FEC 002fec move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        }
    }
L_002FEE: ;
    ITR(0x2FEEU, 12);
    { /* 002FEE 002fee move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002FF0: ;
    ITR(0x2FF0U, 10);
    { /* 002FF0 002ff0 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2FECU); goto L_002FEC; }
        }
    }
L_002FF4: ;
    ITR(0x2FF4U, 16);
    { /* 002FF4 002ff4 rts src=None dst=None */
        RTS();
    }
}

void fe_003134(void)
{
    FN_ENTER(0x3134U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x3138U: goto L_003138;
        case 0x313CU: goto L_00313C;
        case 0x313EU: goto L_00313E;
        case 0x3140U: goto L_003140;
        case 0x3142U: goto L_003142;
        case 0x3144U: goto L_003144;
        case 0x3146U: goto L_003146;
        case 0x314AU: goto L_00314A;
        case 0x314EU: goto L_00314E;
        case 0x3152U: goto L_003152;
        case 0x3154U: goto L_003154;
        case 0x3156U: goto L_003156;
        case 0x315AU: goto L_00315A;
        case 0x3162U: goto L_003162;
        case 0x3164U: goto L_003164;
        case 0x3168U: goto L_003168;
        case 0x316AU: goto L_00316A;
        case 0x316EU: goto L_00316E;
        case 0x3172U: goto L_003172;
        case 0x3176U: goto L_003176;
        case 0x317EU: goto L_00317E;
        case 0x3180U: goto L_003180;
        case 0x3186U: goto L_003186;
        case 0x3190U: goto L_003190;
        case 0x3192U: goto L_003192;
        case 0x3196U: goto L_003196;
        case 0x3198U: goto L_003198;
        case 0x319CU: goto L_00319C;
        case 0x31A0U: goto L_0031A0;
        case 0x31A2U: goto L_0031A2;
        case 0x31AAU: goto L_0031AA;
        case 0x31B2U: goto L_0031B2;
        case 0x31B8U: goto L_0031B8;
        case 0x31BEU: goto L_0031BE;
        case 0x31C0U: goto L_0031C0;
        case 0x31C8U: goto L_0031C8;
        case 0x31D2U: goto L_0031D2;
        case 0x31DCU: goto L_0031DC;
        case 0x31E0U: goto L_0031E0;
        case 0x31E6U: goto L_0031E6;
        case 0x31E8U: goto L_0031E8;
        case 0x31EAU: goto L_0031EA;
        case 0x31ECU: goto L_0031EC;
        case 0x31EEU: goto L_0031EE;
        case 0x31F0U: goto L_0031F0;
        case 0x31F4U: goto L_0031F4;
        case 0x31F8U: goto L_0031F8;
        case 0x31FCU: goto L_0031FC;
        case 0x31FEU: goto L_0031FE;
        case 0x3200U: goto L_003200;
        case 0x3204U: goto L_003204;
        case 0x320CU: goto L_00320C;
        case 0x320EU: goto L_00320E;
        case 0x3212U: goto L_003212;
        case 0x3214U: goto L_003214;
        case 0x3218U: goto L_003218;
        case 0x321CU: goto L_00321C;
        case 0x3220U: goto L_003220;
        case 0x3228U: goto L_003228;
        case 0x322AU: goto L_00322A;
        case 0x3230U: goto L_003230;
        case 0x323AU: goto L_00323A;
        case 0x323CU: goto L_00323C;
        case 0x3240U: goto L_003240;
        case 0x3242U: goto L_003242;
        case 0x3246U: goto L_003246;
        case 0x324AU: goto L_00324A;
        case 0x324CU: goto L_00324C;
        case 0x3254U: goto L_003254;
        case 0x325CU: goto L_00325C;
        case 0x3262U: goto L_003262;
        case 0x3268U: goto L_003268;
        case 0x326AU: goto L_00326A;
        case 0x3272U: goto L_003272;
        case 0x327CU: goto L_00327C;
        case 0x3286U: goto L_003286;
        case 0x328AU: goto L_00328A;
        case 0x3290U: goto L_003290;
        case 0x3292U: goto L_003292;
        case 0x3294U: goto L_003294;
        case 0x3296U: goto L_003296;
        case 0x3298U: goto L_003298;
        case 0x329AU: goto L_00329A;
        case 0x329EU: goto L_00329E;
        case 0x32A2U: goto L_0032A2;
        case 0x32A6U: goto L_0032A6;
        case 0x32A8U: goto L_0032A8;
        case 0x32AAU: goto L_0032AA;
        case 0x32AEU: goto L_0032AE;
        case 0x32B6U: goto L_0032B6;
        case 0x32B8U: goto L_0032B8;
        case 0x32BCU: goto L_0032BC;
        case 0x32BEU: goto L_0032BE;
        case 0x32C2U: goto L_0032C2;
        case 0x32C6U: goto L_0032C6;
        case 0x32CAU: goto L_0032CA;
        case 0x32D2U: goto L_0032D2;
        case 0x32D4U: goto L_0032D4;
        case 0x32DAU: goto L_0032DA;
        case 0x32E4U: goto L_0032E4;
        case 0x32E6U: goto L_0032E6;
        case 0x32EAU: goto L_0032EA;
        case 0x32ECU: goto L_0032EC;
        case 0x32F0U: goto L_0032F0;
        case 0x32F4U: goto L_0032F4;
        case 0x32F6U: goto L_0032F6;
        case 0x32FEU: goto L_0032FE;
        case 0x3306U: goto L_003306;
        case 0x330CU: goto L_00330C;
        case 0x3312U: goto L_003312;
        case 0x3314U: goto L_003314;
        case 0x331CU: goto L_00331C;
        case 0x3326U: goto L_003326;
        case 0x3330U: goto L_003330;
        case 0x3334U: goto L_003334;
        case 0x333AU: goto L_00333A;
        case 0x333CU: goto L_00333C;
        case 0x333EU: goto L_00333E;
        case 0x3340U: goto L_003340;
        case 0x3342U: goto L_003342;
        case 0x3344U: goto L_003344;
        case 0x3348U: goto L_003348;
        case 0x334CU: goto L_00334C;
        case 0x3350U: goto L_003350;
        case 0x3352U: goto L_003352;
        case 0x3354U: goto L_003354;
        case 0x3358U: goto L_003358;
        case 0x3360U: goto L_003360;
        case 0x3362U: goto L_003362;
        case 0x3366U: goto L_003366;
        case 0x3368U: goto L_003368;
        case 0x336CU: goto L_00336C;
        case 0x3370U: goto L_003370;
        case 0x3374U: goto L_003374;
        case 0x337CU: goto L_00337C;
        case 0x337EU: goto L_00337E;
        case 0x3384U: goto L_003384;
        case 0x338EU: goto L_00338E;
        case 0x3390U: goto L_003390;
        case 0x3394U: goto L_003394;
        case 0x3396U: goto L_003396;
        case 0x339AU: goto L_00339A;
        case 0x339EU: goto L_00339E;
        case 0x33A0U: goto L_0033A0;
        case 0x33A8U: goto L_0033A8;
        case 0x33B0U: goto L_0033B0;
        case 0x33B6U: goto L_0033B6;
        case 0x33BCU: goto L_0033BC;
        case 0x33BEU: goto L_0033BE;
        case 0x33C6U: goto L_0033C6;
        case 0x33D0U: goto L_0033D0;
        case 0x33DAU: goto L_0033DA;
        case 0x33DEU: goto L_0033DE;
        case 0x33E4U: goto L_0033E4;
        case 0x33E8U: goto L_0033E8;
        case 0x33ECU: goto L_0033EC;
        case 0x33F0U: goto L_0033F0;
        case 0x33F4U: goto L_0033F4;
        case 0x33F8U: goto L_0033F8;
        case 0x33FCU: goto L_0033FC;
        case 0x3400U: goto L_003400;
        case 0x3404U: goto L_003404;
        case 0x3408U: goto L_003408;
        case 0x340CU: goto L_00340C;
        case 0x3410U: goto L_003410;
        case 0x3414U: goto L_003414;
        case 0x3418U: goto L_003418;
        case 0x341CU: goto L_00341C;
        default: break; } }
L_003134: ;
    ITR(0x3134U, 16);
    { /* 003134 003134 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_003138: ;
    ITR(0x3138U, 8);
    { /* 003138 003138 lea.l src=EA(pcd r=0 d=0 v=300a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x300AU;
    }
L_00313C: ;
    ITR(0x313CU, 4);
    { /* 00313C 00313c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_00313E: ;
    ITR(0x313EU, 4);
    { /* 00313E 00313e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_003140: ;
    ITR(0x3140U, 8);
    { /* 003140 003140 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_003142: ;
    ITR(0x3142U, 8);
    { /* 003142 003142 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_003144: ;
    ITR(0x3144U, 4);
    { /* 003144 003144 tst.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_003146: ;
    ITR(0x3146U, 8);
    { /* 003146 003146 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0031DC;
    }
L_00314A: ;
    ITR(0x314AU, 8);
    { /* 00314A 00314a lea.l src=EA(pcd r=0 d=0 v=3b38) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3B38U;
    }
L_00314E: ;
    ITR(0x314EU, 14);
    { /* 00314E 00314e move.b src=EA(idx r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d0, t1);
        }
    }
L_003152: ;
    ITR(0x3152U, 4);
    { /* 003152 003152 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003154: ;
    ITR(0x3154U, 4);
    { /* 003154 003154 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003156: ;
    ITR(0x3156U, 8);
    { /* 003156 003156 lea.l src=EA(pcd r=0 d=0 v=3f8c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3F8CU;
    }
L_00315A: ;
    ITR(0x315AU, 42);
    { /* 00315A 00315a move.l src=EA(idx r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b78) */
        { uint32_t t1 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0x3B78U, t1);
        }
    }
L_003162: ;
    ITR(0x3162U, 4);
    { /* 003162 003162 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_003164: ;
    ITR(0x3164U, 8);
    { /* 003164 003164 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_003168: ;
    ITR(0x3168U, 8);
    { /* 003168 003168 lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_00316A: ;
    ITR(0x316AU, 16);
    { /* 00316A 00316a movea.l src=EA(pcd r=0 d=0 v=2ffa) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFAU);
    }
L_00316E: ;
    ITR(0x316EU, 18);
    { /* 00316E 00316e movea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
    }
L_003172: ;
    ITR(0x3172U, 18);
    { /* 003172 003172 adda.l src=EA(pcd r=0 d=0 v=2ff6) dst=EA(an r=3 d=0 v=0) */
        a3 += rd32(0x2FF6U);
    }
L_003176: ;
    ITR(0x3176U, 42);
    { /* 003176 003176 move.l src=EA(idx r=1 d=4 v=0) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = rd32((a1 + 0x4U + ((uint32_t)(int32_t)(int16_t)d2)));
        wr32(0x3B94U, t1);
        }
    }
L_00317E: ;
    ITR(0x317EU, 4);
    { /* 00317E 00317e move.l src=EA(an r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a3;
        d0 = t1;
        }
    }
L_003180: ;
    ITR(0x3180U, 28);
    { /* 003180 003180 add.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3B94U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_003186: ;
    ITR(0x3186U, 36);
    { /* 003186 003186 subi.l src=EA(imm r=0 d=0 v=2bc) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = 0x2BCU;
        uint32_t t4 = 0x3B94U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_003190: ;
    ITR(0x3190U, 4);
    { /* 003190 003190 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_003192: ;
    ITR(0x3192U, 16);
    { /* 003192 003192 movea.l src=EA(pcd r=0 d=0 v=2ffe) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFEU);
    }
L_003196: ;
    ITR(0x3196U, 8);
    { /* 003196 003196 lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_003198: ;
    ITR(0x3198U, 14);
    { /* 003198 003198 move.w src=EA(idx r=1 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d0, t1);
        }
    }
L_00319C: ;
    ITR(0x319CU, 8);
    { /* 00319C 00319c cmp.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0031A0: ;
    ITR(0x31A0U, 8);
    { /* 0031A0 0031a0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0031C0;
    }
L_0031A2: ;
    ITR(0x31A2U, 40);
    { /* 0031A2 0031a2 move.l src=EA(pcd r=0 d=0 v=3b94) dst=EA(absl r=0 d=0 v=3b10) */
        { uint32_t t1 = rd32(0x3B94U);
        wr32(0x3B10U, t1);
        }
    }
L_0031AA: ;
    ITR(0x31AAU, 40);
    { /* 0031AA 0031aa move.l src=EA(pcd r=0 d=0 v=3b94) dst=EA(absl r=0 d=0 v=3b20) */
        { uint32_t t1 = rd32(0x3B94U);
        wr32(0x3B20U, t1);
        }
    }
L_0031B2: ;
    ITR(0x31B2U, 28);
    { /* 0031B2 0031b2 sub.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3b10) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3B10U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0031B8: ;
    ITR(0x31B8U, 20);
    { /* 0031B8 0031b8 clr.w src=None dst=EA(absl r=0 d=0 v=3b30) */
        wr16(0x3B30U, 0);
    }
L_0031BE: ;
    ITR(0x31BEU, 10);
    { /* 0031BE 0031be bra src=None dst=None cc=0 */
        goto L_0031DC;
    }
L_0031C0: ;
    ITR(0x31C0U, 20);
    { /* 0031C0 0031c0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b30) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B30U, t1);
        }
    }
L_0031C8: ;
    ITR(0x31C8U, 36);
    { /* 0031C8 0031c8 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b10) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B10U, t1);
        }
    }
L_0031D2: ;
    ITR(0x31D2U, 36);
    { /* 0031D2 0031d2 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b20) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B20U, t1);
        }
    }
L_0031DC: ;
    ITR(0x31DCU, 8);
    { /* 0031DC 0031dc andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0031E0: ;
    ITR(0x31E0U, 16);
    { /* 0031E0 0031e0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b8c) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x3B8CU, t1);
        }
    }
L_0031E6: ;
    ITR(0x31E6U, 4);
    { /* 0031E6 0031e6 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0031E8: ;
    ITR(0x31E8U, 4);
    { /* 0031E8 0031e8 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_0031EA: ;
    ITR(0x31EAU, 8);
    { /* 0031EA 0031ea move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_0031EC: ;
    ITR(0x31ECU, 8);
    { /* 0031EC 0031ec move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_0031EE: ;
    ITR(0x31EEU, 4);
    { /* 0031EE 0031ee tst.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0031F0: ;
    ITR(0x31F0U, 8);
    { /* 0031F0 0031f0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003286;
    }
L_0031F4: ;
    ITR(0x31F4U, 8);
    { /* 0031F4 0031f4 lea.l src=EA(pcd r=0 d=0 v=3b38) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3B38U;
    }
L_0031F8: ;
    ITR(0x31F8U, 14);
    { /* 0031F8 0031f8 move.b src=EA(idx r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d0, t1);
        }
    }
L_0031FC: ;
    ITR(0x31FCU, 4);
    { /* 0031FC 0031fc add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0031FE: ;
    ITR(0x31FEU, 4);
    { /* 0031FE 0031fe add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003200: ;
    ITR(0x3200U, 8);
    { /* 003200 003200 lea.l src=EA(pcd r=0 d=0 v=3f8c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3F8CU;
    }
L_003204: ;
    ITR(0x3204U, 42);
    { /* 003204 003204 move.l src=EA(idx r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b7c) */
        { uint32_t t1 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0x3B7CU, t1);
        }
    }
L_00320C: ;
    ITR(0x320CU, 4);
    { /* 00320C 00320c move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00320E: ;
    ITR(0x320EU, 8);
    { /* 00320E 00320e andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_003212: ;
    ITR(0x3212U, 8);
    { /* 003212 003212 lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_003214: ;
    ITR(0x3214U, 16);
    { /* 003214 003214 movea.l src=EA(pcd r=0 d=0 v=2ffa) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFAU);
    }
L_003218: ;
    ITR(0x3218U, 18);
    { /* 003218 003218 movea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
    }
L_00321C: ;
    ITR(0x321CU, 18);
    { /* 00321C 00321c adda.l src=EA(pcd r=0 d=0 v=2ff6) dst=EA(an r=4 d=0 v=0) */
        a4 += rd32(0x2FF6U);
    }
L_003220: ;
    ITR(0x3220U, 42);
    { /* 003220 003220 move.l src=EA(idx r=1 d=4 v=0) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = rd32((a1 + 0x4U + ((uint32_t)(int32_t)(int16_t)d2)));
        wr32(0x3B98U, t1);
        }
    }
L_003228: ;
    ITR(0x3228U, 4);
    { /* 003228 003228 move.l src=EA(an r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a4;
        d0 = t1;
        }
    }
L_00322A: ;
    ITR(0x322AU, 28);
    { /* 00322A 00322a add.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3B98U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_003230: ;
    ITR(0x3230U, 36);
    { /* 003230 003230 subi.l src=EA(imm r=0 d=0 v=2bc) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = 0x2BCU;
        uint32_t t4 = 0x3B98U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_00323A: ;
    ITR(0x323AU, 4);
    { /* 00323A 00323a moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_00323C: ;
    ITR(0x323CU, 16);
    { /* 00323C 00323c movea.l src=EA(pcd r=0 d=0 v=2ffe) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFEU);
    }
L_003240: ;
    ITR(0x3240U, 8);
    { /* 003240 003240 lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_003242: ;
    ITR(0x3242U, 14);
    { /* 003242 003242 move.w src=EA(idx r=1 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d0, t1);
        }
    }
L_003246: ;
    ITR(0x3246U, 8);
    { /* 003246 003246 cmp.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00324A: ;
    ITR(0x324AU, 8);
    { /* 00324A 00324a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00326A;
    }
L_00324C: ;
    ITR(0x324CU, 40);
    { /* 00324C 00324c move.l src=EA(pcd r=0 d=0 v=3b98) dst=EA(absl r=0 d=0 v=3b14) */
        { uint32_t t1 = rd32(0x3B98U);
        wr32(0x3B14U, t1);
        }
    }
L_003254: ;
    ITR(0x3254U, 40);
    { /* 003254 003254 move.l src=EA(pcd r=0 d=0 v=3b98) dst=EA(absl r=0 d=0 v=3b24) */
        { uint32_t t1 = rd32(0x3B98U);
        wr32(0x3B24U, t1);
        }
    }
L_00325C: ;
    ITR(0x325CU, 28);
    { /* 00325C 00325c sub.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3b14) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3B14U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_003262: ;
    ITR(0x3262U, 20);
    { /* 003262 003262 clr.w src=None dst=EA(absl r=0 d=0 v=3b32) */
        wr16(0x3B32U, 0);
    }
L_003268: ;
    ITR(0x3268U, 10);
    { /* 003268 003268 bra src=None dst=None cc=0 */
        goto L_003286;
    }
L_00326A: ;
    ITR(0x326AU, 20);
    { /* 00326A 00326a move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b32) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B32U, t1);
        }
    }
L_003272: ;
    ITR(0x3272U, 36);
    { /* 003272 003272 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b14) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B14U, t1);
        }
    }
L_00327C: ;
    ITR(0x327CU, 36);
    { /* 00327C 00327c move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b24) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B24U, t1);
        }
    }
L_003286: ;
    ITR(0x3286U, 8);
    { /* 003286 003286 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00328A: ;
    ITR(0x328AU, 16);
    { /* 00328A 00328a move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b8e) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x3B8EU, t1);
        }
    }
L_003290: ;
    ITR(0x3290U, 4);
    { /* 003290 003290 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_003292: ;
    ITR(0x3292U, 4);
    { /* 003292 003292 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_003294: ;
    ITR(0x3294U, 8);
    { /* 003294 003294 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_003296: ;
    ITR(0x3296U, 8);
    { /* 003296 003296 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_003298: ;
    ITR(0x3298U, 4);
    { /* 003298 003298 tst.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00329A: ;
    ITR(0x329AU, 8);
    { /* 00329A 00329a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003330;
    }
L_00329E: ;
    ITR(0x329EU, 8);
    { /* 00329E 00329e lea.l src=EA(pcd r=0 d=0 v=3b38) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3B38U;
    }
L_0032A2: ;
    ITR(0x32A2U, 14);
    { /* 0032A2 0032a2 move.b src=EA(idx r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d0, t1);
        }
    }
L_0032A6: ;
    ITR(0x32A6U, 4);
    { /* 0032A6 0032a6 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0032A8: ;
    ITR(0x32A8U, 4);
    { /* 0032A8 0032a8 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0032AA: ;
    ITR(0x32AAU, 8);
    { /* 0032AA 0032aa lea.l src=EA(pcd r=0 d=0 v=3f8c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3F8CU;
    }
L_0032AE: ;
    ITR(0x32AEU, 42);
    { /* 0032AE 0032ae move.l src=EA(idx r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b80) */
        { uint32_t t1 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0x3B80U, t1);
        }
    }
L_0032B6: ;
    ITR(0x32B6U, 4);
    { /* 0032B6 0032b6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0032B8: ;
    ITR(0x32B8U, 8);
    { /* 0032B8 0032b8 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0032BC: ;
    ITR(0x32BCU, 8);
    { /* 0032BC 0032bc lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0032BE: ;
    ITR(0x32BEU, 16);
    { /* 0032BE 0032be movea.l src=EA(pcd r=0 d=0 v=2ffa) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFAU);
    }
L_0032C2: ;
    ITR(0x32C2U, 18);
    { /* 0032C2 0032c2 movea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
    }
L_0032C6: ;
    ITR(0x32C6U, 18);
    { /* 0032C6 0032c6 adda.l src=EA(pcd r=0 d=0 v=2ff6) dst=EA(an r=5 d=0 v=0) */
        a5 += rd32(0x2FF6U);
    }
L_0032CA: ;
    ITR(0x32CAU, 42);
    { /* 0032CA 0032ca move.l src=EA(idx r=1 d=4 v=0) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = rd32((a1 + 0x4U + ((uint32_t)(int32_t)(int16_t)d2)));
        wr32(0x3B9CU, t1);
        }
    }
L_0032D2: ;
    ITR(0x32D2U, 4);
    { /* 0032D2 0032d2 move.l src=EA(an r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a5;
        d0 = t1;
        }
    }
L_0032D4: ;
    ITR(0x32D4U, 28);
    { /* 0032D4 0032d4 add.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3B9CU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0032DA: ;
    ITR(0x32DAU, 36);
    { /* 0032DA 0032da subi.l src=EA(imm r=0 d=0 v=2bc) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = 0x2BCU;
        uint32_t t4 = 0x3B9CU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0032E4: ;
    ITR(0x32E4U, 4);
    { /* 0032E4 0032e4 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0032E6: ;
    ITR(0x32E6U, 16);
    { /* 0032E6 0032e6 movea.l src=EA(pcd r=0 d=0 v=2ffe) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFEU);
    }
L_0032EA: ;
    ITR(0x32EAU, 8);
    { /* 0032EA 0032ea lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0032EC: ;
    ITR(0x32ECU, 14);
    { /* 0032EC 0032ec move.w src=EA(idx r=1 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d0, t1);
        }
    }
L_0032F0: ;
    ITR(0x32F0U, 8);
    { /* 0032F0 0032f0 cmp.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0032F4: ;
    ITR(0x32F4U, 8);
    { /* 0032F4 0032f4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003314;
    }
L_0032F6: ;
    ITR(0x32F6U, 40);
    { /* 0032F6 0032f6 move.l src=EA(pcd r=0 d=0 v=3b9c) dst=EA(absl r=0 d=0 v=3b18) */
        { uint32_t t1 = rd32(0x3B9CU);
        wr32(0x3B18U, t1);
        }
    }
L_0032FE: ;
    ITR(0x32FEU, 40);
    { /* 0032FE 0032fe move.l src=EA(pcd r=0 d=0 v=3b9c) dst=EA(absl r=0 d=0 v=3b28) */
        { uint32_t t1 = rd32(0x3B9CU);
        wr32(0x3B28U, t1);
        }
    }
L_003306: ;
    ITR(0x3306U, 28);
    { /* 003306 003306 sub.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3b18) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3B18U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_00330C: ;
    ITR(0x330CU, 20);
    { /* 00330C 00330c clr.w src=None dst=EA(absl r=0 d=0 v=3b34) */
        wr16(0x3B34U, 0);
    }
L_003312: ;
    ITR(0x3312U, 10);
    { /* 003312 003312 bra src=None dst=None cc=0 */
        goto L_003330;
    }
L_003314: ;
    ITR(0x3314U, 20);
    { /* 003314 003314 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b34) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B34U, t1);
        }
    }
L_00331C: ;
    ITR(0x331CU, 36);
    { /* 00331C 00331c move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b18) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B18U, t1);
        }
    }
L_003326: ;
    ITR(0x3326U, 36);
    { /* 003326 003326 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b28) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B28U, t1);
        }
    }
L_003330: ;
    ITR(0x3330U, 8);
    { /* 003330 003330 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_003334: ;
    ITR(0x3334U, 16);
    { /* 003334 003334 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b90) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x3B90U, t1);
        }
    }
L_00333A: ;
    ITR(0x333AU, 4);
    { /* 00333A 00333a moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_00333C: ;
    ITR(0x333CU, 4);
    { /* 00333C 00333c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_00333E: ;
    ITR(0x333EU, 8);
    { /* 00333E 00333e move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_003340: ;
    ITR(0x3340U, 8);
    { /* 003340 003340 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_003342: ;
    ITR(0x3342U, 4);
    { /* 003342 003342 tst.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_003344: ;
    ITR(0x3344U, 8);
    { /* 003344 003344 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0033DA;
    }
L_003348: ;
    ITR(0x3348U, 8);
    { /* 003348 003348 lea.l src=EA(pcd r=0 d=0 v=3b38) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3B38U;
    }
L_00334C: ;
    ITR(0x334CU, 14);
    { /* 00334C 00334c move.b src=EA(idx r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d0, t1);
        }
    }
L_003350: ;
    ITR(0x3350U, 4);
    { /* 003350 003350 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003352: ;
    ITR(0x3352U, 4);
    { /* 003352 003352 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003354: ;
    ITR(0x3354U, 8);
    { /* 003354 003354 lea.l src=EA(pcd r=0 d=0 v=3f8c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3F8CU;
    }
L_003358: ;
    ITR(0x3358U, 42);
    { /* 003358 003358 move.l src=EA(idx r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b84) */
        { uint32_t t1 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0x3B84U, t1);
        }
    }
L_003360: ;
    ITR(0x3360U, 4);
    { /* 003360 003360 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_003362: ;
    ITR(0x3362U, 8);
    { /* 003362 003362 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_003366: ;
    ITR(0x3366U, 8);
    { /* 003366 003366 lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_003368: ;
    ITR(0x3368U, 16);
    { /* 003368 003368 movea.l src=EA(pcd r=0 d=0 v=2ffa) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFAU);
    }
L_00336C: ;
    ITR(0x336CU, 18);
    { /* 00336C 00336c movea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
    }
L_003370: ;
    ITR(0x3370U, 18);
    { /* 003370 003370 adda.l src=EA(pcd r=0 d=0 v=2ff6) dst=EA(an r=6 d=0 v=0) */
        a6 += rd32(0x2FF6U);
    }
L_003374: ;
    ITR(0x3374U, 42);
    { /* 003374 003374 move.l src=EA(idx r=1 d=4 v=0) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = rd32((a1 + 0x4U + ((uint32_t)(int32_t)(int16_t)d2)));
        wr32(0x3BA0U, t1);
        }
    }
L_00337C: ;
    ITR(0x337CU, 4);
    { /* 00337C 00337c move.l src=EA(an r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a6;
        d0 = t1;
        }
    }
L_00337E: ;
    ITR(0x337EU, 28);
    { /* 00337E 00337e add.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3BA0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_003384: ;
    ITR(0x3384U, 36);
    { /* 003384 003384 subi.l src=EA(imm r=0 d=0 v=2bc) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = 0x2BCU;
        uint32_t t4 = 0x3BA0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_00338E: ;
    ITR(0x338EU, 4);
    { /* 00338E 00338e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_003390: ;
    ITR(0x3390U, 16);
    { /* 003390 003390 movea.l src=EA(pcd r=0 d=0 v=2ffe) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFEU);
    }
L_003394: ;
    ITR(0x3394U, 8);
    { /* 003394 003394 lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_003396: ;
    ITR(0x3396U, 14);
    { /* 003396 003396 move.w src=EA(idx r=1 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d0, t1);
        }
    }
L_00339A: ;
    ITR(0x339AU, 8);
    { /* 00339A 00339a cmp.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00339E: ;
    ITR(0x339EU, 8);
    { /* 00339E 00339e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0033BE;
    }
L_0033A0: ;
    ITR(0x33A0U, 40);
    { /* 0033A0 0033a0 move.l src=EA(pcd r=0 d=0 v=3ba0) dst=EA(absl r=0 d=0 v=3b1c) */
        { uint32_t t1 = rd32(0x3BA0U);
        wr32(0x3B1CU, t1);
        }
    }
L_0033A8: ;
    ITR(0x33A8U, 40);
    { /* 0033A8 0033a8 move.l src=EA(pcd r=0 d=0 v=3ba0) dst=EA(absl r=0 d=0 v=3b2c) */
        { uint32_t t1 = rd32(0x3BA0U);
        wr32(0x3B2CU, t1);
        }
    }
L_0033B0: ;
    ITR(0x33B0U, 28);
    { /* 0033B0 0033b0 sub.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3b1c) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3B1CU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0033B6: ;
    ITR(0x33B6U, 20);
    { /* 0033B6 0033b6 clr.w src=None dst=EA(absl r=0 d=0 v=3b36) */
        wr16(0x3B36U, 0);
    }
L_0033BC: ;
    ITR(0x33BCU, 10);
    { /* 0033BC 0033bc bra src=None dst=None cc=0 */
        goto L_0033DA;
    }
L_0033BE: ;
    ITR(0x33BEU, 20);
    { /* 0033BE 0033be move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b36) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B36U, t1);
        }
    }
L_0033C6: ;
    ITR(0x33C6U, 36);
    { /* 0033C6 0033c6 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b1c) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B1CU, t1);
        }
    }
L_0033D0: ;
    ITR(0x33D0U, 36);
    { /* 0033D0 0033d0 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b2c) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B2CU, t1);
        }
    }
L_0033DA: ;
    ITR(0x33DAU, 8);
    { /* 0033DA 0033da andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0033DE: ;
    ITR(0x33DEU, 16);
    { /* 0033DE 0033de move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b92) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x3B92U, t1);
        }
    }
L_0033E4: ;
    ITR(0x33E4U, 16);
    { /* 0033E4 0033e4 move.l src=EA(pcd r=0 d=0 v=3b7c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B7CU);
        d0 = t1;
        }
    }
L_0033E8: ;
    ITR(0x33E8U, 18);
    { /* 0033E8 0033e8 sub.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B78U);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0033EC: ;
    ITR(0x33ECU, 16);
    { /* 0033EC 0033ec move.l src=EA(pcd r=0 d=0 v=3b80) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B80U);
        d1 = t1;
        }
    }
L_0033F0: ;
    ITR(0x33F0U, 18);
    { /* 0033F0 0033f0 sub.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B78U);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_0033F4: ;
    ITR(0x33F4U, 16);
    { /* 0033F4 0033f4 move.l src=EA(pcd r=0 d=0 v=3b84) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B84U);
        d2 = t1;
        }
    }
L_0033F8: ;
    ITR(0x33F8U, 18);
    { /* 0033F8 0033f8 sub.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B78U);
        uint32_t t2 = d2;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_0033FC: ;
    ITR(0x33FCU, 16);
    { /* 0033FC 0033fc movea.l src=EA(pcd r=0 d=0 v=3b04) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3B04U);
    }
L_003400: ;
    ITR(0x3400U, 12);
    { /* 003400 003400 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_003404: ;
    ITR(0x3404U, 16);
    { /* 003404 003404 movea.l src=EA(pcd r=0 d=0 v=3b08) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3B08U);
    }
L_003408: ;
    ITR(0x3408U, 12);
    { /* 003408 003408 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_00340C: ;
    ITR(0x340CU, 16);
    { /* 00340C 00340c movea.l src=EA(pcd r=0 d=0 v=3b0c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3B0CU);
    }
L_003410: ;
    ITR(0x3410U, 12);
    { /* 003410 003410 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_003414: ;
    ITR(0x3414U, 16);
    { /* 003414 003414 movea.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0x3B78U);
    }
L_003418: ;
    ITR(0x3418U, 16);
    { /* 003418 003418 move_to_sr.w src=EA(imm r=0 d=0 v=2300) dst=None */
        set_sr(0x2300U);
    }
L_00341C: ;
    ITR(0x341CU, 16);
    { /* 00341C 00341c rts src=None dst=None */
        RTS();
    }
}

void fe_003A48(void)
{
    FN_ENTER(0x3A48U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x3A4EU: goto L_003A4E;
        case 0x3A52U: goto L_003A52;
        case 0x3A56U: goto L_003A56;
        case 0x3A58U: goto L_003A58;
        case 0x3A60U: goto L_003A60;
        case 0x3A62U: goto L_003A62;
        case 0x3A66U: goto L_003A66;
        case 0x3A6AU: goto L_003A6A;
        case 0x3A72U: goto L_003A72;
        case 0x3A74U: goto L_003A74;
        case 0x3A78U: goto L_003A78;
        case 0x3A7EU: goto L_003A7E;
        case 0x3A82U: goto L_003A82;
        case 0x3A84U: goto L_003A84;
        case 0x3A8CU: goto L_003A8C;
        case 0x3A8EU: goto L_003A8E;
        case 0x3A92U: goto L_003A92;
        case 0x3A96U: goto L_003A96;
        case 0x3A9EU: goto L_003A9E;
        case 0x3AA0U: goto L_003AA0;
        case 0x3AA4U: goto L_003AA4;
        case 0x3AAAU: goto L_003AAA;
        case 0x3AAEU: goto L_003AAE;
        case 0x3AB0U: goto L_003AB0;
        case 0x3AB8U: goto L_003AB8;
        case 0x3ABAU: goto L_003ABA;
        case 0x3ABEU: goto L_003ABE;
        case 0x3AC2U: goto L_003AC2;
        case 0x3ACAU: goto L_003ACA;
        case 0x3ACCU: goto L_003ACC;
        case 0x3AD0U: goto L_003AD0;
        case 0x3AD6U: goto L_003AD6;
        case 0x3ADAU: goto L_003ADA;
        case 0x3ADCU: goto L_003ADC;
        case 0x3AE4U: goto L_003AE4;
        case 0x3AE6U: goto L_003AE6;
        case 0x3AEAU: goto L_003AEA;
        case 0x3AEEU: goto L_003AEE;
        case 0x3AF6U: goto L_003AF6;
        case 0x3AF8U: goto L_003AF8;
        case 0x3AFCU: goto L_003AFC;
        case 0x3B02U: goto L_003B02;
        default: break; } }
L_003A48: ;
    ITR(0x3A48U, 20);
    { /* 003A48 003a48 jsr src=EA(absl r=0 d=0 v=384e) dst=None */
        CALL(fe_00384E, 0x3A4EU);
    }
L_003A4E: ;
    ITR(0x3A4EU, 16);
    { /* 003A4E 003a4e movea.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0x3B78U);
    }
L_003A52: ;
    ITR(0x3A52U, 18);
    { /* 003A52 003a52 cmpa.l src=EA(pcd r=0 d=0 v=3b94) dst=EA(an r=3 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B94U); uint32_t t2 = a3; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003A56: ;
    ITR(0x3A56U, 8);
    { /* 003A56 003a56 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_003A7E;
    }
L_003A58: ;
    ITR(0x3A58U, 20);
    { /* 003A58 003a58 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b30) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3B30U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A60: ;
    ITR(0x3A60U, 8);
    { /* 003A60 003a60 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003A74;
    }
L_003A62: ;
    ITR(0x3A62U, 18);
    { /* 003A62 003a62 suba.l src=EA(pcd r=0 d=0 v=3b94) dst=EA(an r=3 d=0 v=0) */
        a3 -= rd32(0x3B94U);
    }
L_003A66: ;
    ITR(0x3A66U, 18);
    { /* 003A66 003a66 adda.l src=EA(pcd r=0 d=0 v=3b10) dst=EA(an r=3 d=0 v=0) */
        a3 += rd32(0x3B10U);
    }
L_003A6A: ;
    ITR(0x3A6AU, 40);
    { /* 003A6A 003a6a move.l src=EA(pcd r=0 d=0 v=3b20) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = rd32(0x3B20U);
        wr32(0x3B94U, t1);
        }
    }
L_003A72: ;
    ITR(0x3A72U, 10);
    { /* 003A72 003a72 bra src=None dst=None cc=0 */
        goto L_003A7E;
    }
L_003A74: ;
    ITR(0x3A74U, 8);
    { /* 003A74 003a74 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x3BA4U;
    }
L_003A78: ;
    ITR(0x3A78U, 28);
    { /* 003A78 003a78 move.l src=EA(an r=3 d=0 v=0) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = a3;
        wr32(0x3B94U, t1);
        }
    }
L_003A7E: ;
    ITR(0x3A7EU, 18);
    { /* 003A7E 003a7e cmpa.l src=EA(pcd r=0 d=0 v=3b98) dst=EA(an r=4 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B98U); uint32_t t2 = a4; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003A82: ;
    ITR(0x3A82U, 8);
    { /* 003A82 003a82 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_003AAA;
    }
L_003A84: ;
    ITR(0x3A84U, 20);
    { /* 003A84 003a84 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b32) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3B32U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A8C: ;
    ITR(0x3A8CU, 8);
    { /* 003A8C 003a8c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003AA0;
    }
L_003A8E: ;
    ITR(0x3A8EU, 18);
    { /* 003A8E 003a8e suba.l src=EA(pcd r=0 d=0 v=3b98) dst=EA(an r=4 d=0 v=0) */
        a4 -= rd32(0x3B98U);
    }
L_003A92: ;
    ITR(0x3A92U, 18);
    { /* 003A92 003a92 adda.l src=EA(pcd r=0 d=0 v=3b14) dst=EA(an r=4 d=0 v=0) */
        a4 += rd32(0x3B14U);
    }
L_003A96: ;
    ITR(0x3A96U, 40);
    { /* 003A96 003a96 move.l src=EA(pcd r=0 d=0 v=3b24) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = rd32(0x3B24U);
        wr32(0x3B98U, t1);
        }
    }
L_003A9E: ;
    ITR(0x3A9EU, 10);
    { /* 003A9E 003a9e bra src=None dst=None cc=0 */
        goto L_003AAA;
    }
L_003AA0: ;
    ITR(0x3AA0U, 8);
    { /* 003AA0 003aa0 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x3BA4U;
    }
L_003AA4: ;
    ITR(0x3AA4U, 28);
    { /* 003AA4 003aa4 move.l src=EA(an r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = a4;
        wr32(0x3B98U, t1);
        }
    }
L_003AAA: ;
    ITR(0x3AAAU, 18);
    { /* 003AAA 003aaa cmpa.l src=EA(pcd r=0 d=0 v=3b9c) dst=EA(an r=5 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B9CU); uint32_t t2 = a5; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003AAE: ;
    ITR(0x3AAEU, 8);
    { /* 003AAE 003aae bcc src=None dst=None cc=13 */
        if (COND_13) goto L_003AD6;
    }
L_003AB0: ;
    ITR(0x3AB0U, 20);
    { /* 003AB0 003ab0 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b34) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3B34U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003AB8: ;
    ITR(0x3AB8U, 8);
    { /* 003AB8 003ab8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003ACC;
    }
L_003ABA: ;
    ITR(0x3ABAU, 18);
    { /* 003ABA 003aba suba.l src=EA(pcd r=0 d=0 v=3b9c) dst=EA(an r=5 d=0 v=0) */
        a5 -= rd32(0x3B9CU);
    }
L_003ABE: ;
    ITR(0x3ABEU, 18);
    { /* 003ABE 003abe adda.l src=EA(pcd r=0 d=0 v=3b18) dst=EA(an r=5 d=0 v=0) */
        a5 += rd32(0x3B18U);
    }
L_003AC2: ;
    ITR(0x3AC2U, 40);
    { /* 003AC2 003ac2 move.l src=EA(pcd r=0 d=0 v=3b28) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = rd32(0x3B28U);
        wr32(0x3B9CU, t1);
        }
    }
L_003ACA: ;
    ITR(0x3ACAU, 10);
    { /* 003ACA 003aca bra src=None dst=None cc=0 */
        goto L_003AD6;
    }
L_003ACC: ;
    ITR(0x3ACCU, 8);
    { /* 003ACC 003acc lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x3BA4U;
    }
L_003AD0: ;
    ITR(0x3AD0U, 28);
    { /* 003AD0 003ad0 move.l src=EA(an r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = a5;
        wr32(0x3B9CU, t1);
        }
    }
L_003AD6: ;
    ITR(0x3AD6U, 18);
    { /* 003AD6 003ad6 cmpa.l src=EA(pcd r=0 d=0 v=3ba0) dst=EA(an r=6 d=0 v=0) */
        { uint32_t t1 = rd32(0x3BA0U); uint32_t t2 = a6; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003ADA: ;
    ITR(0x3ADAU, 8);
    { /* 003ADA 003ada bcc src=None dst=None cc=13 */
        if (COND_13) goto L_003B02;
    }
L_003ADC: ;
    ITR(0x3ADCU, 20);
    { /* 003ADC 003adc cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b36) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3B36U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003AE4: ;
    ITR(0x3AE4U, 8);
    { /* 003AE4 003ae4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003AF8;
    }
L_003AE6: ;
    ITR(0x3AE6U, 18);
    { /* 003AE6 003ae6 suba.l src=EA(pcd r=0 d=0 v=3ba0) dst=EA(an r=6 d=0 v=0) */
        a6 -= rd32(0x3BA0U);
    }
L_003AEA: ;
    ITR(0x3AEAU, 18);
    { /* 003AEA 003aea adda.l src=EA(pcd r=0 d=0 v=3b1c) dst=EA(an r=6 d=0 v=0) */
        a6 += rd32(0x3B1CU);
    }
L_003AEE: ;
    ITR(0x3AEEU, 40);
    { /* 003AEE 003aee move.l src=EA(pcd r=0 d=0 v=3b2c) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = rd32(0x3B2CU);
        wr32(0x3BA0U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_003AF6: ;
    ITR(0x3AF6U, 10);
    { /* 003AF6 003af6 bra src=None dst=None cc=0 */
        goto L_003B02;
    }
L_003AF8: ;
    ITR(0x3AF8U, 8);
    { /* 003AF8 003af8 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x3BA4U;
    }
L_003AFC: ;
    ITR(0x3AFCU, 28);
    { /* 003AFC 003afc move.l src=EA(an r=6 d=0 v=0) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = a6;
        wr32(0x3BA0U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_003B02: ;
    ITR(0x3B02U, 16);
    { /* 003B02 003b02 rts src=None dst=None */
        RTS();
    }
}
