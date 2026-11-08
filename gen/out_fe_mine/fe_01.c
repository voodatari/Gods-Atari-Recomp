/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "fe.h"

void fe_000140(void)
{
    FN_ENTER(0x140U);
L_000140: ;
    ITR(0x140U);
    { /* 000140 000140 movea.l src=EA(imm r=0 d=0 v=1d74) dst=EA(an r=7 d=0 v=0) */
        a7 = 0x1D74U;
    }
L_000146: ;
    ITR(0x146U);
    { /* 000146 000146 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_00014A: ;
    ITR(0x14AU);
    { /* 00014A 00014a move.w src=EA(imm r=0 d=0 v=4e73) dst=EA(absl r=0 d=0 v=ac) */
        { uint32_t t1 = 0x4E73U;
        wr16(0xACU, t1);
        }
    }
L_000152: ;
    ITR(0x152U);
    { /* 000152 000152 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=70) */
        { uint32_t t1 = 0xACU;
        wr32(0x70U, t1);
        }
    }
L_00015C: ;
    ITR(0x15CU);
    { /* 00015C 00015c move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=120) */
        { uint32_t t1 = 0xACU;
        wr32(0x120U, t1);
        }
    }
L_000166: ;
    ITR(0x166U);
    { /* 000166 000166 move.b src=EA(imm r=0 d=0 v=81) dst=EA(absl r=0 d=0 v=fffa07) */
        { uint32_t t1 = 0x81U;
        wr8(0xFFFA07U, t1);
        }
    }
L_00016E: ;
    ITR(0x16EU);
    { /* 00016E 00016e move.b src=EA(imm r=0 d=0 v=40) dst=EA(absl r=0 d=0 v=fffa09) */
        { uint32_t t1 = 0x40U;
        wr8(0xFFFA09U, t1);
        }
    }
L_000176: ;
    ITR(0x176U);
    { /* 000176 000176 move.b src=EA(imm r=0 d=0 v=81) dst=EA(absl r=0 d=0 v=fffa13) */
        { uint32_t t1 = 0x81U;
        wr8(0xFFFA13U, t1);
        }
    }
L_00017E: ;
    ITR(0x17EU);
    { /* 00017E 00017e move.b src=EA(imm r=0 d=0 v=40) dst=EA(absl r=0 d=0 v=fffa15) */
        { uint32_t t1 = 0x40U;
        wr8(0xFFFA15U, t1);
        }
    }
L_000186: ;
    ITR(0x186U);
    { /* 000186 000186 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=100) */
        { uint32_t t1 = 0xACU;
        wr32(0x100U, t1);
        }
    }
L_000190: ;
    ITR(0x190U);
    { /* 000190 000190 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=104) */
        { uint32_t t1 = 0xACU;
        wr32(0x104U, t1);
        }
    }
L_00019A: ;
    ITR(0x19AU);
    { /* 00019A 00019a move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=108) */
        { uint32_t t1 = 0xACU;
        wr32(0x108U, t1);
        }
    }
L_0001A4: ;
    ITR(0x1A4U);
    { /* 0001A4 0001a4 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=110) */
        { uint32_t t1 = 0xACU;
        wr32(0x110U, t1);
        }
    }
L_0001AE: ;
    ITR(0x1AEU);
    { /* 0001AE 0001ae move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=114) */
        { uint32_t t1 = 0xACU;
        wr32(0x114U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0001B8: ;
    ITR(0x1B8U);
    { /* 0001B8 0001b8 jsr src=EA(absl r=0 d=0 v=1f34) dst=None */
        CALL(fe_001F34, 0x1BEU);
    }
L_0001BE: ;
    ITR(0x1BEU);
    { /* 0001BE 0001be move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=11c) */
        { uint32_t t1 = 0xACU;
        wr32(0x11CU, t1);
        }
    }
L_0001C8: ;
    ITR(0x1C8U);
    { /* 0001C8 0001c8 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=124) */
        { uint32_t t1 = 0xACU;
        wr32(0x124U, t1);
        }
    }
L_0001D2: ;
    ITR(0x1D2U);
    { /* 0001D2 0001d2 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=128) */
        { uint32_t t1 = 0xACU;
        wr32(0x128U, t1);
        }
    }
L_0001DC: ;
    ITR(0x1DCU);
    { /* 0001DC 0001dc move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=12c) */
        { uint32_t t1 = 0xACU;
        wr32(0x12CU, t1);
        }
    }
L_0001E6: ;
    ITR(0x1E6U);
    { /* 0001E6 0001e6 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=130) */
        { uint32_t t1 = 0xACU;
        wr32(0x130U, t1);
        }
    }
L_0001F0: ;
    ITR(0x1F0U);
    { /* 0001F0 0001f0 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=134) */
        { uint32_t t1 = 0xACU;
        wr32(0x134U, t1);
        }
    }
L_0001FA: ;
    ITR(0x1FAU);
    { /* 0001FA 0001fa move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=138) */
        { uint32_t t1 = 0xACU;
        wr32(0x138U, t1);
        }
    }
L_000204: ;
    ITR(0x204U);
    { /* 000204 000204 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=13c) */
        { uint32_t t1 = 0xACU;
        wr32(0x13CU, t1);
        }
    }
L_00020E: ;
    ITR(0x20EU);
    { /* 00020E 00020e move_to_sr.w src=EA(imm r=0 d=0 v=2300) dst=None */
        set_sr(0x2300U);
    }
L_000212: ;
    ITR(0x212U);
    { /* 000212 000212 move.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21cc) */
        { uint32_t t1 = 0x70000U;
        wr32(0x21CCU, t1);
        }
    }
L_00021C: ;
    ITR(0x21CU);
    { /* 00021C 00021c move.l src=EA(imm r=0 d=0 v=78000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x78000U;
        wr32(0x21D0U, t1);
        }
    }
L_000226: ;
    ITR(0x226U);
    { /* 000226 000226 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_00022C: ;
    ITR(0x22CU);
    { /* 00022C 00022c clr.w src=None dst=EA(absl r=0 d=0 v=948) */
        wr16(0x948U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000232: ;
    ITR(0x232U);
    { /* 000232 000232 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x238U);
    }
L_000238: ;
    ITR(0x238U);
    { /* 000238 000238 lea.l src=EA(absl r=0 d=0 v=21d6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x21D6U;
    }
L_00023E: ;
    ITR(0x23EU);
    { /* 00023E 00023e lea.l src=EA(absl r=0 d=0 v=ff8240) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xFF8240U;
    }
L_000244: ;
    ITR(0x244U);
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
    ITR(0x248U);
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
    ITR(0x24CU);
    { /* 00024C 00024c lea.l src=EA(pcd r=0 d=0 v=258) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x258U;
    }
L_000250: ;
    ITR(0x250U);
    { /* 000250 000250 move.l src=EA(an r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=84) */
        { uint32_t t1 = a0;
        wr32(0x84U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_000256: ;
    ITR(0x256U);
    { /* 000256 000256 trap src=None dst=None */
        host_trap(1, 0x258U); 
    }
    { fe_000258(); return; }
}

void fe_00028E(void)
{
    FN_ENTER(0x28EU);
L_00028E: ;
    ITR(0x28EU);
    { /* 00028E 00028e ori.b src=EA(imm r=0 d=0 v=c4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xC4U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_000292: ;
    ITR(0x292U);
    { /* 000292 000292 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000298: ;
    ITR(0x298U);
    { /* 000298 000298 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0002F4;
    }
L_00029C: ;
    ITR(0x29CU);
    { /* 00029C 00029c cmpi.l src=EA(imm r=0 d=0 v=1dd0) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1DD0U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0002A6: ;
    ITR(0x2A6U);
    { /* 0002A6 0002a6 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x292U); goto L_000292; }
    }
L_0002A8: ;
    ITR(0x2A8U);
    { /* 0002A8 0002a8 move.w src=EA(imm r=0 d=0 v=c8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xC8U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0002AC: ;
    ITR(0x2ACU);
    { /* 0002AC 0002ac jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x2B2U);
    }
L_0002B2: ;
    ITR(0x2B2U);
    { /* 0002B2 0002b2 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2ACU); goto L_0002AC; }
        }
    }
L_0002B6: ;
    ITR(0x2B6U);
    { /* 0002B6 0002b6 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x5U;
    }
L_0002B8: ;
    ITR(0x2B8U);
    { /* 0002B8 0002b8 move.w src=EA(imm r=0 d=0 v=df05) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xDF05U;
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0002BC: ;
    ITR(0x2BCU);
    { /* 0002BC 0002bc jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x2C2U);
    }
L_0002C2: ;
    ITR(0x2C2U);
    { /* 0002C2 0002c2 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x5U;
    }
L_0002C4: ;
    ITR(0x2C4U);
    { /* 0002C4 0002c4 move.w src=EA(imm r=0 d=0 v=a0fa) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xA0FAU;
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { fe_0002C8(); return; }
L_0002F4: ;
    ITR(0x2F4U);
    { /* 0002F4 0002f4 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_0002FA: ;
    ITR(0x2FAU);
    { /* 0002FA 0002fa move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t1 = 0x1U;
        wr16(0x948U, t1);
        }
    }
L_000302: ;
    ITR(0x302U);
    { /* 000302 000302 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000308: ;
    ITR(0x308U);
    { /* 000308 000308 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x30EU);
    }
L_00030E: ;
    ITR(0x30EU);
    { /* 00030E 00030e jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x314U);
    }
L_000314: ;
    ITR(0x314U);
    { /* 000314 000314 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x31AU);
    }
L_00031A: ;
    ITR(0x31AU);
    { /* 00031A 00031a jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x320U);
    }
L_000320: ;
    ITR(0x320U);
    { /* 000320 000320 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x326U);
    }
L_000326: ;
    ITR(0x326U);
    { /* 000326 000326 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x32CU);
    }
L_00032C: ;
    ITR(0x32CU);
    { /* 00032C 00032c cmpi.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x70000U;
        uint32_t t4 = 0x21D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000336: ;
    ITR(0x336U);
    { /* 000336 000336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000344;
    }
L_000338: ;
    ITR(0x338U);
    { /* 000338 000338 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x33EU);
    }
L_00033E: ;
    ITR(0x33EU);
    { /* 00033E 00033e jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x344U);
    }
L_000344: ;
    ITR(0x344U);
    { /* 000344 000344 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x34AU);
    }
L_00034A: ;
    ITR(0x34AU);
    { /* 00034A 00034a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x350U);
    }
L_000350: ;
    ITR(0x350U);
    { /* 000350 000350 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x356U);
    }
L_000356: ;
    ITR(0x356U);
    { /* 000356 000356 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x35AU);
    }
L_00035A: ;
    ITR(0x35AU);
    { /* 00035A 00035a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x360U);
    }
L_000360: ;
    ITR(0x360U);
    { /* 000360 000360 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_000366: ;
    ITR(0x366U);
    { /* 000366 000366 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000368: ;
    ITR(0x368U);
    { /* 000368 000368 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x36EU);
    }
L_00036E: ;
    ITR(0x36EU);
    { /* 00036E 00036e jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x374U);
    }
L_000374: ;
    ITR(0x374U);
    { /* 000374 000374 lea.l src=EA(absl r=0 d=0 v=93a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x93AU;
    }
L_00037A: ;
    ITR(0x37AU);
    { /* 00037A 00037a move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00037E: ;
    ITR(0x37EU);
    { /* 00037E 00037e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0x382U);
    }
L_000382: ;
    ITR(0x382U);
    { /* 000382 000382 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x388U);
    }
L_000388: ;
    ITR(0x388U);
    { /* 000388 000388 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00038E: ;
    ITR(0x38EU);
    { /* 00038E 00038e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000390: ;
    ITR(0x390U);
    { /* 000390 000390 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x396U);
    }
L_000396: ;
    ITR(0x396U);
    { /* 000396 000396 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00039C: ;
    ITR(0x39CU);
    { /* 00039C 00039c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00039E: ;
    ITR(0x39EU);
    { /* 00039E 00039e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x3A4U);
    }
L_0003A4: ;
    ITR(0x3A4U);
    { /* 0003A4 0003a4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0003A8: ;
    ITR(0x3A8U);
    { /* 0003A8 0003a8 lea.l src=EA(absl r=0 d=0 v=3c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3C4U;
    }
L_0003AE: ;
    ITR(0x3AEU);
    { /* 0003AE 0003ae movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_0003B4: ;
    ITR(0x3B4U);
    { /* 0003B4 0003b4 move.w src=EA(imm r=0 d=0 v=575) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x575U;
        SETW(d0, t1);
        }
    }
L_0003B8: ;
    ITR(0x3B8U);
    { /* 0003B8 0003b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0003BA: ;
    ITR(0x3BAU);
    { /* 0003BA 0003ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3B8U); goto L_0003B8; }
        }
    }
L_0003BE: ;
    ITR(0x3BEU);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
}

void fe_000352(void)
{
    FN_ENTER(0x352U);
L_000352: ;
    ITR(0x352U);
    { /* 000352 000352 ori.b src=EA(imm r=0 d=0 v=42) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x42U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_000356: ;
    ITR(0x356U);
    { /* 000356 000356 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x35AU);
    }
L_00035A: ;
    ITR(0x35AU);
    { /* 00035A 00035a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x360U);
    }
L_000360: ;
    ITR(0x360U);
    { /* 000360 000360 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_000366: ;
    ITR(0x366U);
    { /* 000366 000366 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000368: ;
    ITR(0x368U);
    { /* 000368 000368 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x36EU);
    }
L_00036E: ;
    ITR(0x36EU);
    { /* 00036E 00036e jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x374U);
    }
L_000374: ;
    ITR(0x374U);
    { /* 000374 000374 lea.l src=EA(absl r=0 d=0 v=93a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x93AU;
    }
L_00037A: ;
    ITR(0x37AU);
    { /* 00037A 00037a move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00037E: ;
    ITR(0x37EU);
    { /* 00037E 00037e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0x382U);
    }
L_000382: ;
    ITR(0x382U);
    { /* 000382 000382 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x388U);
    }
L_000388: ;
    ITR(0x388U);
    { /* 000388 000388 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00038E: ;
    ITR(0x38EU);
    { /* 00038E 00038e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000390: ;
    ITR(0x390U);
    { /* 000390 000390 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x396U);
    }
L_000396: ;
    ITR(0x396U);
    { /* 000396 000396 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00039C: ;
    ITR(0x39CU);
    { /* 00039C 00039c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00039E: ;
    ITR(0x39EU);
    { /* 00039E 00039e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x3A4U);
    }
L_0003A4: ;
    ITR(0x3A4U);
    { /* 0003A4 0003a4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0003A8: ;
    ITR(0x3A8U);
    { /* 0003A8 0003a8 lea.l src=EA(absl r=0 d=0 v=3c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3C4U;
    }
L_0003AE: ;
    ITR(0x3AEU);
    { /* 0003AE 0003ae movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_0003B4: ;
    ITR(0x3B4U);
    { /* 0003B4 0003b4 move.w src=EA(imm r=0 d=0 v=575) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x575U;
        SETW(d0, t1);
        }
    }
L_0003B8: ;
    ITR(0x3B8U);
    { /* 0003B8 0003b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0003BA: ;
    ITR(0x3BAU);
    { /* 0003BA 0003ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3B8U); goto L_0003B8; }
        }
    }
L_0003BE: ;
    ITR(0x3BEU);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
}

void fe_000446(void)
{
    FN_ENTER(0x446U);
L_000446: ;
    ITR(0x446U);
    { /* 000446 000446 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d4);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        }
    }
L_00044A: ;
    ITR(0x44AU);
    { /* 00044A 00044a link.w src=None dst=EA(an r=6 d=0 v=0) */
        PUSH32(a6); a6 = a7; a7 += 0xFFFFFFE2U;
    }
L_00044E: ;
    ITR(0x44EU);
    { /* 00044E 00044e move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_000450: ;
    ITR(0x450U);
    { /* 000450 000450 andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_000454: ;
    ITR(0x454U);
    { /* 000454 000454 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=-28 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0xFFFFFFE4U), t1);
        }
    }
L_000458: ;
    ITR(0x458U);
    { /* 000458 000458 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_00045A: ;
    ITR(0x45AU);
    { /* 00045A 00045a cmp.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00045E: ;
    ITR(0x45EU);
    { /* 00045E 00045e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_000466;
    }
L_000460: ;
    ITR(0x460U);
    { /* 000460 000460 cmp.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_000464: ;
    ITR(0x464U);
    { /* 000464 000464 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00046A;
    }
L_000466: ;
    ITR(0x466U);
    { /* 000466 000466 move.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        SETW(d0, t1);
        }
    }
L_00046A: ;
    ITR(0x46AU);
    { /* 00046A 00046a move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=-30 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0xFFFFFFE2U), t1);
        }
    }
L_00046E: ;
    ITR(0x46EU);
    { /* 00046E 00046e move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=-22 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0xFFFFFFEAU), t1);
        }
    }
L_000472: ;
    ITR(0x472U);
    { /* 000472 000472 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=6 d=-18 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a6 + 0xFFFFFFEEU), t1);
        }
    }
L_000476: ;
    ITR(0x476U);
    { /* 000476 000476 move.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=6 d=-8 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16((a6 + 0xFFFFFFF8U), t1);
        }
    }
L_00047A: ;
    ITR(0x47AU);
    { /* 00047A 00047a move.l src=EA(an r=0 d=0 v=0) dst=EA(d16 r=6 d=-12 v=0) */
        { uint32_t t1 = a0;
        wr32((a6 + 0xFFFFFFF4U), t1);
        }
    }
L_00047E: ;
    ITR(0x47EU);
    { /* 00047E 00047e ror.l src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d4, 3, 32);
        d4 = t1;
        }
    }
L_000480: ;
    ITR(0x480U);
    { /* 000480 000480 andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_000484: ;
    ITR(0x484U);
    { /* 000484 000484 eori.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFF);
        uint32_t t3 = (t2 ^ t1) & 0xFFU;
        SETB(d4, t3);
        }
    }
L_000488: ;
    ITR(0x488U);
    { /* 000488 000488 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d4, t3);
        }
    }
L_00048A: ;
    ITR(0x48AU);
    { /* 00048A 00048a move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=6 d=-16 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a6 + 0xFFFFFFF0U), t1);
        }
    }
L_00048E: ;
    ITR(0x48EU);
    { /* 00048E 00048e clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_000490: ;
    ITR(0x490U);
    { /* 000490 000490 rol.l src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d4, 1, 32);
        d4 = t1;
        }
    }
L_000492: ;
    ITR(0x492U);
    { /* 000492 000492 move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=6 d=-14 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a6 + 0xFFFFFFF2U), t1);
        }
    }
L_000496: ;
    ITR(0x496U);
    { /* 000496 000496 moveq.l src=EA(imm r=0 d=0 v=15) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x15U;
    }
L_000498: ;
    ITR(0x498U);
    { /* 000498 000498 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00049A: ;
    ITR(0x49AU);
    { /* 00049A 00049a move.w src=EA(d16 r=6 d=-30 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE2U));
        SETW(d3, t1);
        }
    }
L_00049E: ;
    ITR(0x49EU);
    { /* 00049E 00049e mulu.w src=EA(imm r=0 d=0 v=a0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF) * 0xA0U;
        d3 = t1;
        }
    }
L_0004A2: ;
    ITR(0x4A2U);
    { /* 0004A2 0004a2 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0004A4: ;
    ITR(0x4A4U);
    { /* 0004A4 0004a4 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_000544;
    }
L_0004A8: ;
    ITR(0x4A8U);
    { /* 0004A8 0004a8 ext.l src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = SX16(d1);
    }
L_0004AA: ;
    ITR(0x4AAU);
    { /* 0004AA 0004aa divu.w src=EA(d16 r=6 d=-30 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t dv_ = rd16((a6 + 0xFFFFFFE2U)); if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d1, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d1 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
    { fe_0004AE(); return; }
L_000544: ;
    ITR(0x544U);
    { /* 000544 000544 bsr src=None dst=None cc=1 */
        CALL(fe_00081C, 0x548U);
    }
L_000548: ;
    ITR(0x548U);
    { /* 000548 000548 unlk src=None dst=EA(an r=6 d=0 v=0) */
        a7 = a6; a6 = POP32();
    }
L_00054A: ;
    ITR(0x54AU);
    { /* 00054A 00054a move.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d1;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00054C: ;
    ITR(0x54CU);
    { /* 00054C 00054c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_000550: ;
    ITR(0x550U);
    { /* 000550 000550 rts src=None dst=None */
        RTS();
    }
}

void fe_0004CE(void)
{
    FN_ENTER(0x4CEU);
L_0004CE: ;
    ITR(0x4CEU);
    { /* 0004CE 0004ce linef src=None dst=None */
        host_illegal(0x4CEU);
    }
}

void fe_000552(void)
{
    FN_ENTER(0x552U);
L_000552: ;
    ITR(0x552U);
    { /* 000552 000552 bsr src=None dst=None cc=1 */
        CALL(fe_000854, 0x556U);
    }
L_000556: ;
    ITR(0x556U);
    { /* 000556 000556 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d3, t1);
        }
    }
L_00055A: ;
    ITR(0x55AU);
    { /* 00055A 00055a bra src=None dst=None cc=0 */
        goto L_000566;
    }
L_00055C: ;
    ITR(0x55CU);
    { /* 00055C 00055c cmp.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000560: ;
    ITR(0x560U);
    { /* 000560 000560 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_000570;
    }
L_000562: ;
    ITR(0x562U);
    { /* 000562 000562 bsr src=None dst=None cc=1 */
        CALL(fe_0007D4, 0x566U);
    }
L_000566: ;
    ITR(0x566U);
    { /* 000566 000566 move.w src=EA(d16 r=6 d=-26 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE6U));
        SETW(d0, t1);
        }
    }
L_00056A: ;
    ITR(0x56AU);
    { /* 00056A 00056a lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_00056C: ;
    ITR(0x56CU);
    { /* 00056C 00056c bsr src=None dst=None cc=1 */
        CALL(fe_0007B8, 0x570U);
    }
L_000570: ;
    ITR(0x570U);
    { /* 000570 000570 movea.l src=EA(d16 r=6 d=-12 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a6 + 0xFFFFFFF4U));
    }
L_000574: ;
    ITR(0x574U);
    { /* 000574 000574 move.w src=EA(d16 r=6 d=-24 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE8U));
        SETW(d1, t1);
        }
    }
L_000578: ;
    ITR(0x578U);
    { /* 000578 000578 move.w src=EA(d16 r=6 d=-20 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFECU));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00057C: ;
    ITR(0x57CU);
    { /* 00057C 00057c bsr src=None dst=None cc=1 */
        CALL(fe_000590, 0x580U);
    }
L_000580: ;
    ITR(0x580U);
    { /* 000580 000580 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000582: ;
    ITR(0x582U);
    { /* 000582 000582 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00058E;
    }
L_000584: ;
    ITR(0x584U);
    { /* 000584 000584 cmp.b src=EA(imm r=0 d=0 v=40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000588: ;
    ITR(0x588U);
    { /* 000588 000588 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=7 */
        {
        if (!(COND_7)) {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x55CU); goto L_00055C; }
        }
        }
    }
L_00058C: ;
    ITR(0x58CU);
    { /* 00058C 00058c tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00058E: ;
    ITR(0x58EU);
    { /* 00058E 00058e rts src=None dst=None */
        RTS();
    }
}

void fe_000590(void)
{
    FN_ENTER(0x590U);
L_000590: ;
    ITR(0x590U);
    { /* 000590 000590 tst.b src=None dst=EA(d16 r=6 d=-7 v=0) */
        { uint32_t t = rd8((a6 + 0xFFFFFFF9U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_000594: ;
    ITR(0x594U);
    { /* 000594 000594 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00059A;
    }
L_000596: ;
    ITR(0x596U);
    { /* 000596 000596 bra src=None dst=None cc=0 */
        goto L_000622;
    }
L_00059A: ;
    ITR(0x59AU);
    { /* 00059A 00059a bsr src=None dst=None cc=1 */
        CALL(fe_000798, 0x59EU);
    }
L_00059E: ;
    ITR(0x59EU);
    { /* 00059E 00059e move.w src=EA(imm r=0 d=0 v=90) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x90U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_0005A4: ;
    ITR(0x5A4U);
    { /* 0005A4 0005a4 move.w src=EA(imm r=0 d=0 v=190) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x190U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_0005AA: ;
    ITR(0x5AAU);
    { /* 0005AA 0005aa move.w src=EA(imm r=0 d=0 v=90) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x90U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_0005B0: ;
    ITR(0x5B0U);
    { /* 0005B0 0005b0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0005B2: ;
    ITR(0x5B2U);
    { /* 0005B2 0005b2 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0005B4: ;
    ITR(0x5B4U);
    { /* 0005B4 0005b4 bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x5B8U);
    }
L_0005B8: ;
    ITR(0x5B8U);
    { /* 0005B8 0005b8 lsl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d0, 8, 32);
        d0 = t1;
        }
    }
L_0005BA: ;
    ITR(0x5BAU);
    { /* 0005BA 0005ba add.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0005BC: ;
    ITR(0x5BCU);
    { /* 0005BC 0005bc movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_0005BE: ;
    ITR(0x5BEU);
    { /* 0005BE 0005be adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += d0;
    }
L_0005C0: ;
    ITR(0x5C0U);
    { /* 0005C0 0005c0 move.w src=EA(imm r=0 d=0 v=80) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x80U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_0005C6: ;
    ITR(0x5C6U);
    { /* 0005C6 0005c6 move.w src=EA(imm r=0 d=0 v=90) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x90U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0005CA: ;
    ITR(0x5CAU);
    { /* 0005CA 0005ca bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x5CEU);
    }
L_0005CE: ;
    ITR(0x5CEU);
    { /* 0005CE 0005ce move.l src=EA(imm r=0 d=0 v=40000) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40000U;
        d0 = t1;
        }
    }
L_0005D4: ;
    ITR(0x5D4U);
    { /* 0005D4 0005d4 clr.l src=None dst=EA(d16 r=6 d=-4 v=0) */
        wr32((a6 + 0xFFFFFFFCU), 0);
    }
L_0005D8: ;
    ITR(0x5D8U);
    { /* 0005D8 0005d8 btst.b src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=fffffa01) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0xFFFFFA01U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0005DE: ;
    ITR(0x5DEU);
    { /* 0005DE 0005de bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000600;
    }
L_0005E0: ;
    ITR(0x5E0U);
    { /* 0005E0 0005e0 subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0005E2: ;
    ITR(0x5E2U);
    { /* 0005E2 0005e2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00061A;
    }
L_0005E4: ;
    ITR(0x5E4U);
    { /* 0005E4 0005e4 move.b src=EA(absw r=0 d=0 v=ffff8609) dst=EA(d16 r=6 d=-3 v=0) */
        { uint32_t t1 = rd8(0xFFFF8609U);
        wr8((a6 + 0xFFFFFFFDU), t1);
        }
    }
L_0005EA: ;
    ITR(0x5EAU);
    { /* 0005EA 0005ea move.b src=EA(absw r=0 d=0 v=ffff860b) dst=EA(d16 r=6 d=-2 v=0) */
        { uint32_t t1 = rd8(0xFFFF860BU);
        wr8((a6 + 0xFFFFFFFEU), t1);
        }
    }
L_0005F0: ;
    ITR(0x5F0U);
    { /* 0005F0 0005f0 move.b src=EA(absw r=0 d=0 v=ffff860d) dst=EA(d16 r=6 d=-1 v=0) */
        { uint32_t t1 = rd8(0xFFFF860DU);
        wr8((a6 + 0xFFFFFFFFU), t1);
        }
    }
L_0005F6: ;
    ITR(0x5F6U);
    { /* 0005F6 0005f6 cmpa.l src=EA(d16 r=6 d=-4 v=0) dst=EA(an r=1 d=0 v=0) */
        { uint32_t t1 = rd32((a6 + 0xFFFFFFFCU)); uint32_t t2 = a1; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0005FA: ;
    ITR(0x5FAU);
    { /* 0005FA 0005fa bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x5D8U); goto L_0005D8; }
    }
L_0005FC: ;
    ITR(0x5FCU);
    { /* 0005FC 0005fc bsr src=None dst=None cc=1 */
        CALL(fe_0008E0, 0x600U);
    }
L_000600: ;
    ITR(0x600U);
    { /* 000600 000600 move.w src=EA(imm r=0 d=0 v=90) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x90U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_000606: ;
    ITR(0x606U);
    { /* 000606 000606 move.w src=EA(absw r=0 d=0 v=ffff8606) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xFFFF8606U);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00060A: ;
    ITR(0x60AU);
    { /* 00060A 00060a btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_00060E: ;
    ITR(0x60EU);
    { /* 00060E 00060e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00061E;
    }
L_000610: ;
    ITR(0x610U);
    { /* 000610 000610 bsr src=None dst=None cc=1 */
        CALL(fe_0008FE, 0x614U);
    }
L_000614: ;
    ITR(0x614U);
    { /* 000614 000614 andi.b src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_000618: ;
    ITR(0x618U);
    { /* 000618 000618 rts src=None dst=None */
        RTS();
    }
L_00061A: ;
    ITR(0x61AU);
    { /* 00061A 00061a bsr src=None dst=None cc=1 */
        CALL(fe_0008E0, 0x61EU);
    }
L_00061E: ;
    ITR(0x61EU);
    { /* 00061E 00061e moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000620: ;
    ITR(0x620U);
    { /* 000620 000620 rts src=None dst=None */
        RTS();
    }
L_000622: ;
    ITR(0x622U);
    { /* 000622 000622 bsr src=None dst=None cc=1 */
        CALL(fe_000798, 0x626U);
    }
L_000626: ;
    ITR(0x626U);
    { /* 000626 000626 move.w src=EA(imm r=0 d=0 v=190) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x190U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_00062C: ;
    ITR(0x62CU);
    { /* 00062C 00062c move.w src=EA(imm r=0 d=0 v=90) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x90U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_000632: ;
    ITR(0x632U);
    { /* 000632 000632 move.w src=EA(imm r=0 d=0 v=190) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x190U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_000638: ;
    ITR(0x638U);
    { /* 000638 000638 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_00063A: ;
    ITR(0x63AU);
    { /* 00063A 00063a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=-7 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0xFFFFFFF9U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000640: ;
    ITR(0x640U);
    { /* 000640 000640 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000644;
    }
L_000642: ;
    ITR(0x642U);
    { /* 000642 000642 moveq.l src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1FU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000644: ;
    ITR(0x644U);
    { /* 000644 000644 bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x648U);
    }
L_000648: ;
    ITR(0x648U);
    { /* 000648 000648 move.w src=EA(imm r=0 d=0 v=180) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x180U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_00064E: ;
    ITR(0x64EU);
    { /* 00064E 00064e move.w src=EA(imm r=0 d=0 v=a0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xA0U;
        SETW(d0, t1);
        }
    }
L_000652: ;
    ITR(0x652U);
    { /* 000652 000652 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=-7 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0xFFFFFFF9U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000658: ;
    ITR(0x658U);
    { /* 000658 000658 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000670;
    }
L_00065A: ;
    ITR(0x65AU);
    { /* 00065A 00065a bsr src=None dst=None cc=1 */
        CALL(fe_00087A, 0x65EU);
    }
L_00065E: ;
    ITR(0x65EU);
    { /* 00065E 00065e move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_000660: ;
    ITR(0x660U);
    { /* 000660 000660 move.w src=EA(d16 r=6 d=-26 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE6U));
        SETW(d0, t1);
        }
    }
L_000664: ;
    ITR(0x664U);
    { /* 000664 000664 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_000666: ;
    ITR(0x666U);
    { /* 000666 000666 bsr src=None dst=None cc=1 */
        CALL(fe_0006A4, 0x66AU);
    }
L_00066A: ;
    ITR(0x66AU);
    { /* 00066A 00066a move.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        SETW(d0, t1);
        }
    }
L_00066E: ;
    ITR(0x66EU);
    { /* 00066E 00066e moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_000670: ;
    ITR(0x670U);
    { /* 000670 000670 bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x674U);
    }
L_000674: ;
    ITR(0x674U);
    { /* 000674 000674 move.l src=EA(imm r=0 d=0 v=40000) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40000U;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00067A: ;
    ITR(0x67AU);
    { /* 00067A 00067a btst.b src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=fffffa01) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0xFFFFFA01U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_000680: ;
    ITR(0x680U);
    { /* 000680 000680 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00068E;
    }
L_000682: ;
    ITR(0x682U);
    { /* 000682 000682 subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_000684: ;
    ITR(0x684U);
    { /* 000684 000684 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x67AU); goto L_00067A; }
    }
L_000686: ;
    ITR(0x686U);
    { /* 000686 000686 bsr src=None dst=None cc=1 */
        CALL(fe_0008E0, 0x68AU);
    }
L_00068A: ;
    ITR(0x68AU);
    { /* 00068A 00068a moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00068C: ;
    ITR(0x68CU);
    { /* 00068C 00068c rts src=None dst=None */
        RTS();
    }
L_00068E: ;
    ITR(0x68EU);
    { /* 00068E 00068e bsr src=None dst=None cc=1 */
        CALL(fe_0008F6, 0x692U);
    }
L_000692: ;
    ITR(0x692U);
    { /* 000692 000692 andi.b src=EA(imm r=0 d=0 v=5c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5CU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_000696: ;
    ITR(0x696U);
    { /* 000696 000696 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0006A2;
    }
L_000698: ;
    ITR(0x698U);
    { /* 000698 000698 lea.l src=EA(d16 r=0 d=512 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x200U);
    }
L_00069C: ;
    ITR(0x69CU);
    { /* 00069C 00069c addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_00069E: ;
    ITR(0x69EU);
    { /* 00069E 00069e subq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_0006A0: ;
    ITR(0x6A0U);
    { /* 0006A0 0006a0 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x622U); goto L_000622; }
    }
L_0006A2: ;
    ITR(0x6A2U);
    { /* 0006A2 0006a2 rts src=None dst=None */
        RTS();
    }
}

void fe_000734(void)
{
    FN_ENTER(0x734U);
L_000734: ;
    ITR(0x734U);
    { /* 000734 000734 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_000736: ;
    ITR(0x736U);
    { /* 000736 000736 subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d1 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_000738: ;
    ITR(0x738U);
    { /* 000738 000738 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x734U); goto L_000734; }
    }
L_00073A: ;
    ITR(0x73AU);
    { /* 00073A 00073a rts src=None dst=None */
        RTS();
    }
}

void fe_00073C(void)
{
    FN_ENTER(0x73CU);
L_00073C: ;
    ITR(0x73CU);
    { /* 00073C 00073c move.w src=EA(imm r=0 d=0 v=a9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xA9U;
        SETW(d0, t1);
        }
    }
L_000740: ;
    ITR(0x740U);
    { /* 000740 000740 move.b src=EA(imm r=0 d=0 v=6d) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x6DU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_000744: ;
    ITR(0x744U);
    { /* 000744 000744 move.b src=EA(imm r=0 d=0 v=b6) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xB6U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_000748: ;
    ITR(0x748U);
    { /* 000748 000748 move.b src=EA(imm r=0 d=0 v=db) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xDBU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_00074C: ;
    ITR(0x74CU);
    { /* 00074C 00074c dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x740U); goto L_000740; }
        }
    }
L_000750: ;
    ITR(0x750U);
    { /* 000750 000750 move.b src=EA(imm r=0 d=0 v=6d) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x6DU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_000754: ;
    ITR(0x754U);
    { /* 000754 000754 move.b src=EA(imm r=0 d=0 v=b6) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xB6U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_000758: ;
    ITR(0x758U);
    { /* 000758 000758 rts src=None dst=None */
        RTS();
    }
}

void fe_000798(void)
{
    FN_ENTER(0x798U);
L_000798: ;
    ITR(0x798U);
    { /* 000798 000798 move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        d0 = t1;
        }
    }
L_00079A: ;
    ITR(0x79AU);
    { /* 00079A 00079a move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff860d) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFF860DU, t1);
        }
    }
L_00079E: ;
    ITR(0x79EU);
    { /* 00079E 00079e lsr.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d0, 8, 32);
        d0 = t1;
        }
    }
L_0007A0: ;
    ITR(0x7A0U);
    { /* 0007A0 0007a0 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff860b) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFF860BU, t1);
        }
    }
L_0007A4: ;
    ITR(0x7A4U);
    { /* 0007A4 0007a4 lsr.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d0, 8, 32);
        d0 = t1;
        }
    }
L_0007A6: ;
    ITR(0x7A6U);
    { /* 0007A6 0007a6 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff8609) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFF8609U, t1);
        }
    }
L_0007AA: ;
    ITR(0x7AAU);
    { /* 0007AA 0007aa move.w src=EA(imm r=0 d=0 v=84) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x84U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_0007B0: ;
    ITR(0x7B0U);
    { /* 0007B0 0007b0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0007B2: ;
    ITR(0x7B2U);
    { /* 0007B2 0007b2 bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x7B6U);
    }
L_0007B6: ;
    ITR(0x7B6U);
    { /* 0007B6 0007b6 rts src=None dst=None */
        RTS();
    }
}

void fe_0007B8(void)
{
    FN_ENTER(0x7B8U);
L_0007B8: ;
    ITR(0x7B8U);
    { /* 0007B8 0007b8 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0007BA: ;
    ITR(0x7BAU);
    { /* 0007BA 0007ba bcc src=None dst=None cc=7 */
        if (COND_7) { fe_0007D4(); return; }
    }
L_0007BC: ;
    ITR(0x7BCU);
    { /* 0007BC 0007bc move.w src=EA(imm r=0 d=0 v=86) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x86U;
        wr16(0xFFFF8606U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0007C2: ;
    ITR(0x7C2U);
    { /* 0007C2 0007c2 bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x7C6U);
    }
L_0007C6: ;
    ITR(0x7C6U);
    { /* 0007C6 0007c6 move.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0007CA: ;
    ITR(0x7CAU);
    { /* 0007CA 0007ca bsr src=None dst=None cc=1 */
        CALL(fe_0008B2, 0x7CEU);
    }
L_0007CE: ;
    ITR(0x7CEU);
    { /* 0007CE 0007ce bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0007D2;
    }
L_0007D0: ;
    ITR(0x7D0U);
    { /* 0007D0 0007d0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0007D2: ;
    ITR(0x7D2U);
    { /* 0007D2 0007d2 rts src=None dst=None */
        RTS();
    }
}

void fe_0007D4(void)
{
    FN_ENTER(0x7D4U);
L_0007D4: ;
    ITR(0x7D4U);
    { /* 0007D4 0007d4 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0007D6: ;
    ITR(0x7D6U);
    { /* 0007D6 0007d6 bsr src=None dst=None cc=1 */
        CALL(fe_0008B2, 0x7DAU);
    }
L_0007DA: ;
    ITR(0x7DAU);
    { /* 0007DA 0007da bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0007E8;
    }
L_0007DC: ;
    ITR(0x7DCU);
    { /* 0007DC 0007dc eori.b src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 ^ t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_0007E0: ;
    ITR(0x7E0U);
    { /* 0007E0 0007e0 btst.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x2U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_0007E4: ;
    ITR(0x7E4U);
    { /* 0007E4 0007e4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0007E8;
    }
L_0007E6: ;
    ITR(0x7E6U);
    { /* 0007E6 0007e6 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0007E8: ;
    ITR(0x7E8U);
    { /* 0007E8 0007e8 rts src=None dst=None */
        RTS();
    }
}

void fe_00081C(void)
{
    FN_ENTER(0x81CU);
L_00081C: ;
    ITR(0x81CU);
    { /* 00081C 00081c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_000820: ;
    ITR(0x820U);
    { /* 000820 000820 move.w src=EA(d16 r=6 d=-28 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE4U));
        SETW(d0, t1);
        }
    }
L_000824: ;
    ITR(0x824U);
    { /* 000824 000824 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_000826: ;
    ITR(0x826U);
    { /* 000826 000826 lea.l src=EA(pcd r=0 d=0 v=932) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x932U;
    }
L_00082A: ;
    ITR(0x82AU);
    { /* 00082A 00082a move.w src=EA(d16 r=6 d=-26 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE6U));
        SETW(d1, t1);
        }
    }
L_00082E: ;
    ITR(0x82EU);
    { /* 00082E 00082e move.w src=EA(dn r=1 d=0 v=0) dst=EA(idx r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_000832: ;
    ITR(0x832U);
    { /* 000832 000832 tst.w src=None dst=EA(d16 r=6 d=-8 v=0) */
        { uint32_t t = rd16((a6 + 0xFFFFFFF8U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000836: ;
    ITR(0x836U);
    { /* 000836 000836 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_000842;
    }
L_000838: ;
    ITR(0x838U);
    { /* 000838 000838 move.l src=EA(imm r=0 d=0 v=c3500) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xC3500U;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00083E: ;
    ITR(0x83EU);
    { /* 00083E 00083e bsr src=None dst=None cc=1 */
        CALL(fe_00092C, 0x842U);
    }
L_000842: ;
    ITR(0x842U);
    { /* 000842 000842 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x7U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000844: ;
    ITR(0x844U);
    { /* 000844 000844 bsr src=None dst=None cc=1 */
        CALL(fe_000894, 0x848U);
    }
L_000848: ;
    ITR(0x848U);
    { /* 000848 000848 move.w src=EA(d16 r=6 d=-6 v=0) dst=EA(absw r=0 d=0 v=43e) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFFAU));
        wr16(0x43EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00084E: ;
    ITR(0x84EU);
    { /* 00084E 00084e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_000852: ;
    ITR(0x852U);
    { /* 000852 000852 rts src=None dst=None */
        RTS();
    }
}

void fe_00087A(void)
{
    FN_ENTER(0x87AU);
L_00087A: ;
    ITR(0x87AU);
    { /* 00087A 00087a move.w src=EA(d16 r=6 d=-16 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFF0U));
        SETW(d0, t1);
        }
    }
L_00087E: ;
    ITR(0x87EU);
    { /* 00087E 00087e cmp.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_000882: ;
    ITR(0x882U);
    { /* 000882 000882 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00088A;
    }
L_000884: ;
    ITR(0x884U);
    { /* 000884 000884 move.w src=EA(d16 r=6 d=-14 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFF2U));
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000888: ;
    ITR(0x888U);
    { /* 000888 000888 bra src=None dst=None cc=0 */
        goto L_000892;
    }
L_00088A: ;
    ITR(0x88AU);
    { /* 00088A 00088a move.w src=EA(d16 r=6 d=-26 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE6U));
        SETW(d0, t1);
        }
    }
L_00088E: ;
    ITR(0x88EU);
    { /* 00088E 00088e andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_000892: ;
    ITR(0x892U);
    { /* 000892 000892 rts src=None dst=None */
        RTS();
    }
}

void fe_0008B2(void)
{
    FN_ENTER(0x8B2U);
L_0008B2: ;
    ITR(0x8B2U);
    { /* 0008B2 0008b2 cmp.b src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0008B6: ;
    ITR(0x8B6U);
    { /* 0008B6 0008b6 bcc src=None dst=None cc=4 */
        if (COND_4) goto L_0008BC;
    }
L_0008B8: ;
    ITR(0x8B8U);
    { /* 0008B8 0008b8 ori.b src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0008BC: ;
    ITR(0x8BCU);
    { /* 0008BC 0008bc move.w src=EA(imm r=0 d=0 v=80) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x80U;
        wr16(0xFFFF8606U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0008C2: ;
    ITR(0x8C2U);
    { /* 0008C2 0008c2 bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x8C6U);
    }
L_0008C6: ;
    ITR(0x8C6U);
    { /* 0008C6 0008c6 move.l src=EA(imm r=0 d=0 v=60000) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x60000U;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0008CC: ;
    ITR(0x8CCU);
    { /* 0008CC 0008cc btst.b src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=fffffa01) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0xFFFFFA01U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0008D2: ;
    ITR(0x8D2U);
    { /* 0008D2 0008d2 bcc src=None dst=None cc=7 */
        if (COND_7) { fe_0008FE(); return; }
    }
L_0008D4: ;
    ITR(0x8D4U);
    { /* 0008D4 0008d4 subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0008D6: ;
    ITR(0x8D6U);
    { /* 0008D6 0008d6 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x8CCU); goto L_0008CC; }
    }
L_0008D8: ;
    ITR(0x8D8U);
    { /* 0008D8 0008d8 bsr src=None dst=None cc=1 */
        CALL(fe_0008E0, 0x8DCU);
    }
L_0008DC: ;
    ITR(0x8DCU);
    { /* 0008DC 0008dc moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0008DE: ;
    ITR(0x8DEU);
    { /* 0008DE 0008de rts src=None dst=None */
        RTS();
    }
}

void fe_0008F6(void)
{
    FN_ENTER(0x8F6U);
L_0008F6: ;
    ITR(0x8F6U);
    { /* 0008F6 0008f6 move.w src=EA(imm r=0 d=0 v=180) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x180U;
        wr16(0xFFFF8606U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0008FC: ;
    ITR(0x8FCU);
    { /* 0008FC 0008fc bra src=None dst=None cc=0 */
        goto L_000904;
    }
L_000904: ;
    ITR(0x904U);
    { /* 000904 000904 bsr src=None dst=None cc=1 */
        CALL(fe_00091C, 0x908U);
    }
L_000908: ;
    ITR(0x908U);
    { /* 000908 000908 move.w src=EA(absw r=0 d=0 v=ffff8604) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xFFFF8604U);
        SETW(d0, t1);
        }
    }
L_00090C: ;
    ITR(0x90CU);
    { /* 00090C 00090c andi.l src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_LOGIC(t3, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_000912: ;
    ITR(0x912U);
    { /* 000912 000912 bra src=None dst=None cc=0 */
        { fe_00091C(); return; }
    }
}

void fe_00091C(void)
{
    FN_ENTER(0x91CU);
L_00091C: ;
    ITR(0x91CU);
    { /* 00091C 00091c move_from_sr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, get_sr());
    }
L_00091E: ;
    ITR(0x91EU);
    { /* 00091E 00091e move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_000920: ;
    ITR(0x920U);
    { /* 000920 000920 moveq.l src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x18U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000922: ;
    ITR(0x922U);
    { /* 000922 000922 bsr src=None dst=None cc=1 */
        CALL(fe_00092C, 0x926U);
    }
L_000926: ;
    ITR(0x926U);
    { /* 000926 000926 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_000928: ;
    ITR(0x928U);
    { /* 000928 000928 move_to_sr.w src=EA(post r=7 d=0 v=0) dst=None */
        uint32_t t1 = a7; a7 += 2;
        set_sr(rd16(t1));
    }
L_00092A: ;
    ITR(0x92AU);
    { /* 00092A 00092a rts src=None dst=None */
        RTS();
    }
}

void fe_0009C4(void)
{
    FN_ENTER(0x9C4U);
L_0009C4: ;
    ITR(0x9C4U);
    { /* 0009C4 0009c4 bsr src=None dst=None cc=1 */
        CALL(fe_001494, 0x9C8U);
    }
L_0009C8: ;
    ITR(0x9C8U);
    { /* 0009C8 0009c8 bsr src=None dst=None cc=1 */
        CALL(fe_001600, 0x9CCU);
    }
L_0009CC: ;
    ITR(0x9CCU);
    { /* 0009CC 0009cc bsr src=None dst=None cc=1 */
        CALL(fe_000FCE, 0x9D0U);
    }
L_0009D0: ;
    ITR(0x9D0U);
    { /* 0009D0 0009d0 bsr src=None dst=None cc=1 */
        CALL(fe_0009D6, 0x9D4U);
    }
L_0009D4: ;
    ITR(0x9D4U);
    { /* 0009D4 0009d4 rts src=None dst=None */
        RTS();
    }
}

void fe_0009D6(void)
{
    FN_ENTER(0x9D6U);
    goto L_0009D6;
L_0002F4: ;
    ITR(0x2F4U);
    { /* 0002F4 0002f4 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_0002FA: ;
    ITR(0x2FAU);
    { /* 0002FA 0002fa move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t1 = 0x1U;
        wr16(0x948U, t1);
        }
    }
L_000302: ;
    ITR(0x302U);
    { /* 000302 000302 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000308: ;
    ITR(0x308U);
    { /* 000308 000308 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x30EU);
    }
L_00030E: ;
    ITR(0x30EU);
    { /* 00030E 00030e jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x314U);
    }
L_000314: ;
    ITR(0x314U);
    { /* 000314 000314 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x31AU);
    }
L_00031A: ;
    ITR(0x31AU);
    { /* 00031A 00031a jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x320U);
    }
L_000320: ;
    ITR(0x320U);
    { /* 000320 000320 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x326U);
    }
L_000326: ;
    ITR(0x326U);
    { /* 000326 000326 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x32CU);
    }
L_00032C: ;
    ITR(0x32CU);
    { /* 00032C 00032c cmpi.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x70000U;
        uint32_t t4 = 0x21D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000336: ;
    ITR(0x336U);
    { /* 000336 000336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000344;
    }
L_000338: ;
    ITR(0x338U);
    { /* 000338 000338 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x33EU);
    }
L_00033E: ;
    ITR(0x33EU);
    { /* 00033E 00033e jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x344U);
    }
L_000344: ;
    ITR(0x344U);
    { /* 000344 000344 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x34AU);
    }
L_00034A: ;
    ITR(0x34AU);
    { /* 00034A 00034a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x350U);
    }
L_000350: ;
    ITR(0x350U);
    { /* 000350 000350 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x356U);
    }
L_000356: ;
    ITR(0x356U);
    { /* 000356 000356 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x35AU);
    }
L_00035A: ;
    ITR(0x35AU);
    { /* 00035A 00035a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x360U);
    }
L_000360: ;
    ITR(0x360U);
    { /* 000360 000360 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_000366: ;
    ITR(0x366U);
    { /* 000366 000366 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000368: ;
    ITR(0x368U);
    { /* 000368 000368 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x36EU);
    }
L_00036E: ;
    ITR(0x36EU);
    { /* 00036E 00036e jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x374U);
    }
L_000374: ;
    ITR(0x374U);
    { /* 000374 000374 lea.l src=EA(absl r=0 d=0 v=93a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x93AU;
    }
L_00037A: ;
    ITR(0x37AU);
    { /* 00037A 00037a move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00037E: ;
    ITR(0x37EU);
    { /* 00037E 00037e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0x382U);
    }
L_000382: ;
    ITR(0x382U);
    { /* 000382 000382 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x388U);
    }
L_000388: ;
    ITR(0x388U);
    { /* 000388 000388 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00038E: ;
    ITR(0x38EU);
    { /* 00038E 00038e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000390: ;
    ITR(0x390U);
    { /* 000390 000390 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x396U);
    }
L_000396: ;
    ITR(0x396U);
    { /* 000396 000396 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00039C: ;
    ITR(0x39CU);
    { /* 00039C 00039c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00039E: ;
    ITR(0x39EU);
    { /* 00039E 00039e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x3A4U);
    }
L_0003A4: ;
    ITR(0x3A4U);
    { /* 0003A4 0003a4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0003A8: ;
    ITR(0x3A8U);
    { /* 0003A8 0003a8 lea.l src=EA(absl r=0 d=0 v=3c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3C4U;
    }
L_0003AE: ;
    ITR(0x3AEU);
    { /* 0003AE 0003ae movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_0003B4: ;
    ITR(0x3B4U);
    { /* 0003B4 0003b4 move.w src=EA(imm r=0 d=0 v=575) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x575U;
        SETW(d0, t1);
        }
    }
L_0003B8: ;
    ITR(0x3B8U);
    { /* 0003B8 0003b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0003BA: ;
    ITR(0x3BAU);
    { /* 0003BA 0003ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3B8U); goto L_0003B8; }
        }
    }
L_0003BE: ;
    ITR(0x3BEU);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
L_0009D6: ;
    ITR(0x9D6U);
    { /* 0009D6 0009d6 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0009DC: ;
    ITR(0x9DCU);
    { /* 0009DC 0009dc bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x9E0U);
    }
L_0009E0: ;
    ITR(0x9E0U);
    { /* 0009E0 0009e0 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x9E6U);
    }
L_0009E6: ;
    ITR(0x9E6U);
    { /* 0009E6 0009e6 lea.l src=EA(absl r=0 d=0 v=1454) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1454U;
    }
L_0009EC: ;
    ITR(0x9ECU);
    { /* 0009EC 0009ec moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_0009EE: ;
    ITR(0x9EEU);
    { /* 0009EE 0009ee tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0009F4: ;
    ITR(0x9F4U);
    { /* 0009F4 0009f4 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0009F8: ;
    ITR(0x9F8U);
    { /* 0009F8 0009f8 cmpi.l src=EA(imm r=0 d=0 v=1962) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1962U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000A02: ;
    ITR(0xA02U);
    { /* 000A02 000a02 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x9EEU); goto L_0009EE; }
    }
L_000A04: ;
    ITR(0xA04U);
    { /* 000A04 000a04 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xA0AU);
    }
L_000A0A: ;
    ITR(0xA0AU);
    { /* 000A0A 000a0a bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xA0EU);
    }
L_000A0E: ;
    ITR(0xA0EU);
    { /* 000A0E 000a0e lea.l src=EA(absl r=0 d=0 v=f24) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF24U;
    }
L_000A14: ;
    ITR(0xA14U);
    { /* 000A14 000a14 move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000A18: ;
    ITR(0xA18U);
    { /* 000A18 000a18 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xA1CU);
    }
L_000A1C: ;
    ITR(0xA1CU);
    { /* 000A1C 000a1c tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000A22: ;
    ITR(0xA22U);
    { /* 000A22 000a22 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000A26: ;
    ITR(0xA26U);
    { /* 000A26 000a26 cmpi.l src=EA(imm r=0 d=0 v=1986) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1986U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000A30: ;
    ITR(0xA30U);
    { /* 000A30 000a30 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xA1CU); goto L_000A1C; }
    }
L_000A32: ;
    ITR(0xA32U);
    { /* 000A32 000a32 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xA38U);
    }
L_000A38: ;
    ITR(0xA38U);
    { /* 000A38 000a38 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000A3E: ;
    ITR(0xA3EU);
    { /* 000A3E 000a3e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000A40: ;
    ITR(0xA40U);
    { /* 000A40 000a40 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xA46U);
    }
L_000A46: ;
    ITR(0xA46U);
    { /* 000A46 000a46 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000A4C: ;
    ITR(0xA4CU);
    { /* 000A4C 000a4c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000A4E: ;
    ITR(0xA4EU);
    { /* 000A4E 000a4e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xA54U);
    }
L_000A54: ;
    ITR(0xA54U);
    { /* 000A54 000a54 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xA58U);
    }
L_000A58: ;
    ITR(0xA58U);
    { /* 000A58 000a58 lea.l src=EA(absl r=0 d=0 v=f34) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF34U;
    }
L_000A5E: ;
    ITR(0xA5EU);
    { /* 000A5E 000a5e move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000A62: ;
    ITR(0xA62U);
    { /* 000A62 000a62 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xA66U);
    }
L_000A66: ;
    ITR(0xA66U);
    { /* 000A66 000a66 lea.l src=EA(absl r=0 d=0 v=f39) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF39U;
    }
L_000A6C: ;
    ITR(0xA6CU);
    { /* 000A6C 000a6c move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000A70: ;
    ITR(0xA70U);
    { /* 000A70 000a70 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xA74U);
    }
L_000A74: ;
    ITR(0xA74U);
    { /* 000A74 000a74 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000A7A: ;
    ITR(0xA7AU);
    { /* 000A7A 000a7a bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000A7E: ;
    ITR(0xA7EU);
    { /* 000A7E 000a7e cmpi.l src=EA(imm r=0 d=0 v=19ea) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x19EAU;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000A88: ;
    ITR(0xA88U);
    { /* 000A88 000a88 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xA74U); goto L_000A74; }
    }
L_000A8A: ;
    ITR(0xA8AU);
    { /* 000A8A 000a8a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xA90U);
    }
L_000A90: ;
    ITR(0xA90U);
    { /* 000A90 000a90 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000A96: ;
    ITR(0xA96U);
    { /* 000A96 000a96 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000A98: ;
    ITR(0xA98U);
    { /* 000A98 000a98 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xA9EU);
    }
L_000A9E: ;
    ITR(0xA9EU);
    { /* 000A9E 000a9e lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000AA4: ;
    ITR(0xAA4U);
    { /* 000AA4 000aa4 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000AA6: ;
    ITR(0xAA6U);
    { /* 000AA6 000aa6 jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xAACU);
    }
L_000AAC: ;
    ITR(0xAACU);
    { /* 000AAC 000aac bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xAB0U);
    }
L_000AB0: ;
    ITR(0xAB0U);
    { /* 000AB0 000ab0 lea.l src=EA(absl r=0 d=0 v=f44) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF44U;
    }
L_000AB6: ;
    ITR(0xAB6U);
    { /* 000AB6 000ab6 move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000ABA: ;
    ITR(0xABAU);
    { /* 000ABA 000aba bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xABEU);
    }
L_000ABE: ;
    ITR(0xABEU);
    { /* 000ABE 000abe lea.l src=EA(absl r=0 d=0 v=f4d) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF4DU;
    }
L_000AC4: ;
    ITR(0xAC4U);
    { /* 000AC4 000ac4 move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000AC8: ;
    ITR(0xAC8U);
    { /* 000AC8 000ac8 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xACCU);
    }
L_000ACC: ;
    ITR(0xACCU);
    { /* 000ACC 000acc tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000AD2: ;
    ITR(0xAD2U);
    { /* 000AD2 000ad2 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000AD6: ;
    ITR(0xAD6U);
    { /* 000AD6 000ad6 cmpi.l src=EA(imm r=0 d=0 v=1a49) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1A49U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000AE0: ;
    ITR(0xAE0U);
    { /* 000AE0 000ae0 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xACCU); goto L_000ACC; }
    }
L_000AE2: ;
    ITR(0xAE2U);
    { /* 000AE2 000ae2 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xAE8U);
    }
L_000AE8: ;
    ITR(0xAE8U);
    { /* 000AE8 000ae8 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000AEE: ;
    ITR(0xAEEU);
    { /* 000AEE 000aee moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000AF0: ;
    ITR(0xAF0U);
    { /* 000AF0 000af0 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xAF6U);
    }
L_000AF6: ;
    ITR(0xAF6U);
    { /* 000AF6 000af6 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000AFC: ;
    ITR(0xAFCU);
    { /* 000AFC 000afc moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000AFE: ;
    ITR(0xAFEU);
    { /* 000AFE 000afe jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xB04U);
    }
L_000B04: ;
    ITR(0xB04U);
    { /* 000B04 000b04 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xB08U);
    }
L_000B08: ;
    ITR(0xB08U);
    { /* 000B08 000b08 lea.l src=EA(absl r=0 d=0 v=f5a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF5AU;
    }
L_000B0E: ;
    ITR(0xB0EU);
    { /* 000B0E 000b0e move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000B12: ;
    ITR(0xB12U);
    { /* 000B12 000b12 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xB16U);
    }
L_000B16: ;
    ITR(0xB16U);
    { /* 000B16 000b16 lea.l src=EA(absl r=0 d=0 v=f61) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF61U;
    }
L_000B1C: ;
    ITR(0xB1CU);
    { /* 000B1C 000b1c move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000B20: ;
    ITR(0xB20U);
    { /* 000B20 000b20 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xB24U);
    }
L_000B24: ;
    ITR(0xB24U);
    { /* 000B24 000b24 lea.l src=EA(absl r=0 d=0 v=f6f) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF6FU;
    }
L_000B2A: ;
    ITR(0xB2AU);
    { /* 000B2A 000b2a move.w src=EA(imm r=0 d=0 v=7a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7AU;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000B2E: ;
    ITR(0xB2EU);
    { /* 000B2E 000b2e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xB32U);
    }
L_000B32: ;
    ITR(0xB32U);
    { /* 000B32 000b32 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000B38: ;
    ITR(0xB38U);
    { /* 000B38 000b38 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000B3C: ;
    ITR(0xB3CU);
    { /* 000B3C 000b3c cmpi.l src=EA(imm r=0 d=0 v=1aa8) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1AA8U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000B46: ;
    ITR(0xB46U);
    { /* 000B46 000b46 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xB32U); goto L_000B32; }
    }
L_000B48: ;
    ITR(0xB48U);
    { /* 000B48 000b48 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xB4EU);
    }
L_000B4E: ;
    ITR(0xB4EU);
    { /* 000B4E 000b4e lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000B54: ;
    ITR(0xB54U);
    { /* 000B54 000b54 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000B56: ;
    ITR(0xB56U);
    { /* 000B56 000b56 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xB5CU);
    }
L_000B5C: ;
    ITR(0xB5CU);
    { /* 000B5C 000b5c lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000B62: ;
    ITR(0xB62U);
    { /* 000B62 000b62 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000B64: ;
    ITR(0xB64U);
    { /* 000B64 000b64 jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xB6AU);
    }
L_000B6A: ;
    ITR(0xB6AU);
    { /* 000B6A 000b6a bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xB6EU);
    }
L_000B6E: ;
    ITR(0xB6EU);
    { /* 000B6E 000b6e lea.l src=EA(absl r=0 d=0 v=f7a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF7AU;
    }
L_000B74: ;
    ITR(0xB74U);
    { /* 000B74 000b74 move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000B78: ;
    ITR(0xB78U);
    { /* 000B78 000b78 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xB7CU);
    }
L_000B7C: ;
    ITR(0xB7CU);
    { /* 000B7C 000b7c lea.l src=EA(absl r=0 d=0 v=f80) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF80U;
    }
L_000B82: ;
    ITR(0xB82U);
    { /* 000B82 000b82 move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000B86: ;
    ITR(0xB86U);
    { /* 000B86 000b86 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xB8AU);
    }
L_000B8A: ;
    ITR(0xB8AU);
    { /* 000B8A 000b8a tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000B90: ;
    ITR(0xB90U);
    { /* 000B90 000b90 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000B94: ;
    ITR(0xB94U);
    { /* 000B94 000b94 cmpi.l src=EA(imm r=0 d=0 v=1b07) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1B07U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000B9E: ;
    ITR(0xB9EU);
    { /* 000B9E 000b9e bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xB8AU); goto L_000B8A; }
    }
L_000BA0: ;
    ITR(0xBA0U);
    { /* 000BA0 000ba0 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xBA6U);
    }
L_000BA6: ;
    ITR(0xBA6U);
    { /* 000BA6 000ba6 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000BAC: ;
    ITR(0xBACU);
    { /* 000BAC 000bac moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000BAE: ;
    ITR(0xBAEU);
    { /* 000BAE 000bae jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xBB4U);
    }
L_000BB4: ;
    ITR(0xBB4U);
    { /* 000BB4 000bb4 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000BBA: ;
    ITR(0xBBAU);
    { /* 000BBA 000bba moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000BBC: ;
    ITR(0xBBCU);
    { /* 000BBC 000bbc jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xBC2U);
    }
L_000BC2: ;
    ITR(0xBC2U);
    { /* 000BC2 000bc2 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xBC6U);
    }
L_000BC6: ;
    ITR(0xBC6U);
    { /* 000BC6 000bc6 lea.l src=EA(absl r=0 d=0 v=f8b) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF8BU;
    }
L_000BCC: ;
    ITR(0xBCCU);
    { /* 000BCC 000bcc move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000BD0: ;
    ITR(0xBD0U);
    { /* 000BD0 000bd0 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xBD4U);
    }
L_000BD4: ;
    ITR(0xBD4U);
    { /* 000BD4 000bd4 lea.l src=EA(absl r=0 d=0 v=f9e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF9EU;
    }
L_000BDA: ;
    ITR(0xBDAU);
    { /* 000BDA 000bda move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000BDE: ;
    ITR(0xBDEU);
    { /* 000BDE 000bde bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xBE2U);
    }
L_000BE2: ;
    ITR(0xBE2U);
    { /* 000BE2 000be2 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000BE8: ;
    ITR(0xBE8U);
    { /* 000BE8 000be8 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000BEC: ;
    ITR(0xBECU);
    { /* 000BEC 000bec cmpi.l src=EA(imm r=0 d=0 v=1b66) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1B66U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000BF6: ;
    ITR(0xBF6U);
    { /* 000BF6 000bf6 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xBE2U); goto L_000BE2; }
    }
L_000BF8: ;
    ITR(0xBF8U);
    { /* 000BF8 000bf8 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xBFEU);
    }
L_000BFE: ;
    ITR(0xBFEU);
    { /* 000BFE 000bfe lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000C04: ;
    ITR(0xC04U);
    { /* 000C04 000c04 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000C06: ;
    ITR(0xC06U);
    { /* 000C06 000c06 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xC0CU);
    }
L_000C0C: ;
    ITR(0xC0CU);
    { /* 000C0C 000c0c lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000C12: ;
    ITR(0xC12U);
    { /* 000C12 000c12 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000C14: ;
    ITR(0xC14U);
    { /* 000C14 000c14 jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xC1AU);
    }
L_000C1A: ;
    ITR(0xC1AU);
    { /* 000C1A 000c1a bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xC1EU);
    }
L_000C1E: ;
    ITR(0xC1EU);
    { /* 000C1E 000c1e lea.l src=EA(absl r=0 d=0 v=fad) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFADU;
    }
L_000C24: ;
    ITR(0xC24U);
    { /* 000C24 000c24 move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000C28: ;
    ITR(0xC28U);
    { /* 000C28 000c28 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xC2CU);
    }
L_000C2C: ;
    ITR(0xC2CU);
    { /* 000C2C 000c2c lea.l src=EA(absl r=0 d=0 v=fbd) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFBDU;
    }
L_000C32: ;
    ITR(0xC32U);
    { /* 000C32 000c32 move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000C36: ;
    ITR(0xC36U);
    { /* 000C36 000c36 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xC3AU);
    }
L_000C3A: ;
    ITR(0xC3AU);
    { /* 000C3A 000c3a tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000C40: ;
    ITR(0xC40U);
    { /* 000C40 000c40 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000C44: ;
    ITR(0xC44U);
    { /* 000C44 000c44 cmpi.l src=EA(imm r=0 d=0 v=1bc5) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1BC5U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000C4E: ;
    ITR(0xC4EU);
    { /* 000C4E 000c4e bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xC3AU); goto L_000C3A; }
    }
L_000C50: ;
    ITR(0xC50U);
    { /* 000C50 000c50 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xC56U);
    }
L_000C56: ;
    ITR(0xC56U);
    { /* 000C56 000c56 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000C5C: ;
    ITR(0xC5CU);
    { /* 000C5C 000c5c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000C5E: ;
    ITR(0xC5EU);
    { /* 000C5E 000c5e jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xC64U);
    }
L_000C64: ;
    ITR(0xC64U);
    { /* 000C64 000c64 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000C6A: ;
    ITR(0xC6AU);
    { /* 000C6A 000c6a moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000C6C: ;
    ITR(0xC6CU);
    { /* 000C6C 000c6c jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xC72U);
    }
L_000C72: ;
    ITR(0xC72U);
    { /* 000C72 000c72 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xC76U);
    }
L_000C76: ;
    ITR(0xC76U);
    { /* 000C76 000c76 jsr src=EA(absl r=0 d=0 v=16fa) dst=None */
        CALL(fe_0016FA, 0xC7CU);
    }
L_000C7C: ;
    ITR(0xC7CU);
    { /* 000C7C 000c7c tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000C82: ;
    ITR(0xC82U);
    { /* 000C82 000c82 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000C86: ;
    ITR(0xC86U);
    { /* 000C86 000c86 cmpi.l src=EA(imm r=0 d=0 v=1c24) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1C24U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000C90: ;
    ITR(0xC90U);
    { /* 000C90 000c90 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xC7CU); goto L_000C7C; }
    }
L_000C92: ;
    ITR(0xC92U);
    { /* 000C92 000c92 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xC98U);
    }
L_000C98: ;
    ITR(0xC98U);
    { /* 000C98 000c98 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000C9E: ;
    ITR(0xC9EU);
    { /* 000C9E 000c9e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000CA0: ;
    ITR(0xCA0U);
    { /* 000CA0 000ca0 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xCA6U);
    }
L_000CA6: ;
    ITR(0xCA6U);
    { /* 000CA6 000ca6 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000CAC: ;
    ITR(0xCACU);
    { /* 000CAC 000cac moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000CAE: ;
    ITR(0xCAEU);
    { /* 000CAE 000cae jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xCB4U);
    }
L_000CB4: ;
    ITR(0xCB4U);
    { /* 000CB4 000cb4 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0xCBAU);
    }
L_000CBA: ;
    ITR(0xCBAU);
    { /* 000CBA 000cba lea.l src=EA(absl r=0 d=0 v=d02) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xD02U;
    }
L_000CC0: ;
    ITR(0xCC0U);
    { /* 000CC0 000cc0 move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000CC4: ;
    ITR(0xCC4U);
    { /* 000CC4 000cc4 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xCC8U);
    }
L_000CC8: ;
    ITR(0xCC8U);
    { /* 000CC8 000cc8 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000CCE: ;
    ITR(0xCCEU);
    { /* 000CCE 000cce bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000CD2: ;
    ITR(0xCD2U);
    { /* 000CD2 000cd2 cmpi.l src=EA(imm r=0 d=0 v=1d49) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1D49U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000CDC: ;
    ITR(0xCDCU);
    { /* 000CDC 000cdc bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xCC8U); goto L_000CC8; }
    }
L_000CDE: ;
    ITR(0xCDEU);
    { /* 000CDE 000cde jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xCE4U);
    }
L_000CE4: ;
    ITR(0xCE4U);
    { /* 000CE4 000ce4 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000CEA: ;
    ITR(0xCEAU);
    { /* 000CEA 000cea moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000CEC: ;
    ITR(0xCECU);
    { /* 000CEC 000cec jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xCF2U);
    }
L_000CF2: ;
    ITR(0xCF2U);
    { /* 000CF2 000cf2 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000CF8: ;
    ITR(0xCF8U);
    { /* 000CF8 000cf8 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x5U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000CFA: ;
    ITR(0xCFAU);
    { /* 000CFA 000cfa jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xD00U);
    }
L_000D00: ;
    ITR(0xD00U);
    { /* 000D00 000d00 rts src=None dst=None */
        RTS();
    }
}

void fe_001128(void)
{
    FN_ENTER(0x1128U);
    goto L_001128;
L_0002F4: ;
    ITR(0x2F4U);
    { /* 0002F4 0002f4 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_0002FA: ;
    ITR(0x2FAU);
    { /* 0002FA 0002fa move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t1 = 0x1U;
        wr16(0x948U, t1);
        }
    }
L_000302: ;
    ITR(0x302U);
    { /* 000302 000302 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000308: ;
    ITR(0x308U);
    { /* 000308 000308 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x30EU);
    }
L_00030E: ;
    ITR(0x30EU);
    { /* 00030E 00030e jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x314U);
    }
L_000314: ;
    ITR(0x314U);
    { /* 000314 000314 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x31AU);
    }
L_00031A: ;
    ITR(0x31AU);
    { /* 00031A 00031a jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x320U);
    }
L_000320: ;
    ITR(0x320U);
    { /* 000320 000320 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x326U);
    }
L_000326: ;
    ITR(0x326U);
    { /* 000326 000326 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x32CU);
    }
L_00032C: ;
    ITR(0x32CU);
    { /* 00032C 00032c cmpi.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x70000U;
        uint32_t t4 = 0x21D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000336: ;
    ITR(0x336U);
    { /* 000336 000336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000344;
    }
L_000338: ;
    ITR(0x338U);
    { /* 000338 000338 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x33EU);
    }
L_00033E: ;
    ITR(0x33EU);
    { /* 00033E 00033e jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x344U);
    }
L_000344: ;
    ITR(0x344U);
    { /* 000344 000344 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x34AU);
    }
L_00034A: ;
    ITR(0x34AU);
    { /* 00034A 00034a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x350U);
    }
L_000350: ;
    ITR(0x350U);
    { /* 000350 000350 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x356U);
    }
L_000356: ;
    ITR(0x356U);
    { /* 000356 000356 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x35AU);
    }
L_00035A: ;
    ITR(0x35AU);
    { /* 00035A 00035a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x360U);
    }
L_000360: ;
    ITR(0x360U);
    { /* 000360 000360 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_000366: ;
    ITR(0x366U);
    { /* 000366 000366 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000368: ;
    ITR(0x368U);
    { /* 000368 000368 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x36EU);
    }
L_00036E: ;
    ITR(0x36EU);
    { /* 00036E 00036e jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x374U);
    }
L_000374: ;
    ITR(0x374U);
    { /* 000374 000374 lea.l src=EA(absl r=0 d=0 v=93a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x93AU;
    }
L_00037A: ;
    ITR(0x37AU);
    { /* 00037A 00037a move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00037E: ;
    ITR(0x37EU);
    { /* 00037E 00037e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0x382U);
    }
L_000382: ;
    ITR(0x382U);
    { /* 000382 000382 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x388U);
    }
L_000388: ;
    ITR(0x388U);
    { /* 000388 000388 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00038E: ;
    ITR(0x38EU);
    { /* 00038E 00038e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000390: ;
    ITR(0x390U);
    { /* 000390 000390 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x396U);
    }
L_000396: ;
    ITR(0x396U);
    { /* 000396 000396 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00039C: ;
    ITR(0x39CU);
    { /* 00039C 00039c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00039E: ;
    ITR(0x39EU);
    { /* 00039E 00039e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x3A4U);
    }
L_0003A4: ;
    ITR(0x3A4U);
    { /* 0003A4 0003a4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0003A8: ;
    ITR(0x3A8U);
    { /* 0003A8 0003a8 lea.l src=EA(absl r=0 d=0 v=3c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3C4U;
    }
L_0003AE: ;
    ITR(0x3AEU);
    { /* 0003AE 0003ae movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_0003B4: ;
    ITR(0x3B4U);
    { /* 0003B4 0003b4 move.w src=EA(imm r=0 d=0 v=575) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x575U;
        SETW(d0, t1);
        }
    }
L_0003B8: ;
    ITR(0x3B8U);
    { /* 0003B8 0003b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0003BA: ;
    ITR(0x3BAU);
    { /* 0003BA 0003ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3B8U); goto L_0003B8; }
        }
    }
L_0003BE: ;
    ITR(0x3BEU);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
L_001128: ;
    ITR(0x1128U);
    { /* 001128 001128 move.w src=EA(imm r=0 d=0 v=14) dst=EA(absl r=0 d=0 v=11b2) */
        { uint32_t t1 = 0x14U;
        wr16(0x11B2U, t1);
        }
    }
L_001130: ;
    ITR(0x1130U);
    { /* 001130 001130 move.l src=EA(absl r=0 d=0 v=1970) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x1970U);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_001136: ;
    ITR(0x1136U);
    { /* 001136 001136 move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_001138: ;
    ITR(0x1138U);
    { /* 001138 001138 bsr src=None dst=None cc=1 */
        CALL(fe_0011EE, 0x113CU);
    }
L_00113C: ;
    ITR(0x113CU);
    { /* 00113C 00113c movea.l src=EA(ind r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(a7);
    }
L_00113E: ;
    ITR(0x113EU);
    { /* 00113E 00113e move.w src=EA(absl r=0 d=0 v=11b2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x11B2U);
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_001144: ;
    ITR(0x1144U);
    { /* 001144 001144 bsr src=None dst=None cc=1 */
        CALL(fe_0011B8, 0x1148U);
    }
L_001148: ;
    ITR(0x1148U);
    { /* 001148 001148 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_00114A: ;
    ITR(0x114AU);
    { /* 00114A 00114a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x1150U);
    }
L_001150: ;
    ITR(0x1150U);
    { /* 001150 001150 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_001152: ;
    ITR(0x1152U);
    { /* 001152 001152 addi.l src=EA(imm r=0 d=0 v=220) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x220U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_001158: ;
    ITR(0x1158U);
    { /* 001158 001158 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00115E: ;
    ITR(0x115EU);
    { /* 00115E 00115e bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001162: ;
    ITR(0x1162U);
    { /* 001162 001162 cmp.l src=EA(absl r=0 d=0 v=1970) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x1970U);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_001168: ;
    ITR(0x1168U);
    { /* 001168 001168 bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x1158U); goto L_001158; }
    }
L_00116A: ;
    ITR(0x116AU);
    { /* 00116A 00116a rts src=None dst=None */
        RTS();
    }
}

void fe_001494(void)
{
    FN_ENTER(0x1494U);
    goto L_001494;
L_0002F4: ;
    ITR(0x2F4U);
    { /* 0002F4 0002f4 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_0002FA: ;
    ITR(0x2FAU);
    { /* 0002FA 0002fa move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t1 = 0x1U;
        wr16(0x948U, t1);
        }
    }
L_000302: ;
    ITR(0x302U);
    { /* 000302 000302 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000308: ;
    ITR(0x308U);
    { /* 000308 000308 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x30EU);
    }
L_00030E: ;
    ITR(0x30EU);
    { /* 00030E 00030e jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x314U);
    }
L_000314: ;
    ITR(0x314U);
    { /* 000314 000314 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x31AU);
    }
L_00031A: ;
    ITR(0x31AU);
    { /* 00031A 00031a jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x320U);
    }
L_000320: ;
    ITR(0x320U);
    { /* 000320 000320 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x326U);
    }
L_000326: ;
    ITR(0x326U);
    { /* 000326 000326 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x32CU);
    }
L_00032C: ;
    ITR(0x32CU);
    { /* 00032C 00032c cmpi.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x70000U;
        uint32_t t4 = 0x21D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000336: ;
    ITR(0x336U);
    { /* 000336 000336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000344;
    }
L_000338: ;
    ITR(0x338U);
    { /* 000338 000338 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x33EU);
    }
L_00033E: ;
    ITR(0x33EU);
    { /* 00033E 00033e jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x344U);
    }
L_000344: ;
    ITR(0x344U);
    { /* 000344 000344 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x34AU);
    }
L_00034A: ;
    ITR(0x34AU);
    { /* 00034A 00034a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x350U);
    }
L_000350: ;
    ITR(0x350U);
    { /* 000350 000350 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x356U);
    }
L_000356: ;
    ITR(0x356U);
    { /* 000356 000356 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x35AU);
    }
L_00035A: ;
    ITR(0x35AU);
    { /* 00035A 00035a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x360U);
    }
L_000360: ;
    ITR(0x360U);
    { /* 000360 000360 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_000366: ;
    ITR(0x366U);
    { /* 000366 000366 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000368: ;
    ITR(0x368U);
    { /* 000368 000368 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x36EU);
    }
L_00036E: ;
    ITR(0x36EU);
    { /* 00036E 00036e jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x374U);
    }
L_000374: ;
    ITR(0x374U);
    { /* 000374 000374 lea.l src=EA(absl r=0 d=0 v=93a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x93AU;
    }
L_00037A: ;
    ITR(0x37AU);
    { /* 00037A 00037a move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00037E: ;
    ITR(0x37EU);
    { /* 00037E 00037e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0x382U);
    }
L_000382: ;
    ITR(0x382U);
    { /* 000382 000382 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x388U);
    }
L_000388: ;
    ITR(0x388U);
    { /* 000388 000388 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00038E: ;
    ITR(0x38EU);
    { /* 00038E 00038e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000390: ;
    ITR(0x390U);
    { /* 000390 000390 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x396U);
    }
L_000396: ;
    ITR(0x396U);
    { /* 000396 000396 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00039C: ;
    ITR(0x39CU);
    { /* 00039C 00039c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00039E: ;
    ITR(0x39EU);
    { /* 00039E 00039e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x3A4U);
    }
L_0003A4: ;
    ITR(0x3A4U);
    { /* 0003A4 0003a4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0003A8: ;
    ITR(0x3A8U);
    { /* 0003A8 0003a8 lea.l src=EA(absl r=0 d=0 v=3c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3C4U;
    }
L_0003AE: ;
    ITR(0x3AEU);
    { /* 0003AE 0003ae movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_0003B4: ;
    ITR(0x3B4U);
    { /* 0003B4 0003b4 move.w src=EA(imm r=0 d=0 v=575) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x575U;
        SETW(d0, t1);
        }
    }
L_0003B8: ;
    ITR(0x3B8U);
    { /* 0003B8 0003b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0003BA: ;
    ITR(0x3BAU);
    { /* 0003BA 0003ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3B8U); goto L_0003B8; }
        }
    }
L_0003BE: ;
    ITR(0x3BEU);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
L_001494: ;
    ITR(0x1494U);
    { /* 001494 001494 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x149AU);
    }
L_00149A: ;
    ITR(0x149AU);
    { /* 00149A 00149a move.w src=EA(imm r=0 d=0 v=30) dst=EA(absl r=0 d=0 v=2900) */
        { uint32_t t1 = 0x30U;
        wr16(0x2900U, t1);
        }
    }
L_0014A2: ;
    ITR(0x14A2U);
    { /* 0014A2 0014a2 lea.l src=EA(absl r=0 d=0 v=18ea) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x18EAU;
    }
L_0014A8: ;
    ITR(0x14A8U);
    { /* 0014A8 0014a8 moveq.l src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x50U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0014AA: ;
    ITR(0x14AAU);
    { /* 0014AA 0014aa jsr src=EA(absl r=0 d=0 v=287c) dst=None */
        CALL(fe_00287C, 0x14B0U);
    }
L_0014B0: ;
    ITR(0x14B0U);
    { /* 0014B0 0014b0 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x14B6U);
    }
L_0014B6: ;
    ITR(0x14B6U);
    { /* 0014B6 0014b6 lea.l src=EA(absl r=0 d=0 v=1474) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1474U;
    }
L_0014BC: ;
    ITR(0x14BCU);
    { /* 0014BC 0014bc moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0014BE: ;
    ITR(0x14BEU);
    { /* 0014BE 0014be jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x14C4U);
    }
L_0014C4: ;
    ITR(0x14C4U);
    { /* 0014C4 0014c4 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0014CA: ;
    ITR(0x14CAU);
    { /* 0014CA 0014ca bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0014CE: ;
    ITR(0x14CEU);
    { /* 0014CE 0014ce cmpi.l src=EA(imm r=0 d=0 v=5a) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x5AU;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0014D8: ;
    ITR(0x14D8U);
    { /* 0014D8 0014d8 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x14C4U); goto L_0014C4; }
    }
L_0014DA: ;
    ITR(0x14DAU);
    { /* 0014DA 0014da moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_0014DC: ;
    ITR(0x14DCU);
    { /* 0014DC 0014dc moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_0014DE: ;
    ITR(0x14DEU);
    { /* 0014DE 0014de jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x14E4U);
    }
L_0014E4: ;
    ITR(0x14E4U);
    { /* 0014E4 0014e4 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x14EAU);
    }
L_0014EA: ;
    ITR(0x14EAU);
    { /* 0014EA 0014ea lea.l src=EA(absl r=0 d=0 v=18f3) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x18F3U;
    }
L_0014F0: ;
    ITR(0x14F0U);
    { /* 0014F0 0014f0 moveq.l src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x50U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0014F2: ;
    ITR(0x14F2U);
    { /* 0014F2 0014f2 jsr src=EA(absl r=0 d=0 v=287c) dst=None */
        CALL(fe_00287C, 0x14F8U);
    }
L_0014F8: ;
    ITR(0x14F8U);
    { /* 0014F8 0014f8 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x14FEU);
    }
L_0014FE: ;
    ITR(0x14FEU);
    { /* 0014FE 0014fe lea.l src=EA(absl r=0 d=0 v=1474) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1474U;
    }
L_001504: ;
    ITR(0x1504U);
    { /* 001504 001504 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_001506: ;
    ITR(0x1506U);
    { /* 001506 001506 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00150C: ;
    ITR(0x150CU);
    { /* 00150C 00150c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001510: ;
    ITR(0x1510U);
    { /* 001510 001510 cmpi.l src=EA(imm r=0 d=0 v=c2) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0xC2U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00151A: ;
    ITR(0x151AU);
    { /* 00151A 00151a bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1506U); goto L_001506; }
    }
L_00151C: ;
    ITR(0x151CU);
    { /* 00151C 00151c jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x1522U);
    }
L_001522: ;
    ITR(0x1522U);
    { /* 001522 001522 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001528: ;
    ITR(0x1528U);
    { /* 001528 001528 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_00152C: ;
    ITR(0x152CU);
    { /* 00152C 00152c cmpi.l src=EA(imm r=0 d=0 v=120) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x120U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_001536: ;
    ITR(0x1536U);
    { /* 001536 001536 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1522U); goto L_001522; }
    }
L_001538: ;
    ITR(0x1538U);
    { /* 001538 001538 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_00153A: ;
    ITR(0x153AU);
    { /* 00153A 00153a moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_00153C: ;
    ITR(0x153CU);
    { /* 00153C 00153c jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x1542U);
    }
L_001542: ;
    ITR(0x1542U);
    { /* 001542 001542 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x1548U);
    }
L_001548: ;
    ITR(0x1548U);
    { /* 001548 001548 lea.l src=EA(absl r=0 d=0 v=18fc) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x18FCU;
    }
L_00154E: ;
    ITR(0x154EU);
    { /* 00154E 00154e moveq.l src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x50U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_001550: ;
    ITR(0x1550U);
    { /* 001550 001550 jsr src=EA(absl r=0 d=0 v=287c) dst=None */
        CALL(fe_00287C, 0x1556U);
    }
L_001556: ;
    ITR(0x1556U);
    { /* 001556 001556 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x155CU);
    }
L_00155C: ;
    ITR(0x155CU);
    { /* 00155C 00155c tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001562: ;
    ITR(0x1562U);
    { /* 001562 001562 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001566: ;
    ITR(0x1566U);
    { /* 001566 001566 cmpi.l src=EA(imm r=0 d=0 v=180) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x180U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_001570: ;
    ITR(0x1570U);
    { /* 001570 001570 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x155CU); goto L_00155C; }
    }
L_001572: ;
    ITR(0x1572U);
    { /* 001572 001572 lea.l src=EA(absl r=0 d=0 v=1474) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1474U;
    }
L_001578: ;
    ITR(0x1578U);
    { /* 001578 001578 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00157A: ;
    ITR(0x157AU);
    { /* 00157A 00157a jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x1580U);
    }
L_001580: ;
    ITR(0x1580U);
    { /* 001580 001580 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001586: ;
    ITR(0x1586U);
    { /* 001586 001586 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_00158A: ;
    ITR(0x158AU);
    { /* 00158A 00158a cmpi.l src=EA(imm r=0 d=0 v=1d8) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1D8U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_001594: ;
    ITR(0x1594U);
    { /* 001594 001594 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1580U); goto L_001580; }
    }
L_001596: ;
    ITR(0x1596U);
    { /* 001596 001596 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_001598: ;
    ITR(0x1598U);
    { /* 001598 001598 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_00159A: ;
    ITR(0x159AU);
    { /* 00159A 00159a jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x15A0U);
    }
L_0015A0: ;
    ITR(0x15A0U);
    { /* 0015A0 0015a0 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x15A6U);
    }
L_0015A6: ;
    ITR(0x15A6U);
    { /* 0015A6 0015a6 lea.l src=EA(absl r=0 d=0 v=190e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x190EU;
    }
L_0015AC: ;
    ITR(0x15ACU);
    { /* 0015AC 0015ac moveq.l src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x50U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0015AE: ;
    ITR(0x15AEU);
    { /* 0015AE 0015ae jsr src=EA(absl r=0 d=0 v=287c) dst=None */
        CALL(fe_00287C, 0x15B4U);
    }
L_0015B4: ;
    ITR(0x15B4U);
    { /* 0015B4 0015b4 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x15BAU);
    }
L_0015BA: ;
    ITR(0x15BAU);
    { /* 0015BA 0015ba lea.l src=EA(absl r=0 d=0 v=1474) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1474U;
    }
L_0015C0: ;
    ITR(0x15C0U);
    { /* 0015C0 0015c0 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_0015C2: ;
    ITR(0x15C2U);
    { /* 0015C2 0015c2 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0015C8: ;
    ITR(0x15C8U);
    { /* 0015C8 0015c8 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0015CC: ;
    ITR(0x15CCU);
    { /* 0015CC 0015cc cmpi.l src=EA(imm r=0 d=0 v=241) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x241U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0015D6: ;
    ITR(0x15D6U);
    { /* 0015D6 0015d6 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x15C2U); goto L_0015C2; }
    }
L_0015D8: ;
    ITR(0x15D8U);
    { /* 0015D8 0015d8 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x15DEU);
    }
L_0015DE: ;
    ITR(0x15DEU);
    { /* 0015DE 0015de tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0015E4: ;
    ITR(0x15E4U);
    { /* 0015E4 0015e4 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0015E8: ;
    ITR(0x15E8U);
    { /* 0015E8 0015e8 cmpi.l src=EA(imm r=0 d=0 v=299) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x299U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0015F2: ;
    ITR(0x15F2U);
    { /* 0015F2 0015f2 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x15DEU); goto L_0015DE; }
    }
L_0015F4: ;
    ITR(0x15F4U);
    { /* 0015F4 0015f4 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_0015F6: ;
    ITR(0x15F6U);
    { /* 0015F6 0015f6 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_0015F8: ;
    ITR(0x15F8U);
    { /* 0015F8 0015f8 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x15FEU);
    }
L_0015FE: ;
    ITR(0x15FEU);
    { /* 0015FE 0015fe rts src=None dst=None */
        RTS();
    }
}

void fe_001758(void)
{
    FN_ENTER(0x1758U);
L_001758: ;
    ITR(0x1758U);
    { /* 001758 001758 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d5);
        }
    }
L_00175C: ;
    ITR(0x175CU);
    { /* 00175C 00175c move.w src=EA(imm r=0 d=0 v=1f3f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1F3FU;
        SETW(d5, t1);
        }
    }
L_001760: ;
    ITR(0x1760U);
    { /* 001760 001760 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_001762: ;
    ITR(0x1762U);
    { /* 001762 001762 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1760U); goto L_001760; }
        }
    }
L_001766: ;
    ITR(0x1766U);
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
    ITR(0x176AU);
    { /* 00176A 00176a rts src=None dst=None */
        RTS();
    }
}

void fe_0018E8(void)
{
    FN_ENTER(0x18E8U);
L_0018E8: ;
    ITR(0x18E8U);
    { /* 0018E8 0018e8 rts src=None dst=None */
        RTS();
    }
}

void fe_001D74(void)
{
    FN_ENTER(0x1D74U);
L_001D74: ;
    ITR(0x1D74U);
    { /* 001D74 001d74 jmp src=EA(absl r=0 d=0 v=1e5c) dst=None */
        goto L_001E5C;
    }
L_001E5C: ;
    ITR(0x1E5CU);
    { /* 001E5C 001e5c lea.l src=EA(absl r=0 d=0 v=d500) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xD500U;
    }
L_001E62: ;
    ITR(0x1E62U);
    { /* 001E62 001e62 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_001E64: ;
    ITR(0x1E64U);
    { /* 001E64 001e64 jsr src=EA(absl r=0 d=0 v=2acc) dst=None */
        CALL(fe_002ACC, 0x1E6AU);
    }
L_001E6A: ;
    ITR(0x1E6AU);
    { /* 001E6A 001e6a jsr src=EA(absl r=0 d=0 v=1d7a) dst=None */
        CALL(fe_001D7A, 0x1E70U);
    }
L_001E70: ;
    ITR(0x1E70U);
    { /* 001E70 001e70 jsr src=EA(absl r=0 d=0 v=1dbe) dst=None */
        CALL(fe_001DBE, 0x1E76U);
    }
L_001E76: ;
    ITR(0x1E76U);
    { /* 001E76 001e76 clr.w src=None dst=EA(absl r=0 d=0 v=194e) */
        wr16(0x194EU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_001E7C: ;
    ITR(0x1E7CU);
    { /* 001E7C 001e7c rts src=None dst=None */
        RTS();
    }
}

void fe_001D7A(void)
{
    FN_ENTER(0x1D7AU);
L_001D7A: ;
    ITR(0x1D7AU);
    { /* 001D7A 001d7a move.b src=EA(absw r=0 d=0 v=fffffa07) dst=EA(absl r=0 d=0 v=1e4e) */
        { uint32_t t1 = rd8(0xFFFFFA07U);
        wr8(0x1E4EU, t1);
        }
    }
L_001D82: ;
    ITR(0x1D82U);
    { /* 001D82 001d82 move.b src=EA(absw r=0 d=0 v=fffffa09) dst=EA(absl r=0 d=0 v=1e4f) */
        { uint32_t t1 = rd8(0xFFFFFA09U);
        wr8(0x1E4FU, t1);
        }
    }
L_001D8A: ;
    ITR(0x1D8AU);
    { /* 001D8A 001d8a move.b src=EA(absw r=0 d=0 v=fffffa13) dst=EA(absl r=0 d=0 v=1e50) */
        { uint32_t t1 = rd8(0xFFFFFA13U);
        wr8(0x1E50U, t1);
        }
    }
L_001D92: ;
    ITR(0x1D92U);
    { /* 001D92 001d92 move.b src=EA(absw r=0 d=0 v=fffffa15) dst=EA(absl r=0 d=0 v=1e51) */
        { uint32_t t1 = rd8(0xFFFFFA15U);
        wr8(0x1E51U, t1);
        }
    }
L_001D9A: ;
    ITR(0x1D9AU);
    { /* 001D9A 001d9a move.b src=EA(absw r=0 d=0 v=fffffa19) dst=EA(absl r=0 d=0 v=1e52) */
        { uint32_t t1 = rd8(0xFFFFFA19U);
        wr8(0x1E52U, t1);
        }
    }
L_001DA2: ;
    ITR(0x1DA2U);
    { /* 001DA2 001da2 move.b src=EA(absw r=0 d=0 v=fffffa1f) dst=EA(absl r=0 d=0 v=1e53) */
        { uint32_t t1 = rd8(0xFFFFFA1FU);
        wr8(0x1E53U, t1);
        }
    }
L_001DAA: ;
    ITR(0x1DAAU);
    { /* 001DAA 001daa move.l src=EA(absl r=0 d=0 v=134) dst=EA(absl r=0 d=0 v=1e54) */
        { uint32_t t1 = rd32(0x134U);
        wr32(0x1E54U, t1);
        }
    }
L_001DB4: ;
    ITR(0x1DB4U);
    { /* 001DB4 001db4 move.l src=EA(absw r=0 d=0 v=70) dst=EA(absl r=0 d=0 v=1e58) */
        { uint32_t t1 = rd32(0x70U);
        wr32(0x1E58U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_001DBC: ;
    ITR(0x1DBCU);
    { /* 001DBC 001dbc rts src=None dst=None */
        RTS();
    }
}

void fe_001DBE(void)
{
    FN_ENTER(0x1DBEU);
L_001DBE: ;
    ITR(0x1DBEU);
    { /* 001DBE 001dbe move.b src=EA(imm r=0 d=0 v=40) dst=EA(absw r=0 d=0 v=fffffa09) */
        { uint32_t t1 = 0x40U;
        wr8(0xFFFFFA09U, t1);
        }
    }
L_001DC4: ;
    ITR(0x1DC4U);
    { /* 001DC4 001dc4 move.b src=EA(imm r=0 d=0 v=40) dst=EA(absw r=0 d=0 v=fffffa15) */
        { uint32_t t1 = 0x40U;
        wr8(0xFFFFFA15U, t1);
        }
    }
L_001DCA: ;
    ITR(0x1DCAU);
    { /* 001DCA 001dca move.w src=EA(absl r=0 d=0 v=d590) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xD590U);
        SETW(d0, t1);
        }
    }
L_001DD0: ;
    ITR(0x1DD0U);
    { /* 001DD0 001dd0 lea.l src=EA(absl r=0 d=0 v=1e08) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1E08U;
    }
L_001DD6: ;
    ITR(0x1DD6U);
    { /* 001DD6 001dd6 move.b src=EA(idx r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=fffffa1f) */
        { uint32_t t1 = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr8(0xFFFFFA1FU, t1);
        }
    }
L_001DDC: ;
    ITR(0x1DDCU);
    { /* 001DDC 001ddc move.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=fffffa19) */
        { uint32_t t1 = 0x2U;
        wr8(0xFFFFFA19U, t1);
        }
    }
L_001DE2: ;
    ITR(0x1DE2U);
    { /* 001DE2 001de2 move.b src=EA(imm r=0 d=0 v=20) dst=EA(absw r=0 d=0 v=fffffa07) */
        { uint32_t t1 = 0x20U;
        wr8(0xFFFFFA07U, t1);
        }
    }
L_001DE8: ;
    ITR(0x1DE8U);
    { /* 001DE8 001de8 move.b src=EA(imm r=0 d=0 v=20) dst=EA(absw r=0 d=0 v=fffffa13) */
        { uint32_t t1 = 0x20U;
        wr8(0xFFFFFA13U, t1);
        }
    }
L_001DEE: ;
    ITR(0x1DEEU);
    { /* 001DEE 001dee bclr.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=fffffa17) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0xFFFFFA17U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_001DF4: ;
    ITR(0x1DF4U);
    { /* 001DF4 001df4 move.l src=EA(imm r=0 d=0 v=b3c0) dst=EA(absl r=0 d=0 v=134) */
        { uint32_t t1 = 0xB3C0U;
        wr32(0x134U, t1);
        }
    }
L_001DFE: ;
    ITR(0x1DFEU);
    { /* 001DFE 001dfe move.l src=EA(imm r=0 d=0 v=1ebc) dst=EA(absw r=0 d=0 v=70) */
        { uint32_t t1 = 0x1EBCU;
        wr32(0x70U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_001E06: ;
    ITR(0x1E06U);
    { /* 001E06 001e06 rts src=None dst=None */
        RTS();
    }
}

void fe_001EBC(void)
{
    FN_ENTER(0x1EBCU);
    goto L_001EBC;
L_001918: ;
    ITR(0x1918U);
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
    ITR(0x191EU);
    { /* 00191E 00191e tst.w src=None dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t = rd16(0x948U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001924: ;
    ITR(0x1924U);
    { /* 001924 001924 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_001936;
    }
L_001926: ;
    ITR(0x1926U);
    { /* 001926 001926 tst.b src=None dst=EA(absl r=0 d=0 v=1eff) */
        { uint32_t t = rd8(0x1EFFU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00192C: ;
    ITR(0x192CU);
    { /* 00192C 00192c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_001936;
    }
L_00192E: ;
    ITR(0x192EU);
    { /* 00192E 00192e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t1 = 0x1U;
        wr16(0x1916U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_001936: ;
    ITR(0x1936U);
    { /* 001936 001936 jmp src=EA(absl r=0 d=0 v=2574) dst=None */
        goto L_002574;
    }
L_001EBC: ;
    ITR(0x1EBCU);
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
    ITR(0x1EC0U);
    { /* 001EC0 001ec0 jsr src=EA(absl r=0 d=0 v=2ad0) dst=None */
        CALL(fe_002AD0, 0x1EC6U);
    }
L_001EC6: ;
    ITR(0x1EC6U);
    { /* 001EC6 001ec6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=194e) */
        { uint32_t t1 = 0x1U;
        wr16(0x194EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_001ECE: ;
    ITR(0x1ECEU);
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
    ITR(0x1ED2U);
    { /* 001ED2 001ed2 jmp src=EA(absl r=0 d=0 v=1918) dst=None */
        { BUDGET_CHECK(0x1918U); goto L_001918; }
    }
L_002574: ;
    ITR(0x2574U);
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
    ITR(0x2578U);
    { /* 002578 002578 tst.w src=None dst=EA(absl r=0 d=0 v=254e) */
        { uint32_t t = rd16(0x254EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00257E: ;
    ITR(0x257EU);
    { /* 00257E 00257e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0025A4;
    }
L_002582: ;
    ITR(0x2582U);
    { /* 002582 002582 clr.w src=None dst=EA(absl r=0 d=0 v=254e) */
        wr16(0x254EU, 0);
    }
L_002588: ;
    ITR(0x2588U);
    { /* 002588 002588 lea.l src=EA(absl r=0 d=0 v=21d6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x21D6U;
    }
L_00258E: ;
    ITR(0x258EU);
    { /* 00258E 00258e lea.l src=EA(absl r=0 d=0 v=ff8240) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xFF8240U;
    }
L_002594: ;
    ITR(0x2594U);
    { /* 002594 002594 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_002596: ;
    ITR(0x2596U);
    { /* 002596 002596 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_002598: ;
    ITR(0x2598U);
    { /* 002598 002598 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00259A: ;
    ITR(0x259AU);
    { /* 00259A 00259a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00259C: ;
    ITR(0x259CU);
    { /* 00259C 00259c move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00259E: ;
    ITR(0x259EU);
    { /* 00259E 00259e move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_0025A0: ;
    ITR(0x25A0U);
    { /* 0025A0 0025a0 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_0025A2: ;
    ITR(0x25A2U);
    { /* 0025A2 0025a2 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_0025A4: ;
    ITR(0x25A4U);
    { /* 0025A4 0025a4 cmpi.w src=EA(imm r=0 d=0 v=7fff) dst=EA(absl r=0 d=0 v=2550) */
        { uint32_t t1 = 0x7FFFU;
        uint32_t t4 = 0x2550U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0025AC: ;
    ITR(0x25ACU);
    { /* 0025AC 0025ac bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0025B6;
    }
L_0025B0: ;
    ITR(0x25B0U);
    { /* 0025B0 0025b0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=2550) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x2550U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0025B6: ;
    ITR(0x25B6U);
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
    ITR(0x25BCU);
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
    ITR(0x25C0U);
    { /* 0025C0 0025c0 rte src=None dst=None */
        RTE();
    }
}

void fe_002148(void)
{
    FN_ENTER(0x2148U);
    goto L_002148;
L_0002F4: ;
    ITR(0x2F4U);
    { /* 0002F4 0002f4 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_0002FA: ;
    ITR(0x2FAU);
    { /* 0002FA 0002fa move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t1 = 0x1U;
        wr16(0x948U, t1);
        }
    }
L_000302: ;
    ITR(0x302U);
    { /* 000302 000302 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000308: ;
    ITR(0x308U);
    { /* 000308 000308 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x30EU);
    }
L_00030E: ;
    ITR(0x30EU);
    { /* 00030E 00030e jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x314U);
    }
L_000314: ;
    ITR(0x314U);
    { /* 000314 000314 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x31AU);
    }
L_00031A: ;
    ITR(0x31AU);
    { /* 00031A 00031a jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x320U);
    }
L_000320: ;
    ITR(0x320U);
    { /* 000320 000320 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x326U);
    }
L_000326: ;
    ITR(0x326U);
    { /* 000326 000326 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x32CU);
    }
L_00032C: ;
    ITR(0x32CU);
    { /* 00032C 00032c cmpi.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x70000U;
        uint32_t t4 = 0x21D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000336: ;
    ITR(0x336U);
    { /* 000336 000336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000344;
    }
L_000338: ;
    ITR(0x338U);
    { /* 000338 000338 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x33EU);
    }
L_00033E: ;
    ITR(0x33EU);
    { /* 00033E 00033e jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x344U);
    }
L_000344: ;
    ITR(0x344U);
    { /* 000344 000344 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x34AU);
    }
L_00034A: ;
    ITR(0x34AU);
    { /* 00034A 00034a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x350U);
    }
L_000350: ;
    ITR(0x350U);
    { /* 000350 000350 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x356U);
    }
L_000356: ;
    ITR(0x356U);
    { /* 000356 000356 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x35AU);
    }
L_00035A: ;
    ITR(0x35AU);
    { /* 00035A 00035a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x360U);
    }
L_000360: ;
    ITR(0x360U);
    { /* 000360 000360 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_000366: ;
    ITR(0x366U);
    { /* 000366 000366 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000368: ;
    ITR(0x368U);
    { /* 000368 000368 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x36EU);
    }
L_00036E: ;
    ITR(0x36EU);
    { /* 00036E 00036e jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x374U);
    }
L_000374: ;
    ITR(0x374U);
    { /* 000374 000374 lea.l src=EA(absl r=0 d=0 v=93a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x93AU;
    }
L_00037A: ;
    ITR(0x37AU);
    { /* 00037A 00037a move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00037E: ;
    ITR(0x37EU);
    { /* 00037E 00037e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0x382U);
    }
L_000382: ;
    ITR(0x382U);
    { /* 000382 000382 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x388U);
    }
L_000388: ;
    ITR(0x388U);
    { /* 000388 000388 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00038E: ;
    ITR(0x38EU);
    { /* 00038E 00038e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000390: ;
    ITR(0x390U);
    { /* 000390 000390 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x396U);
    }
L_000396: ;
    ITR(0x396U);
    { /* 000396 000396 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00039C: ;
    ITR(0x39CU);
    { /* 00039C 00039c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00039E: ;
    ITR(0x39EU);
    { /* 00039E 00039e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x3A4U);
    }
L_0003A4: ;
    ITR(0x3A4U);
    { /* 0003A4 0003a4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0003A8: ;
    ITR(0x3A8U);
    { /* 0003A8 0003a8 lea.l src=EA(absl r=0 d=0 v=3c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3C4U;
    }
L_0003AE: ;
    ITR(0x3AEU);
    { /* 0003AE 0003ae movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_0003B4: ;
    ITR(0x3B4U);
    { /* 0003B4 0003b4 move.w src=EA(imm r=0 d=0 v=575) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x575U;
        SETW(d0, t1);
        }
    }
L_0003B8: ;
    ITR(0x3B8U);
    { /* 0003B8 0003b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0003BA: ;
    ITR(0x3BAU);
    { /* 0003BA 0003ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3B8U); goto L_0003B8; }
        }
    }
L_0003BE: ;
    ITR(0x3BEU);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
L_002148: ;
    ITR(0x2148U);
    { /* 002148 002148 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00214C: ;
    ITR(0x214CU);
    { /* 00214C 00214c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002150: ;
    ITR(0x2150U);
    { /* 002150 002150 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002154: ;
    ITR(0x2154U);
    { /* 002154 002154 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002158: ;
    ITR(0x2158U);
    { /* 002158 002158 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00215C: ;
    ITR(0x215CU);
    { /* 00215C 00215c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002160: ;
    ITR(0x2160U);
    { /* 002160 002160 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002164: ;
    ITR(0x2164U);
    { /* 002164 002164 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002168: ;
    ITR(0x2168U);
    { /* 002168 002168 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00216C: ;
    ITR(0x216CU);
    { /* 00216C 00216c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002170: ;
    ITR(0x2170U);
    { /* 002170 002170 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002174: ;
    ITR(0x2174U);
    { /* 002174 002174 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002178: ;
    ITR(0x2178U);
    { /* 002178 002178 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00217C: ;
    ITR(0x217CU);
    { /* 00217C 00217c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002180: ;
    ITR(0x2180U);
    { /* 002180 002180 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002184: ;
    ITR(0x2184U);
    { /* 002184 002184 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002188: ;
    ITR(0x2188U);
    { /* 002188 002188 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00218C: ;
    ITR(0x218CU);
    { /* 00218C 00218c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002190: ;
    ITR(0x2190U);
    { /* 002190 002190 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002194: ;
    ITR(0x2194U);
    { /* 002194 002194 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002198: ;
    ITR(0x2198U);
    { /* 002198 002198 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00219C: ;
    ITR(0x219CU);
    { /* 00219C 00219c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021A0: ;
    ITR(0x21A0U);
    { /* 0021A0 0021a0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021A4: ;
    ITR(0x21A4U);
    { /* 0021A4 0021a4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021A8: ;
    ITR(0x21A8U);
    { /* 0021A8 0021a8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021AC: ;
    ITR(0x21ACU);
    { /* 0021AC 0021ac ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021B0: ;
    ITR(0x21B0U);
    { /* 0021B0 0021b0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021B4: ;
    ITR(0x21B4U);
    { /* 0021B4 0021b4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021B8: ;
    ITR(0x21B8U);
    { /* 0021B8 0021b8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021BC: ;
    ITR(0x21BCU);
    { /* 0021BC 0021bc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021C0: ;
    ITR(0x21C0U);
    { /* 0021C0 0021c0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021C4: ;
    ITR(0x21C4U);
    { /* 0021C4 0021c4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021C8: ;
    ITR(0x21C8U);
    { /* 0021C8 0021c8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021CC: ;
    ITR(0x21CCU);
    { /* 0021CC 0021cc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021D0: ;
    ITR(0x21D0U);
    { /* 0021D0 0021d0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021D4: ;
    ITR(0x21D4U);
    { /* 0021D4 0021d4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021D8: ;
    ITR(0x21D8U);
    { /* 0021D8 0021d8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021DC: ;
    ITR(0x21DCU);
    { /* 0021DC 0021dc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021E0: ;
    ITR(0x21E0U);
    { /* 0021E0 0021e0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021E4: ;
    ITR(0x21E4U);
    { /* 0021E4 0021e4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021E8: ;
    ITR(0x21E8U);
    { /* 0021E8 0021e8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021EC: ;
    ITR(0x21ECU);
    { /* 0021EC 0021ec ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021F0: ;
    ITR(0x21F0U);
    { /* 0021F0 0021f0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021F4: ;
    ITR(0x21F4U);
    { /* 0021F4 0021f4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021F8: ;
    ITR(0x21F8U);
    { /* 0021F8 0021f8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0021FC: ;
    ITR(0x21FCU);
    { /* 0021FC 0021fc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002200: ;
    ITR(0x2200U);
    { /* 002200 002200 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002204: ;
    ITR(0x2204U);
    { /* 002204 002204 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002208: ;
    ITR(0x2208U);
    { /* 002208 002208 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00220C: ;
    ITR(0x220CU);
    { /* 00220C 00220c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002210: ;
    ITR(0x2210U);
    { /* 002210 002210 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002214: ;
    ITR(0x2214U);
    { /* 002214 002214 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002218: ;
    ITR(0x2218U);
    { /* 002218 002218 move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a7 + 0x0U), t1);
        }
    }
L_00221C: ;
    ITR(0x221CU);
    { /* 00221C 00221c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002220: ;
    ITR(0x2220U);
    { /* 002220 002220 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002224: ;
    ITR(0x2224U);
    { /* 002224 002224 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002228: ;
    ITR(0x2228U);
    { /* 002228 002228 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00222C: ;
    ITR(0x222CU);
    { /* 00222C 00222c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002230: ;
    ITR(0x2230U);
    { /* 002230 002230 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002234: ;
    ITR(0x2234U);
    { /* 002234 002234 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002238: ;
    ITR(0x2238U);
    { /* 002238 002238 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00223C: ;
    ITR(0x223CU);
    { /* 00223C 00223c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002240: ;
    ITR(0x2240U);
    { /* 002240 002240 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002244: ;
    ITR(0x2244U);
    { /* 002244 002244 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002248: ;
    ITR(0x2248U);
    { /* 002248 002248 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00224C: ;
    ITR(0x224CU);
    { /* 00224C 00224c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002250: ;
    ITR(0x2250U);
    { /* 002250 002250 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002254: ;
    ITR(0x2254U);
    { /* 002254 002254 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002258: ;
    ITR(0x2258U);
    { /* 002258 002258 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00225C: ;
    ITR(0x225CU);
    { /* 00225C 00225c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002260: ;
    ITR(0x2260U);
    { /* 002260 002260 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002264: ;
    ITR(0x2264U);
    { /* 002264 002264 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002268: ;
    ITR(0x2268U);
    { /* 002268 002268 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00226C: ;
    ITR(0x226CU);
    { /* 00226C 00226c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002270: ;
    ITR(0x2270U);
    { /* 002270 002270 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002274: ;
    ITR(0x2274U);
    { /* 002274 002274 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002278: ;
    ITR(0x2278U);
    { /* 002278 002278 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00227C: ;
    ITR(0x227CU);
    { /* 00227C 00227c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002280: ;
    ITR(0x2280U);
    { /* 002280 002280 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002284: ;
    ITR(0x2284U);
    { /* 002284 002284 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002288: ;
    ITR(0x2288U);
    { /* 002288 002288 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00228C: ;
    ITR(0x228CU);
    { /* 00228C 00228c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002290: ;
    ITR(0x2290U);
    { /* 002290 002290 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002294: ;
    ITR(0x2294U);
    { /* 002294 002294 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002298: ;
    ITR(0x2298U);
    { /* 002298 002298 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00229C: ;
    ITR(0x229CU);
    { /* 00229C 00229c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022A0: ;
    ITR(0x22A0U);
    { /* 0022A0 0022a0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022A4: ;
    ITR(0x22A4U);
    { /* 0022A4 0022a4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022A8: ;
    ITR(0x22A8U);
    { /* 0022A8 0022a8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022AC: ;
    ITR(0x22ACU);
    { /* 0022AC 0022ac ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022B0: ;
    ITR(0x22B0U);
    { /* 0022B0 0022b0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022B4: ;
    ITR(0x22B4U);
    { /* 0022B4 0022b4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022B8: ;
    ITR(0x22B8U);
    { /* 0022B8 0022b8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022BC: ;
    ITR(0x22BCU);
    { /* 0022BC 0022bc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022C0: ;
    ITR(0x22C0U);
    { /* 0022C0 0022c0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022C4: ;
    ITR(0x22C4U);
    { /* 0022C4 0022c4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022C8: ;
    ITR(0x22C8U);
    { /* 0022C8 0022c8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022CC: ;
    ITR(0x22CCU);
    { /* 0022CC 0022cc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022D0: ;
    ITR(0x22D0U);
    { /* 0022D0 0022d0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022D4: ;
    ITR(0x22D4U);
    { /* 0022D4 0022d4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022D8: ;
    ITR(0x22D8U);
    { /* 0022D8 0022d8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022DC: ;
    ITR(0x22DCU);
    { /* 0022DC 0022dc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022E0: ;
    ITR(0x22E0U);
    { /* 0022E0 0022e0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022E4: ;
    ITR(0x22E4U);
    { /* 0022E4 0022e4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022E8: ;
    ITR(0x22E8U);
    { /* 0022E8 0022e8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022EC: ;
    ITR(0x22ECU);
    { /* 0022EC 0022ec ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022F0: ;
    ITR(0x22F0U);
    { /* 0022F0 0022f0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022F4: ;
    ITR(0x22F4U);
    { /* 0022F4 0022f4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022F8: ;
    ITR(0x22F8U);
    { /* 0022F8 0022f8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0022FC: ;
    ITR(0x22FCU);
    { /* 0022FC 0022fc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002300: ;
    ITR(0x2300U);
    { /* 002300 002300 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002304: ;
    ITR(0x2304U);
    { /* 002304 002304 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002308: ;
    ITR(0x2308U);
    { /* 002308 002308 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00230C: ;
    ITR(0x230CU);
    { /* 00230C 00230c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002310: ;
    ITR(0x2310U);
    { /* 002310 002310 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002314: ;
    ITR(0x2314U);
    { /* 002314 002314 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002318: ;
    ITR(0x2318U);
    { /* 002318 002318 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00231C: ;
    ITR(0x231CU);
    { /* 00231C 00231c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002320: ;
    ITR(0x2320U);
    { /* 002320 002320 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002324: ;
    ITR(0x2324U);
    { /* 002324 002324 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002328: ;
    ITR(0x2328U);
    { /* 002328 002328 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00232C: ;
    ITR(0x232CU);
    { /* 00232C 00232c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002330: ;
    ITR(0x2330U);
    { /* 002330 002330 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002334: ;
    ITR(0x2334U);
    { /* 002334 002334 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002338: ;
    ITR(0x2338U);
    { /* 002338 002338 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00233C: ;
    ITR(0x233CU);
    { /* 00233C 00233c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002340: ;
    ITR(0x2340U);
    { /* 002340 002340 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002344: ;
    ITR(0x2344U);
    { /* 002344 002344 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002348: ;
    ITR(0x2348U);
    { /* 002348 002348 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00234C: ;
    ITR(0x234CU);
    { /* 00234C 00234c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002350: ;
    ITR(0x2350U);
    { /* 002350 002350 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002354: ;
    ITR(0x2354U);
    { /* 002354 002354 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002358: ;
    ITR(0x2358U);
    { /* 002358 002358 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00235C: ;
    ITR(0x235CU);
    { /* 00235C 00235c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002360: ;
    ITR(0x2360U);
    { /* 002360 002360 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002364: ;
    ITR(0x2364U);
    { /* 002364 002364 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002368: ;
    ITR(0x2368U);
    { /* 002368 002368 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00236C: ;
    ITR(0x236CU);
    { /* 00236C 00236c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002370: ;
    ITR(0x2370U);
    { /* 002370 002370 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002374: ;
    ITR(0x2374U);
    { /* 002374 002374 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002378: ;
    ITR(0x2378U);
    { /* 002378 002378 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00237C: ;
    ITR(0x237CU);
    { /* 00237C 00237c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002380: ;
    ITR(0x2380U);
    { /* 002380 002380 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002384: ;
    ITR(0x2384U);
    { /* 002384 002384 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002388: ;
    ITR(0x2388U);
    { /* 002388 002388 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00238C: ;
    ITR(0x238CU);
    { /* 00238C 00238c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002390: ;
    ITR(0x2390U);
    { /* 002390 002390 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002394: ;
    ITR(0x2394U);
    { /* 002394 002394 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002398: ;
    ITR(0x2398U);
    { /* 002398 002398 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00239C: ;
    ITR(0x239CU);
    { /* 00239C 00239c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023A0: ;
    ITR(0x23A0U);
    { /* 0023A0 0023a0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023A4: ;
    ITR(0x23A4U);
    { /* 0023A4 0023a4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023A8: ;
    ITR(0x23A8U);
    { /* 0023A8 0023a8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023AC: ;
    ITR(0x23ACU);
    { /* 0023AC 0023ac ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023B0: ;
    ITR(0x23B0U);
    { /* 0023B0 0023b0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023B4: ;
    ITR(0x23B4U);
    { /* 0023B4 0023b4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023B8: ;
    ITR(0x23B8U);
    { /* 0023B8 0023b8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023BC: ;
    ITR(0x23BCU);
    { /* 0023BC 0023bc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023C0: ;
    ITR(0x23C0U);
    { /* 0023C0 0023c0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023C4: ;
    ITR(0x23C4U);
    { /* 0023C4 0023c4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023C8: ;
    ITR(0x23C8U);
    { /* 0023C8 0023c8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023CC: ;
    ITR(0x23CCU);
    { /* 0023CC 0023cc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023D0: ;
    ITR(0x23D0U);
    { /* 0023D0 0023d0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023D4: ;
    ITR(0x23D4U);
    { /* 0023D4 0023d4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023D8: ;
    ITR(0x23D8U);
    { /* 0023D8 0023d8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023DC: ;
    ITR(0x23DCU);
    { /* 0023DC 0023dc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023E0: ;
    ITR(0x23E0U);
    { /* 0023E0 0023e0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023E4: ;
    ITR(0x23E4U);
    { /* 0023E4 0023e4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023E8: ;
    ITR(0x23E8U);
    { /* 0023E8 0023e8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023EC: ;
    ITR(0x23ECU);
    { /* 0023EC 0023ec ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023F0: ;
    ITR(0x23F0U);
    { /* 0023F0 0023f0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023F4: ;
    ITR(0x23F4U);
    { /* 0023F4 0023f4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023F8: ;
    ITR(0x23F8U);
    { /* 0023F8 0023f8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0023FC: ;
    ITR(0x23FCU);
    { /* 0023FC 0023fc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002400: ;
    ITR(0x2400U);
    { /* 002400 002400 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002404: ;
    ITR(0x2404U);
    { /* 002404 002404 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002408: ;
    ITR(0x2408U);
    { /* 002408 002408 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00240C: ;
    ITR(0x240CU);
    { /* 00240C 00240c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002410: ;
    ITR(0x2410U);
    { /* 002410 002410 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002414: ;
    ITR(0x2414U);
    { /* 002414 002414 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002418: ;
    ITR(0x2418U);
    { /* 002418 002418 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00241C: ;
    ITR(0x241CU);
    { /* 00241C 00241c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002420: ;
    ITR(0x2420U);
    { /* 002420 002420 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002424: ;
    ITR(0x2424U);
    { /* 002424 002424 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002428: ;
    ITR(0x2428U);
    { /* 002428 002428 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00242C: ;
    ITR(0x242CU);
    { /* 00242C 00242c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002430: ;
    ITR(0x2430U);
    { /* 002430 002430 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002434: ;
    ITR(0x2434U);
    { /* 002434 002434 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002438: ;
    ITR(0x2438U);
    { /* 002438 002438 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00243C: ;
    ITR(0x243CU);
    { /* 00243C 00243c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002440: ;
    ITR(0x2440U);
    { /* 002440 002440 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002444: ;
    ITR(0x2444U);
    { /* 002444 002444 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002448: ;
    ITR(0x2448U);
    { /* 002448 002448 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00244C: ;
    ITR(0x244CU);
    { /* 00244C 00244c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002450: ;
    ITR(0x2450U);
    { /* 002450 002450 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002454: ;
    ITR(0x2454U);
    { /* 002454 002454 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002458: ;
    ITR(0x2458U);
    { /* 002458 002458 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00245C: ;
    ITR(0x245CU);
    { /* 00245C 00245c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002460: ;
    ITR(0x2460U);
    { /* 002460 002460 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002464: ;
    ITR(0x2464U);
    { /* 002464 002464 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002468: ;
    ITR(0x2468U);
    { /* 002468 002468 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00246C: ;
    ITR(0x246CU);
    { /* 00246C 00246c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002470: ;
    ITR(0x2470U);
    { /* 002470 002470 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002474: ;
    ITR(0x2474U);
    { /* 002474 002474 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002478: ;
    ITR(0x2478U);
    { /* 002478 002478 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00247C: ;
    ITR(0x247CU);
    { /* 00247C 00247c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002480: ;
    ITR(0x2480U);
    { /* 002480 002480 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002484: ;
    ITR(0x2484U);
    { /* 002484 002484 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002488: ;
    ITR(0x2488U);
    { /* 002488 002488 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00248C: ;
    ITR(0x248CU);
    { /* 00248C 00248c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002490: ;
    ITR(0x2490U);
    { /* 002490 002490 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002494: ;
    ITR(0x2494U);
    { /* 002494 002494 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002498: ;
    ITR(0x2498U);
    { /* 002498 002498 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00249C: ;
    ITR(0x249CU);
    { /* 00249C 00249c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024A0: ;
    ITR(0x24A0U);
    { /* 0024A0 0024a0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024A4: ;
    ITR(0x24A4U);
    { /* 0024A4 0024a4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024A8: ;
    ITR(0x24A8U);
    { /* 0024A8 0024a8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024AC: ;
    ITR(0x24ACU);
    { /* 0024AC 0024ac ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024B0: ;
    ITR(0x24B0U);
    { /* 0024B0 0024b0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024B4: ;
    ITR(0x24B4U);
    { /* 0024B4 0024b4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024B8: ;
    ITR(0x24B8U);
    { /* 0024B8 0024b8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024BC: ;
    ITR(0x24BCU);
    { /* 0024BC 0024bc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024C0: ;
    ITR(0x24C0U);
    { /* 0024C0 0024c0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024C4: ;
    ITR(0x24C4U);
    { /* 0024C4 0024c4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024C8: ;
    ITR(0x24C8U);
    { /* 0024C8 0024c8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024CC: ;
    ITR(0x24CCU);
    { /* 0024CC 0024cc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024D0: ;
    ITR(0x24D0U);
    { /* 0024D0 0024d0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024D4: ;
    ITR(0x24D4U);
    { /* 0024D4 0024d4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024D8: ;
    ITR(0x24D8U);
    { /* 0024D8 0024d8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024DC: ;
    ITR(0x24DCU);
    { /* 0024DC 0024dc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024E0: ;
    ITR(0x24E0U);
    { /* 0024E0 0024e0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024E4: ;
    ITR(0x24E4U);
    { /* 0024E4 0024e4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024E8: ;
    ITR(0x24E8U);
    { /* 0024E8 0024e8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024EC: ;
    ITR(0x24ECU);
    { /* 0024EC 0024ec ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024F0: ;
    ITR(0x24F0U);
    { /* 0024F0 0024f0 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024F4: ;
    ITR(0x24F4U);
    { /* 0024F4 0024f4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024F8: ;
    ITR(0x24F8U);
    { /* 0024F8 0024f8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0024FC: ;
    ITR(0x24FCU);
    { /* 0024FC 0024fc ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002500: ;
    ITR(0x2500U);
    { /* 002500 002500 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002504: ;
    ITR(0x2504U);
    { /* 002504 002504 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002508: ;
    ITR(0x2508U);
    { /* 002508 002508 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00250C: ;
    ITR(0x250CU);
    { /* 00250C 00250c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002510: ;
    ITR(0x2510U);
    { /* 002510 002510 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002514: ;
    ITR(0x2514U);
    { /* 002514 002514 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002518: ;
    ITR(0x2518U);
    { /* 002518 002518 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00251C: ;
    ITR(0x251CU);
    { /* 00251C 00251c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002520: ;
    ITR(0x2520U);
    { /* 002520 002520 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002524: ;
    ITR(0x2524U);
    { /* 002524 002524 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002528: ;
    ITR(0x2528U);
    { /* 002528 002528 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00252C: ;
    ITR(0x252CU);
    { /* 00252C 00252c ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002530: ;
    ITR(0x2530U);
    { /* 002530 002530 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002534: ;
    ITR(0x2534U);
    { /* 002534 002534 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002538: ;
    ITR(0x2538U);
    { /* 002538 002538 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00253C: ;
    ITR(0x253CU);
    { /* 00253C 00253c btst.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0) & 31;
        uint32_t t2 = d0;
        }
    }
L_00253E: ;
    ITR(0x253EU);
    { /* 00253E 00253e ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002542: ;
    ITR(0x2542U);
    { /* 002542 002542 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002546: ;
    ITR(0x2546U);
    { /* 002546 002546 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00254A: ;
    ITR(0x254AU);
    { /* 00254A 00254a ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00254E: ;
    ITR(0x254EU);
    { /* 00254E 00254e ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002552: ;
    ITR(0x2552U);
    { /* 002552 002552 ori.b src=EA(imm r=0 d=0 v=79) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x79U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002556: ;
    ITR(0x2556U);
    { /* 002556 002556 ori.b src=EA(imm r=0 d=0 v=16) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x16U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_00255A: ;
    ITR(0x255AU);
    { /* 00255A 00255a bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_00255E: ;
    ITR(0x255EU);
    { /* 00255E 00255e move.l src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_002560: ;
    ITR(0x2560U);
    { /* 002560 002560 move.w src=EA(absl r=0 d=0 v=2552) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x2552U);
        SETW(d0, t1);
        }
    }
L_002566: ;
    ITR(0x2566U);
    { /* 002566 002566 cmp.w src=EA(absl r=0 d=0 v=2552) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x2552U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00256C: ;
    ITR(0x256CU);
    { /* 00256C 00256c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x2566U); goto L_002566; }
    }
L_002570: ;
    ITR(0x2570U);
    { /* 002570 002570 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002572: ;
    ITR(0x2572U);
    { /* 002572 002572 rts src=None dst=None */
        RTS();
    }
}

void fe_002842(void)
{
    FN_ENTER(0x2842U);
L_002842: ;
    ITR(0x2842U);
    { /* 002842 002842 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_002846: ;
    ITR(0x2846U);
    { /* 002846 002846 movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x21CCU);
    }
L_00284C: ;
    ITR(0x284CU);
    { /* 00284C 00284c move.w src=EA(imm r=0 d=0 v=1f3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1F3FU;
        SETW(d0, t1);
        }
    }
L_002850: ;
    ITR(0x2850U);
    { /* 002850 002850 clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_002852: ;
    ITR(0x2852U);
    { /* 002852 002852 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2850U); goto L_002850; }
        }
    }
L_002856: ;
    ITR(0x2856U);
    { /* 002856 002856 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00285A: ;
    ITR(0x285AU);
    { /* 00285A 00285a rts src=None dst=None */
        RTS();
    }
}

void fe_00285C(void)
{
    FN_ENTER(0x285CU);
L_00285C: ;
    ITR(0x285CU);
    { /* 00285C 00285c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_002860: ;
    ITR(0x2860U);
    { /* 002860 002860 movea.l src=EA(absl r=0 d=0 v=21d0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x21D0U);
    }
L_002866: ;
    ITR(0x2866U);
    { /* 002866 002866 movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21CCU);
    }
L_00286C: ;
    ITR(0x286CU);
    { /* 00286C 00286c move.w src=EA(imm r=0 d=0 v=1f3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1F3FU;
        SETW(d0, t1);
        }
    }
L_002870: ;
    ITR(0x2870U);
    { /* 002870 002870 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002872: ;
    ITR(0x2872U);
    { /* 002872 002872 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2870U); goto L_002870; }
        }
    }
L_002876: ;
    ITR(0x2876U);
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
    ITR(0x287AU);
    { /* 00287A 00287a rts src=None dst=None */
        RTS();
    }
}

void fe_00287C(void)
{
    FN_ENTER(0x287CU);
L_00287C: ;
    ITR(0x287CU);
    { /* 00287C 00287c move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        d0 = t1;
        }
    }
L_00287E: ;
    ITR(0x287EU);
    { /* 00287E 00287e moveq.l src=EA(imm r=0 d=0 v=fffffff8) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFF8U;
    }
L_002880: ;
    ITR(0x2880U);
    { /* 002880 002880 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_002882: ;
    ITR(0x2882U);
    { /* 002882 002882 tst.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_002884: ;
    ITR(0x2884U);
    { /* 002884 002884 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2880U); goto L_002880; }
    }
L_002886: ;
    ITR(0x2886U);
    { /* 002886 002886 movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d0;
    }
L_002888: ;
    ITR(0x2888U);
    { /* 002888 002888 move.w src=EA(imm r=0 d=0 v=a0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xA0U;
        SETW(d0, t1);
        }
    }
L_00288C: ;
    ITR(0x288CU);
    { /* 00288C 00288c sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00288E: ;
    ITR(0x288EU);
    { /* 00288E 00288e jsr src=EA(absl r=0 d=0 v=2896) dst=None */
        CALL(fe_002896, 0x2894U);
    }
L_002894: ;
    ITR(0x2894U);
    { /* 002894 002894 rts src=None dst=None */
        RTS();
    }
}

void fe_002896(void)
{
    FN_ENTER(0x2896U);
L_002896: ;
    ITR(0x2896U);
    { /* 002896 002896 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_002898: ;
    ITR(0x2898U);
    { /* 002898 002898 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
        FLAGS_LOGIC((d2 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_00289A: ;
    ITR(0x289AU);
    { /* 00289A 00289a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0028C0;
    }
L_00289C: ;
    ITR(0x289CU);
    { /* 00289C 00289c cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0028A0: ;
    ITR(0x28A0U);
    { /* 0028A0 0028a0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0028BA;
    }
L_0028A2: ;
    ITR(0x28A2U);
    { /* 0028A2 0028a2 add.w src=EA(absl r=0 d=0 v=2900) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x2900U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0028A8: ;
    ITR(0x28A8U);
    { /* 0028A8 0028a8 subi.w src=EA(imm r=0 d=0 v=41) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x41U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0028AC: ;
    ITR(0x28ACU);
    { /* 0028AC 0028ac movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_0028B0: ;
    ITR(0x28B0U);
    { /* 0028B0 0028b0 jsr src=EA(absl r=0 d=0 v=29ec) dst=None */
        CALL(fe_0029EC, 0x28B6U);
    }
L_0028B6: ;
    ITR(0x28B6U);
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
    ITR(0x28BAU);
    { /* 0028BA 0028ba addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0028BE: ;
    ITR(0x28BEU);
    { /* 0028BE 0028be bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2896U); goto L_002896; }
    }
L_0028C0: ;
    ITR(0x28C0U);
    { /* 0028C0 0028c0 rts src=None dst=None */
        RTS();
    }
}

void fe_0028DC(void)
{
    FN_ENTER(0x28DCU);
    goto L_0028DC;
L_0028C0: ;
    ITR(0x28C0U);
    { /* 0028C0 0028c0 rts src=None dst=None */
        RTS();
    }
L_0028DC: ;
    ITR(0x28DCU);
    { /* 0028DC 0028dc move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_0028DE: ;
    ITR(0x28DEU);
    { /* 0028DE 0028de ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
        FLAGS_LOGIC((d2 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_0028E0: ;
    ITR(0x28E0U);
    { /* 0028E0 0028e0 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x28C0U); goto L_0028C0; }
    }
L_0028E2: ;
    ITR(0x28E2U);
    { /* 0028E2 0028e2 cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0028E6: ;
    ITR(0x28E6U);
    { /* 0028E6 0028e6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0028FA;
    }
L_0028E8: ;
    ITR(0x28E8U);
    { /* 0028E8 0028e8 addi.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0028EC: ;
    ITR(0x28ECU);
    { /* 0028EC 0028ec movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_0028F0: ;
    ITR(0x28F0U);
    { /* 0028F0 0028f0 jsr src=EA(absl r=0 d=0 v=29ec) dst=None */
        CALL(fe_0029EC, 0x28F6U);
    }
L_0028F6: ;
    ITR(0x28F6U);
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
    ITR(0x28FAU);
    { /* 0028FA 0028fa addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0028FC: ;
    ITR(0x28FCU);
    { /* 0028FC 0028fc bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x28DCU); goto L_0028DC; }
    }
}

void fe_002992(void)
{
    FN_ENTER(0x2992U);
L_002992: ;
    ITR(0x2992U);
    { /* 002992 002992 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_002994: ;
    ITR(0x2994U);
    { /* 002994 002994 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_002996: ;
    ITR(0x2996U);
    { /* 002996 002996 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_002998: ;
    ITR(0x2998U);
    { /* 002998 002998 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
    }
L_00299A: ;
    ITR(0x299AU);
    { /* 00299A 00299a move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00299C: ;
    ITR(0x299CU);
    { /* 00299C 00299c move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00299E: ;
    ITR(0x299EU);
    { /* 00299E 00299e move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_0029A0: ;
    ITR(0x29A0U);
    { /* 0029A0 0029a0 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_0029A2: ;
    ITR(0x29A2U);
    { /* 0029A2 0029a2 lsl.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_0029A4: ;
    ITR(0x29A4U);
    { /* 0029A4 0029a4 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_0029A6: ;
    ITR(0x29A6U);
    { /* 0029A6 0029a6 lsl.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_0029A8: ;
    ITR(0x29A8U);
    { /* 0029A8 0029a8 or.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_0029AA: ;
    ITR(0x29AAU);
    { /* 0029AA 0029aa lsl.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_0029AC: ;
    ITR(0x29ACU);
    { /* 0029AC 0029ac or.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_0029AE: ;
    ITR(0x29AEU);
    { /* 0029AE 0029ae lsl.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_0029B0: ;
    ITR(0x29B0U);
    { /* 0029B0 0029b0 or.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_0029B2: ;
    ITR(0x29B2U);
    { /* 0029B2 0029b2 not.l src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = (~t1) & 0xFFFFFFFFU;
        d4 = t2;
        }
    }
L_0029B4: ;
    ITR(0x29B4U);
    { /* 0029B4 0029b4 lea.l src=EA(d16 r=1 d=8 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x8U);
    }
L_0029B8: ;
    ITR(0x29B8U);
    { /* 0029B8 0029b8 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029BA: ;
    ITR(0x29BAU);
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
    ITR(0x29BCU);
    { /* 0029BC 0029bc and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029BE: ;
    ITR(0x29BEU);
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
    ITR(0x29C0U);
    { /* 0029C0 0029c0 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029C2: ;
    ITR(0x29C2U);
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
    ITR(0x29C4U);
    { /* 0029C4 0029c4 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029C6: ;
    ITR(0x29C6U);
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
    ITR(0x29C8U);
    { /* 0029C8 0029c8 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_0029CA: ;
    ITR(0x29CAU);
    { /* 0029CA 0029ca swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_0029CC: ;
    ITR(0x29CCU);
    { /* 0029CC 0029cc swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_0029CE: ;
    ITR(0x29CEU);
    { /* 0029CE 0029ce swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_0029D0: ;
    ITR(0x29D0U);
    { /* 0029D0 0029d0 swap.w src=None dst=EA(dn r=4 d=0 v=0) */
        d4 = (d4 << 16) | (d4 >> 16);
    }
L_0029D2: ;
    ITR(0x29D2U);
    { /* 0029D2 0029d2 lea.l src=EA(d16 r=1 d=-16 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xFFFFFFF0U);
    }
L_0029D6: ;
    ITR(0x29D6U);
    { /* 0029D6 0029d6 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029D8: ;
    ITR(0x29D8U);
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
    ITR(0x29DAU);
    { /* 0029DA 0029da and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029DC: ;
    ITR(0x29DCU);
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
    ITR(0x29DEU);
    { /* 0029DE 0029de and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029E0: ;
    ITR(0x29E0U);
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
    ITR(0x29E2U);
    { /* 0029E2 0029e2 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0029E4: ;
    ITR(0x29E4U);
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
    ITR(0x29E6U);
    { /* 0029E6 0029e6 rts src=None dst=None */
        RTS();
    }
}

void fe_0029EC(void)
{
    FN_ENTER(0x29ECU);
    goto L_0029EC;
L_0002F4: ;
    ITR(0x2F4U);
    { /* 0002F4 0002f4 clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
    }
L_0002FA: ;
    ITR(0x2FAU);
    { /* 0002FA 0002fa move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=948) */
        { uint32_t t1 = 0x1U;
        wr16(0x948U, t1);
        }
    }
L_000302: ;
    ITR(0x302U);
    { /* 000302 000302 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000308: ;
    ITR(0x308U);
    { /* 000308 000308 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x30EU);
    }
L_00030E: ;
    ITR(0x30EU);
    { /* 00030E 00030e jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x314U);
    }
L_000314: ;
    ITR(0x314U);
    { /* 000314 000314 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x31AU);
    }
L_00031A: ;
    ITR(0x31AU);
    { /* 00031A 00031a jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x320U);
    }
L_000320: ;
    ITR(0x320U);
    { /* 000320 000320 jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x326U);
    }
L_000326: ;
    ITR(0x326U);
    { /* 000326 000326 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x32CU);
    }
L_00032C: ;
    ITR(0x32CU);
    { /* 00032C 00032c cmpi.l src=EA(imm r=0 d=0 v=70000) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = 0x70000U;
        uint32_t t4 = 0x21D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000336: ;
    ITR(0x336U);
    { /* 000336 000336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000344;
    }
L_000338: ;
    ITR(0x338U);
    { /* 000338 000338 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x33EU);
    }
L_00033E: ;
    ITR(0x33EU);
    { /* 00033E 00033e jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x344U);
    }
L_000344: ;
    ITR(0x344U);
    { /* 000344 000344 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x34AU);
    }
L_00034A: ;
    ITR(0x34AU);
    { /* 00034A 00034a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x350U);
    }
L_000350: ;
    ITR(0x350U);
    { /* 000350 000350 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x356U);
    }
L_000356: ;
    ITR(0x356U);
    { /* 000356 000356 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x35AU);
    }
L_00035A: ;
    ITR(0x35AU);
    { /* 00035A 00035a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x360U);
    }
L_000360: ;
    ITR(0x360U);
    { /* 000360 000360 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_000366: ;
    ITR(0x366U);
    { /* 000366 000366 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000368: ;
    ITR(0x368U);
    { /* 000368 000368 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x36EU);
    }
L_00036E: ;
    ITR(0x36EU);
    { /* 00036E 00036e jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0x374U);
    }
L_000374: ;
    ITR(0x374U);
    { /* 000374 000374 lea.l src=EA(absl r=0 d=0 v=93a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x93AU;
    }
L_00037A: ;
    ITR(0x37AU);
    { /* 00037A 00037a move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00037E: ;
    ITR(0x37EU);
    { /* 00037E 00037e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0x382U);
    }
L_000382: ;
    ITR(0x382U);
    { /* 000382 000382 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x388U);
    }
L_000388: ;
    ITR(0x388U);
    { /* 000388 000388 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00038E: ;
    ITR(0x38EU);
    { /* 00038E 00038e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000390: ;
    ITR(0x390U);
    { /* 000390 000390 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x396U);
    }
L_000396: ;
    ITR(0x396U);
    { /* 000396 000396 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00039C: ;
    ITR(0x39CU);
    { /* 00039C 00039c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00039E: ;
    ITR(0x39EU);
    { /* 00039E 00039e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x3A4U);
    }
L_0003A4: ;
    ITR(0x3A4U);
    { /* 0003A4 0003a4 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0003A8: ;
    ITR(0x3A8U);
    { /* 0003A8 0003a8 lea.l src=EA(absl r=0 d=0 v=3c4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3C4U;
    }
L_0003AE: ;
    ITR(0x3AEU);
    { /* 0003AE 0003ae movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_0003B4: ;
    ITR(0x3B4U);
    { /* 0003B4 0003b4 move.w src=EA(imm r=0 d=0 v=575) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x575U;
        SETW(d0, t1);
        }
    }
L_0003B8: ;
    ITR(0x3B8U);
    { /* 0003B8 0003b8 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0003BA: ;
    ITR(0x3BAU);
    { /* 0003BA 0003ba dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3B8U); goto L_0003B8; }
        }
    }
L_0003BE: ;
    ITR(0x3BEU);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
L_0029E8: ;
    ITR(0x29E8U);
    { /* 0029E8 0029e8 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_0029EA: ;
    ITR(0x29EAU);
    { /* 0029EA 0029ea rts src=None dst=None */
        RTS();
    }
L_0029EC: ;
    ITR(0x29ECU);
    { /* 0029EC 0029ec tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0029F2: ;
    ITR(0x29F2U);
    { /* 0029F2 0029f2 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0029F6: ;
    ITR(0x29F6U);
    { /* 0029F6 0029f6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_0029F8: ;
    ITR(0x29F8U);
    { /* 0029F8 0029f8 movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21CCU);
    }
L_0029FE: ;
    ITR(0x29FEU);
    { /* 0029FE 0029fe move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_002A00: ;
    ITR(0x2A00U);
    { /* 002A00 002a00 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_002A04: ;
    ITR(0x2A04U);
    { /* 002A04 002a04 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_002A06: ;
    ITR(0x2A06U);
    { /* 002A06 002a06 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_002A08: ;
    ITR(0x2A08U);
    { /* 002A08 002a08 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_002A0C: ;
    ITR(0x2A0CU);
    { /* 002A0C 002a0c asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_002A0E: ;
    ITR(0x2A0EU);
    { /* 002A0E 002a0e adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_002A10: ;
    ITR(0x2A10U);
    { /* 002A10 002a10 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_002A12: ;
    ITR(0x2A12U);
    { /* 002A12 002a12 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_002A14: ;
    ITR(0x2A14U);
    { /* 002A14 002a14 movea.l src=EA(imm r=0 d=0 v=65a26) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x65A26U;
    }
L_002A1A: ;
    ITR(0x2A1AU);
    { /* 002A1A 002a1a asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_002A1C: ;
    ITR(0x2A1CU);
    { /* 002A1C 002a1c adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_002A1E: ;
    ITR(0x2A1EU);
    { /* 002A1E 002a1e move.w src=EA(d16 r=0 d=2 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_002A22: ;
    ITR(0x2A22U);
    { /* 002A22 002a22 movea.l src=EA(d16 r=0 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x4U));
    }
L_002A26: ;
    ITR(0x2A26U);
    { /* 002A26 002a26 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_002A28: ;
    ITR(0x2A28U);
    { /* 002A28 002a28 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_002A40;
    }
L_002A2A: ;
    ITR(0x2A2AU);
    { /* 002A2A 002a2a neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_002A2C: ;
    ITR(0x2A2CU);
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
    ITR(0x2A2EU);
    { /* 002A2E 002a2e bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x29E8U); goto L_0029E8; }
    }
L_002A32: ;
    ITR(0x2A32U);
    { /* 002A32 002a32 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_002A34: ;
    ITR(0x2A34U);
    { /* 002A34 002a34 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_002A36: ;
    ITR(0x2A36U);
    { /* 002A36 002a36 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_002A38: ;
    ITR(0x2A38U);
    { /* 002A38 002a38 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_002A3A: ;
    ITR(0x2A3AU);
    { /* 002A3A 002a3a asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_002A3C: ;
    ITR(0x2A3CU);
    { /* 002A3C 002a3c adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_002A3E: ;
    ITR(0x2A3EU);
    { /* 002A3E 002a3e bra src=None dst=None cc=0 */
        goto L_002A50;
    }
L_002A40: ;
    ITR(0x2A40U);
    { /* 002A40 002a40 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d0, t1);
        }
    }
L_002A44: ;
    ITR(0x2A44U);
    { /* 002A44 002a44 sub.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_002A46: ;
    ITR(0x2A46U);
    { /* 002A46 002a46 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_002A48: ;
    ITR(0x2A48U);
    { /* 002A48 002a48 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_002A50;
    }
L_002A4A: ;
    ITR(0x2A4AU);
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
    ITR(0x2A4CU);
    { /* 002A4C 002a4c bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x29E8U); goto L_0029E8; }
    }
L_002A50: ;
    ITR(0x2A50U);
    { /* 002A50 002a50 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_002A52: ;
    ITR(0x2A52U);
    { /* 002A52 002a52 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_002A54: ;
    ITR(0x2A54U);
    { /* 002A54 002a54 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_002A56: ;
    ITR(0x2A56U);
    { /* 002A56 002a56 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
    }
L_002A58: ;
    ITR(0x2A58U);
    { /* 002A58 002a58 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_002A5A: ;
    ITR(0x2A5AU);
    { /* 002A5A 002a5a move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_002A5C: ;
    ITR(0x2A5CU);
    { /* 002A5C 002a5c move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_002A5E: ;
    ITR(0x2A5EU);
    { /* 002A5E 002a5e move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_002A60: ;
    ITR(0x2A60U);
    { /* 002A60 002a60 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_002A62: ;
    ITR(0x2A62U);
    { /* 002A62 002a62 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_002A64: ;
    ITR(0x2A64U);
    { /* 002A64 002a64 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_002A66: ;
    ITR(0x2A66U);
    { /* 002A66 002a66 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_002A68: ;
    ITR(0x2A68U);
    { /* 002A68 002a68 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_002A6A: ;
    ITR(0x2A6AU);
    { /* 002A6A 002a6a or.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_002A6C: ;
    ITR(0x2A6CU);
    { /* 002A6C 002a6c or.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_002A6E: ;
    ITR(0x2A6EU);
    { /* 002A6E 002a6e or.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_002A70: ;
    ITR(0x2A70U);
    { /* 002A70 002a70 not.l src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = (~t1) & 0xFFFFFFFFU;
        d4 = t2;
        }
    }
L_002A72: ;
    ITR(0x2A72U);
    { /* 002A72 002a72 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A74: ;
    ITR(0x2A74U);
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
    ITR(0x2A76U);
    { /* 002A76 002a76 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A78: ;
    ITR(0x2A78U);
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
    ITR(0x2A7AU);
    { /* 002A7A 002a7a and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A7C: ;
    ITR(0x2A7CU);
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
    ITR(0x2A7EU);
    { /* 002A7E 002a7e and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A80: ;
    ITR(0x2A80U);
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
    ITR(0x2A82U);
    { /* 002A82 002a82 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_002A84: ;
    ITR(0x2A84U);
    { /* 002A84 002a84 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_002A86: ;
    ITR(0x2A86U);
    { /* 002A86 002a86 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_002A88: ;
    ITR(0x2A88U);
    { /* 002A88 002a88 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_002A8A: ;
    ITR(0x2A8AU);
    { /* 002A8A 002a8a swap.w src=None dst=EA(dn r=4 d=0 v=0) */
        d4 = (d4 << 16) | (d4 >> 16);
    }
L_002A8C: ;
    ITR(0x2A8CU);
    { /* 002A8C 002a8c and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A8E: ;
    ITR(0x2A8EU);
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
    ITR(0x2A90U);
    { /* 002A90 002a90 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A92: ;
    ITR(0x2A92U);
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
    ITR(0x2A94U);
    { /* 002A94 002a94 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A96: ;
    ITR(0x2A96U);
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
    ITR(0x2A98U);
    { /* 002A98 002a98 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002A9A: ;
    ITR(0x2A9AU);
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
    ITR(0x2A9CU);
    { /* 002A9C 002a9c adda.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x90U;
    }
L_002AA0: ;
    ITR(0x2AA0U);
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
    ITR(0x2AA2U);
    { /* 002AA2 002aa2 bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x2A50U); goto L_002A50; }
    }
L_002AA4: ;
    ITR(0x2AA4U);
    { /* 002AA4 002aa4 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_002AA6: ;
    ITR(0x2AA6U);
    { /* 002AA6 002aa6 rts src=None dst=None */
        RTS();
    }
}

void fe_002D52(void)
{
    FN_ENTER(0x2D52U);
L_002D52: ;
    ITR(0x2D52U);
    { /* 002D52 002d52 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0xFU;
    }
L_002D54: ;
    ITR(0x2D54U);
    { /* 002D54 002d54 move.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d2;
        d3 = t1;
        }
    }
L_002D56: ;
    ITR(0x2D56U);
    { /* 002D56 002d56 lsl.l src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d3, 3, 32);
        d3 = t1;
        }
    }
L_002D58: ;
    ITR(0x2D58U);
    { /* 002D58 002d58 movea.l src=EA(absl r=0 d=0 v=536) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x536U);
    }
L_002D5E: ;
    ITR(0x2D5EU);
    { /* 002D5E 002d5e movea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_002D62: ;
    ITR(0x2D62U);
    { /* 002D62 002d62 adda.l src=EA(absl r=0 d=0 v=532) dst=EA(an r=0 d=0 v=0) */
        a0 += rd32(0x532U);
    }
L_002D68: ;
    ITR(0x2D68U);
    { /* 002D68 002d68 move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = a0;
        d4 = t1;
        }
    }
L_002D6A: ;
    ITR(0x2D6AU);
    { /* 002D6A 002d6a add.l src=EA(idx r=1 d=4 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd32((a1 + 0x4U + ((uint32_t)(int32_t)(int16_t)d3)));
        uint32_t t2 = d4;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_002D6E: ;
    ITR(0x2D6EU);
    { /* 002D6E 002d6e movea.l src=EA(absl r=0 d=0 v=53a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x53AU);
    }
L_002D74: ;
    ITR(0x2D74U);
    { /* 002D74 002d74 move.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d2;
        d3 = t1;
        }
    }
L_002D76: ;
    ITR(0x2D76U);
    { /* 002D76 002d76 lsl.l src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d3, 2, 32);
        d3 = t1;
        }
    }
L_002D78: ;
    ITR(0x2D78U);
    { /* 002D78 002d78 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_002D7A: ;
    ITR(0x2D7AU);
    { /* 002D7A 002d7a move.b src=EA(idx r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_002D7E: ;
    ITR(0x2D7EU);
    { /* 002D7E 002d7e movea.l src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = d4;
    }
L_002D80: ;
    ITR(0x2D80U);
    { /* 002D80 002d80 jsr src=EA(absl r=0 d=0 v=2c8) dst=None */
        CALL(fe_0002C8, 0x2D86U);
    }
L_002D86: ;
    ITR(0x2D86U);
    { /* 002D86 002d86 dbcc.w src=None dst=EA(dn r=2 d=0 v=0) cc=1 */
        {
        SETW(d2, d2 - 1); if ((d2 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2D54U); goto L_002D54; }
        }
    }
L_002D8A: ;
    ITR(0x2D8AU);
    { /* 002D8A 002d8a rts src=None dst=None */
        RTS();
    }
}

void fe_002DAA(void)
{
    FN_ENTER(0x2DAAU);
L_002DAA: ;
    ITR(0x2DAAU);
    { /* 002DAA 002daa moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xFU;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_002DAC: ;
    ITR(0x2DACU);
    { /* 002DAC 002dac jsr src=EA(pcd r=0 d=0 v=2db6) dst=None */
        CALL(fe_002DB6, 0x2DB0U);
    }
L_002DB0: ;
    ITR(0x2DB0U);
    { /* 002DB0 002db0 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2DACU); goto L_002DAC; }
        }
    }
L_002DB4: ;
    ITR(0x2DB4U);
    { /* 002DB4 002db4 rts src=None dst=None */
        RTS();
    }
}

void fe_002DB6(void)
{
    FN_ENTER(0x2DB6U);
L_002DB6: ;
    ITR(0x2DB6U);
    { /* 002DB6 002db6 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_002DB8: ;
    ITR(0x2DB8U);
    { /* 002DB8 002db8 move.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFF);
        SETB(d1, t1);
        }
    }
L_002DBA: ;
    ITR(0x2DBAU);
    { /* 002DBA 002dba lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_002DBC: ;
    ITR(0x2DBCU);
    { /* 002DBC 002dbc movea.l src=EA(absl r=0 d=0 v=536) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x536U);
    }
L_002DC2: ;
    ITR(0x2DC2U);
    { /* 002DC2 002dc2 movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)));
    }
L_002DC6: ;
    ITR(0x2DC6U);
    { /* 002DC6 002dc6 adda.l src=EA(idx r=0 d=4 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += rd32((a0 + 0x4U + ((uint32_t)(int32_t)(int16_t)d1)));
    }
L_002DCA: ;
    ITR(0x2DCAU);
    { /* 002DCA 002dca suba.l src=EA(imm r=0 d=0 v=2bc) dst=EA(an r=1 d=0 v=0) */
        a1 -= 0x2BCU;
    }
L_002DD0: ;
    ITR(0x2DD0U);
    { /* 002DD0 002dd0 cmpa.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(an r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFFFFFFFU; uint32_t t2 = a1; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_002DD6: ;
    ITR(0x2DD6U);
    { /* 002DD6 002dd6 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_002E06;
    }
L_002DD8: ;
    ITR(0x2DD8U);
    { /* 002DD8 002dd8 adda.l src=EA(absl r=0 d=0 v=532) dst=EA(an r=1 d=0 v=0) */
        a1 += rd32(0x532U);
    }
L_002DDE: ;
    ITR(0x2DDEU);
    { /* 002DDE 002dde movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a1;
    }
L_002DE0: ;
    ITR(0x2DE0U);
    { /* 002DE0 002de0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_002DE2: ;
    ITR(0x2DE2U);
    { /* 002DE2 002de2 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_002DE4: ;
    ITR(0x2DE4U);
    { /* 002DE4 002de4 move.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFF);
        SETB(d0, t1);
        }
    }
L_002DE6: ;
    ITR(0x2DE6U);
    { /* 002DE6 002de6 lsl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_002DE8: ;
    ITR(0x2DE8U);
    { /* 002DE8 002de8 movea.l src=EA(absl r=0 d=0 v=53a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x53AU);
    }
L_002DEE: ;
    ITR(0x2DEEU);
    { /* 002DEE 002dee move.w src=EA(idx r=1 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d1, t1);
        }
    }
L_002DF2: ;
    ITR(0x2DF2U);
    { /* 002DF2 002df2 cmp.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_002DF6: ;
    ITR(0x2DF6U);
    { /* 002DF6 002df6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002E08;
    }
L_002DF8: ;
    ITR(0x2DF8U);
    { /* 002DF8 002df8 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_002DFA: ;
    ITR(0x2DFAU);
    { /* 002DFA 002dfa suba.l src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 -= d1;
    }
L_002DFC: ;
    ITR(0x2DFCU);
    { /* 002DFC 002dfc move.w src=EA(imm r=0 d=0 v=2bb) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2BBU;
        SETW(d0, t1);
        }
    }
L_002E00: ;
    ITR(0x2E00U);
    { /* 002E00 002e00 move.b src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_002E02: ;
    ITR(0x2E02U);
    { /* 002E02 002e02 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2E00U); goto L_002E00; }
        }
    }
L_002E06: ;
    ITR(0x2E06U);
    { /* 002E06 002e06 rts src=None dst=None */
        RTS();
    }
L_002E08: ;
    ITR(0x2E08U);
    { /* 002E08 002e08 move.w src=EA(imm r=0 d=0 v=2bb) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2BBU;
        SETW(d0, t1);
        }
    }
L_002E0C: ;
    ITR(0x2E0CU);
    { /* 002E0C 002e0c move.b src=EA(imm r=0 d=0 v=7f) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_002E10: ;
    ITR(0x2E10U);
    { /* 002E10 002e10 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2E0CU); goto L_002E0C; }
        }
    }
L_002E14: ;
    ITR(0x2E14U);
    { /* 002E14 002e14 rts src=None dst=None */
        RTS();
    }
}

void fe_002F92(void)
{
    FN_ENTER(0x2F92U);
L_002F92: ;
    ITR(0x2F92U);
    { /* 002F92 002f92 move.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        SETW(d7, t1);
        }
    }
L_002F96: ;
    ITR(0x2F96U);
    { /* 002F96 002f96 lea.l src=EA(absl r=0 d=0 v=8938) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x8938U;
    }
L_002F9C: ;
    ITR(0x2F9CU);
    { /* 002F9C 002f9c move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d0, t1);
        }
    }
L_002F9E: ;
    ITR(0x2F9EU);
    { /* 002F9E 002f9e move.b src=EA(d16 r=0 d=1 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U));
        SETB(d1, t1);
        }
    }
L_002FA2: ;
    ITR(0x2FA2U);
    { /* 002FA2 002fa2 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_002FA4: ;
    ITR(0x2FA4U);
    { /* 002FA4 002fa4 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_002FA6: ;
    ITR(0x2FA6U);
    { /* 002FA6 002fa6 move.b src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_002FA8: ;
    ITR(0x2FA8U);
    { /* 002FA8 002fa8 move.b src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_002FAA: ;
    ITR(0x2FAAU);
    { /* 002FAA 002faa lea.l src=EA(d16 r=0 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x4U);
    }
L_002FAE: ;
    ITR(0x2FAEU);
    { /* 002FAE 002fae dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2F9CU); goto L_002F9C; }
        }
    }
L_002FB2: ;
    ITR(0x2FB2U);
    { /* 002FB2 002fb2 lea.l src=EA(absl r=0 d=0 v=8934) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x8934U;
    }
L_002FB8: ;
    ITR(0x2FB8U);
    { /* 002FB8 002fb8 lea.l src=EA(d16 r=0 d=3072 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0xC00U);
    }
L_002FBC: ;
    ITR(0x2FBCU);
    { /* 002FBC 002fbc move.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        SETW(d0, t1);
        }
    }
L_002FC0: ;
    ITR(0x2FC0U);
    { /* 002FC0 002fc0 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_002FC2: ;
    ITR(0x2FC2U);
    { /* 002FC2 002fc2 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_002FC4: ;
    ITR(0x2FC4U);
    { /* 002FC4 002fc4 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2FC0U); goto L_002FC0; }
        }
    }
L_002FC8: ;
    ITR(0x2FC8U);
    { /* 002FC8 002fc8 lea.l src=EA(absl r=0 d=0 v=8934) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x8934U;
    }
L_002FCE: ;
    ITR(0x2FCEU);
    { /* 002FCE 002fce move.w src=EA(imm r=0 d=0 v=17f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x17FU;
        SETW(d0, t1);
        }
    }
L_002FD2: ;
    ITR(0x2FD2U);
    { /* 002FD2 002fd2 move.l src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(a0);
        d1 = t1;
        }
    }
L_002FD4: ;
    ITR(0x2FD4U);
    { /* 002FD4 002fd4 move.l src=EA(d16 r=0 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32((a0 + 0x4U));
        d2 = t1;
        }
    }
L_002FD8: ;
    ITR(0x2FD8U);
    { /* 002FD8 002fd8 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_002FDA: ;
    ITR(0x2FDAU);
    { /* 002FDA 002fda move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_002FDC: ;
    ITR(0x2FDCU);
    { /* 002FDC 002fdc dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2FD8U); goto L_002FD8; }
        }
    }
L_002FE0: ;
    ITR(0x2FE0U);
    { /* 002FE0 002fe0 move.w src=EA(imm r=0 d=0 v=17f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x17FU;
        SETW(d0, t1);
        }
    }
L_002FE4: ;
    ITR(0x2FE4U);
    { /* 002FE4 002fe4 move.l src=EA(d16 r=1 d=-8 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32((a1 + 0xFFFFFFF8U));
        d1 = t1;
        }
    }
L_002FE8: ;
    ITR(0x2FE8U);
    { /* 002FE8 002fe8 move.l src=EA(d16 r=1 d=-4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32((a1 + 0xFFFFFFFCU));
        d2 = t1;
        }
    }
L_002FEC: ;
    ITR(0x2FECU);
    { /* 002FEC 002fec move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        }
    }
L_002FEE: ;
    ITR(0x2FEEU);
    { /* 002FEE 002fee move.l src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = a1; a1 += 4;
        wr32(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002FF0: ;
    ITR(0x2FF0U);
    { /* 002FF0 002ff0 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2FECU); goto L_002FEC; }
        }
    }
L_002FF4: ;
    ITR(0x2FF4U);
    { /* 002FF4 002ff4 rts src=None dst=None */
        RTS();
    }
}

void fe_00300A(void)
{
    FN_ENTER(0x300AU);
L_00300A: ;
    ITR(0x300AU);
    { /* 00300A 00300a ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00300E: ;
    ITR(0x300EU);
    { /* 00300E 00300e ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_003012: ;
    ITR(0x3012U);
    { /* 003012 003012 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_003016: ;
    ITR(0x3016U);
    { /* 003016 003016 jsr src=EA(absl r=0 d=0 v=f84) dst=None */
        CALL(fe_000F84, 0x301CU);
    }
L_00301C: ;
    ITR(0x301CU);
    { /* 00301C 00301c addq.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=53e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x53EU;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_003022: ;
    ITR(0x3022U);
    { /* 003022 003022 movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_003026: ;
    ITR(0x3026U);
    { /* 003026 003026 move.b src=EA(d16 r=0 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0xCU));
        SETB(d0, t1);
        }
    }
L_00302A: ;
    ITR(0x302AU);
    { /* 00302A 00302a subq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_00302C: ;
    ITR(0x302CU);
    { /* 00302C 00302c andi.b src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_003030: ;
    ITR(0x3030U);
    { /* 003030 003030 eori.b src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 ^ t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_003034: ;
    ITR(0x3034U);
    { /* 003034 003034 cmp.b src=EA(pcd r=0 d=0 v=3002) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x3002U);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_003038: ;
    ITR(0x3038U);
    { /* 003038 003038 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_003060;
    }
L_00303A: ;
    ITR(0x303AU);
    { /* 00303A 00303a clr.b src=None dst=EA(absl r=0 d=0 v=53e) */
        wr8(0x53EU, 0);
    }
L_003040: ;
    ITR(0x3040U);
    { /* 003040 003040 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=540) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x540U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_003046: ;
    ITR(0x3046U);
    { /* 003046 003046 move.b src=EA(pcd r=0 d=0 v=3004) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x3004U);
        SETB(d0, t1);
        }
    }
L_00304A: ;
    ITR(0x304AU);
    { /* 00304A 00304a andi.b src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00304E: ;
    ITR(0x304EU);
    { /* 00304E 00304e move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=540) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x540U, t1);
        }
    }
L_003054: ;
    ITR(0x3054U);
    { /* 003054 003054 addq.b src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_003056: ;
    ITR(0x3056U);
    { /* 003056 003056 andi.b src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_00305A: ;
    ITR(0x305AU);
    { /* 00305A 00305a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003062;
    }
L_00305C: ;
    ITR(0x305CU);
    { /* 00305C 00305c jsr src=EA(pcd r=0 d=0 v=30ce) dst=None */
        CALL(fe_0030CE, 0x3060U);
    }
L_003060: ;
    ITR(0x3060U);
    { /* 003060 003060 rts src=None dst=None */
        RTS();
    }
L_003062: ;
    ITR(0x3062U);
    { /* 003062 003062 jsr src=EA(pcd r=0 d=0 v=3108) dst=None */
        CALL(fe_003108, 0x3066U);
    }
L_003066: ;
    ITR(0x3066U);
    { /* 003066 003066 move.b src=EA(pcd r=0 d=0 v=3006) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x3006U);
        SETB(d0, t1);
        }
    }
L_00306A: ;
    ITR(0x306AU);
    { /* 00306A 00306a movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_00306E: ;
    ITR(0x306EU);
    { /* 00306E 00306e cmp.b src=EA(d16 r=0 d=142 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x8EU));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_003072: ;
    ITR(0x3072U);
    { /* 003072 003072 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_0030C8;
    }
L_003074: ;
    ITR(0x3074U);
    { /* 003074 003074 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=106c) */
        { uint32_t t1 = 0x1U;
        wr16(0x106CU, t1);
        }
    }
L_00307C: ;
    ITR(0x307CU);
    { /* 00307C 00307c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=106e) */
        { uint32_t t1 = 0x1U;
        wr16(0x106EU, t1);
        }
    }
L_003084: ;
    ITR(0x3084U);
    { /* 003084 003084 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1070) */
        { uint32_t t1 = 0x1U;
        wr16(0x1070U, t1);
        }
    }
L_00308C: ;
    ITR(0x308CU);
    { /* 00308C 00308c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1072) */
        { uint32_t t1 = 0x1U;
        wr16(0x1072U, t1);
        }
    }
L_003094: ;
    ITR(0x3094U);
    { /* 003094 003094 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x3BA4U;
    }
L_003098: ;
    ITR(0x3098U);
    { /* 003098 003098 move.l src=EA(an r=3 d=0 v=0) dst=EA(absl r=0 d=0 v=10d0) */
        { uint32_t t1 = a3;
        wr32(0x10D0U, t1);
        }
    }
L_00309E: ;
    ITR(0x309EU);
    { /* 00309E 00309e lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x3BA4U;
    }
L_0030A2: ;
    ITR(0x30A2U);
    { /* 0030A2 0030a2 move.l src=EA(an r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=10d4) */
        { uint32_t t1 = a4;
        wr32(0x10D4U, t1);
        }
    }
L_0030A8: ;
    ITR(0x30A8U);
    { /* 0030A8 0030a8 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x3BA4U;
    }
L_0030AC: ;
    ITR(0x30ACU);
    { /* 0030AC 0030ac move.l src=EA(an r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=10d8) */
        { uint32_t t1 = a5;
        wr32(0x10D8U, t1);
        }
    }
L_0030B2: ;
    ITR(0x30B2U);
    { /* 0030B2 0030b2 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x3BA4U;
    }
L_0030B6: ;
    ITR(0x30B6U);
    { /* 0030B6 0030b6 move.l src=EA(an r=6 d=0 v=0) dst=EA(absl r=0 d=0 v=10dc) */
        { uint32_t t1 = a6;
        wr32(0x10DCU, t1);
        }
    }
L_0030BC: ;
    ITR(0x30BCU);
    { /* 0030BC 0030bc move.b src=EA(imm r=0 d=0 v=ff) dst=EA(absl r=0 d=0 v=542) */
        { uint32_t t1 = 0xFFU;
        wr8(0x542U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0030C4: ;
    ITR(0x30C4U);
    { /* 0030C4 0030c4 jsr src=EA(pcd r=0 d=0 v=3108) dst=None */
        CALL(fe_003108, 0x30C8U);
    }
L_0030C8: ;
    ITR(0x30C8U);
    { /* 0030C8 0030c8 jsr src=EA(pcd r=0 d=0 v=30ce) dst=None */
        CALL(fe_0030CE, 0x30CCU);
    }
L_0030CC: ;
    ITR(0x30CCU);
    { /* 0030CC 0030cc rts src=None dst=None */
        RTS();
    }
}

void fe_003108(void)
{
    FN_ENTER(0x3108U);
L_003108: ;
    ITR(0x3108U);
    { /* 003108 003108 move.b src=EA(pcd r=0 d=0 v=3006) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0x3006U);
        SETB(d1, t1);
        }
    }
L_00310C: ;
    ITR(0x310CU);
    { /* 00310C 00310c addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_00310E: ;
    ITR(0x310EU);
    { /* 00310E 00310e andi.b src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_003112: ;
    ITR(0x3112U);
    { /* 003112 003112 move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=542) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0x542U, t1);
        }
    }
L_003118: ;
    ITR(0x3118U);
    { /* 003118 003118 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_00311A: ;
    ITR(0x311AU);
    { /* 00311A 00311a move.b src=EA(pcd r=0 d=0 v=3006) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x3006U);
        SETB(d0, t1);
        }
    }
L_00311E: ;
    ITR(0x311EU);
    { /* 00311E 00311e movea.l src=EA(absl r=0 d=0 v=54e) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x54EU);
    }
L_003124: ;
    ITR(0x3124U);
    { /* 003124 003124 lea.l src=EA(d16 r=0 d=14 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xEU);
    }
L_003128: ;
    ITR(0x3128U);
    { /* 003128 003128 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += d0;
    }
L_00312A: ;
    ITR(0x312AU);
    { /* 00312A 00312a move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d1, t1);
        }
    }
L_00312C: ;
    ITR(0x312CU);
    { /* 00312C 00312c move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=544) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0x544U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_003132: ;
    ITR(0x3132U);
    { /* 003132 003132 rts src=None dst=None */
        RTS();
    }
}

void fe_003134(void)
{
    FN_ENTER(0x3134U);
L_003134: ;
    ITR(0x3134U);
    { /* 003134 003134 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_003138: ;
    ITR(0x3138U);
    { /* 003138 003138 lea.l src=EA(pcd r=0 d=0 v=300a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x300AU;
    }
L_00313C: ;
    ITR(0x313CU);
    { /* 00313C 00313c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_00313E: ;
    ITR(0x313EU);
    { /* 00313E 00313e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_003140: ;
    ITR(0x3140U);
    { /* 003140 003140 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_003142: ;
    ITR(0x3142U);
    { /* 003142 003142 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_003144: ;
    ITR(0x3144U);
    { /* 003144 003144 tst.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_003146: ;
    ITR(0x3146U);
    { /* 003146 003146 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0031DC;
    }
L_00314A: ;
    ITR(0x314AU);
    { /* 00314A 00314a lea.l src=EA(pcd r=0 d=0 v=3b38) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3B38U;
    }
L_00314E: ;
    ITR(0x314EU);
    { /* 00314E 00314e move.b src=EA(idx r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d0, t1);
        }
    }
L_003152: ;
    ITR(0x3152U);
    { /* 003152 003152 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003154: ;
    ITR(0x3154U);
    { /* 003154 003154 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003156: ;
    ITR(0x3156U);
    { /* 003156 003156 lea.l src=EA(pcd r=0 d=0 v=3f8c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3F8CU;
    }
L_00315A: ;
    ITR(0x315AU);
    { /* 00315A 00315a move.l src=EA(idx r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=10b4) */
        { uint32_t t1 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0x10B4U, t1);
        }
    }
L_003162: ;
    ITR(0x3162U);
    { /* 003162 003162 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_003164: ;
    ITR(0x3164U);
    { /* 003164 003164 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_003168: ;
    ITR(0x3168U);
    { /* 003168 003168 lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_00316A: ;
    ITR(0x316AU);
    { /* 00316A 00316a movea.l src=EA(pcd r=0 d=0 v=2ffa) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFAU);
    }
L_00316E: ;
    ITR(0x316EU);
    { /* 00316E 00316e movea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
    }
L_003172: ;
    ITR(0x3172U);
    { /* 003172 003172 adda.l src=EA(pcd r=0 d=0 v=2ff6) dst=EA(an r=3 d=0 v=0) */
        a3 += rd32(0x2FF6U);
    }
L_003176: ;
    ITR(0x3176U);
    { /* 003176 003176 move.l src=EA(idx r=1 d=4 v=0) dst=EA(absl r=0 d=0 v=10d0) */
        { uint32_t t1 = rd32((a1 + 0x4U + ((uint32_t)(int32_t)(int16_t)d2)));
        wr32(0x10D0U, t1);
        }
    }
L_00317E: ;
    ITR(0x317EU);
    { /* 00317E 00317e move.l src=EA(an r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a3;
        d0 = t1;
        }
    }
L_003180: ;
    ITR(0x3180U);
    { /* 003180 003180 add.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=10d0) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x10D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_003186: ;
    ITR(0x3186U);
    { /* 003186 003186 subi.l src=EA(imm r=0 d=0 v=2bc) dst=EA(absl r=0 d=0 v=10d0) */
        { uint32_t t1 = 0x2BCU;
        uint32_t t4 = 0x10D0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_003190: ;
    ITR(0x3190U);
    { /* 003190 003190 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_003192: ;
    ITR(0x3192U);
    { /* 003192 003192 movea.l src=EA(pcd r=0 d=0 v=2ffe) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFEU);
    }
L_003196: ;
    ITR(0x3196U);
    { /* 003196 003196 lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_003198: ;
    ITR(0x3198U);
    { /* 003198 003198 move.w src=EA(idx r=1 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d0, t1);
        }
    }
L_00319C: ;
    ITR(0x319CU);
    { /* 00319C 00319c cmp.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0031A0: ;
    ITR(0x31A0U);
    { /* 0031A0 0031a0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0031C0;
    }
L_0031A2: ;
    ITR(0x31A2U);
    { /* 0031A2 0031a2 move.l src=EA(pcd r=0 d=0 v=3b94) dst=EA(absl r=0 d=0 v=104c) */
        { uint32_t t1 = rd32(0x3B94U);
        wr32(0x104CU, t1);
        }
    }
L_0031AA: ;
    ITR(0x31AAU);
    { /* 0031AA 0031aa move.l src=EA(pcd r=0 d=0 v=3b94) dst=EA(absl r=0 d=0 v=105c) */
        { uint32_t t1 = rd32(0x3B94U);
        wr32(0x105CU, t1);
        }
    }
L_0031B2: ;
    ITR(0x31B2U);
    { /* 0031B2 0031b2 sub.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=104c) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x104CU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0031B8: ;
    ITR(0x31B8U);
    { /* 0031B8 0031b8 clr.w src=None dst=EA(absl r=0 d=0 v=106c) */
        wr16(0x106CU, 0);
    }
L_0031BE: ;
    ITR(0x31BEU);
    { /* 0031BE 0031be bra src=None dst=None cc=0 */
        goto L_0031DC;
    }
L_0031C0: ;
    ITR(0x31C0U);
    { /* 0031C0 0031c0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=106c) */
        { uint32_t t1 = 0x1U;
        wr16(0x106CU, t1);
        }
    }
L_0031C8: ;
    ITR(0x31C8U);
    { /* 0031C8 0031c8 move.l src=EA(imm r=0 d=0 v=10e0) dst=EA(absl r=0 d=0 v=104c) */
        { uint32_t t1 = 0x10E0U;
        wr32(0x104CU, t1);
        }
    }
L_0031D2: ;
    ITR(0x31D2U);
    { /* 0031D2 0031d2 move.l src=EA(imm r=0 d=0 v=10e0) dst=EA(absl r=0 d=0 v=105c) */
        { uint32_t t1 = 0x10E0U;
        wr32(0x105CU, t1);
        }
    }
L_0031DC: ;
    ITR(0x31DCU);
    { /* 0031DC 0031dc andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0031E0: ;
    ITR(0x31E0U);
    { /* 0031E0 0031e0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=10c8) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x10C8U, t1);
        }
    }
L_0031E6: ;
    ITR(0x31E6U);
    { /* 0031E6 0031e6 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0031E8: ;
    ITR(0x31E8U);
    { /* 0031E8 0031e8 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_0031EA: ;
    ITR(0x31EAU);
    { /* 0031EA 0031ea move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_0031EC: ;
    ITR(0x31ECU);
    { /* 0031EC 0031ec move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_0031EE: ;
    ITR(0x31EEU);
    { /* 0031EE 0031ee tst.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0031F0: ;
    ITR(0x31F0U);
    { /* 0031F0 0031f0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003286;
    }
L_0031F4: ;
    ITR(0x31F4U);
    { /* 0031F4 0031f4 lea.l src=EA(pcd r=0 d=0 v=3b38) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3B38U;
    }
L_0031F8: ;
    ITR(0x31F8U);
    { /* 0031F8 0031f8 move.b src=EA(idx r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d0, t1);
        }
    }
L_0031FC: ;
    ITR(0x31FCU);
    { /* 0031FC 0031fc add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0031FE: ;
    ITR(0x31FEU);
    { /* 0031FE 0031fe add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003200: ;
    ITR(0x3200U);
    { /* 003200 003200 lea.l src=EA(pcd r=0 d=0 v=3f8c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3F8CU;
    }
L_003204: ;
    ITR(0x3204U);
    { /* 003204 003204 move.l src=EA(idx r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=10b8) */
        { uint32_t t1 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0x10B8U, t1);
        }
    }
L_00320C: ;
    ITR(0x320CU);
    { /* 00320C 00320c move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00320E: ;
    ITR(0x320EU);
    { /* 00320E 00320e andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_003212: ;
    ITR(0x3212U);
    { /* 003212 003212 lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_003214: ;
    ITR(0x3214U);
    { /* 003214 003214 movea.l src=EA(pcd r=0 d=0 v=2ffa) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFAU);
    }
L_003218: ;
    ITR(0x3218U);
    { /* 003218 003218 movea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
    }
L_00321C: ;
    ITR(0x321CU);
    { /* 00321C 00321c adda.l src=EA(pcd r=0 d=0 v=2ff6) dst=EA(an r=4 d=0 v=0) */
        a4 += rd32(0x2FF6U);
    }
L_003220: ;
    ITR(0x3220U);
    { /* 003220 003220 move.l src=EA(idx r=1 d=4 v=0) dst=EA(absl r=0 d=0 v=10d4) */
        { uint32_t t1 = rd32((a1 + 0x4U + ((uint32_t)(int32_t)(int16_t)d2)));
        wr32(0x10D4U, t1);
        }
    }
L_003228: ;
    ITR(0x3228U);
    { /* 003228 003228 move.l src=EA(an r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a4;
        d0 = t1;
        }
    }
L_00322A: ;
    ITR(0x322AU);
    { /* 00322A 00322a add.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=10d4) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x10D4U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_003230: ;
    ITR(0x3230U);
    { /* 003230 003230 subi.l src=EA(imm r=0 d=0 v=2bc) dst=EA(absl r=0 d=0 v=10d4) */
        { uint32_t t1 = 0x2BCU;
        uint32_t t4 = 0x10D4U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_00323A: ;
    ITR(0x323AU);
    { /* 00323A 00323a moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_00323C: ;
    ITR(0x323CU);
    { /* 00323C 00323c movea.l src=EA(pcd r=0 d=0 v=2ffe) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFEU);
    }
L_003240: ;
    ITR(0x3240U);
    { /* 003240 003240 lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_003242: ;
    ITR(0x3242U);
    { /* 003242 003242 move.w src=EA(idx r=1 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d0, t1);
        }
    }
L_003246: ;
    ITR(0x3246U);
    { /* 003246 003246 cmp.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00324A: ;
    ITR(0x324AU);
    { /* 00324A 00324a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00326A;
    }
L_00324C: ;
    ITR(0x324CU);
    { /* 00324C 00324c move.l src=EA(pcd r=0 d=0 v=3b98) dst=EA(absl r=0 d=0 v=1050) */
        { uint32_t t1 = rd32(0x3B98U);
        wr32(0x1050U, t1);
        }
    }
L_003254: ;
    ITR(0x3254U);
    { /* 003254 003254 move.l src=EA(pcd r=0 d=0 v=3b98) dst=EA(absl r=0 d=0 v=1060) */
        { uint32_t t1 = rd32(0x3B98U);
        wr32(0x1060U, t1);
        }
    }
L_00325C: ;
    ITR(0x325CU);
    { /* 00325C 00325c sub.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1050) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x1050U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_003262: ;
    ITR(0x3262U);
    { /* 003262 003262 clr.w src=None dst=EA(absl r=0 d=0 v=106e) */
        wr16(0x106EU, 0);
    }
L_003268: ;
    ITR(0x3268U);
    { /* 003268 003268 bra src=None dst=None cc=0 */
        goto L_003286;
    }
L_00326A: ;
    ITR(0x326AU);
    { /* 00326A 00326a move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=106e) */
        { uint32_t t1 = 0x1U;
        wr16(0x106EU, t1);
        }
    }
L_003272: ;
    ITR(0x3272U);
    { /* 003272 003272 move.l src=EA(imm r=0 d=0 v=10e0) dst=EA(absl r=0 d=0 v=1050) */
        { uint32_t t1 = 0x10E0U;
        wr32(0x1050U, t1);
        }
    }
L_00327C: ;
    ITR(0x327CU);
    { /* 00327C 00327c move.l src=EA(imm r=0 d=0 v=10e0) dst=EA(absl r=0 d=0 v=1060) */
        { uint32_t t1 = 0x10E0U;
        wr32(0x1060U, t1);
        }
    }
L_003286: ;
    ITR(0x3286U);
    { /* 003286 003286 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00328A: ;
    ITR(0x328AU);
    { /* 00328A 00328a move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=10ca) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x10CAU, t1);
        }
    }
L_003290: ;
    ITR(0x3290U);
    { /* 003290 003290 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_003292: ;
    ITR(0x3292U);
    { /* 003292 003292 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_003294: ;
    ITR(0x3294U);
    { /* 003294 003294 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_003296: ;
    ITR(0x3296U);
    { /* 003296 003296 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_003298: ;
    ITR(0x3298U);
    { /* 003298 003298 tst.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00329A: ;
    ITR(0x329AU);
    { /* 00329A 00329a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003330;
    }
L_00329E: ;
    ITR(0x329EU);
    { /* 00329E 00329e lea.l src=EA(pcd r=0 d=0 v=3b38) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3B38U;
    }
L_0032A2: ;
    ITR(0x32A2U);
    { /* 0032A2 0032a2 move.b src=EA(idx r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d0, t1);
        }
    }
L_0032A6: ;
    ITR(0x32A6U);
    { /* 0032A6 0032a6 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0032A8: ;
    ITR(0x32A8U);
    { /* 0032A8 0032a8 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0032AA: ;
    ITR(0x32AAU);
    { /* 0032AA 0032aa lea.l src=EA(pcd r=0 d=0 v=3f8c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3F8CU;
    }
L_0032AE: ;
    ITR(0x32AEU);
    { /* 0032AE 0032ae move.l src=EA(idx r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=10bc) */
        { uint32_t t1 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0x10BCU, t1);
        }
    }
L_0032B6: ;
    ITR(0x32B6U);
    { /* 0032B6 0032b6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0032B8: ;
    ITR(0x32B8U);
    { /* 0032B8 0032b8 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0032BC: ;
    ITR(0x32BCU);
    { /* 0032BC 0032bc lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0032BE: ;
    ITR(0x32BEU);
    { /* 0032BE 0032be movea.l src=EA(pcd r=0 d=0 v=2ffa) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFAU);
    }
L_0032C2: ;
    ITR(0x32C2U);
    { /* 0032C2 0032c2 movea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
    }
L_0032C6: ;
    ITR(0x32C6U);
    { /* 0032C6 0032c6 adda.l src=EA(pcd r=0 d=0 v=2ff6) dst=EA(an r=5 d=0 v=0) */
        a5 += rd32(0x2FF6U);
    }
L_0032CA: ;
    ITR(0x32CAU);
    { /* 0032CA 0032ca move.l src=EA(idx r=1 d=4 v=0) dst=EA(absl r=0 d=0 v=10d8) */
        { uint32_t t1 = rd32((a1 + 0x4U + ((uint32_t)(int32_t)(int16_t)d2)));
        wr32(0x10D8U, t1);
        }
    }
L_0032D2: ;
    ITR(0x32D2U);
    { /* 0032D2 0032d2 move.l src=EA(an r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a5;
        d0 = t1;
        }
    }
L_0032D4: ;
    ITR(0x32D4U);
    { /* 0032D4 0032d4 add.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=10d8) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x10D8U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0032DA: ;
    ITR(0x32DAU);
    { /* 0032DA 0032da subi.l src=EA(imm r=0 d=0 v=2bc) dst=EA(absl r=0 d=0 v=10d8) */
        { uint32_t t1 = 0x2BCU;
        uint32_t t4 = 0x10D8U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0032E4: ;
    ITR(0x32E4U);
    { /* 0032E4 0032e4 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0032E6: ;
    ITR(0x32E6U);
    { /* 0032E6 0032e6 movea.l src=EA(pcd r=0 d=0 v=2ffe) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFEU);
    }
L_0032EA: ;
    ITR(0x32EAU);
    { /* 0032EA 0032ea lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0032EC: ;
    ITR(0x32ECU);
    { /* 0032EC 0032ec move.w src=EA(idx r=1 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d0, t1);
        }
    }
L_0032F0: ;
    ITR(0x32F0U);
    { /* 0032F0 0032f0 cmp.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0032F4: ;
    ITR(0x32F4U);
    { /* 0032F4 0032f4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003314;
    }
L_0032F6: ;
    ITR(0x32F6U);
    { /* 0032F6 0032f6 move.l src=EA(pcd r=0 d=0 v=3b9c) dst=EA(absl r=0 d=0 v=1054) */
        { uint32_t t1 = rd32(0x3B9CU);
        wr32(0x1054U, t1);
        }
    }
L_0032FE: ;
    ITR(0x32FEU);
    { /* 0032FE 0032fe move.l src=EA(pcd r=0 d=0 v=3b9c) dst=EA(absl r=0 d=0 v=1064) */
        { uint32_t t1 = rd32(0x3B9CU);
        wr32(0x1064U, t1);
        }
    }
L_003306: ;
    ITR(0x3306U);
    { /* 003306 003306 sub.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1054) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x1054U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_00330C: ;
    ITR(0x330CU);
    { /* 00330C 00330c clr.w src=None dst=EA(absl r=0 d=0 v=1070) */
        wr16(0x1070U, 0);
    }
L_003312: ;
    ITR(0x3312U);
    { /* 003312 003312 bra src=None dst=None cc=0 */
        goto L_003330;
    }
L_003314: ;
    ITR(0x3314U);
    { /* 003314 003314 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1070) */
        { uint32_t t1 = 0x1U;
        wr16(0x1070U, t1);
        }
    }
L_00331C: ;
    ITR(0x331CU);
    { /* 00331C 00331c move.l src=EA(imm r=0 d=0 v=10e0) dst=EA(absl r=0 d=0 v=1054) */
        { uint32_t t1 = 0x10E0U;
        wr32(0x1054U, t1);
        }
    }
L_003326: ;
    ITR(0x3326U);
    { /* 003326 003326 move.l src=EA(imm r=0 d=0 v=10e0) dst=EA(absl r=0 d=0 v=1064) */
        { uint32_t t1 = 0x10E0U;
        wr32(0x1064U, t1);
        }
    }
L_003330: ;
    ITR(0x3330U);
    { /* 003330 003330 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_003334: ;
    ITR(0x3334U);
    { /* 003334 003334 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=10cc) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x10CCU, t1);
        }
    }
L_00333A: ;
    ITR(0x333AU);
    { /* 00333A 00333a moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_00333C: ;
    ITR(0x333CU);
    { /* 00333C 00333c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_00333E: ;
    ITR(0x333EU);
    { /* 00333E 00333e move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_003340: ;
    ITR(0x3340U);
    { /* 003340 003340 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_003342: ;
    ITR(0x3342U);
    { /* 003342 003342 tst.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_003344: ;
    ITR(0x3344U);
    { /* 003344 003344 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0033DA;
    }
L_003348: ;
    ITR(0x3348U);
    { /* 003348 003348 lea.l src=EA(pcd r=0 d=0 v=3b38) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3B38U;
    }
L_00334C: ;
    ITR(0x334CU);
    { /* 00334C 00334c move.b src=EA(idx r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d0, t1);
        }
    }
L_003350: ;
    ITR(0x3350U);
    { /* 003350 003350 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003352: ;
    ITR(0x3352U);
    { /* 003352 003352 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003354: ;
    ITR(0x3354U);
    { /* 003354 003354 lea.l src=EA(pcd r=0 d=0 v=3f8c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3F8CU;
    }
L_003358: ;
    ITR(0x3358U);
    { /* 003358 003358 move.l src=EA(idx r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=10c0) */
        { uint32_t t1 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0x10C0U, t1);
        }
    }
L_003360: ;
    ITR(0x3360U);
    { /* 003360 003360 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_003362: ;
    ITR(0x3362U);
    { /* 003362 003362 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_003366: ;
    ITR(0x3366U);
    { /* 003366 003366 lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_003368: ;
    ITR(0x3368U);
    { /* 003368 003368 movea.l src=EA(pcd r=0 d=0 v=2ffa) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFAU);
    }
L_00336C: ;
    ITR(0x336CU);
    { /* 00336C 00336c movea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
    }
L_003370: ;
    ITR(0x3370U);
    { /* 003370 003370 adda.l src=EA(pcd r=0 d=0 v=2ff6) dst=EA(an r=6 d=0 v=0) */
        a6 += rd32(0x2FF6U);
    }
L_003374: ;
    ITR(0x3374U);
    { /* 003374 003374 move.l src=EA(idx r=1 d=4 v=0) dst=EA(absl r=0 d=0 v=10dc) */
        { uint32_t t1 = rd32((a1 + 0x4U + ((uint32_t)(int32_t)(int16_t)d2)));
        wr32(0x10DCU, t1);
        }
    }
L_00337C: ;
    ITR(0x337CU);
    { /* 00337C 00337c move.l src=EA(an r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a6;
        d0 = t1;
        }
    }
L_00337E: ;
    ITR(0x337EU);
    { /* 00337E 00337e add.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=10dc) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x10DCU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_003384: ;
    ITR(0x3384U);
    { /* 003384 003384 subi.l src=EA(imm r=0 d=0 v=2bc) dst=EA(absl r=0 d=0 v=10dc) */
        { uint32_t t1 = 0x2BCU;
        uint32_t t4 = 0x10DCU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_00338E: ;
    ITR(0x338EU);
    { /* 00338E 00338e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_003390: ;
    ITR(0x3390U);
    { /* 003390 003390 movea.l src=EA(pcd r=0 d=0 v=2ffe) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFEU);
    }
L_003394: ;
    ITR(0x3394U);
    { /* 003394 003394 lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_003396: ;
    ITR(0x3396U);
    { /* 003396 003396 move.w src=EA(idx r=1 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d0, t1);
        }
    }
L_00339A: ;
    ITR(0x339AU);
    { /* 00339A 00339a cmp.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00339E: ;
    ITR(0x339EU);
    { /* 00339E 00339e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0033BE;
    }
L_0033A0: ;
    ITR(0x33A0U);
    { /* 0033A0 0033a0 move.l src=EA(pcd r=0 d=0 v=3ba0) dst=EA(absl r=0 d=0 v=1058) */
        { uint32_t t1 = rd32(0x3BA0U);
        wr32(0x1058U, t1);
        }
    }
L_0033A8: ;
    ITR(0x33A8U);
    { /* 0033A8 0033a8 move.l src=EA(pcd r=0 d=0 v=3ba0) dst=EA(absl r=0 d=0 v=1068) */
        { uint32_t t1 = rd32(0x3BA0U);
        wr32(0x1068U, t1);
        }
    }
L_0033B0: ;
    ITR(0x33B0U);
    { /* 0033B0 0033b0 sub.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1058) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x1058U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0033B6: ;
    ITR(0x33B6U);
    { /* 0033B6 0033b6 clr.w src=None dst=EA(absl r=0 d=0 v=1072) */
        wr16(0x1072U, 0);
    }
L_0033BC: ;
    ITR(0x33BCU);
    { /* 0033BC 0033bc bra src=None dst=None cc=0 */
        goto L_0033DA;
    }
L_0033BE: ;
    ITR(0x33BEU);
    { /* 0033BE 0033be move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1072) */
        { uint32_t t1 = 0x1U;
        wr16(0x1072U, t1);
        }
    }
L_0033C6: ;
    ITR(0x33C6U);
    { /* 0033C6 0033c6 move.l src=EA(imm r=0 d=0 v=10e0) dst=EA(absl r=0 d=0 v=1058) */
        { uint32_t t1 = 0x10E0U;
        wr32(0x1058U, t1);
        }
    }
L_0033D0: ;
    ITR(0x33D0U);
    { /* 0033D0 0033d0 move.l src=EA(imm r=0 d=0 v=10e0) dst=EA(absl r=0 d=0 v=1068) */
        { uint32_t t1 = 0x10E0U;
        wr32(0x1068U, t1);
        }
    }
L_0033DA: ;
    ITR(0x33DAU);
    { /* 0033DA 0033da andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0033DE: ;
    ITR(0x33DEU);
    { /* 0033DE 0033de move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=10ce) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x10CEU, t1);
        }
    }
L_0033E4: ;
    ITR(0x33E4U);
    { /* 0033E4 0033e4 move.l src=EA(pcd r=0 d=0 v=3b7c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B7CU);
        d0 = t1;
        }
    }
L_0033E8: ;
    ITR(0x33E8U);
    { /* 0033E8 0033e8 sub.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B78U);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0033EC: ;
    ITR(0x33ECU);
    { /* 0033EC 0033ec move.l src=EA(pcd r=0 d=0 v=3b80) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B80U);
        d1 = t1;
        }
    }
L_0033F0: ;
    ITR(0x33F0U);
    { /* 0033F0 0033f0 sub.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B78U);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_0033F4: ;
    ITR(0x33F4U);
    { /* 0033F4 0033f4 move.l src=EA(pcd r=0 d=0 v=3b84) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B84U);
        d2 = t1;
        }
    }
L_0033F8: ;
    ITR(0x33F8U);
    { /* 0033F8 0033f8 sub.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B78U);
        uint32_t t2 = d2;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_0033FC: ;
    ITR(0x33FCU);
    { /* 0033FC 0033fc movea.l src=EA(pcd r=0 d=0 v=3b04) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3B04U);
    }
L_003400: ;
    ITR(0x3400U);
    { /* 003400 003400 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_003404: ;
    ITR(0x3404U);
    { /* 003404 003404 movea.l src=EA(pcd r=0 d=0 v=3b08) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3B08U);
    }
L_003408: ;
    ITR(0x3408U);
    { /* 003408 003408 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_00340C: ;
    ITR(0x340CU);
    { /* 00340C 00340c movea.l src=EA(pcd r=0 d=0 v=3b0c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3B0CU);
    }
L_003410: ;
    ITR(0x3410U);
    { /* 003410 003410 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_003414: ;
    ITR(0x3414U);
    { /* 003414 003414 movea.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0x3B78U);
    }
L_003418: ;
    ITR(0x3418U);
    { /* 003418 003418 move_to_sr.w src=EA(imm r=0 d=0 v=2300) dst=None */
        set_sr(0x2300U);
    }
L_00341C: ;
    ITR(0x341CU);
    { /* 00341C 00341c rts src=None dst=None */
        RTS();
    }
}

void fe_003492(void)
{
    FN_ENTER(0x3492U);
    goto L_003492;
L_00341E: ;
    ITR(0x341EU);
    { /* 00341E 00341e move.w src=EA(d16 r=1 d=276 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x114U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003422: ;
    ITR(0x3422U);
    { /* 003422 003422 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003424: ;
    ITR(0x3424U);
    { /* 003424 003424 move.w src=EA(d16 r=1 d=278 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x116U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003428: ;
    ITR(0x3428U);
    { /* 003428 003428 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_00342A: ;
    ITR(0x342AU);
    { /* 00342A 00342a move.w src=EA(d16 r=1 d=280 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x118U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00342E: ;
    ITR(0x342EU);
    { /* 00342E 00342e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003430: ;
    ITR(0x3430U);
    { /* 003430 003430 move.w src=EA(d16 r=1 d=282 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x11AU));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003434: ;
    ITR(0x3434U);
    { /* 003434 003434 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003436: ;
    ITR(0x3436U);
    { /* 003436 003436 move.w src=EA(d16 r=1 d=284 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x11CU));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00343A: ;
    ITR(0x343AU);
    { /* 00343A 00343a jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_00343C: ;
    ITR(0x343CU);
    { /* 00343C 00343c move.w src=EA(d16 r=1 d=286 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x11EU));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003440: ;
    ITR(0x3440U);
    { /* 003440 003440 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003442: ;
    ITR(0x3442U);
    { /* 003442 003442 move.w src=EA(d16 r=1 d=288 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x120U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003446: ;
    ITR(0x3446U);
    { /* 003446 003446 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003448: ;
    ITR(0x3448U);
    { /* 003448 003448 move.w src=EA(d16 r=1 d=290 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x122U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00344C: ;
    ITR(0x344CU);
    { /* 00344C 00344c jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_00344E: ;
    ITR(0x344EU);
    { /* 00344E 00344e move.w src=EA(d16 r=1 d=292 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x124U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003452: ;
    ITR(0x3452U);
    { /* 003452 003452 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003454: ;
    ITR(0x3454U);
    { /* 003454 003454 move.w src=EA(d16 r=1 d=294 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x126U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003458: ;
    ITR(0x3458U);
    { /* 003458 003458 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003492: ;
    ITR(0x3492U);
    { /* 003492 003492 ext.l src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = SX16(d2);
    }
L_003494: ;
    ITR(0x3494U);
    { /* 003494 003494 move.l src=EA(pcd r=0 d=0 v=3b7c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B7CU);
        d1 = t1;
        }
    }
L_003498: ;
    ITR(0x3498U);
    { /* 003498 003498 sub.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d1 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00349A: ;
    ITR(0x349AU);
    { /* 00349A 00349a cmp.l src=EA(imm r=0 d=0 v=155c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x155CU;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0034A0: ;
    ITR(0x34A0U);
    { /* 0034A0 0034a0 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_0034B8;
    }
L_0034A2: ;
    ITR(0x34A2U);
    { /* 0034A2 0034a2 cmp.l src=EA(imm r=0 d=0 v=c30) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC30U;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0034A8: ;
    ITR(0x34A8U);
    { /* 0034A8 0034a8 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0034C0;
    }
L_0034AA: ;
    ITR(0x34AAU);
    { /* 0034AA 0034aa move.l src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=10b8) */
        { uint32_t t1 = d1;
        wr32(0x10B8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0034B0: ;
    ITR(0x34B0U);
    { /* 0034B0 0034b0 jsr src=EA(pcd r=0 d=0 v=3534) dst=None */
        CALL(fe_003534, 0x34B4U);
    }
L_0034B4: ;
    ITR(0x34B4U);
    { /* 0034B4 0034b4 bra src=None dst=None cc=0 */
        goto L_00394A;
    }
L_0034B8: ;
    ITR(0x34B8U);
    { /* 0034B8 0034b8 move.l src=EA(imm r=0 d=0 v=155c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x155CU;
        d1 = t1;
        }
    }
L_0034BE: ;
    ITR(0x34BEU);
    { /* 0034BE 0034be bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x34AAU); goto L_0034AA; }
    }
L_0034C0: ;
    ITR(0x34C0U);
    { /* 0034C0 0034c0 move.l src=EA(imm r=0 d=0 v=c30) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC30U;
        d1 = t1;
        }
    }
L_0034C6: ;
    ITR(0x34C6U);
    { /* 0034C6 0034c6 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x34AAU); goto L_0034AA; }
    }
L_00368E: ;
    ITR(0x368EU);
    { /* 00368E 00368e move.l src=EA(an r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=d1a) */
        { uint32_t t1 = a5;
        wr32(0xD1AU, t1);
        }
    }
L_003694: ;
    ITR(0x3694U);
    { /* 003694 003694 move.l src=EA(pcd r=0 d=0 v=3b9c) dst=EA(absl r=0 d=0 v=d1e) */
        { uint32_t t1 = rd32(0x3B9CU);
        wr32(0xD1EU, t1);
        }
    }
L_00369C: ;
    ITR(0x369CU);
    { /* 00369C 00369c move.l src=EA(pcd r=0 d=0 v=3b18) dst=EA(absl r=0 d=0 v=d22) */
        { uint32_t t1 = rd32(0x3B18U);
        wr32(0xD22U, t1);
        }
    }
L_0036A4: ;
    ITR(0x36A4U);
    { /* 0036A4 0036a4 move.l src=EA(pcd r=0 d=0 v=3b28) dst=EA(absl r=0 d=0 v=d26) */
        { uint32_t t1 = rd32(0x3B28U);
        wr32(0xD26U, t1);
        }
    }
L_0036AC: ;
    ITR(0x36ACU);
    { /* 0036AC 0036ac move.w src=EA(pcd r=0 d=0 v=3b34) dst=EA(absl r=0 d=0 v=d2a) */
        { uint32_t t1 = rd16(0x3B34U);
        wr16(0xD2AU, t1);
        }
    }
L_0036B4: ;
    ITR(0x36B4U);
    { /* 0036B4 0036b4 movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_0036B8: ;
    ITR(0x36B8U);
    { /* 0036B8 0036b8 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=296 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x128U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0036BE: ;
    ITR(0x36BEU);
    { /* 0036BE 0036be bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0039C8;
    }
L_0036C2: ;
    ITR(0x36C2U);
    { /* 0036C2 0036c2 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x3BA4U;
    }
L_0036C6: ;
    ITR(0x36C6U);
    { /* 0036C6 0036c6 move.l src=EA(imm r=0 d=0 v=10e0) dst=EA(absl r=0 d=0 v=10d8) */
        { uint32_t t1 = 0x10E0U;
        wr32(0x10D8U, t1);
        }
    }
L_0036D0: ;
    ITR(0x36D0U);
    { /* 0036D0 0036d0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1070) */
        { uint32_t t1 = 0x1U;
        wr16(0x1070U, t1);
        }
    }
L_0036D8: ;
    ITR(0x36D8U);
    { /* 0036D8 0036d8 clr.w src=None dst=EA(absl r=0 d=0 v=10cc) */
        wr16(0x10CCU, 0);
    }
L_0036DE: ;
    ITR(0x36DEU);
    { /* 0036DE 0036de bra src=None dst=None cc=0 */
        goto L_0039C8;
    }
L_0036E2: ;
    ITR(0x36E2U);
    { /* 0036E2 0036e2 cmpi.l src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=d1a) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0xD1AU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0036EC: ;
    ITR(0x36ECU);
    { /* 0036EC 0036ec bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0039C8;
    }
L_0036F0: ;
    ITR(0x36F0U);
    { /* 0036F0 0036f0 movea.l src=EA(pcd r=0 d=0 v=37de) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0x37DEU);
    }
L_0036F4: ;
    ITR(0x36F4U);
    { /* 0036F4 0036f4 move.l src=EA(pcd r=0 d=0 v=37e2) dst=EA(absl r=0 d=0 v=10d8) */
        { uint32_t t1 = rd32(0x37E2U);
        wr32(0x10D8U, t1);
        }
    }
L_0036FC: ;
    ITR(0x36FCU);
    { /* 0036FC 0036fc move.l src=EA(pcd r=0 d=0 v=37e6) dst=EA(absl r=0 d=0 v=1054) */
        { uint32_t t1 = rd32(0x37E6U);
        wr32(0x1054U, t1);
        }
    }
L_003704: ;
    ITR(0x3704U);
    { /* 003704 003704 move.l src=EA(pcd r=0 d=0 v=37ea) dst=EA(absl r=0 d=0 v=1064) */
        { uint32_t t1 = rd32(0x37EAU);
        wr32(0x1064U, t1);
        }
    }
L_00370C: ;
    ITR(0x370CU);
    { /* 00370C 00370c move.w src=EA(pcd r=0 d=0 v=37ee) dst=EA(absl r=0 d=0 v=1070) */
        { uint32_t t1 = rd16(0x37EEU);
        wr16(0x1070U, t1);
        }
    }
L_003714: ;
    ITR(0x3714U);
    { /* 003714 003714 clr.w src=None dst=EA(absl r=0 d=0 v=10cc) */
        wr16(0x10CCU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00371A: ;
    ITR(0x371AU);
    { /* 00371A 00371a jsr src=EA(pcd r=0 d=0 v=3534) dst=None */
        CALL(fe_003534, 0x371EU);
    }
L_00371E: ;
    ITR(0x371EU);
    { /* 00371E 00371e bra src=None dst=None cc=0 */
        goto L_0039C8;
    }
L_003722: ;
    ITR(0x3722U);
    { /* 003722 003722 move.l src=EA(an r=6 d=0 v=0) dst=EA(absl r=0 d=0 v=d2e) */
        { uint32_t t1 = a6;
        wr32(0xD2EU, t1);
        }
    }
L_003728: ;
    ITR(0x3728U);
    { /* 003728 003728 move.l src=EA(pcd r=0 d=0 v=3ba0) dst=EA(absl r=0 d=0 v=d32) */
        { uint32_t t1 = rd32(0x3BA0U);
        wr32(0xD32U, t1);
        }
    }
L_003730: ;
    ITR(0x3730U);
    { /* 003730 003730 move.l src=EA(pcd r=0 d=0 v=3b1c) dst=EA(absl r=0 d=0 v=d36) */
        { uint32_t t1 = rd32(0x3B1CU);
        wr32(0xD36U, t1);
        }
    }
L_003738: ;
    ITR(0x3738U);
    { /* 003738 003738 move.l src=EA(pcd r=0 d=0 v=3b2c) dst=EA(absl r=0 d=0 v=d3a) */
        { uint32_t t1 = rd32(0x3B2CU);
        wr32(0xD3AU, t1);
        }
    }
L_003740: ;
    ITR(0x3740U);
    { /* 003740 003740 move.w src=EA(pcd r=0 d=0 v=3b36) dst=EA(absl r=0 d=0 v=d3e) */
        { uint32_t t1 = rd16(0x3B36U);
        wr16(0xD3EU, t1);
        }
    }
L_003748: ;
    ITR(0x3748U);
    { /* 003748 003748 movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_00374C: ;
    ITR(0x374CU);
    { /* 00374C 00374c cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=296 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x128U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003752: ;
    ITR(0x3752U);
    { /* 003752 003752 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003A46;
    }
L_003756: ;
    ITR(0x3756U);
    { /* 003756 003756 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x3BA4U;
    }
L_00375A: ;
    ITR(0x375AU);
    { /* 00375A 00375a move.l src=EA(imm r=0 d=0 v=10e0) dst=EA(absl r=0 d=0 v=10dc) */
        { uint32_t t1 = 0x10E0U;
        wr32(0x10DCU, t1);
        }
    }
L_003764: ;
    ITR(0x3764U);
    { /* 003764 003764 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1072) */
        { uint32_t t1 = 0x1U;
        wr16(0x1072U, t1);
        }
    }
L_00376C: ;
    ITR(0x376CU);
    { /* 00376C 00376c clr.w src=None dst=EA(absl r=0 d=0 v=10ce) */
        wr16(0x10CEU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_003772: ;
    ITR(0x3772U);
    { /* 003772 003772 bra src=None dst=None cc=0 */
        goto L_003A46;
    }
L_003776: ;
    ITR(0x3776U);
    { /* 003776 003776 cmpi.l src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=d2e) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0xD2EU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003780: ;
    ITR(0x3780U);
    { /* 003780 003780 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003A46;
    }
L_003784: ;
    ITR(0x3784U);
    { /* 003784 003784 movea.l src=EA(pcd r=0 d=0 v=37f2) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0x37F2U);
    }
L_003788: ;
    ITR(0x3788U);
    { /* 003788 003788 move.l src=EA(pcd r=0 d=0 v=37f6) dst=EA(absl r=0 d=0 v=10dc) */
        { uint32_t t1 = rd32(0x37F6U);
        wr32(0x10DCU, t1);
        }
    }
L_003790: ;
    ITR(0x3790U);
    { /* 003790 003790 move.l src=EA(pcd r=0 d=0 v=37fa) dst=EA(absl r=0 d=0 v=1058) */
        { uint32_t t1 = rd32(0x37FAU);
        wr32(0x1058U, t1);
        }
    }
L_003798: ;
    ITR(0x3798U);
    { /* 003798 003798 move.l src=EA(pcd r=0 d=0 v=37fe) dst=EA(absl r=0 d=0 v=1068) */
        { uint32_t t1 = rd32(0x37FEU);
        wr32(0x1068U, t1);
        }
    }
L_0037A0: ;
    ITR(0x37A0U);
    { /* 0037A0 0037a0 move.w src=EA(pcd r=0 d=0 v=3802) dst=EA(absl r=0 d=0 v=1072) */
        { uint32_t t1 = rd16(0x3802U);
        wr16(0x1072U, t1);
        }
    }
L_0037A8: ;
    ITR(0x37A8U);
    { /* 0037A8 0037a8 clr.w src=None dst=EA(absl r=0 d=0 v=10ce) */
        wr16(0x10CEU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0037AE: ;
    ITR(0x37AEU);
    { /* 0037AE 0037ae jsr src=EA(pcd r=0 d=0 v=3534) dst=None */
        CALL(fe_003534, 0x37B2U);
    }
L_0037B2: ;
    ITR(0x37B2U);
    { /* 0037B2 0037b2 bra src=None dst=None cc=0 */
        goto L_003A46;
    }
L_00382A: ;
    ITR(0x382AU);
    { /* 00382A 00382a move.b src=EA(imm r=0 d=0 v=3c) dst=EA(absl r=0 d=0 v=540) */
        { uint32_t t1 = 0x3CU;
        wr8(0x540U, t1);
        }
    }
L_003832: ;
    ITR(0x3832U);
    { /* 003832 003832 clr.w src=None dst=EA(absl r=0 d=0 v=10cc) */
        wr16(0x10CCU, 0);
    }
L_003838: ;
    ITR(0x3838U);
    { /* 003838 003838 bra src=None dst=None cc=0 */
        goto L_0039C8;
    }
L_00383C: ;
    ITR(0x383CU);
    { /* 00383C 00383c move.b src=EA(imm r=0 d=0 v=3c) dst=EA(absl r=0 d=0 v=540) */
        { uint32_t t1 = 0x3CU;
        wr8(0x540U, t1);
        }
    }
L_003844: ;
    ITR(0x3844U);
    { /* 003844 003844 clr.w src=None dst=EA(absl r=0 d=0 v=10ce) */
        wr16(0x10CEU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00384A: ;
    ITR(0x384AU);
    { /* 00384A 00384a bra src=None dst=None cc=0 */
        goto L_003A46;
    }
L_00394A: ;
    ITR(0x394AU);
    { /* 00394A 00394a movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x3012U);
    }
L_00394E: ;
    ITR(0x394EU);
    { /* 00394E 00394e tst.w src=None dst=EA(absl r=0 d=0 v=10cc) */
        { uint32_t t = rd16(0x10CCU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003954: ;
    ITR(0x3954U);
    { /* 003954 003954 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0039C8;
    }
L_003958: ;
    ITR(0x3958U);
    { /* 003958 003958 lea.l src=EA(pcd r=0 d=0 v=34c8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x34C8U;
    }
L_00395C: ;
    ITR(0x395CU);
    { /* 00395C 00395c move.w src=EA(pcd r=0 d=0 v=3b90) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3B90U);
        SETW(d0, t1);
        }
    }
L_003960: ;
    ITR(0x3960U);
    { /* 003960 003960 cmp.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003964: ;
    ITR(0x3964U);
    { /* 003964 003964 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x341EU); goto L_00341E; }
    }
L_003968: ;
    ITR(0x3968U);
    { /* 003968 003968 cmp.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00396C: ;
    ITR(0x396CU);
    { /* 00396C 00396c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3424U); goto L_003424; }
    }
L_003970: ;
    ITR(0x3970U);
    { /* 003970 003970 cmp.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003974: ;
    ITR(0x3974U);
    { /* 003974 003974 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x342AU); goto L_00342A; }
    }
L_003978: ;
    ITR(0x3978U);
    { /* 003978 003978 cmp.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00397C: ;
    ITR(0x397CU);
    { /* 00397C 00397c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3430U); goto L_003430; }
    }
L_003980: ;
    ITR(0x3980U);
    { /* 003980 003980 cmp.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003984: ;
    ITR(0x3984U);
    { /* 003984 003984 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3436U); goto L_003436; }
    }
L_003988: ;
    ITR(0x3988U);
    { /* 003988 003988 cmp.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00398C: ;
    ITR(0x398CU);
    { /* 00398C 00398c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x343CU); goto L_00343C; }
    }
L_003990: ;
    ITR(0x3990U);
    { /* 003990 003990 cmp.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003994: ;
    ITR(0x3994U);
    { /* 003994 003994 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3442U); goto L_003442; }
    }
L_003998: ;
    ITR(0x3998U);
    { /* 003998 003998 cmp.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00399C: ;
    ITR(0x399CU);
    { /* 00399C 00399c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3448U); goto L_003448; }
    }
L_0039A0: ;
    ITR(0x39A0U);
    { /* 0039A0 0039a0 cmp.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039A4: ;
    ITR(0x39A4U);
    { /* 0039A4 0039a4 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x344EU); goto L_00344E; }
    }
L_0039A8: ;
    ITR(0x39A8U);
    { /* 0039A8 0039a8 cmp.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039AC: ;
    ITR(0x39ACU);
    { /* 0039AC 0039ac bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3454U); goto L_003454; }
    }
L_0039B0: ;
    ITR(0x39B0U);
    { /* 0039B0 0039b0 cmp.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039B4: ;
    ITR(0x39B4U);
    { /* 0039B4 0039b4 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x368EU); goto L_00368E; }
    }
L_0039B8: ;
    ITR(0x39B8U);
    { /* 0039B8 0039b8 cmp.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039BC: ;
    ITR(0x39BCU);
    { /* 0039BC 0039bc bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x36E2U); goto L_0036E2; }
    }
L_0039C0: ;
    ITR(0x39C0U);
    { /* 0039C0 0039c0 cmp.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039C4: ;
    ITR(0x39C4U);
    { /* 0039C4 0039c4 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x382AU); goto L_00382A; }
    }
L_0039C8: ;
    ITR(0x39C8U);
    { /* 0039C8 0039c8 movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x3012U);
    }
L_0039CC: ;
    ITR(0x39CCU);
    { /* 0039CC 0039cc tst.w src=None dst=EA(absl r=0 d=0 v=10ce) */
        { uint32_t t = rd16(0x10CEU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0039D2: ;
    ITR(0x39D2U);
    { /* 0039D2 0039d2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003A46;
    }
L_0039D6: ;
    ITR(0x39D6U);
    { /* 0039D6 0039d6 lea.l src=EA(pcd r=0 d=0 v=34fe) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x34FEU;
    }
L_0039DA: ;
    ITR(0x39DAU);
    { /* 0039DA 0039da move.w src=EA(pcd r=0 d=0 v=3b92) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3B92U);
        SETW(d0, t1);
        }
    }
L_0039DE: ;
    ITR(0x39DEU);
    { /* 0039DE 0039de cmp.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039E2: ;
    ITR(0x39E2U);
    { /* 0039E2 0039e2 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x341EU); goto L_00341E; }
    }
L_0039E6: ;
    ITR(0x39E6U);
    { /* 0039E6 0039e6 cmp.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039EA: ;
    ITR(0x39EAU);
    { /* 0039EA 0039ea bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3424U); goto L_003424; }
    }
L_0039EE: ;
    ITR(0x39EEU);
    { /* 0039EE 0039ee cmp.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039F2: ;
    ITR(0x39F2U);
    { /* 0039F2 0039f2 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x342AU); goto L_00342A; }
    }
L_0039F6: ;
    ITR(0x39F6U);
    { /* 0039F6 0039f6 cmp.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039FA: ;
    ITR(0x39FAU);
    { /* 0039FA 0039fa bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3430U); goto L_003430; }
    }
L_0039FE: ;
    ITR(0x39FEU);
    { /* 0039FE 0039fe cmp.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A02: ;
    ITR(0x3A02U);
    { /* 003A02 003a02 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3436U); goto L_003436; }
    }
L_003A06: ;
    ITR(0x3A06U);
    { /* 003A06 003a06 cmp.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A0A: ;
    ITR(0x3A0AU);
    { /* 003A0A 003a0a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x343CU); goto L_00343C; }
    }
L_003A0E: ;
    ITR(0x3A0EU);
    { /* 003A0E 003a0e cmp.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A12: ;
    ITR(0x3A12U);
    { /* 003A12 003a12 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3442U); goto L_003442; }
    }
L_003A16: ;
    ITR(0x3A16U);
    { /* 003A16 003a16 cmp.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A1A: ;
    ITR(0x3A1AU);
    { /* 003A1A 003a1a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3448U); goto L_003448; }
    }
L_003A1E: ;
    ITR(0x3A1EU);
    { /* 003A1E 003a1e cmp.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A22: ;
    ITR(0x3A22U);
    { /* 003A22 003a22 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x344EU); goto L_00344E; }
    }
L_003A26: ;
    ITR(0x3A26U);
    { /* 003A26 003a26 cmp.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A2A: ;
    ITR(0x3A2AU);
    { /* 003A2A 003a2a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3454U); goto L_003454; }
    }
L_003A2E: ;
    ITR(0x3A2EU);
    { /* 003A2E 003a2e cmp.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A32: ;
    ITR(0x3A32U);
    { /* 003A32 003a32 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3722U); goto L_003722; }
    }
L_003A36: ;
    ITR(0x3A36U);
    { /* 003A36 003a36 cmp.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A3A: ;
    ITR(0x3A3AU);
    { /* 003A3A 003a3a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3776U); goto L_003776; }
    }
L_003A3E: ;
    ITR(0x3A3EU);
    { /* 003A3E 003a3e cmp.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A42: ;
    ITR(0x3A42U);
    { /* 003A42 003a42 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x383CU); goto L_00383C; }
    }
L_003A46: ;
    ITR(0x3A46U);
    { /* 003A46 003a46 rts src=None dst=None */
        RTS();
    }
}

void fe_003566(void)
{
    FN_ENTER(0x3566U);
    goto L_003566;
L_00341E: ;
    ITR(0x341EU);
    { /* 00341E 00341e move.w src=EA(d16 r=1 d=276 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x114U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003422: ;
    ITR(0x3422U);
    { /* 003422 003422 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003424: ;
    ITR(0x3424U);
    { /* 003424 003424 move.w src=EA(d16 r=1 d=278 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x116U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003428: ;
    ITR(0x3428U);
    { /* 003428 003428 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_00342A: ;
    ITR(0x342AU);
    { /* 00342A 00342a move.w src=EA(d16 r=1 d=280 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x118U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00342E: ;
    ITR(0x342EU);
    { /* 00342E 00342e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003430: ;
    ITR(0x3430U);
    { /* 003430 003430 move.w src=EA(d16 r=1 d=282 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x11AU));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003434: ;
    ITR(0x3434U);
    { /* 003434 003434 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003436: ;
    ITR(0x3436U);
    { /* 003436 003436 move.w src=EA(d16 r=1 d=284 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x11CU));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00343A: ;
    ITR(0x343AU);
    { /* 00343A 00343a jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_00343C: ;
    ITR(0x343CU);
    { /* 00343C 00343c move.w src=EA(d16 r=1 d=286 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x11EU));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003440: ;
    ITR(0x3440U);
    { /* 003440 003440 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003442: ;
    ITR(0x3442U);
    { /* 003442 003442 move.w src=EA(d16 r=1 d=288 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x120U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003446: ;
    ITR(0x3446U);
    { /* 003446 003446 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003448: ;
    ITR(0x3448U);
    { /* 003448 003448 move.w src=EA(d16 r=1 d=290 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x122U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00344C: ;
    ITR(0x344CU);
    { /* 00344C 00344c jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_00344E: ;
    ITR(0x344EU);
    { /* 00344E 00344e move.w src=EA(d16 r=1 d=292 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x124U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003452: ;
    ITR(0x3452U);
    { /* 003452 003452 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003454: ;
    ITR(0x3454U);
    { /* 003454 003454 move.w src=EA(d16 r=1 d=294 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x126U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003458: ;
    ITR(0x3458U);
    { /* 003458 003458 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003566: ;
    ITR(0x3566U);
    { /* 003566 003566 move.l src=EA(an r=3 d=0 v=0) dst=EA(absl r=0 d=0 v=cf2) */
        { uint32_t t1 = a3;
        wr32(0xCF2U, t1);
        }
    }
L_00356C: ;
    ITR(0x356CU);
    { /* 00356C 00356c move.l src=EA(pcd r=0 d=0 v=3b94) dst=EA(absl r=0 d=0 v=cf6) */
        { uint32_t t1 = rd32(0x3B94U);
        wr32(0xCF6U, t1);
        }
    }
L_003574: ;
    ITR(0x3574U);
    { /* 003574 003574 move.l src=EA(pcd r=0 d=0 v=3b10) dst=EA(absl r=0 d=0 v=cfa) */
        { uint32_t t1 = rd32(0x3B10U);
        wr32(0xCFAU, t1);
        }
    }
L_00357C: ;
    ITR(0x357CU);
    { /* 00357C 00357c move.l src=EA(pcd r=0 d=0 v=3b20) dst=EA(absl r=0 d=0 v=cfe) */
        { uint32_t t1 = rd32(0x3B20U);
        wr32(0xCFEU, t1);
        }
    }
L_003584: ;
    ITR(0x3584U);
    { /* 003584 003584 move.w src=EA(pcd r=0 d=0 v=3b30) dst=EA(absl r=0 d=0 v=d02) */
        { uint32_t t1 = rd16(0x3B30U);
        wr16(0xD02U, t1);
        }
    }
L_00358C: ;
    ITR(0x358CU);
    { /* 00358C 00358c movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_003590: ;
    ITR(0x3590U);
    { /* 003590 003590 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=296 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x128U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003596: ;
    ITR(0x3596U);
    { /* 003596 003596 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0038CC;
    }
L_00359A: ;
    ITR(0x359AU);
    { /* 00359A 00359a lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x3BA4U;
    }
L_00359E: ;
    ITR(0x359EU);
    { /* 00359E 00359e move.l src=EA(imm r=0 d=0 v=10e0) dst=EA(absl r=0 d=0 v=10d0) */
        { uint32_t t1 = 0x10E0U;
        wr32(0x10D0U, t1);
        }
    }
L_0035A8: ;
    ITR(0x35A8U);
    { /* 0035A8 0035a8 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=106c) */
        { uint32_t t1 = 0x1U;
        wr16(0x106CU, t1);
        }
    }
L_0035B0: ;
    ITR(0x35B0U);
    { /* 0035B0 0035b0 clr.w src=None dst=EA(absl r=0 d=0 v=10c8) */
        wr16(0x10C8U, 0);
    }
L_0035B6: ;
    ITR(0x35B6U);
    { /* 0035B6 0035b6 bra src=None dst=None cc=0 */
        goto L_0038CC;
    }
L_0035FA: ;
    ITR(0x35FAU);
    { /* 0035FA 0035fa move.l src=EA(an r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=d06) */
        { uint32_t t1 = a4;
        wr32(0xD06U, t1);
        }
    }
L_003600: ;
    ITR(0x3600U);
    { /* 003600 003600 move.l src=EA(pcd r=0 d=0 v=3b98) dst=EA(absl r=0 d=0 v=d0a) */
        { uint32_t t1 = rd32(0x3B98U);
        wr32(0xD0AU, t1);
        }
    }
L_003608: ;
    ITR(0x3608U);
    { /* 003608 003608 move.l src=EA(pcd r=0 d=0 v=3b14) dst=EA(absl r=0 d=0 v=d0e) */
        { uint32_t t1 = rd32(0x3B14U);
        wr32(0xD0EU, t1);
        }
    }
L_003610: ;
    ITR(0x3610U);
    { /* 003610 003610 move.l src=EA(pcd r=0 d=0 v=3b24) dst=EA(absl r=0 d=0 v=d12) */
        { uint32_t t1 = rd32(0x3B24U);
        wr32(0xD12U, t1);
        }
    }
L_003618: ;
    ITR(0x3618U);
    { /* 003618 003618 move.w src=EA(pcd r=0 d=0 v=3b32) dst=EA(absl r=0 d=0 v=d16) */
        { uint32_t t1 = rd16(0x3B32U);
        wr16(0xD16U, t1);
        }
    }
L_003620: ;
    ITR(0x3620U);
    { /* 003620 003620 movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_003624: ;
    ITR(0x3624U);
    { /* 003624 003624 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=296 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x128U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00362A: ;
    ITR(0x362AU);
    { /* 00362A 00362a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00394A;
    }
L_00362E: ;
    ITR(0x362EU);
    { /* 00362E 00362e lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x3BA4U;
    }
L_003632: ;
    ITR(0x3632U);
    { /* 003632 003632 move.l src=EA(imm r=0 d=0 v=10e0) dst=EA(absl r=0 d=0 v=10d4) */
        { uint32_t t1 = 0x10E0U;
        wr32(0x10D4U, t1);
        }
    }
L_00363C: ;
    ITR(0x363CU);
    { /* 00363C 00363c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=106e) */
        { uint32_t t1 = 0x1U;
        wr16(0x106EU, t1);
        }
    }
L_003644: ;
    ITR(0x3644U);
    { /* 003644 003644 clr.w src=None dst=EA(absl r=0 d=0 v=10ca) */
        wr16(0x10CAU, 0);
    }
L_00364A: ;
    ITR(0x364AU);
    { /* 00364A 00364a bra src=None dst=None cc=0 */
        goto L_00394A;
    }
L_00364E: ;
    ITR(0x364EU);
    { /* 00364E 00364e cmpi.l src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=d06) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0xD06U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003658: ;
    ITR(0x3658U);
    { /* 003658 003658 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00394A;
    }
L_00365C: ;
    ITR(0x365CU);
    { /* 00365C 00365c movea.l src=EA(pcd r=0 d=0 v=37ca) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x37CAU);
    }
L_003660: ;
    ITR(0x3660U);
    { /* 003660 003660 move.l src=EA(pcd r=0 d=0 v=37ce) dst=EA(absl r=0 d=0 v=10d4) */
        { uint32_t t1 = rd32(0x37CEU);
        wr32(0x10D4U, t1);
        }
    }
L_003668: ;
    ITR(0x3668U);
    { /* 003668 003668 move.l src=EA(pcd r=0 d=0 v=37d2) dst=EA(absl r=0 d=0 v=1050) */
        { uint32_t t1 = rd32(0x37D2U);
        wr32(0x1050U, t1);
        }
    }
L_003670: ;
    ITR(0x3670U);
    { /* 003670 003670 move.l src=EA(pcd r=0 d=0 v=37d6) dst=EA(absl r=0 d=0 v=1060) */
        { uint32_t t1 = rd32(0x37D6U);
        wr32(0x1060U, t1);
        }
    }
L_003678: ;
    ITR(0x3678U);
    { /* 003678 003678 move.w src=EA(pcd r=0 d=0 v=37da) dst=EA(absl r=0 d=0 v=106e) */
        { uint32_t t1 = rd16(0x37DAU);
        wr16(0x106EU, t1);
        }
    }
L_003680: ;
    ITR(0x3680U);
    { /* 003680 003680 clr.w src=None dst=EA(absl r=0 d=0 v=10ca) */
        wr16(0x10CAU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_003686: ;
    ITR(0x3686U);
    { /* 003686 003686 jsr src=EA(pcd r=0 d=0 v=3534) dst=None */
        CALL(fe_003534, 0x368AU);
    }
L_00368A: ;
    ITR(0x368AU);
    { /* 00368A 00368a bra src=None dst=None cc=0 */
        goto L_00394A;
    }
L_00368E: ;
    ITR(0x368EU);
    { /* 00368E 00368e move.l src=EA(an r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=d1a) */
        { uint32_t t1 = a5;
        wr32(0xD1AU, t1);
        }
    }
L_003694: ;
    ITR(0x3694U);
    { /* 003694 003694 move.l src=EA(pcd r=0 d=0 v=3b9c) dst=EA(absl r=0 d=0 v=d1e) */
        { uint32_t t1 = rd32(0x3B9CU);
        wr32(0xD1EU, t1);
        }
    }
L_00369C: ;
    ITR(0x369CU);
    { /* 00369C 00369c move.l src=EA(pcd r=0 d=0 v=3b18) dst=EA(absl r=0 d=0 v=d22) */
        { uint32_t t1 = rd32(0x3B18U);
        wr32(0xD22U, t1);
        }
    }
L_0036A4: ;
    ITR(0x36A4U);
    { /* 0036A4 0036a4 move.l src=EA(pcd r=0 d=0 v=3b28) dst=EA(absl r=0 d=0 v=d26) */
        { uint32_t t1 = rd32(0x3B28U);
        wr32(0xD26U, t1);
        }
    }
L_0036AC: ;
    ITR(0x36ACU);
    { /* 0036AC 0036ac move.w src=EA(pcd r=0 d=0 v=3b34) dst=EA(absl r=0 d=0 v=d2a) */
        { uint32_t t1 = rd16(0x3B34U);
        wr16(0xD2AU, t1);
        }
    }
L_0036B4: ;
    ITR(0x36B4U);
    { /* 0036B4 0036b4 movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_0036B8: ;
    ITR(0x36B8U);
    { /* 0036B8 0036b8 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=296 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x128U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0036BE: ;
    ITR(0x36BEU);
    { /* 0036BE 0036be bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0039C8;
    }
L_0036C2: ;
    ITR(0x36C2U);
    { /* 0036C2 0036c2 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x3BA4U;
    }
L_0036C6: ;
    ITR(0x36C6U);
    { /* 0036C6 0036c6 move.l src=EA(imm r=0 d=0 v=10e0) dst=EA(absl r=0 d=0 v=10d8) */
        { uint32_t t1 = 0x10E0U;
        wr32(0x10D8U, t1);
        }
    }
L_0036D0: ;
    ITR(0x36D0U);
    { /* 0036D0 0036d0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1070) */
        { uint32_t t1 = 0x1U;
        wr16(0x1070U, t1);
        }
    }
L_0036D8: ;
    ITR(0x36D8U);
    { /* 0036D8 0036d8 clr.w src=None dst=EA(absl r=0 d=0 v=10cc) */
        wr16(0x10CCU, 0);
    }
L_0036DE: ;
    ITR(0x36DEU);
    { /* 0036DE 0036de bra src=None dst=None cc=0 */
        goto L_0039C8;
    }
L_0036E2: ;
    ITR(0x36E2U);
    { /* 0036E2 0036e2 cmpi.l src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=d1a) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0xD1AU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0036EC: ;
    ITR(0x36ECU);
    { /* 0036EC 0036ec bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0039C8;
    }
L_0036F0: ;
    ITR(0x36F0U);
    { /* 0036F0 0036f0 movea.l src=EA(pcd r=0 d=0 v=37de) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0x37DEU);
    }
L_0036F4: ;
    ITR(0x36F4U);
    { /* 0036F4 0036f4 move.l src=EA(pcd r=0 d=0 v=37e2) dst=EA(absl r=0 d=0 v=10d8) */
        { uint32_t t1 = rd32(0x37E2U);
        wr32(0x10D8U, t1);
        }
    }
L_0036FC: ;
    ITR(0x36FCU);
    { /* 0036FC 0036fc move.l src=EA(pcd r=0 d=0 v=37e6) dst=EA(absl r=0 d=0 v=1054) */
        { uint32_t t1 = rd32(0x37E6U);
        wr32(0x1054U, t1);
        }
    }
L_003704: ;
    ITR(0x3704U);
    { /* 003704 003704 move.l src=EA(pcd r=0 d=0 v=37ea) dst=EA(absl r=0 d=0 v=1064) */
        { uint32_t t1 = rd32(0x37EAU);
        wr32(0x1064U, t1);
        }
    }
L_00370C: ;
    ITR(0x370CU);
    { /* 00370C 00370c move.w src=EA(pcd r=0 d=0 v=37ee) dst=EA(absl r=0 d=0 v=1070) */
        { uint32_t t1 = rd16(0x37EEU);
        wr16(0x1070U, t1);
        }
    }
L_003714: ;
    ITR(0x3714U);
    { /* 003714 003714 clr.w src=None dst=EA(absl r=0 d=0 v=10cc) */
        wr16(0x10CCU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00371A: ;
    ITR(0x371AU);
    { /* 00371A 00371a jsr src=EA(pcd r=0 d=0 v=3534) dst=None */
        CALL(fe_003534, 0x371EU);
    }
L_00371E: ;
    ITR(0x371EU);
    { /* 00371E 00371e bra src=None dst=None cc=0 */
        goto L_0039C8;
    }
L_003722: ;
    ITR(0x3722U);
    { /* 003722 003722 move.l src=EA(an r=6 d=0 v=0) dst=EA(absl r=0 d=0 v=d2e) */
        { uint32_t t1 = a6;
        wr32(0xD2EU, t1);
        }
    }
L_003728: ;
    ITR(0x3728U);
    { /* 003728 003728 move.l src=EA(pcd r=0 d=0 v=3ba0) dst=EA(absl r=0 d=0 v=d32) */
        { uint32_t t1 = rd32(0x3BA0U);
        wr32(0xD32U, t1);
        }
    }
L_003730: ;
    ITR(0x3730U);
    { /* 003730 003730 move.l src=EA(pcd r=0 d=0 v=3b1c) dst=EA(absl r=0 d=0 v=d36) */
        { uint32_t t1 = rd32(0x3B1CU);
        wr32(0xD36U, t1);
        }
    }
L_003738: ;
    ITR(0x3738U);
    { /* 003738 003738 move.l src=EA(pcd r=0 d=0 v=3b2c) dst=EA(absl r=0 d=0 v=d3a) */
        { uint32_t t1 = rd32(0x3B2CU);
        wr32(0xD3AU, t1);
        }
    }
L_003740: ;
    ITR(0x3740U);
    { /* 003740 003740 move.w src=EA(pcd r=0 d=0 v=3b36) dst=EA(absl r=0 d=0 v=d3e) */
        { uint32_t t1 = rd16(0x3B36U);
        wr16(0xD3EU, t1);
        }
    }
L_003748: ;
    ITR(0x3748U);
    { /* 003748 003748 movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_00374C: ;
    ITR(0x374CU);
    { /* 00374C 00374c cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=296 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x128U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003752: ;
    ITR(0x3752U);
    { /* 003752 003752 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003A46;
    }
L_003756: ;
    ITR(0x3756U);
    { /* 003756 003756 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x3BA4U;
    }
L_00375A: ;
    ITR(0x375AU);
    { /* 00375A 00375a move.l src=EA(imm r=0 d=0 v=10e0) dst=EA(absl r=0 d=0 v=10dc) */
        { uint32_t t1 = 0x10E0U;
        wr32(0x10DCU, t1);
        }
    }
L_003764: ;
    ITR(0x3764U);
    { /* 003764 003764 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1072) */
        { uint32_t t1 = 0x1U;
        wr16(0x1072U, t1);
        }
    }
L_00376C: ;
    ITR(0x376CU);
    { /* 00376C 00376c clr.w src=None dst=EA(absl r=0 d=0 v=10ce) */
        wr16(0x10CEU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_003772: ;
    ITR(0x3772U);
    { /* 003772 003772 bra src=None dst=None cc=0 */
        goto L_003A46;
    }
L_003776: ;
    ITR(0x3776U);
    { /* 003776 003776 cmpi.l src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=d2e) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0xD2EU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003780: ;
    ITR(0x3780U);
    { /* 003780 003780 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003A46;
    }
L_003784: ;
    ITR(0x3784U);
    { /* 003784 003784 movea.l src=EA(pcd r=0 d=0 v=37f2) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0x37F2U);
    }
L_003788: ;
    ITR(0x3788U);
    { /* 003788 003788 move.l src=EA(pcd r=0 d=0 v=37f6) dst=EA(absl r=0 d=0 v=10dc) */
        { uint32_t t1 = rd32(0x37F6U);
        wr32(0x10DCU, t1);
        }
    }
L_003790: ;
    ITR(0x3790U);
    { /* 003790 003790 move.l src=EA(pcd r=0 d=0 v=37fa) dst=EA(absl r=0 d=0 v=1058) */
        { uint32_t t1 = rd32(0x37FAU);
        wr32(0x1058U, t1);
        }
    }
L_003798: ;
    ITR(0x3798U);
    { /* 003798 003798 move.l src=EA(pcd r=0 d=0 v=37fe) dst=EA(absl r=0 d=0 v=1068) */
        { uint32_t t1 = rd32(0x37FEU);
        wr32(0x1068U, t1);
        }
    }
L_0037A0: ;
    ITR(0x37A0U);
    { /* 0037A0 0037a0 move.w src=EA(pcd r=0 d=0 v=3802) dst=EA(absl r=0 d=0 v=1072) */
        { uint32_t t1 = rd16(0x3802U);
        wr16(0x1072U, t1);
        }
    }
L_0037A8: ;
    ITR(0x37A8U);
    { /* 0037A8 0037a8 clr.w src=None dst=EA(absl r=0 d=0 v=10ce) */
        wr16(0x10CEU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0037AE: ;
    ITR(0x37AEU);
    { /* 0037AE 0037ae jsr src=EA(pcd r=0 d=0 v=3534) dst=None */
        CALL(fe_003534, 0x37B2U);
    }
L_0037B2: ;
    ITR(0x37B2U);
    { /* 0037B2 0037b2 bra src=None dst=None cc=0 */
        goto L_003A46;
    }
L_003818: ;
    ITR(0x3818U);
    { /* 003818 003818 move.b src=EA(imm r=0 d=0 v=3c) dst=EA(absl r=0 d=0 v=540) */
        { uint32_t t1 = 0x3CU;
        wr8(0x540U, t1);
        }
    }
L_003820: ;
    ITR(0x3820U);
    { /* 003820 003820 clr.w src=None dst=EA(absl r=0 d=0 v=10ca) */
        wr16(0x10CAU, 0);
    }
L_003826: ;
    ITR(0x3826U);
    { /* 003826 003826 bra src=None dst=None cc=0 */
        goto L_00394A;
    }
L_00382A: ;
    ITR(0x382AU);
    { /* 00382A 00382a move.b src=EA(imm r=0 d=0 v=3c) dst=EA(absl r=0 d=0 v=540) */
        { uint32_t t1 = 0x3CU;
        wr8(0x540U, t1);
        }
    }
L_003832: ;
    ITR(0x3832U);
    { /* 003832 003832 clr.w src=None dst=EA(absl r=0 d=0 v=10cc) */
        wr16(0x10CCU, 0);
    }
L_003838: ;
    ITR(0x3838U);
    { /* 003838 003838 bra src=None dst=None cc=0 */
        goto L_0039C8;
    }
L_00383C: ;
    ITR(0x383CU);
    { /* 00383C 00383c move.b src=EA(imm r=0 d=0 v=3c) dst=EA(absl r=0 d=0 v=540) */
        { uint32_t t1 = 0x3CU;
        wr8(0x540U, t1);
        }
    }
L_003844: ;
    ITR(0x3844U);
    { /* 003844 003844 clr.w src=None dst=EA(absl r=0 d=0 v=10ce) */
        wr16(0x10CEU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00384A: ;
    ITR(0x384AU);
    { /* 00384A 00384a bra src=None dst=None cc=0 */
        goto L_003A46;
    }
L_0038CC: ;
    ITR(0x38CCU);
    { /* 0038CC 0038cc movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x3012U);
    }
L_0038D0: ;
    ITR(0x38D0U);
    { /* 0038D0 0038d0 tst.w src=None dst=EA(absl r=0 d=0 v=10ca) */
        { uint32_t t = rd16(0x10CAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0038D6: ;
    ITR(0x38D6U);
    { /* 0038D6 0038d6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00394A;
    }
L_0038DA: ;
    ITR(0x38DAU);
    { /* 0038DA 0038da lea.l src=EA(pcd r=0 d=0 v=3492) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3492U;
    }
L_0038DE: ;
    ITR(0x38DEU);
    { /* 0038DE 0038de move.w src=EA(pcd r=0 d=0 v=3b8e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3B8EU);
        SETW(d0, t1);
        }
    }
L_0038E2: ;
    ITR(0x38E2U);
    { /* 0038E2 0038e2 cmp.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038E6: ;
    ITR(0x38E6U);
    { /* 0038E6 0038e6 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x341EU); goto L_00341E; }
    }
L_0038EA: ;
    ITR(0x38EAU);
    { /* 0038EA 0038ea cmp.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038EE: ;
    ITR(0x38EEU);
    { /* 0038EE 0038ee bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3424U); goto L_003424; }
    }
L_0038F2: ;
    ITR(0x38F2U);
    { /* 0038F2 0038f2 cmp.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038F6: ;
    ITR(0x38F6U);
    { /* 0038F6 0038f6 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x342AU); goto L_00342A; }
    }
L_0038FA: ;
    ITR(0x38FAU);
    { /* 0038FA 0038fa cmp.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038FE: ;
    ITR(0x38FEU);
    { /* 0038FE 0038fe bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3430U); goto L_003430; }
    }
L_003902: ;
    ITR(0x3902U);
    { /* 003902 003902 cmp.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003906: ;
    ITR(0x3906U);
    { /* 003906 003906 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3436U); goto L_003436; }
    }
L_00390A: ;
    ITR(0x390AU);
    { /* 00390A 00390a cmp.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00390E: ;
    ITR(0x390EU);
    { /* 00390E 00390e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x343CU); goto L_00343C; }
    }
L_003912: ;
    ITR(0x3912U);
    { /* 003912 003912 cmp.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003916: ;
    ITR(0x3916U);
    { /* 003916 003916 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3442U); goto L_003442; }
    }
L_00391A: ;
    ITR(0x391AU);
    { /* 00391A 00391a cmp.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00391E: ;
    ITR(0x391EU);
    { /* 00391E 00391e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3448U); goto L_003448; }
    }
L_003922: ;
    ITR(0x3922U);
    { /* 003922 003922 cmp.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003926: ;
    ITR(0x3926U);
    { /* 003926 003926 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x344EU); goto L_00344E; }
    }
L_00392A: ;
    ITR(0x392AU);
    { /* 00392A 00392a cmp.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00392E: ;
    ITR(0x392EU);
    { /* 00392E 00392e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3454U); goto L_003454; }
    }
L_003932: ;
    ITR(0x3932U);
    { /* 003932 003932 cmp.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003936: ;
    ITR(0x3936U);
    { /* 003936 003936 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x35FAU); goto L_0035FA; }
    }
L_00393A: ;
    ITR(0x393AU);
    { /* 00393A 00393a cmp.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00393E: ;
    ITR(0x393EU);
    { /* 00393E 00393e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x364EU); goto L_00364E; }
    }
L_003942: ;
    ITR(0x3942U);
    { /* 003942 003942 cmp.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003946: ;
    ITR(0x3946U);
    { /* 003946 003946 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3818U); goto L_003818; }
    }
L_00394A: ;
    ITR(0x394AU);
    { /* 00394A 00394a movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x3012U);
    }
L_00394E: ;
    ITR(0x394EU);
    { /* 00394E 00394e tst.w src=None dst=EA(absl r=0 d=0 v=10cc) */
        { uint32_t t = rd16(0x10CCU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003954: ;
    ITR(0x3954U);
    { /* 003954 003954 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0039C8;
    }
L_003958: ;
    ITR(0x3958U);
    { /* 003958 003958 lea.l src=EA(pcd r=0 d=0 v=34c8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x34C8U;
    }
L_00395C: ;
    ITR(0x395CU);
    { /* 00395C 00395c move.w src=EA(pcd r=0 d=0 v=3b90) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3B90U);
        SETW(d0, t1);
        }
    }
L_003960: ;
    ITR(0x3960U);
    { /* 003960 003960 cmp.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003964: ;
    ITR(0x3964U);
    { /* 003964 003964 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x341EU); goto L_00341E; }
    }
L_003968: ;
    ITR(0x3968U);
    { /* 003968 003968 cmp.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00396C: ;
    ITR(0x396CU);
    { /* 00396C 00396c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3424U); goto L_003424; }
    }
L_003970: ;
    ITR(0x3970U);
    { /* 003970 003970 cmp.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003974: ;
    ITR(0x3974U);
    { /* 003974 003974 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x342AU); goto L_00342A; }
    }
L_003978: ;
    ITR(0x3978U);
    { /* 003978 003978 cmp.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00397C: ;
    ITR(0x397CU);
    { /* 00397C 00397c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3430U); goto L_003430; }
    }
L_003980: ;
    ITR(0x3980U);
    { /* 003980 003980 cmp.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003984: ;
    ITR(0x3984U);
    { /* 003984 003984 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3436U); goto L_003436; }
    }
L_003988: ;
    ITR(0x3988U);
    { /* 003988 003988 cmp.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00398C: ;
    ITR(0x398CU);
    { /* 00398C 00398c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x343CU); goto L_00343C; }
    }
L_003990: ;
    ITR(0x3990U);
    { /* 003990 003990 cmp.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003994: ;
    ITR(0x3994U);
    { /* 003994 003994 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3442U); goto L_003442; }
    }
L_003998: ;
    ITR(0x3998U);
    { /* 003998 003998 cmp.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00399C: ;
    ITR(0x399CU);
    { /* 00399C 00399c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3448U); goto L_003448; }
    }
L_0039A0: ;
    ITR(0x39A0U);
    { /* 0039A0 0039a0 cmp.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039A4: ;
    ITR(0x39A4U);
    { /* 0039A4 0039a4 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x344EU); goto L_00344E; }
    }
L_0039A8: ;
    ITR(0x39A8U);
    { /* 0039A8 0039a8 cmp.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039AC: ;
    ITR(0x39ACU);
    { /* 0039AC 0039ac bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3454U); goto L_003454; }
    }
L_0039B0: ;
    ITR(0x39B0U);
    { /* 0039B0 0039b0 cmp.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039B4: ;
    ITR(0x39B4U);
    { /* 0039B4 0039b4 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x368EU); goto L_00368E; }
    }
L_0039B8: ;
    ITR(0x39B8U);
    { /* 0039B8 0039b8 cmp.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039BC: ;
    ITR(0x39BCU);
    { /* 0039BC 0039bc bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x36E2U); goto L_0036E2; }
    }
L_0039C0: ;
    ITR(0x39C0U);
    { /* 0039C0 0039c0 cmp.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039C4: ;
    ITR(0x39C4U);
    { /* 0039C4 0039c4 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x382AU); goto L_00382A; }
    }
L_0039C8: ;
    ITR(0x39C8U);
    { /* 0039C8 0039c8 movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x3012U);
    }
L_0039CC: ;
    ITR(0x39CCU);
    { /* 0039CC 0039cc tst.w src=None dst=EA(absl r=0 d=0 v=10ce) */
        { uint32_t t = rd16(0x10CEU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0039D2: ;
    ITR(0x39D2U);
    { /* 0039D2 0039d2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003A46;
    }
L_0039D6: ;
    ITR(0x39D6U);
    { /* 0039D6 0039d6 lea.l src=EA(pcd r=0 d=0 v=34fe) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x34FEU;
    }
L_0039DA: ;
    ITR(0x39DAU);
    { /* 0039DA 0039da move.w src=EA(pcd r=0 d=0 v=3b92) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3B92U);
        SETW(d0, t1);
        }
    }
L_0039DE: ;
    ITR(0x39DEU);
    { /* 0039DE 0039de cmp.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039E2: ;
    ITR(0x39E2U);
    { /* 0039E2 0039e2 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x341EU); goto L_00341E; }
    }
L_0039E6: ;
    ITR(0x39E6U);
    { /* 0039E6 0039e6 cmp.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039EA: ;
    ITR(0x39EAU);
    { /* 0039EA 0039ea bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3424U); goto L_003424; }
    }
L_0039EE: ;
    ITR(0x39EEU);
    { /* 0039EE 0039ee cmp.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039F2: ;
    ITR(0x39F2U);
    { /* 0039F2 0039f2 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x342AU); goto L_00342A; }
    }
L_0039F6: ;
    ITR(0x39F6U);
    { /* 0039F6 0039f6 cmp.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039FA: ;
    ITR(0x39FAU);
    { /* 0039FA 0039fa bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3430U); goto L_003430; }
    }
L_0039FE: ;
    ITR(0x39FEU);
    { /* 0039FE 0039fe cmp.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A02: ;
    ITR(0x3A02U);
    { /* 003A02 003a02 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3436U); goto L_003436; }
    }
L_003A06: ;
    ITR(0x3A06U);
    { /* 003A06 003a06 cmp.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A0A: ;
    ITR(0x3A0AU);
    { /* 003A0A 003a0a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x343CU); goto L_00343C; }
    }
L_003A0E: ;
    ITR(0x3A0EU);
    { /* 003A0E 003a0e cmp.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A12: ;
    ITR(0x3A12U);
    { /* 003A12 003a12 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3442U); goto L_003442; }
    }
L_003A16: ;
    ITR(0x3A16U);
    { /* 003A16 003a16 cmp.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A1A: ;
    ITR(0x3A1AU);
    { /* 003A1A 003a1a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3448U); goto L_003448; }
    }
L_003A1E: ;
    ITR(0x3A1EU);
    { /* 003A1E 003a1e cmp.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A22: ;
    ITR(0x3A22U);
    { /* 003A22 003a22 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x344EU); goto L_00344E; }
    }
L_003A26: ;
    ITR(0x3A26U);
    { /* 003A26 003a26 cmp.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A2A: ;
    ITR(0x3A2AU);
    { /* 003A2A 003a2a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3454U); goto L_003454; }
    }
L_003A2E: ;
    ITR(0x3A2EU);
    { /* 003A2E 003a2e cmp.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A32: ;
    ITR(0x3A32U);
    { /* 003A32 003a32 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3722U); goto L_003722; }
    }
L_003A36: ;
    ITR(0x3A36U);
    { /* 003A36 003a36 cmp.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A3A: ;
    ITR(0x3A3AU);
    { /* 003A3A 003a3a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3776U); goto L_003776; }
    }
L_003A3E: ;
    ITR(0x3A3EU);
    { /* 003A3E 003a3e cmp.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A42: ;
    ITR(0x3A42U);
    { /* 003A42 003a42 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x383CU); goto L_00383C; }
    }
L_003A46: ;
    ITR(0x3A46U);
    { /* 003A46 003a46 rts src=None dst=None */
        RTS();
    }
}

void fe_003A48(void)
{
    FN_ENTER(0x3A48U);
L_003A48: ;
    ITR(0x3A48U);
    { /* 003A48 003a48 jsr src=EA(absl r=0 d=0 v=d8a) dst=None */
        CALL(fe_000D8A, 0x3A4EU);
    }
L_003A4E: ;
    ITR(0x3A4EU);
    { /* 003A4E 003a4e movea.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32(0x3B78U);
    }
L_003A52: ;
    ITR(0x3A52U);
    { /* 003A52 003a52 cmpa.l src=EA(pcd r=0 d=0 v=3b94) dst=EA(an r=3 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B94U); uint32_t t2 = a3; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003A56: ;
    ITR(0x3A56U);
    { /* 003A56 003a56 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_003A7E;
    }
L_003A58: ;
    ITR(0x3A58U);
    { /* 003A58 003a58 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=106c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x106CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A60: ;
    ITR(0x3A60U);
    { /* 003A60 003a60 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003A74;
    }
L_003A62: ;
    ITR(0x3A62U);
    { /* 003A62 003a62 suba.l src=EA(pcd r=0 d=0 v=3b94) dst=EA(an r=3 d=0 v=0) */
        a3 -= rd32(0x3B94U);
    }
L_003A66: ;
    ITR(0x3A66U);
    { /* 003A66 003a66 adda.l src=EA(pcd r=0 d=0 v=3b10) dst=EA(an r=3 d=0 v=0) */
        a3 += rd32(0x3B10U);
    }
L_003A6A: ;
    ITR(0x3A6AU);
    { /* 003A6A 003a6a move.l src=EA(pcd r=0 d=0 v=3b20) dst=EA(absl r=0 d=0 v=10d0) */
        { uint32_t t1 = rd32(0x3B20U);
        wr32(0x10D0U, t1);
        }
    }
L_003A72: ;
    ITR(0x3A72U);
    { /* 003A72 003a72 bra src=None dst=None cc=0 */
        goto L_003A7E;
    }
L_003A74: ;
    ITR(0x3A74U);
    { /* 003A74 003a74 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x3BA4U;
    }
L_003A78: ;
    ITR(0x3A78U);
    { /* 003A78 003a78 move.l src=EA(an r=3 d=0 v=0) dst=EA(absl r=0 d=0 v=10d0) */
        { uint32_t t1 = a3;
        wr32(0x10D0U, t1);
        }
    }
L_003A7E: ;
    ITR(0x3A7EU);
    { /* 003A7E 003a7e cmpa.l src=EA(pcd r=0 d=0 v=3b98) dst=EA(an r=4 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B98U); uint32_t t2 = a4; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003A82: ;
    ITR(0x3A82U);
    { /* 003A82 003a82 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_003AAA;
    }
L_003A84: ;
    ITR(0x3A84U);
    { /* 003A84 003a84 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=106e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x106EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A8C: ;
    ITR(0x3A8CU);
    { /* 003A8C 003a8c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003AA0;
    }
L_003A8E: ;
    ITR(0x3A8EU);
    { /* 003A8E 003a8e suba.l src=EA(pcd r=0 d=0 v=3b98) dst=EA(an r=4 d=0 v=0) */
        a4 -= rd32(0x3B98U);
    }
L_003A92: ;
    ITR(0x3A92U);
    { /* 003A92 003a92 adda.l src=EA(pcd r=0 d=0 v=3b14) dst=EA(an r=4 d=0 v=0) */
        a4 += rd32(0x3B14U);
    }
L_003A96: ;
    ITR(0x3A96U);
    { /* 003A96 003a96 move.l src=EA(pcd r=0 d=0 v=3b24) dst=EA(absl r=0 d=0 v=10d4) */
        { uint32_t t1 = rd32(0x3B24U);
        wr32(0x10D4U, t1);
        }
    }
L_003A9E: ;
    ITR(0x3A9EU);
    { /* 003A9E 003a9e bra src=None dst=None cc=0 */
        goto L_003AAA;
    }
L_003AA0: ;
    ITR(0x3AA0U);
    { /* 003AA0 003aa0 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x3BA4U;
    }
L_003AA4: ;
    ITR(0x3AA4U);
    { /* 003AA4 003aa4 move.l src=EA(an r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=10d4) */
        { uint32_t t1 = a4;
        wr32(0x10D4U, t1);
        }
    }
L_003AAA: ;
    ITR(0x3AAAU);
    { /* 003AAA 003aaa cmpa.l src=EA(pcd r=0 d=0 v=3b9c) dst=EA(an r=5 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B9CU); uint32_t t2 = a5; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003AAE: ;
    ITR(0x3AAEU);
    { /* 003AAE 003aae bcc src=None dst=None cc=13 */
        if (COND_13) goto L_003AD6;
    }
L_003AB0: ;
    ITR(0x3AB0U);
    { /* 003AB0 003ab0 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1070) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1070U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003AB8: ;
    ITR(0x3AB8U);
    { /* 003AB8 003ab8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003ACC;
    }
L_003ABA: ;
    ITR(0x3ABAU);
    { /* 003ABA 003aba suba.l src=EA(pcd r=0 d=0 v=3b9c) dst=EA(an r=5 d=0 v=0) */
        a5 -= rd32(0x3B9CU);
    }
L_003ABE: ;
    ITR(0x3ABEU);
    { /* 003ABE 003abe adda.l src=EA(pcd r=0 d=0 v=3b18) dst=EA(an r=5 d=0 v=0) */
        a5 += rd32(0x3B18U);
    }
L_003AC2: ;
    ITR(0x3AC2U);
    { /* 003AC2 003ac2 move.l src=EA(pcd r=0 d=0 v=3b28) dst=EA(absl r=0 d=0 v=10d8) */
        { uint32_t t1 = rd32(0x3B28U);
        wr32(0x10D8U, t1);
        }
    }
L_003ACA: ;
    ITR(0x3ACAU);
    { /* 003ACA 003aca bra src=None dst=None cc=0 */
        goto L_003AD6;
    }
L_003ACC: ;
    ITR(0x3ACCU);
    { /* 003ACC 003acc lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x3BA4U;
    }
L_003AD0: ;
    ITR(0x3AD0U);
    { /* 003AD0 003ad0 move.l src=EA(an r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=10d8) */
        { uint32_t t1 = a5;
        wr32(0x10D8U, t1);
        }
    }
L_003AD6: ;
    ITR(0x3AD6U);
    { /* 003AD6 003ad6 cmpa.l src=EA(pcd r=0 d=0 v=3ba0) dst=EA(an r=6 d=0 v=0) */
        { uint32_t t1 = rd32(0x3BA0U); uint32_t t2 = a6; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003ADA: ;
    ITR(0x3ADAU);
    { /* 003ADA 003ada bcc src=None dst=None cc=13 */
        if (COND_13) goto L_003B02;
    }
L_003ADC: ;
    ITR(0x3ADCU);
    { /* 003ADC 003adc cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1072) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1072U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003AE4: ;
    ITR(0x3AE4U);
    { /* 003AE4 003ae4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003AF8;
    }
L_003AE6: ;
    ITR(0x3AE6U);
    { /* 003AE6 003ae6 suba.l src=EA(pcd r=0 d=0 v=3ba0) dst=EA(an r=6 d=0 v=0) */
        a6 -= rd32(0x3BA0U);
    }
L_003AEA: ;
    ITR(0x3AEAU);
    { /* 003AEA 003aea adda.l src=EA(pcd r=0 d=0 v=3b1c) dst=EA(an r=6 d=0 v=0) */
        a6 += rd32(0x3B1CU);
    }
L_003AEE: ;
    ITR(0x3AEEU);
    { /* 003AEE 003aee move.l src=EA(pcd r=0 d=0 v=3b2c) dst=EA(absl r=0 d=0 v=10dc) */
        { uint32_t t1 = rd32(0x3B2CU);
        wr32(0x10DCU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_003AF6: ;
    ITR(0x3AF6U);
    { /* 003AF6 003af6 bra src=None dst=None cc=0 */
        goto L_003B02;
    }
L_003AF8: ;
    ITR(0x3AF8U);
    { /* 003AF8 003af8 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x3BA4U;
    }
L_003AFC: ;
    ITR(0x3AFCU);
    { /* 003AFC 003afc move.l src=EA(an r=6 d=0 v=0) dst=EA(absl r=0 d=0 v=10dc) */
        { uint32_t t1 = a6;
        wr32(0x10DCU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_003B02: ;
    ITR(0x3B02U);
    { /* 003B02 003b02 rts src=None dst=None */
        RTS();
    }
}
