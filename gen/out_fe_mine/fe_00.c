/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "fe.h"

void fe_0000AC(void)
{
    FN_ENTER(0xACU);
L_0000AC: ;
    ITR(0xACU);
    { /* 0000AC 0000ac rte src=None dst=None */
        RTE();
    }
}

void fe_000258(void)
{
    FN_ENTER(0x258U);
L_000258: ;
    ITR(0x258U);
    { /* 000258 000258 lea.l src=EA(pcd r=0 d=0 v=1d74) dst=EA(an r=7 d=0 v=0) */
        a7 = 0x1D74U;
    }
L_00025C: ;
    ITR(0x25CU);
    { /* 00025C 00025c move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_000260: ;
    ITR(0x260U);
    { /* 000260 000260 moveq.l src=EA(imm r=0 d=0 v=38) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x38U;
    }
L_000262: ;
    ITR(0x262U);
    { /* 000262 000262 clr.l src=None dst=EA(absl r=0 d=0 v=1970) */
        wr32(0x1970U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000268: ;
    ITR(0x268U);
    { /* 000268 000268 bsr src=None dst=None cc=1 */
        CALL(fe_00094A, 0x26CU);
    }
L_00026C: ;
    ITR(0x26CU);
    { /* 00026C 00026c clr.w src=None dst=EA(absl r=0 d=0 v=1916) */
        wr16(0x1916U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_000272: ;
    ITR(0x272U);
    { /* 000272 000272 bsr src=None dst=None cc=1 */
        CALL(fe_001D74, 0x276U);
    }
L_000276: ;
    ITR(0x276U);
    { /* 000276 000276 clr.l src=None dst=EA(absl r=0 d=0 v=1970) */
        wr32(0x1970U, 0);
    }
L_00027C: ;
    ITR(0x27CU);
    { /* 00027C 00027c move_to_sr.w src=EA(imm r=0 d=0 v=2000) dst=None */
        set_sr(0x2000U);
    }
L_000280: ;
    ITR(0x280U);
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
    ITR(0x286U);
    { /* 000286 000286 jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x28CU);
    }
L_00028C: ;
    ITR(0x28CU);
    { /* 00028C 00028c jsr src=EA(absl r=0 d=0 v=9c4) dst=None */
        CALL(fe_0009C4, 0x292U);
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

void fe_0002C8(void)
{
    FN_ENTER(0x2C8U);
L_0002C8: ;
    ITR(0x2C8U);
    { /* 0002C8 0002c8 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x2CEU);
    }
L_0002CE: ;
    ITR(0x2CEU);
    { /* 0002CE 0002ce jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x2D4U);
    }
L_0002D4: ;
    ITR(0x2D4U);
    { /* 0002D4 0002d4 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x2DAU);
    }
L_0002DA: ;
    ITR(0x2DAU);
    { /* 0002DA 0002da jsr src=EA(absl r=0 d=0 v=2842) dst=None */
        CALL(fe_002842, 0x2E0U);
    }
L_0002E0: ;
    ITR(0x2E0U);
    { /* 0002E0 0002e0 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x2E6U);
    }
    { fe_0002E6(); return; }
}

void fe_0002E6(void)
{
    FN_ENTER(0x2E6U);
L_0002E6: ;
    ITR(0x2E6U);
    { /* 0002E6 0002e6 move.w src=EA(imm r=0 d=0 v=32) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x32U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0002EA: ;
    ITR(0x2EAU);
    { /* 0002EA 0002ea jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x2F0U);
    }
L_0002F0: ;
    ITR(0x2F0U);
    { /* 0002F0 0002f0 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2EAU); goto L_0002EA; }
        }
    }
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

void fe_0003C4(void)
{
    FN_ENTER(0x3C4U);
L_0003C4: ;
    ITR(0x3C4U);
    { /* 0003C4 0003c4 movea.l src=EA(imm r=0 d=0 v=78000) dst=EA(an r=7 d=0 v=0) */
        a7 = 0x78000U;
    }
L_0003CA: ;
    ITR(0x3CAU);
    { /* 0003CA 0003ca movea.l src=EA(imm r=0 d=0 v=57000) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x57000U;
    }
L_0003D0: ;
    ITR(0x3D0U);
    { /* 0003D0 0003d0 moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x8U;
    }
L_0003D2: ;
    ITR(0x3D2U);
    { /* 0003D2 0003d2 move.w src=EA(imm r=0 d=0 v=578) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x578U;
        SETW(d1, t1);
        }
    }
L_0003D6: ;
    ITR(0x3D6U);
    { /* 0003D6 0003d6 move.w src=EA(imm r=0 d=0 v=c8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC8U;
        SETW(d2, t1);
        }
    }
L_0003DA: ;
    ITR(0x3DAU);
    { /* 0003DA 0003da clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0003DC: ;
    ITR(0x3DCU);
    { /* 0003DC 0003dc bsr src=None dst=None cc=1 */
        CALL(fe_000446, 0x3E0U);
    }
L_0003E0: ;
    ITR(0x3E0U);
    { /* 0003E0 0003e0 movea.l src=EA(imm r=0 d=0 v=140) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x140U;
    }
L_0003E6: ;
    ITR(0x3E6U);
    { /* 0003E6 0003e6 movea.l src=EA(imm r=0 d=0 v=57000) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x57000U;
    }
L_0003EC: ;
    ITR(0x3ECU);
    { /* 0003EC 0003ec move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0003EE: ;
    ITR(0x3EEU);
    { /* 0003EE 0003ee moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0003F0: ;
    ITR(0x3F0U);
    { /* 0003F0 0003f0 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_0003F2: ;
    ITR(0x3F2U);
    { /* 0003F2 0003f2 move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d0, t1);
        }
    }
L_0003F6: ;
    ITR(0x3F6U);
    { /* 0003F6 0003f6 lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_0003F8: ;
    ITR(0x3F8U);
    { /* 0003F8 0003f8 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d0, t1);
        }
    }
L_0003FA: ;
    ITR(0x3FAU);
    { /* 0003FA 0003fa addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_0003FC: ;
    ITR(0x3FCU);
    { /* 0003FC 0003fc tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0003FE: ;
    ITR(0x3FEU);
    { /* 0003FE 0003fe bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000444;
    }
L_000400: ;
    ITR(0x400U);
    { /* 000400 000400 add.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a2;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_000402: ;
    ITR(0x402U);
    { /* 000402 000402 cmp.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a2;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000404: ;
    ITR(0x404U);
    { /* 000404 000404 bcc src=None dst=None cc=3 */
        if (COND_3) { BUDGET_CHECK(0x3EEU); goto L_0003EE; }
    }
L_000406: ;
    ITR(0x406U);
    { /* 000406 000406 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_000408: ;
    ITR(0x408U);
    { /* 000408 000408 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00040A: ;
    ITR(0x40AU);
    { /* 00040A 00040a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_000416;
    }
L_00040C: ;
    ITR(0x40CU);
    { /* 00040C 00040c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00040E: ;
    ITR(0x40EU);
    { /* 00040E 00040e move.b src=EA(post r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_000410: ;
    ITR(0x410U);
    { /* 000410 000410 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x40EU); goto L_00040E; }
        }
    }
L_000414: ;
    ITR(0x414U);
    { /* 000414 000414 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x402U); goto L_000402; }
    }
L_000416: ;
    ITR(0x416U);
    { /* 000416 000416 cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00041A: ;
    ITR(0x41AU);
    { /* 00041A 00041a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000438;
    }
L_00041C: ;
    ITR(0x41CU);
    { /* 00041C 00041c andi.b src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_000420: ;
    ITR(0x420U);
    { /* 000420 000420 move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d2, t1);
        }
    }
L_000424: ;
    ITR(0x424U);
    { /* 000424 000424 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 8, 16);
        SETW(d2, t1);
        }
    }
L_000426: ;
    ITR(0x426U);
    { /* 000426 000426 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d2, t1);
        }
    }
L_000428: ;
    ITR(0x428U);
    { /* 000428 000428 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_00042A: ;
    ITR(0x42AU);
    { /* 00042A 00042a lea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2));
    }
L_00042E: ;
    ITR(0x42EU);
    { /* 00042E 00042e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_000430: ;
    ITR(0x430U);
    { /* 000430 000430 move.b src=EA(post r=3 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_000432: ;
    ITR(0x432U);
    { /* 000432 000432 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x430U); goto L_000430; }
        }
    }
L_000436: ;
    ITR(0x436U);
    { /* 000436 000436 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x402U); goto L_000402; }
    }
L_000438: ;
    ITR(0x438U);
    { /* 000438 000438 move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d1, t1);
        }
    }
L_00043C: ;
    ITR(0x43CU);
    { /* 00043C 00043c lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 8, 16);
        SETW(d1, t1);
        }
    }
L_00043E: ;
    ITR(0x43EU);
    { /* 00043E 00043e move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d1, t1);
        }
    }
L_000440: ;
    ITR(0x440U);
    { /* 000440 000440 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_000442: ;
    ITR(0x442U);
    { /* 000442 000442 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x420U); goto L_000420; }
    }
L_000444: ;
    ITR(0x444U);
    { /* 000444 000444 rts src=None dst=None */
        RTS();
    }
}

void fe_0004AE(void)
{
    FN_ENTER(0x4AEU);
L_0004AE: ;
    ITR(0x4AEU);
    { /* 0004AE 0004ae cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=-16 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0xFFFFFFF0U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0004B4: ;
    ITR(0x4B4U);
    { /* 0004B4 0004b4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0004B8;
    }
L_0004B6: ;
    ITR(0x4B6U);
    { /* 0004B6 0004b6 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0004B8: ;
    ITR(0x4B8U);
    { /* 0004B8 0004b8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=-26 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0xFFFFFFE6U), t1);
        }
    }
L_0004BC: ;
    ITR(0x4BCU);
    { /* 0004BC 0004bc swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_0004BE: ;
    ITR(0x4BEU);
    { /* 0004BE 0004be addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0004C0: ;
    ITR(0x4C0U);
    { /* 0004C0 0004c0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=-24 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0xFFFFFFE8U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0004C4: ;
    ITR(0x4C4U);
    { /* 0004C4 0004c4 bsr src=None dst=None cc=1 */
        CALL(fe_0007EA, 0x4C8U);
    }
L_0004C8: ;
    ITR(0x4C8U);
    { /* 0004C8 0004c8 move.w src=EA(d16 r=6 d=-24 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE8U));
        SETW(d0, t1);
        }
    }
L_0004CC: ;
    ITR(0x4CCU);
    { /* 0004CC 0004cc move.w src=EA(d16 r=6 d=-30 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE2U));
        SETW(d1, t1);
        }
    }
L_0004D0: ;
    ITR(0x4D0U);
    { /* 0004D0 0004d0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0004D2: ;
    ITR(0x4D2U);
    { /* 0004D2 0004d2 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0004D4: ;
    ITR(0x4D4U);
    { /* 0004D4 0004d4 cmp.w src=EA(d16 r=6 d=-18 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFEEU));
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0004D8: ;
    ITR(0x4D8U);
    { /* 0004D8 0004d8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0004DE;
    }
L_0004DA: ;
    ITR(0x4DAU);
    { /* 0004DA 0004da move.w src=EA(d16 r=6 d=-18 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFEEU));
        SETW(d1, t1);
        }
    }
L_0004DE: ;
    ITR(0x4DEU);
    { /* 0004DE 0004de move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=-20 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0xFFFFFFECU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0004E2: ;
    ITR(0x4E2U);
    { /* 0004E2 0004e2 bsr src=None dst=None cc=1 */
        CALL(fe_000552, 0x4E6U);
    }
L_0004E6: ;
    ITR(0x4E6U);
    { /* 0004E6 0004e6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00051A;
    }
L_0004E8: ;
    ITR(0x4E8U);
    { /* 0004E8 0004e8 move.w src=EA(d16 r=6 d=-18 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFEEU));
        SETW(d0, t1);
        }
    }
L_0004EC: ;
    ITR(0x4ECU);
    { /* 0004EC 0004ec sub.w src=EA(d16 r=6 d=-20 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFECU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0004F0: ;
    ITR(0x4F0U);
    { /* 0004F0 0004f0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00051A;
    }
L_0004F2: ;
    ITR(0x4F2U);
    { /* 0004F2 0004f2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=-18 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0xFFFFFFEEU), t1);
        }
    }
L_0004F6: ;
    ITR(0x4F6U);
    { /* 0004F6 0004f6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=-24 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a6 + 0xFFFFFFE8U), t1);
        }
    }
L_0004FC: ;
    ITR(0x4FCU);
    { /* 0004FC 0004fc move.w src=EA(d16 r=6 d=-16 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFF0U));
        SETW(d0, t1);
        }
    }
L_000500: ;
    ITR(0x500U);
    { /* 000500 000500 add.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=-26 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a6 + 0xFFFFFFE6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_000504: ;
    ITR(0x504U);
    { /* 000504 000504 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=6 d=-7 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a6 + 0xFFFFFFF9U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00050A: ;
    ITR(0x50AU);
    { /* 00050A 00050a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x4C8U); goto L_0004C8; }
    }
L_00050C: ;
    ITR(0x50CU);
    { /* 00050C 00050c move.w src=EA(d16 r=6 d=-20 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFECU));
        SETW(d0, t1);
        }
    }
L_000510: ;
    ITR(0x510U);
    { /* 000510 000510 lsl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d0, 8, 32);
        d0 = t1;
        }
    }
L_000512: ;
    ITR(0x512U);
    { /* 000512 000512 add.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_000514: ;
    ITR(0x514U);
    { /* 000514 000514 add.l src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=-12 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = (a6 + 0xFFFFFFF4U);
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_000518: ;
    ITR(0x518U);
    { /* 000518 000518 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4C8U); goto L_0004C8; }
    }
L_00051A: ;
    ITR(0x51AU);
    { /* 00051A 00051a move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d0;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00051C: ;
    ITR(0x51CU);
    { /* 00051C 00051c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000544;
    }
L_00051E: ;
    ITR(0x51EU);
    { /* 00051E 00051e andi.b src=EA(imm r=0 d=0 v=58) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x58U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_000522: ;
    ITR(0x522U);
    { /* 000522 000522 moveq.l src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x1CU;
    }
L_000524: ;
    ITR(0x524U);
    { /* 000524 000524 cmp.b src=EA(imm r=0 d=0 v=40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000528: ;
    ITR(0x528U);
    { /* 000528 000528 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000544;
    }
L_00052A: ;
    ITR(0x52AU);
    { /* 00052A 00052a moveq.l src=EA(imm r=0 d=0 v=19) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x19U;
    }
L_00052C: ;
    ITR(0x52CU);
    { /* 00052C 00052c cmp.b src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000530: ;
    ITR(0x530U);
    { /* 000530 000530 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000544;
    }
L_000532: ;
    ITR(0x532U);
    { /* 000532 000532 moveq.l src=EA(imm r=0 d=0 v=18) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x18U;
    }
L_000534: ;
    ITR(0x534U);
    { /* 000534 000534 cmp.b src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000538: ;
    ITR(0x538U);
    { /* 000538 000538 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000544;
    }
L_00053A: ;
    ITR(0x53AU);
    { /* 00053A 00053a moveq.l src=EA(imm r=0 d=0 v=15) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x15U;
    }
L_00053C: ;
    ITR(0x53CU);
    { /* 00053C 00053c cmp.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000540: ;
    ITR(0x540U);
    { /* 000540 000540 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000544;
    }
L_000542: ;
    ITR(0x542U);
    { /* 000542 000542 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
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

void fe_0006A4(void)
{
    FN_ENTER(0x6A4U);
L_0006A4: ;
    ITR(0x6A4U);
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
    ITR(0x6A8U);
    { /* 0006A8 0006a8 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_0006AA: ;
    ITR(0x6AAU);
    { /* 0006AA 0006aa move.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = d1;
        d5 = t1;
        }
    }
L_0006AC: ;
    ITR(0x6ACU);
    { /* 0006AC 0006ac mulu.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF) * 0x14U;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0006B0: ;
    ITR(0x6B0U);
    { /* 0006B0 0006b0 bsr src=None dst=None cc=1 */
        CALL(fe_00075A, 0x6B4U);
    }
L_0006B4: ;
    ITR(0x6B4U);
    { /* 0006B4 0006b4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0006B6: ;
    ITR(0x6B6U);
    { /* 0006B6 0006b6 move.b src=EA(imm r=0 d=0 v=4e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4EU;
        SETB(d0, t1);
        }
    }
L_0006BA: ;
    ITR(0x6BAU);
    { /* 0006BA 0006ba moveq.l src=EA(imm r=0 d=0 v=3c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x3CU;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0006BC: ;
    ITR(0x6BCU);
    { /* 0006BC 0006bc bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x6C0U);
    }
L_0006C0: ;
    ITR(0x6C0U);
    { /* 0006C0 0006c0 move.w src=EA(d16 r=6 d=-30 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE2U));
        SETW(d3, t1);
        }
    }
L_0006C4: ;
    ITR(0x6C4U);
    { /* 0006C4 0006c4 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0006C6: ;
    ITR(0x6C6U);
    { /* 0006C6 0006c6 moveq.l src=EA(imm r=0 d=0 v=c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xCU;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0006C8: ;
    ITR(0x6C8U);
    { /* 0006C8 0006c8 bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x6CCU);
    }
L_0006CC: ;
    ITR(0x6CCU);
    { /* 0006CC 0006cc move.b src=EA(imm r=0 d=0 v=f5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF5U;
        SETB(d0, t1);
        }
    }
L_0006D0: ;
    ITR(0x6D0U);
    { /* 0006D0 0006d0 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x3U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0006D2: ;
    ITR(0x6D2U);
    { /* 0006D2 0006d2 bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x6D6U);
    }
L_0006D6: ;
    ITR(0x6D6U);
    { /* 0006D6 0006d6 move.b src=EA(imm r=0 d=0 v=fe) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFEU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0006DA: ;
    ITR(0x6DAU);
    { /* 0006DA 0006da move.b src=EA(dn r=4 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0006DC: ;
    ITR(0x6DCU);
    { /* 0006DC 0006dc move.b src=EA(dn r=5 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0006DE: ;
    ITR(0x6DEU);
    { /* 0006DE 0006de cmp.b src=EA(d16 r=6 d=-29 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0xFFFFFFE3U));
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0006E2: ;
    ITR(0x6E2U);
    { /* 0006E2 0006e2 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0006E6;
    }
L_0006E4: ;
    ITR(0x6E4U);
    { /* 0006E4 0006e4 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1U;
    }
L_0006E6: ;
    ITR(0x6E6U);
    { /* 0006E6 0006e6 move.b src=EA(dn r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0006E8: ;
    ITR(0x6E8U);
    { /* 0006E8 0006e8 move.b src=EA(imm r=0 d=0 v=2) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0006EC: ;
    ITR(0x6ECU);
    { /* 0006EC 0006ec move.b src=EA(imm r=0 d=0 v=f7) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xF7U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0006F0: ;
    ITR(0x6F0U);
    { /* 0006F0 0006f0 move.b src=EA(imm r=0 d=0 v=4e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4EU;
        SETB(d0, t1);
        }
    }
L_0006F4: ;
    ITR(0x6F4U);
    { /* 0006F4 0006f4 moveq.l src=EA(imm r=0 d=0 v=16) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x16U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0006F6: ;
    ITR(0x6F6U);
    { /* 0006F6 0006f6 bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x6FAU);
    }
L_0006FA: ;
    ITR(0x6FAU);
    { /* 0006FA 0006fa moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0006FC: ;
    ITR(0x6FCU);
    { /* 0006FC 0006fc moveq.l src=EA(imm r=0 d=0 v=c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xCU;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0006FE: ;
    ITR(0x6FEU);
    { /* 0006FE 0006fe bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x702U);
    }
L_000702: ;
    ITR(0x702U);
    { /* 000702 000702 move.b src=EA(imm r=0 d=0 v=f5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF5U;
        SETB(d0, t1);
        }
    }
L_000706: ;
    ITR(0x706U);
    { /* 000706 000706 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x3U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_000708: ;
    ITR(0x708U);
    { /* 000708 000708 bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x70CU);
    }
L_00070C: ;
    ITR(0x70CU);
    { /* 00070C 00070c move.b src=EA(imm r=0 d=0 v=fb) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFBU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_000710: ;
    ITR(0x710U);
    { /* 000710 000710 bsr src=None dst=None cc=1 */
        CALL(fe_00073C, 0x714U);
    }
L_000714: ;
    ITR(0x714U);
    { /* 000714 000714 move.b src=EA(imm r=0 d=0 v=f7) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xF7U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_000718: ;
    ITR(0x718U);
    { /* 000718 000718 move.b src=EA(imm r=0 d=0 v=4e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4EU;
        SETB(d0, t1);
        }
    }
L_00071C: ;
    ITR(0x71CU);
    { /* 00071C 00071c moveq.l src=EA(imm r=0 d=0 v=28) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x28U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_00071E: ;
    ITR(0x71EU);
    { /* 00071E 00071e bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x722U);
    }
L_000722: ;
    ITR(0x722U);
    { /* 000722 000722 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_000724: ;
    ITR(0x724U);
    { /* 000724 000724 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_000726: ;
    ITR(0x726U);
    { /* 000726 000726 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x6C4U); goto L_0006C4; }
    }
L_000728: ;
    ITR(0x728U);
    { /* 000728 000728 moveq.l src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x64U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_00072A: ;
    ITR(0x72AU);
    { /* 00072A 00072a bsr src=None dst=None cc=1 */
        CALL(fe_000734, 0x72EU);
    }
L_00072E: ;
    ITR(0x72EU);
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
    ITR(0x732U);
    { /* 000732 000732 rts src=None dst=None */
        RTS();
    }
}

void fe_00075A(void)
{
    FN_ENTER(0x75AU);
L_00075A: ;
    ITR(0x75AU);
    { /* 00075A 00075a move.l src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00075C: ;
    ITR(0x75CU);
    { /* 00075C 00075c andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_000762: ;
    ITR(0x762U);
    { /* 000762 000762 divu.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0x64U; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_000766: ;
    ITR(0x766U);
    { /* 000766 000766 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_000768: ;
    ITR(0x768U);
    { /* 000768 000768 andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_00076E: ;
    ITR(0x76EU);
    { /* 00076E 00076e divu.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0x14U; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_000772: ;
    ITR(0x772U);
    { /* 000772 000772 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_000774: ;
    ITR(0x774U);
    { /* 000774 000774 subi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_000778: ;
    ITR(0x778U);
    { /* 000778 000778 neg.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d0, t2);
        }
    }
L_00077A: ;
    ITR(0x77AU);
    { /* 00077A 00077a move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d0;
        d1 = t1;
        }
    }
L_00077C: ;
    ITR(0x77CU);
    { /* 00077C 00077c swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_00077E: ;
    ITR(0x77EU);
    { /* 00077E 00077e add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_000780: ;
    ITR(0x780U);
    { /* 000780 000780 andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_000786: ;
    ITR(0x786U);
    { /* 000786 000786 divu.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_00078A: ;
    ITR(0x78AU);
    { /* 00078A 00078a swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_00078C: ;
    ITR(0x78CU);
    { /* 00078C 00078c addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_00078E: ;
    ITR(0x78EU);
    { /* 00078E 00078e andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_000794: ;
    ITR(0x794U);
    { /* 000794 000794 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_000796: ;
    ITR(0x796U);
    { /* 000796 000796 rts src=None dst=None */
        RTS();
    }
}

void fe_0007EA(void)
{
    FN_ENTER(0x7EAU);
L_0007EA: ;
    ITR(0x7EAU);
    { /* 0007EA 0007ea move.w src=EA(absw r=0 d=0 v=43e) dst=EA(d16 r=6 d=-6 v=0) */
        { uint32_t t1 = rd16(0x43EU);
        wr16((a6 + 0xFFFFFFFAU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0007F0: ;
    ITR(0x7F0U);
    { /* 0007F0 0007f0 scc.b src=None dst=EA(absw r=0 d=0 v=43e) cc=0 */
        { uint32_t t2 = 0x43EU;
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_0007F4: ;
    ITR(0x7F4U);
    { /* 0007F4 0007f4 bsr src=None dst=None cc=1 */
        CALL(fe_000854, 0x7F8U);
    }
L_0007F8: ;
    ITR(0x7F8U);
    { /* 0007F8 0007f8 move.w src=EA(d16 r=6 d=-28 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE4U));
        SETW(d0, t1);
        }
    }
L_0007FC: ;
    ITR(0x7FCU);
    { /* 0007FC 0007fc add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0007FE: ;
    ITR(0x7FEU);
    { /* 0007FE 0007fe move.w src=EA(imm r=0 d=0 v=82) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x82U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_000804: ;
    ITR(0x804U);
    { /* 000804 000804 lea.l src=EA(pcd r=0 d=0 v=932) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x932U;
    }
L_000808: ;
    ITR(0x808U);
    { /* 000808 000808 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d0, t1);
        }
    }
L_00080C: ;
    ITR(0x80CU);
    { /* 00080C 00080c lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_00080E: ;
    ITR(0x80EU);
    { /* 00080E 00080e bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x812U);
    }
L_000812: ;
    ITR(0x812U);
    { /* 000812 000812 cmp.w src=EA(imm r=0 d=0 v=a0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xA0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_000816: ;
    ITR(0x816U);
    { /* 000816 000816 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00081A;
    }
L_000818: ;
    ITR(0x818U);
    { /* 000818 000818 bsr src=None dst=None cc=1 */
        CALL(fe_0007D4, 0x81AU);
    }
L_00081A: ;
    ITR(0x81AU);
    { /* 00081A 00081a rts src=None dst=None */
        RTS();
    }
}

void fe_000854(void)
{
    FN_ENTER(0x854U);
L_000854: ;
    ITR(0x854U);
    { /* 000854 000854 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_000856: ;
    ITR(0x856U);
    { /* 000856 000856 move.w src=EA(d16 r=6 d=-28 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE4U));
        SETW(d0, t1);
        }
    }
L_00085A: ;
    ITR(0x85AU);
    { /* 00085A 00085a andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00085E: ;
    ITR(0x85EU);
    { /* 00085E 00085e addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_000860: ;
    ITR(0x860U);
    { /* 000860 000860 add.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_000862: ;
    ITR(0x862U);
    { /* 000862 000862 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000864: ;
    ITR(0x864U);
    { /* 000864 000864 bsr src=None dst=None cc=1 */
        CALL(fe_00087A, 0x868U);
    }
L_000868: ;
    ITR(0x868U);
    { /* 000868 000868 or.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a7; a7 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00086A: ;
    ITR(0x86AU);
    { /* 00086A 00086a eori.b src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 ^ t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00086E: ;
    ITR(0x86EU);
    { /* 00086E 00086e andi.b src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_000872: ;
    ITR(0x872U);
    { /* 000872 000872 bsr src=None dst=None cc=1 */
        CALL(fe_000894, 0x876U);
    }
L_000876: ;
    ITR(0x876U);
    { /* 000876 000876 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000878: ;
    ITR(0x878U);
    { /* 000878 000878 rts src=None dst=None */
        RTS();
    }
}

void fe_000894(void)
{
    FN_ENTER(0x894U);
L_000894: ;
    ITR(0x894U);
    { /* 000894 000894 move_from_sr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, get_sr());
    }
L_000896: ;
    ITR(0x896U);
    { /* 000896 000896 ori_sr.w src=EA(imm r=0 d=0 v=700) dst=None */
        set_sr(get_sr() | 0x700); host_sr_changed();
    }
L_00089A: ;
    ITR(0x89AU);
    { /* 00089A 00089a move.b src=EA(imm r=0 d=0 v=e) dst=EA(absw r=0 d=0 v=ffff8800) */
        { uint32_t t1 = 0xEU;
        wr8(0xFFFF8800U, t1);
        }
    }
L_0008A0: ;
    ITR(0x8A0U);
    { /* 0008A0 0008a0 move.b src=EA(absw r=0 d=0 v=ffff8800) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0xFFFF8800U);
        SETB(d1, t1);
        }
    }
L_0008A4: ;
    ITR(0x8A4U);
    { /* 0008A4 0008a4 andi.b src=EA(imm r=0 d=0 v=f8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xF8U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_0008A8: ;
    ITR(0x8A8U);
    { /* 0008A8 0008a8 or.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_0008AA: ;
    ITR(0x8AAU);
    { /* 0008AA 0008aa move.b src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff8802) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0xFFFF8802U, t1);
        }
    }
L_0008AE: ;
    ITR(0x8AEU);
    { /* 0008AE 0008ae move_to_sr.w src=EA(post r=7 d=0 v=0) dst=None */
        uint32_t t1 = a7; a7 += 2;
        set_sr(rd16(t1));
    }
L_0008B0: ;
    ITR(0x8B0U);
    { /* 0008B0 0008b0 rts src=None dst=None */
        RTS();
    }
}

void fe_0008E0(void)
{
    FN_ENTER(0x8E0U);
L_0008E0: ;
    ITR(0x8E0U);
    { /* 0008E0 0008e0 move.w src=EA(imm r=0 d=0 v=80) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x80U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_0008E6: ;
    ITR(0x8E6U);
    { /* 0008E6 0008e6 move.w src=EA(imm r=0 d=0 v=d0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xD0U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0008EA: ;
    ITR(0x8EAU);
    { /* 0008EA 0008ea bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x8EEU);
    }
L_0008EE: ;
    ITR(0x8EEU);
    { /* 0008EE 0008ee moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0008F0: ;
    ITR(0x8F0U);
    { /* 0008F0 0008f0 bsr src=None dst=None cc=1 */
        CALL(fe_00092C, 0x8F4U);
    }
L_0008F4: ;
    ITR(0x8F4U);
    { /* 0008F4 0008f4 bra src=None dst=None cc=0 */
        { fe_0008FE(); return; }
    }
}

void fe_0008FE(void)
{
    FN_ENTER(0x8FEU);
L_0008FE: ;
    ITR(0x8FEU);
    { /* 0008FE 0008fe move.w src=EA(imm r=0 d=0 v=80) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x80U;
        wr16(0xFFFF8606U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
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

void fe_000914(void)
{
    FN_ENTER(0x914U);
L_000914: ;
    ITR(0x914U);
    { /* 000914 000914 bsr src=None dst=None cc=1 */
        CALL(fe_00091C, 0x918U);
    }
L_000918: ;
    ITR(0x918U);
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
L_00092C: ;
    ITR(0x92CU);
    { /* 00092C 00092c subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00092E: ;
    ITR(0x92EU);
    { /* 00092E 00092e bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x92CU); goto L_00092C; }
    }
L_000930: ;
    ITR(0x930U);
    { /* 000930 000930 rts src=None dst=None */
        RTS();
    }
}

void fe_00094A(void)
{
    FN_ENTER(0x94AU);
L_00094A: ;
    ITR(0x94AU);
    { /* 00094A 00094a movea.l src=EA(absl r=0 d=0 v=21d0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21D0U);
    }
L_000950: ;
    ITR(0x950U);
    { /* 000950 000950 lea.l src=EA(absl r=0 d=0 v=55fe2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x55FE2U;
    }
L_000956: ;
    ITR(0x956U);
    { /* 000956 000956 move.w src=EA(imm r=0 d=0 v=7d21) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x7D21U;
        SETW(d7, t1);
        }
    }
L_00095A: ;
    ITR(0x95AU);
    { /* 00095A 00095a move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00095C: ;
    ITR(0x95CU);
    { /* 00095C 00095c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x95AU); goto L_00095A; }
        }
    }
L_000960: ;
    ITR(0x960U);
    { /* 000960 000960 movea.l src=EA(absl r=0 d=0 v=21d0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21D0U);
    }
L_000966: ;
    ITR(0x966U);
    { /* 000966 000966 lea.l src=EA(d16 r=1 d=34 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x22U);
    }
L_00096A: ;
    ITR(0x96AU);
    { /* 00096A 00096a lea.l src=EA(absl r=0 d=0 v=982) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x982U;
    }
L_000970: ;
    ITR(0x970U);
    { /* 000970 000970 lea.l src=EA(absl r=0 d=0 v=55fe2) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x55FE2U;
    }
L_000976: ;
    ITR(0x976U);
    { /* 000976 000976 lea.l src=EA(absl r=0 d=0 v=65a26) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x65A26U;
    }
L_00097C: ;
    ITR(0x97CU);
    { /* 00097C 00097c bsr src=None dst=None cc=1 */
        CALL(fe_0025C2, 0x980U);
    }
L_000980: ;
    ITR(0x980U);
    { /* 000980 000980 rts src=None dst=None */
        RTS();
    }
}

void fe_000D8A(void)
{
    FN_ENTER(0xD8AU);
    goto L_000D8A;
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
L_000D8A: ;
    ITR(0xD8AU);
    { /* 000D8A 000d8a moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000D8C: ;
    ITR(0xD8CU);
    { /* 000D8C 000d8c jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0xD92U);
    }
L_000D92: ;
    ITR(0xD92U);
    { /* 000D92 000d92 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xD96U);
    }
L_000D96: ;
    ITR(0xD96U);
    { /* 000D96 000d96 bsr src=None dst=None cc=1 */
        CALL(fe_0018E8, 0xD9AU);
    }
L_000D9A: ;
    ITR(0xD9AU);
    { /* 000D9A 000d9a lea.l src=EA(absl r=0 d=0 v=f44) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF44U;
    }
L_000DA0: ;
    ITR(0xDA0U);
    { /* 000DA0 000da0 move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000DA4: ;
    ITR(0xDA4U);
    { /* 000DA4 000da4 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xDA8U);
    }
L_000DA8: ;
    ITR(0xDA8U);
    { /* 000DA8 000da8 lea.l src=EA(absl r=0 d=0 v=f4d) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF4DU;
    }
L_000DAE: ;
    ITR(0xDAEU);
    { /* 000DAE 000dae move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000DB2: ;
    ITR(0xDB2U);
    { /* 000DB2 000db2 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xDB6U);
    }
L_000DB6: ;
    ITR(0xDB6U);
    { /* 000DB6 000db6 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xDBCU);
    }
L_000DBC: ;
    ITR(0xDBCU);
    { /* 000DBC 000dbc lea.l src=EA(absl r=0 d=0 v=4e2c2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x4E2C2U;
    }
L_000DC2: ;
    ITR(0xDC2U);
    { /* 000DC2 000dc2 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000DC4: ;
    ITR(0xDC4U);
    { /* 000DC4 000dc4 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xDCAU);
    }
L_000DCA: ;
    ITR(0xDCAU);
    { /* 000DCA 000dca tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000DD0: ;
    ITR(0xDD0U);
    { /* 000DD0 000dd0 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000DD4: ;
    ITR(0xDD4U);
    { /* 000DD4 000dd4 cmpi.l src=EA(imm r=0 d=0 v=1b13) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1B13U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000DDE: ;
    ITR(0xDDEU);
    { /* 000DDE 000dde bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xDCAU); goto L_000DCA; }
    }
L_000DE0: ;
    ITR(0xDE0U);
    { /* 000DE0 000de0 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000DE2: ;
    ITR(0xDE2U);
    { /* 000DE2 000de2 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0xDE8U);
    }
L_000DE8: ;
    ITR(0xDE8U);
    { /* 000DE8 000de8 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xDECU);
    }
L_000DEC: ;
    ITR(0xDECU);
    { /* 000DEC 000dec bsr src=None dst=None cc=1 */
        CALL(fe_0018E8, 0xDF0U);
    }
L_000DF0: ;
    ITR(0xDF0U);
    { /* 000DF0 000df0 lea.l src=EA(absl r=0 d=0 v=f5a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF5AU;
    }
L_000DF6: ;
    ITR(0xDF6U);
    { /* 000DF6 000df6 move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000DFA: ;
    ITR(0xDFAU);
    { /* 000DFA 000dfa bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xDFEU);
    }
L_000DFE: ;
    ITR(0xDFEU);
    { /* 000DFE 000dfe lea.l src=EA(absl r=0 d=0 v=f61) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF61U;
    }
L_000E04: ;
    ITR(0xE04U);
    { /* 000E04 000e04 move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000E08: ;
    ITR(0xE08U);
    { /* 000E08 000e08 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xE0CU);
    }
L_000E0C: ;
    ITR(0xE0CU);
    { /* 000E0C 000e0c lea.l src=EA(absl r=0 d=0 v=f6f) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF6FU;
    }
L_000E12: ;
    ITR(0xE12U);
    { /* 000E12 000e12 move.w src=EA(imm r=0 d=0 v=7a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7AU;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000E16: ;
    ITR(0xE16U);
    { /* 000E16 000e16 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xE1AU);
    }
L_000E1A: ;
    ITR(0xE1AU);
    { /* 000E1A 000e1a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xE20U);
    }
L_000E20: ;
    ITR(0xE20U);
    { /* 000E20 000e20 lea.l src=EA(absl r=0 d=0 v=4e2c2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x4E2C2U;
    }
L_000E26: ;
    ITR(0xE26U);
    { /* 000E26 000e26 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000E28: ;
    ITR(0xE28U);
    { /* 000E28 000e28 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xE2EU);
    }
L_000E2E: ;
    ITR(0xE2EU);
    { /* 000E2E 000e2e tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000E34: ;
    ITR(0xE34U);
    { /* 000E34 000e34 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000E38: ;
    ITR(0xE38U);
    { /* 000E38 000e38 cmpi.l src=EA(imm r=0 d=0 v=1bd9) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1BD9U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000E42: ;
    ITR(0xE42U);
    { /* 000E42 000e42 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xE2EU); goto L_000E2E; }
    }
L_000E44: ;
    ITR(0xE44U);
    { /* 000E44 000e44 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000E46: ;
    ITR(0xE46U);
    { /* 000E46 000e46 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0xE4CU);
    }
L_000E4C: ;
    ITR(0xE4CU);
    { /* 000E4C 000e4c bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xE50U);
    }
L_000E50: ;
    ITR(0xE50U);
    { /* 000E50 000e50 bsr src=None dst=None cc=1 */
        CALL(fe_0018E8, 0xE54U);
    }
L_000E54: ;
    ITR(0xE54U);
    { /* 000E54 000e54 lea.l src=EA(absl r=0 d=0 v=f7a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF7AU;
    }
L_000E5A: ;
    ITR(0xE5AU);
    { /* 000E5A 000e5a move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000E5E: ;
    ITR(0xE5EU);
    { /* 000E5E 000e5e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xE62U);
    }
L_000E62: ;
    ITR(0xE62U);
    { /* 000E62 000e62 lea.l src=EA(absl r=0 d=0 v=f80) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF80U;
    }
L_000E68: ;
    ITR(0xE68U);
    { /* 000E68 000e68 move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000E6C: ;
    ITR(0xE6CU);
    { /* 000E6C 000e6c bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xE70U);
    }
L_000E70: ;
    ITR(0xE70U);
    { /* 000E70 000e70 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xE76U);
    }
L_000E76: ;
    ITR(0xE76U);
    { /* 000E76 000e76 lea.l src=EA(absl r=0 d=0 v=4e2c2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x4E2C2U;
    }
L_000E7C: ;
    ITR(0xE7CU);
    { /* 000E7C 000e7c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000E7E: ;
    ITR(0xE7EU);
    { /* 000E7E 000e7e jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xE84U);
    }
L_000E84: ;
    ITR(0xE84U);
    { /* 000E84 000e84 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000E86: ;
    ITR(0xE86U);
    { /* 000E86 000e86 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0xE8CU);
    }
L_000E8C: ;
    ITR(0xE8CU);
    { /* 000E8C 000e8c bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xE90U);
    }
L_000E90: ;
    ITR(0xE90U);
    { /* 000E90 000e90 bsr src=None dst=None cc=1 */
        CALL(fe_0018E8, 0xE94U);
    }
L_000E94: ;
    ITR(0xE94U);
    { /* 000E94 000e94 lea.l src=EA(absl r=0 d=0 v=f8b) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF8BU;
    }
L_000E9A: ;
    ITR(0xE9AU);
    { /* 000E9A 000e9a move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000E9E: ;
    ITR(0xE9EU);
    { /* 000E9E 000e9e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xEA2U);
    }
L_000EA2: ;
    ITR(0xEA2U);
    { /* 000EA2 000ea2 lea.l src=EA(absl r=0 d=0 v=f9e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF9EU;
    }
L_000EA8: ;
    ITR(0xEA8U);
    { /* 000EA8 000ea8 move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000EAC: ;
    ITR(0xEACU);
    { /* 000EAC 000eac bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xEB0U);
    }
L_000EB0: ;
    ITR(0xEB0U);
    { /* 000EB0 000eb0 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xEB6U);
    }
L_000EB6: ;
    ITR(0xEB6U);
    { /* 000EB6 000eb6 lea.l src=EA(absl r=0 d=0 v=4e2c2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x4E2C2U;
    }
L_000EBC: ;
    ITR(0xEBCU);
    { /* 000EBC 000ebc moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000EBE: ;
    ITR(0xEBEU);
    { /* 000EBE 000ebe jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xEC4U);
    }
L_000EC4: ;
    ITR(0xEC4U);
    { /* 000EC4 000ec4 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000EC6: ;
    ITR(0xEC6U);
    { /* 000EC6 000ec6 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0xECCU);
    }
L_000ECC: ;
    ITR(0xECCU);
    { /* 000ECC 000ecc bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xED0U);
    }
L_000ED0: ;
    ITR(0xED0U);
    { /* 000ED0 000ed0 bsr src=None dst=None cc=1 */
        CALL(fe_0018E8, 0xED4U);
    }
L_000ED4: ;
    ITR(0xED4U);
    { /* 000ED4 000ed4 lea.l src=EA(absl r=0 d=0 v=fad) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFADU;
    }
L_000EDA: ;
    ITR(0xEDAU);
    { /* 000EDA 000eda move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000EDE: ;
    ITR(0xEDEU);
    { /* 000EDE 000ede bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xEE2U);
    }
L_000EE2: ;
    ITR(0xEE2U);
    { /* 000EE2 000ee2 lea.l src=EA(absl r=0 d=0 v=fbd) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFBDU;
    }
L_000EE8: ;
    ITR(0xEE8U);
    { /* 000EE8 000ee8 move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000EEC: ;
    ITR(0xEECU);
    { /* 000EEC 000eec bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xEF0U);
    }
L_000EF0: ;
    ITR(0xEF0U);
    { /* 000EF0 000ef0 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xEF6U);
    }
L_000EF6: ;
    ITR(0xEF6U);
    { /* 000EF6 000ef6 lea.l src=EA(absl r=0 d=0 v=4e2c2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x4E2C2U;
    }
L_000EFC: ;
    ITR(0xEFCU);
    { /* 000EFC 000efc moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000EFE: ;
    ITR(0xEFEU);
    { /* 000EFE 000efe jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xF04U);
    }
L_000F04: ;
    ITR(0xF04U);
    { /* 000F04 000f04 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000F06: ;
    ITR(0xF06U);
    { /* 000F06 000f06 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0xF0CU);
    }
L_000F0C: ;
    ITR(0xF0CU);
    { /* 000F0C 000f0c rts src=None dst=None */
        RTS();
    }
}

void fe_000F0E(void)
{
    FN_ENTER(0xF0EU);
L_000F0E: ;
    ITR(0xF0EU);
    { /* 000F0E 000f0e lea.l src=EA(absl r=0 d=0 v=4e2c0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x4E2C0U;
    }
L_000F14: ;
    ITR(0xF14U);
    { /* 000F14 000f14 lea.l src=EA(d16 r=0 d=34 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x22U);
    }
L_000F18: ;
    ITR(0xF18U);
    { /* 000F18 000f18 movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21CCU);
    }
L_000F1E: ;
    ITR(0xF1EU);
    { /* 000F1E 000f1e bsr src=None dst=None cc=1 */
        CALL(fe_001758, 0xF22U);
    }
L_000F22: ;
    ITR(0xF22U);
    { /* 000F22 000f22 rts src=None dst=None */
        RTS();
    }
}

void fe_000F84(void)
{
    FN_ENTER(0xF84U);
L_000F84: ;
    host_illegal(0xF84U); return;   /* 000F84: no es codigo */
}

void fe_000FCE(void)
{
    FN_ENTER(0xFCEU);
    goto L_000FCE;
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
L_000FCE: ;
    ITR(0xFCEU);
    { /* 000FCE 000fce bsr src=None dst=None cc=1 */
        CALL(fe_0011D8, 0xFD2U);
    }
L_000FD2: ;
    ITR(0xFD2U);
    { /* 000FD2 000fd2 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xFD8U);
    }
L_000FD8: ;
    ITR(0xFD8U);
    { /* 000FD8 000fd8 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000FDE: ;
    ITR(0xFDEU);
    { /* 000FDE 000fde bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000FE2: ;
    ITR(0xFE2U);
    { /* 000FE2 000fe2 cmpi.l src=EA(imm r=0 d=0 v=53e) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x53EU;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000FEC: ;
    ITR(0xFECU);
    { /* 000FEC 000fec bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xFD8U); goto L_000FD8; }
    }
L_000FEE: ;
    ITR(0xFEEU);
    { /* 000FEE 000fee lea.l src=EA(absl r=0 d=0 v=13f4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13F4U;
    }
L_000FF4: ;
    ITR(0xFF4U);
    { /* 000FF4 000ff4 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000FF6: ;
    ITR(0xFF6U);
    { /* 000FF6 000ff6 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xFFCU);
    }
L_000FFC: ;
    ITR(0xFFCU);
    { /* 000FFC 000ffc lea.l src=EA(absl r=0 d=0 v=5dd06) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5DD06U;
    }
L_001002: ;
    ITR(0x1002U);
    { /* 001002 001002 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_001004: ;
    ITR(0x1004U);
    { /* 001004 001004 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_001006: ;
    ITR(0x1006U);
    { /* 001006 001006 jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x100CU);
    }
L_00100C: ;
    ITR(0x100CU);
    { /* 00100C 00100c jsr src=EA(absl r=0 d=0 v=11d8) dst=None */
        CALL(fe_0011D8, 0x1012U);
    }
L_001012: ;
    ITR(0x1012U);
    { /* 001012 001012 lea.l src=EA(absl r=0 d=0 v=1204) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1204U;
    }
L_001018: ;
    ITR(0x1018U);
    { /* 001018 001018 moveq.l src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x64U;
    }
L_00101A: ;
    ITR(0x101AU);
    { /* 00101A 00101a tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001020: ;
    ITR(0x1020U);
    { /* 001020 001020 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001024: ;
    ITR(0x1024U);
    { /* 001024 001024 cmpi.l src=EA(imm r=0 d=0 v=608) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x608U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00102E: ;
    ITR(0x102EU);
    { /* 00102E 00102e bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x101AU); goto L_00101A; }
    }
L_001030: ;
    ITR(0x1030U);
    { /* 001030 001030 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x1036U);
    }
L_001036: ;
    ITR(0x1036U);
    { /* 001036 001036 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00103C: ;
    ITR(0x103CU);
    { /* 00103C 00103c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001040: ;
    ITR(0x1040U);
    { /* 001040 001040 cmpi.l src=EA(imm r=0 d=0 v=669) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x669U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00104A: ;
    ITR(0x104AU);
    { /* 00104A 00104a bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1036U); goto L_001036; }
    }
L_00104C: ;
    ITR(0x104CU);
    { /* 00104C 00104c lea.l src=EA(absl r=0 d=0 v=1212) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1212U;
    }
L_001052: ;
    ITR(0x1052U);
    { /* 001052 001052 bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x1056U);
    }
L_001056: ;
    ITR(0x1056U);
    { /* 001056 001056 lea.l src=EA(absl r=0 d=0 v=124e) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x124EU;
    }
L_00105C: ;
    ITR(0x105CU);
    { /* 00105C 00105c bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x1060U);
    }
L_001060: ;
    ITR(0x1060U);
    { /* 001060 001060 lea.l src=EA(absl r=0 d=0 v=127c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x127CU;
    }
L_001066: ;
    ITR(0x1066U);
    { /* 001066 001066 bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x106AU);
    }
L_00106A: ;
    ITR(0x106AU);
    { /* 00106A 00106a tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001070: ;
    ITR(0x1070U);
    { /* 001070 001070 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001074: ;
    ITR(0x1074U);
    { /* 001074 001074 cmpi.l src=EA(imm r=0 d=0 v=d28) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0xD28U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00107E: ;
    ITR(0x107EU);
    { /* 00107E 00107e bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x106AU); goto L_00106A; }
    }
L_001080: ;
    ITR(0x1080U);
    { /* 001080 001080 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_001082: ;
    ITR(0x1082U);
    { /* 001082 001082 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_001084: ;
    ITR(0x1084U);
    { /* 001084 001084 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x108AU);
    }
L_00108A: ;
    ITR(0x108AU);
    { /* 00108A 00108a jsr src=EA(absl r=0 d=0 v=11d8) dst=None */
        CALL(fe_0011D8, 0x1090U);
    }
L_001090: ;
    ITR(0x1090U);
    { /* 001090 001090 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x1096U);
    }
L_001096: ;
    ITR(0x1096U);
    { /* 001096 001096 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00109C: ;
    ITR(0x109CU);
    { /* 00109C 00109c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0010A0: ;
    ITR(0x10A0U);
    { /* 0010A0 0010a0 cmpi.l src=EA(imm r=0 d=0 v=d63) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0xD63U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0010AA: ;
    ITR(0x10AAU);
    { /* 0010AA 0010aa bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1096U); goto L_001096; }
    }
L_0010AC: ;
    ITR(0x10ACU);
    { /* 0010AC 0010ac lea.l src=EA(absl r=0 d=0 v=13f4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13F4U;
    }
L_0010B2: ;
    ITR(0x10B2U);
    { /* 0010B2 0010b2 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0010B4: ;
    ITR(0x10B4U);
    { /* 0010B4 0010b4 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x10BAU);
    }
L_0010BA: ;
    ITR(0x10BAU);
    { /* 0010BA 0010ba lea.l src=EA(absl r=0 d=0 v=5dd06) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5DD06U;
    }
L_0010C0: ;
    ITR(0x10C0U);
    { /* 0010C0 0010c0 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0010C2: ;
    ITR(0x10C2U);
    { /* 0010C2 0010c2 jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x10C8U);
    }
L_0010C8: ;
    ITR(0x10C8U);
    { /* 0010C8 0010c8 lea.l src=EA(absl r=0 d=0 v=12bb) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x12BBU;
    }
L_0010CE: ;
    ITR(0x10CEU);
    { /* 0010CE 0010ce bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x10D2U);
    }
L_0010D2: ;
    ITR(0x10D2U);
    { /* 0010D2 0010d2 lea.l src=EA(absl r=0 d=0 v=12ea) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x12EAU;
    }
L_0010D8: ;
    ITR(0x10D8U);
    { /* 0010D8 0010d8 bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x10DCU);
    }
L_0010DC: ;
    ITR(0x10DCU);
    { /* 0010DC 0010dc moveq.l src=EA(imm r=0 d=0 v=63) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x63U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0010DE: ;
    ITR(0x10DEU);
    { /* 0010DE 0010de jsr src=EA(absl r=0 d=0 v=2554) dst=None */
        CALL(fe_002554, 0x10E4U);
    }
L_0010E4: ;
    ITR(0x10E4U);
    { /* 0010E4 0010e4 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x10DEU); goto L_0010DE; }
        }
    }
L_0010E8: ;
    ITR(0x10E8U);
    { /* 0010E8 0010e8 lea.l src=EA(absl r=0 d=0 v=1324) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1324U;
    }
L_0010EE: ;
    ITR(0x10EEU);
    { /* 0010EE 0010ee bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x10F2U);
    }
L_0010F2: ;
    ITR(0x10F2U);
    { /* 0010F2 0010f2 lea.l src=EA(absl r=0 d=0 v=1357) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1357U;
    }
L_0010F8: ;
    ITR(0x10F8U);
    { /* 0010F8 0010f8 bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x10FCU);
    }
L_0010FC: ;
    ITR(0x10FCU);
    { /* 0010FC 0010fc lea.l src=EA(absl r=0 d=0 v=1384) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1384U;
    }
L_001102: ;
    ITR(0x1102U);
    { /* 001102 001102 bsr src=None dst=None cc=1 */
        CALL(fe_001128, 0x1106U);
    }
L_001106: ;
    ITR(0x1106U);
    { /* 001106 001106 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00110C: ;
    ITR(0x110CU);
    { /* 00110C 00110c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001110: ;
    ITR(0x1110U);
    { /* 001110 001110 cmpi.l src=EA(imm r=0 d=0 v=1900) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1900U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00111A: ;
    ITR(0x111AU);
    { /* 00111A 00111a bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1106U); goto L_001106; }
    }
L_00111C: ;
    ITR(0x111CU);
    { /* 00111C 00111c moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x5U;
    }
L_00111E: ;
    ITR(0x111EU);
    { /* 00111E 00111e moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_001120: ;
    ITR(0x1120U);
    { /* 001120 001120 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x1126U);
    }
L_001126: ;
    ITR(0x1126U);
    { /* 001126 001126 rts src=None dst=None */
        RTS();
    }
}

void fe_0011B8(void)
{
    FN_ENTER(0x11B8U);
L_0011B8: ;
    ITR(0x11B8U);
    { /* 0011B8 0011b8 move.w src=EA(absl r=0 d=0 v=11b2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x11B2U);
        SETW(d1, t1);
        }
    }
L_0011BE: ;
    ITR(0x11BEU);
    { /* 0011BE 0011be tst.b src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd8(a1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0011C0: ;
    ITR(0x11C0U);
    { /* 0011C0 0011c0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0011D6;
    }
L_0011C2: ;
    ITR(0x11C2U);
    { /* 0011C2 0011c2 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a1;
    }
L_0011C4: ;
    ITR(0x11C4U);
    { /* 0011C4 0011c4 move.l src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d1;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0011C6: ;
    ITR(0x11C6U);
    { /* 0011C6 0011c6 jsr src=EA(absl r=0 d=0 v=28c2) dst=None */
        CALL(fe_0028C2, 0x11CCU);
    }
L_0011CC: ;
    ITR(0x11CCU);
    { /* 0011CC 0011cc move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_0011CE: ;
    ITR(0x11CEU);
    { /* 0011CE 0011ce addi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0011D2: ;
    ITR(0x11D2U);
    { /* 0011D2 0011d2 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_0011D4: ;
    ITR(0x11D4U);
    { /* 0011D4 0011d4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x11BEU); goto L_0011BE; }
    }
L_0011D6: ;
    ITR(0x11D6U);
    { /* 0011D6 0011d6 rts src=None dst=None */
        RTS();
    }
}

void fe_0011D8(void)
{
    FN_ENTER(0x11D8U);
L_0011D8: ;
    ITR(0x11D8U);
    { /* 0011D8 0011d8 lea.l src=EA(absl r=0 d=0 v=5dd04) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5DD04U;
    }
L_0011DE: ;
    ITR(0x11DEU);
    { /* 0011DE 0011de lea.l src=EA(d16 r=0 d=34 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x22U);
    }
L_0011E2: ;
    ITR(0x11E2U);
    { /* 0011E2 0011e2 movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21CCU);
    }
L_0011E8: ;
    ITR(0x11E8U);
    { /* 0011E8 0011e8 bsr src=None dst=None cc=1 */
        CALL(fe_001758, 0x11ECU);
    }
L_0011EC: ;
    ITR(0x11ECU);
    { /* 0011EC 0011ec rts src=None dst=None */
        RTS();
    }
}

void fe_0011EE(void)
{
    FN_ENTER(0x11EEU);
L_0011EE: ;
    ITR(0x11EEU);
    { /* 0011EE 0011ee lea.l src=EA(absl r=0 d=0 v=5dd04) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5DD04U;
    }
L_0011F4: ;
    ITR(0x11F4U);
    { /* 0011F4 0011f4 lea.l src=EA(d16 r=0 d=34 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x22U);
    }
L_0011F8: ;
    ITR(0x11F8U);
    { /* 0011F8 0011f8 movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21CCU);
    }
L_0011FE: ;
    ITR(0x11FEU);
    { /* 0011FE 0011fe bsr src=None dst=None cc=1 */
        CALL(fe_00176C, 0x1202U);
    }
L_001202: ;
    ITR(0x1202U);
    { /* 001202 001202 rts src=None dst=None */
        RTS();
    }
}

void fe_001600(void)
{
    FN_ENTER(0x1600U);
    goto L_001600;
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
L_001600: ;
    ITR(0x1600U);
    { /* 001600 001600 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x1606U);
    }
L_001606: ;
    ITR(0x1606U);
    { /* 001606 001606 bsr src=None dst=None cc=1 */
        CALL(fe_0016E2, 0x160AU);
    }
L_00160A: ;
    ITR(0x160AU);
    { /* 00160A 00160a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x1610U);
    }
L_001610: ;
    ITR(0x1610U);
    { /* 001610 001610 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001616: ;
    ITR(0x1616U);
    { /* 001616 001616 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_00161A: ;
    ITR(0x161AU);
    { /* 00161A 00161a cmpi.l src=EA(imm r=0 d=0 v=300) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x300U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_001624: ;
    ITR(0x1624U);
    { /* 001624 001624 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1610U); goto L_001610; }
    }
L_001626: ;
    ITR(0x1626U);
    { /* 001626 001626 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00162C: ;
    ITR(0x162CU);
    { /* 00162C 00162c moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00162E: ;
    ITR(0x162EU);
    { /* 00162E 00162e jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x1634U);
    }
L_001634: ;
    ITR(0x1634U);
    { /* 001634 001634 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_001636: ;
    ITR(0x1636U);
    { /* 001636 001636 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00163C: ;
    ITR(0x163CU);
    { /* 00163C 00163c jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x1642U);
    }
L_001642: ;
    ITR(0x1642U);
    { /* 001642 001642 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_001648: ;
    ITR(0x1648U);
    { /* 001648 001648 moveq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x4U;
    }
L_00164A: ;
    ITR(0x164AU);
    { /* 00164A 00164a tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001650: ;
    ITR(0x1650U);
    { /* 001650 001650 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001654: ;
    ITR(0x1654U);
    { /* 001654 001654 cmpi.l src=EA(imm r=0 d=0 v=366) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x366U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00165E: ;
    ITR(0x165EU);
    { /* 00165E 00165e bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x164AU); goto L_00164A; }
    }
L_001660: ;
    ITR(0x1660U);
    { /* 001660 001660 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x1666U);
    }
L_001666: ;
    ITR(0x1666U);
    { /* 001666 001666 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00166C: ;
    ITR(0x166CU);
    { /* 00166C 00166c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001670: ;
    ITR(0x1670U);
    { /* 001670 001670 cmpi.l src=EA(imm r=0 d=0 v=3c7) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x3C7U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00167A: ;
    ITR(0x167AU);
    { /* 00167A 00167a bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1666U); goto L_001666; }
    }
L_00167C: ;
    ITR(0x167CU);
    { /* 00167C 00167c lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_001682: ;
    ITR(0x1682U);
    { /* 001682 001682 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_001684: ;
    ITR(0x1684U);
    { /* 001684 001684 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x168AU);
    }
L_00168A: ;
    ITR(0x168AU);
    { /* 00168A 00168a lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_001690: ;
    ITR(0x1690U);
    { /* 001690 001690 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_001692: ;
    ITR(0x1692U);
    { /* 001692 001692 jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x1698U);
    }
L_001698: ;
    ITR(0x1698U);
    { /* 001698 001698 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00169E: ;
    ITR(0x169EU);
    { /* 00169E 00169e bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0016A2: ;
    ITR(0x16A2U);
    { /* 0016A2 0016a2 cmpi.l src=EA(imm r=0 d=0 v=489) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x489U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0016AC: ;
    ITR(0x16ACU);
    { /* 0016AC 0016ac bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1698U); goto L_001698; }
    }
L_0016AE: ;
    ITR(0x16AEU);
    { /* 0016AE 0016ae moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_0016B0: ;
    ITR(0x16B0U);
    { /* 0016B0 0016b0 move.w src=EA(imm r=0 d=0 v=df05) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xDF05U;
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0016B4: ;
    ITR(0x16B4U);
    { /* 0016B4 0016b4 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x16BAU);
    }
L_0016BA: ;
    ITR(0x16BAU);
    { /* 0016BA 0016ba moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_0016BC: ;
    ITR(0x16BCU);
    { /* 0016BC 0016bc tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0016C2: ;
    ITR(0x16C2U);
    { /* 0016C2 0016c2 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0016C6: ;
    ITR(0x16C6U);
    { /* 0016C6 0016c6 cmpi.l src=EA(imm r=0 d=0 v=4e8) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x4E8U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0016D0: ;
    ITR(0x16D0U);
    { /* 0016D0 0016d0 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x16BCU); goto L_0016BC; }
    }
L_0016D2: ;
    ITR(0x16D2U);
    { /* 0016D2 0016d2 move.w src=EA(imm r=0 d=0 v=a0fa) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xA0FAU;
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0016D6: ;
    ITR(0x16D6U);
    { /* 0016D6 0016d6 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x16DCU);
    }
L_0016DC: ;
    ITR(0x16DCU);
    { /* 0016DC 0016dc rts src=None dst=None */
        RTS();
    }
}

void fe_0016E2(void)
{
    FN_ENTER(0x16E2U);
L_0016E2: ;
    ITR(0x16E2U);
    { /* 0016E2 0016e2 lea.l src=EA(absl r=0 d=0 v=4e2c0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x4E2C0U;
    }
L_0016E8: ;
    ITR(0x16E8U);
    { /* 0016E8 0016e8 lea.l src=EA(d16 r=0 d=34 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x22U);
    }
L_0016EC: ;
    ITR(0x16ECU);
    { /* 0016EC 0016ec movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21CCU);
    }
L_0016F2: ;
    ITR(0x16F2U);
    { /* 0016F2 0016f2 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0016F6: ;
    ITR(0x16F6U);
    { /* 0016F6 0016f6 bsr src=None dst=None cc=1 */
        CALL(fe_001758, 0x16FAU);
    }
    { fe_0016FA(); return; }
}

void fe_0016FA(void)
{
    FN_ENTER(0x16FAU);
L_0016FA: ;
    ITR(0x16FAU);
    { /* 0016FA 0016fa moveq.l src=EA(imm r=0 d=0 v=3c) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3CU;
    }
L_0016FC: ;
    ITR(0x16FCU);
    { /* 0016FC 0016fc moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x10U;
    }
L_0016FE: ;
    ITR(0x16FEU);
    { /* 0016FE 0016fe moveq.l src=EA(imm r=0 d=0 v=29) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x29U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_001700: ;
    ITR(0x1700U);
    { /* 001700 001700 jsr src=EA(absl r=0 d=0 v=2906) dst=None */
        CALL(fe_002906, 0x1706U);
    }
L_001706: ;
    ITR(0x1706U);
    { /* 001706 001706 moveq.l src=EA(imm r=0 d=0 v=5c) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x5CU;
    }
L_001708: ;
    ITR(0x1708U);
    { /* 001708 001708 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x10U;
    }
L_00170A: ;
    ITR(0x170AU);
    { /* 00170A 00170a moveq.l src=EA(imm r=0 d=0 v=2a) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2AU;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_00170C: ;
    ITR(0x170CU);
    { /* 00170C 00170c jsr src=EA(absl r=0 d=0 v=2906) dst=None */
        CALL(fe_002906, 0x1712U);
    }
L_001712: ;
    ITR(0x1712U);
    { /* 001712 001712 moveq.l src=EA(imm r=0 d=0 v=7c) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x7CU;
    }
L_001714: ;
    ITR(0x1714U);
    { /* 001714 001714 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x10U;
    }
L_001716: ;
    ITR(0x1716U);
    { /* 001716 001716 moveq.l src=EA(imm r=0 d=0 v=2b) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2BU;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_001718: ;
    ITR(0x1718U);
    { /* 001718 001718 jsr src=EA(absl r=0 d=0 v=2906) dst=None */
        CALL(fe_002906, 0x171EU);
    }
L_00171E: ;
    ITR(0x171EU);
    { /* 00171E 00171e move.w src=EA(imm r=0 d=0 v=9c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9CU;
        SETW(d0, t1);
        }
    }
L_001722: ;
    ITR(0x1722U);
    { /* 001722 001722 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x10U;
    }
L_001724: ;
    ITR(0x1724U);
    { /* 001724 001724 moveq.l src=EA(imm r=0 d=0 v=2c) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2CU;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_001726: ;
    ITR(0x1726U);
    { /* 001726 001726 jsr src=EA(absl r=0 d=0 v=2906) dst=None */
        CALL(fe_002906, 0x172CU);
    }
L_00172C: ;
    ITR(0x172CU);
    { /* 00172C 00172c move.w src=EA(imm r=0 d=0 v=bc) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBCU;
        SETW(d0, t1);
        }
    }
L_001730: ;
    ITR(0x1730U);
    { /* 001730 001730 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x10U;
    }
L_001732: ;
    ITR(0x1732U);
    { /* 001732 001732 moveq.l src=EA(imm r=0 d=0 v=2d) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2DU;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_001734: ;
    ITR(0x1734U);
    { /* 001734 001734 jsr src=EA(absl r=0 d=0 v=2906) dst=None */
        CALL(fe_002906, 0x173AU);
    }
L_00173A: ;
    ITR(0x173AU);
    { /* 00173A 00173a move.w src=EA(imm r=0 d=0 v=dc) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDCU;
        SETW(d0, t1);
        }
    }
L_00173E: ;
    ITR(0x173EU);
    { /* 00173E 00173e moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x10U;
    }
L_001740: ;
    ITR(0x1740U);
    { /* 001740 001740 moveq.l src=EA(imm r=0 d=0 v=2e) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2EU;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_001742: ;
    ITR(0x1742U);
    { /* 001742 001742 jsr src=EA(absl r=0 d=0 v=2906) dst=None */
        CALL(fe_002906, 0x1748U);
    }
L_001748: ;
    ITR(0x1748U);
    { /* 001748 001748 move.w src=EA(imm r=0 d=0 v=fc) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFCU;
        SETW(d0, t1);
        }
    }
L_00174C: ;
    ITR(0x174CU);
    { /* 00174C 00174c moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x10U;
    }
L_00174E: ;
    ITR(0x174EU);
    { /* 00174E 00174e moveq.l src=EA(imm r=0 d=0 v=2f) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2FU;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_001750: ;
    ITR(0x1750U);
    { /* 001750 001750 jsr src=EA(absl r=0 d=0 v=2906) dst=None */
        CALL(fe_002906, 0x1756U);
    }
L_001756: ;
    ITR(0x1756U);
    { /* 001756 001756 rts src=None dst=None */
        RTS();
    }
}

void fe_00176C(void)
{
    FN_ENTER(0x176CU);
L_00176C: ;
    ITR(0x176CU);
    { /* 00176C 00176c lea.l src=EA(d16 r=0 d=88 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x58U);
    }
L_001770: ;
    ITR(0x1770U);
    { /* 001770 001770 lea.l src=EA(d16 r=1 d=88 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x58U);
    }
L_001774: ;
    ITR(0x1774U);
    { /* 001774 001774 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d5, t1);
        }
    }
L_001778: ;
    ITR(0x1778U);
    { /* 001778 001778 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00177A: ;
    ITR(0x177AU);
    { /* 00177A 00177a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00177C: ;
    ITR(0x177CU);
    { /* 00177C 00177c move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00177E: ;
    ITR(0x177EU);
    { /* 00177E 00177e move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001780: ;
    ITR(0x1780U);
    { /* 001780 001780 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001782: ;
    ITR(0x1782U);
    { /* 001782 001782 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001784: ;
    ITR(0x1784U);
    { /* 001784 001784 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001786: ;
    ITR(0x1786U);
    { /* 001786 001786 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001788: ;
    ITR(0x1788U);
    { /* 001788 001788 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00178A: ;
    ITR(0x178AU);
    { /* 00178A 00178a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00178C: ;
    ITR(0x178CU);
    { /* 00178C 00178c move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00178E: ;
    ITR(0x178EU);
    { /* 00178E 00178e move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001790: ;
    ITR(0x1790U);
    { /* 001790 001790 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001792: ;
    ITR(0x1792U);
    { /* 001792 001792 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001794: ;
    ITR(0x1794U);
    { /* 001794 001794 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001796: ;
    ITR(0x1796U);
    { /* 001796 001796 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_001798: ;
    ITR(0x1798U);
    { /* 001798 001798 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00179A: ;
    ITR(0x179AU);
    { /* 00179A 00179a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00179C: ;
    ITR(0x179CU);
    { /* 00179C 00179c lea.l src=EA(d16 r=0 d=88 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x58U);
    }
L_0017A0: ;
    ITR(0x17A0U);
    { /* 0017A0 0017a0 lea.l src=EA(d16 r=1 d=88 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x58U);
    }
L_0017A4: ;
    ITR(0x17A4U);
    { /* 0017A4 0017a4 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1778U); goto L_001778; }
        }
    }
L_0017A8: ;
    ITR(0x17A8U);
    { /* 0017A8 0017a8 rts src=None dst=None */
        RTS();
    }
}

void fe_001E08(void)
{
    FN_ENTER(0x1E08U);
L_001E08: ;
    ITR(0x1E08U);
    { /* 001E08 001e08 move.b src=EA(post r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        uint32_t t2 = a5; a5 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d4, t1);
        }
    }
L_001E0A: ;
    ITR(0x1E0AU);
    { /* 001E0A 001e0a move.b src=EA(absl r=0 d=0 v=1e4e) dst=EA(absw r=0 d=0 v=fffffa07) */
        { uint32_t t1 = rd8(0x1E4EU);
        wr8(0xFFFFFA07U, t1);
        }
    }
L_001E12: ;
    ITR(0x1E12U);
    { /* 001E12 001e12 move.b src=EA(absl r=0 d=0 v=1e4f) dst=EA(absw r=0 d=0 v=fffffa09) */
        { uint32_t t1 = rd8(0x1E4FU);
        wr8(0xFFFFFA09U, t1);
        }
    }
L_001E1A: ;
    ITR(0x1E1AU);
    { /* 001E1A 001e1a move.b src=EA(absl r=0 d=0 v=1e50) dst=EA(absw r=0 d=0 v=fffffa13) */
        { uint32_t t1 = rd8(0x1E50U);
        wr8(0xFFFFFA13U, t1);
        }
    }
L_001E22: ;
    ITR(0x1E22U);
    { /* 001E22 001e22 move.b src=EA(absl r=0 d=0 v=1e51) dst=EA(absw r=0 d=0 v=fffffa15) */
        { uint32_t t1 = rd8(0x1E51U);
        wr8(0xFFFFFA15U, t1);
        }
    }
L_001E2A: ;
    ITR(0x1E2AU);
    { /* 001E2A 001e2a move.b src=EA(absl r=0 d=0 v=1e52) dst=EA(absw r=0 d=0 v=fffffa19) */
        { uint32_t t1 = rd8(0x1E52U);
        wr8(0xFFFFFA19U, t1);
        }
    }
L_001E32: ;
    ITR(0x1E32U);
    { /* 001E32 001e32 move.b src=EA(absl r=0 d=0 v=1e53) dst=EA(absw r=0 d=0 v=fffffa1f) */
        { uint32_t t1 = rd8(0x1E53U);
        wr8(0xFFFFFA1FU, t1);
        }
    }
L_001E3A: ;
    ITR(0x1E3AU);
    { /* 001E3A 001e3a move.l src=EA(absl r=0 d=0 v=1e54) dst=EA(absl r=0 d=0 v=134) */
        { uint32_t t1 = rd32(0x1E54U);
        wr32(0x134U, t1);
        }
    }
L_001E44: ;
    ITR(0x1E44U);
    { /* 001E44 001e44 move.l src=EA(absl r=0 d=0 v=1e58) dst=EA(absw r=0 d=0 v=70) */
        { uint32_t t1 = rd32(0x1E58U);
        wr32(0x70U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_001E4C: ;
    ITR(0x1E4CU);
    { /* 001E4C 001e4c rts src=None dst=None */
        RTS();
    }
}

void fe_001F34(void)
{
    FN_ENTER(0x1F34U);
L_001F34: ;
    ITR(0x1F34U);
    { /* 001F34 001f34 move.l src=EA(absl r=0 d=0 v=118) dst=EA(absl r=0 d=0 v=1f64) */
        { uint32_t t1 = rd32(0x118U);
        wr32(0x1F64U, t1);
        }
    }
L_001F3E: ;
    ITR(0x1F3EU);
    { /* 001F3E 001f3e move.l src=EA(imm r=0 d=0 v=1f68) dst=EA(absl r=0 d=0 v=118) */
        { uint32_t t1 = 0x1F68U;
        wr32(0x118U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_001F48: ;
    ITR(0x1F48U);
    { /* 001F48 001f48 rts src=None dst=None */
        RTS();
    }
}

void fe_001F68(void)
{
    FN_ENTER(0x1F68U);
L_001F68: ;
    ITR(0x1F68U);
    { /* 001F68 001f68 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_001F6C: ;
    ITR(0x1F6CU);
    { /* 001F6C 001f6c lea.l src=EA(absl r=0 d=0 v=fffc00) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xFFFC00U;
    }
L_001F72: ;
    ITR(0x1F72U);
    { /* 001F72 001f72 move.b src=EA(d16 r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x0U));
        SETB(d2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_001F76: ;
    ITR(0x1F76U);
    { /* 001F76 001f76 btst.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x7U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        }
    }
L_001F7A: ;
    ITR(0x1F7AU);
    { /* 001F7A 001f7a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_001F90;
    }
L_001F7C: ;
    ITR(0x1F7CU);
    { /* 001F7C 001f7c btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        }
    }
L_001F80: ;
    ITR(0x1F80U);
    { /* 001F80 001f80 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_001F90;
    }
L_001F82: ;
    ITR(0x1F82U);
    { /* 001F82 001f82 move.b src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x2U));
        SETB(d0, t1);
        }
    }
L_001F86: ;
    ITR(0x1F86U);
    { /* 001F86 001f86 andi.l src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_LOGIC(t3, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_001F8C: ;
    ITR(0x1F8CU);
    { /* 001F8C 001f8c bsr src=None dst=None cc=1 */
        CALL(fe_001FA8, 0x1F90U);
    }
L_001F90: ;
    ITR(0x1F90U);
    { /* 001F90 001f90 btst.b src=EA(imm r=0 d=0 v=4) dst=EA(absl r=0 d=0 v=fffffa01) */
        { uint32_t t1 = (0x4U) & 7;
        uint32_t t3 = 0xFFFFFA01U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_001F98: ;
    ITR(0x1F98U);
    { /* 001F98 001f98 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1F6CU); goto L_001F6C; }
    }
L_001F9A: ;
    ITR(0x1F9AU);
    { /* 001F9A 001f9a bclr.b src=EA(imm r=0 d=0 v=6) dst=EA(absl r=0 d=0 v=fffffa11) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = 0xFFFFFA11U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_001FA2: ;
    ITR(0x1FA2U);
    { /* 001FA2 001fa2 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_001FA6: ;
    ITR(0x1FA6U);
    { /* 001FA6 001fa6 rte src=None dst=None */
        RTE();
    }
}

void fe_001FA8(void)
{
    FN_ENTER(0x1FA8U);
L_001FA8: ;
    ITR(0x1FA8U);
    { /* 001FA8 001fa8 tst.b src=None dst=EA(absl r=0 d=0 v=1ef4) */
        { uint32_t t = rd8(0x1EF4U);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_001FAE: ;
    ITR(0x1FAEU);
    { /* 001FAE 001fae bcc src=None dst=None cc=6 */
        if (COND_6) goto L_002056;
    }
L_001FB2: ;
    ITR(0x1FB2U);
    { /* 001FB2 001fb2 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1eee) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x1EEEU, t1);
        }
    }
L_001FB8: ;
    ITR(0x1FB8U);
    { /* 001FB8 001fb8 cmpi.b src=EA(imm r=0 d=0 v=f6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF6U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_001FBC: ;
    ITR(0x1FBCU);
    { /* 001FBC 001fbc bcc src=None dst=None cc=5 */
        if (COND_5) goto L_001FFE;
    }
L_001FC0: ;
    ITR(0x1FC0U);
    { /* 001FC0 001fc0 subi.b src=EA(imm r=0 d=0 v=f6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF6U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_001FC4: ;
    ITR(0x1FC4U);
    { /* 001FC4 001fc4 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_001FC6: ;
    ITR(0x1FC6U);
    { /* 001FC6 001fc6 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_001FC8: ;
    ITR(0x1FC8U);
    { /* 001FC8 001fc8 lea.l src=EA(absl r=0 d=0 v=1fea) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1FEAU;
    }
L_001FCE: ;
    ITR(0x1FCEU);
    { /* 001FCE 001fce move.b src=EA(idx r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ef4) */
        { uint32_t t1 = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr8(0x1EF4U, t1);
        }
    }
L_001FD6: ;
    ITR(0x1FD6U);
    { /* 001FD6 001fd6 move.b src=EA(idx r=0 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d0, t1);
        }
    }
L_001FDA: ;
    ITR(0x1FDAU);
    { /* 001FDA 001fda ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_001FDC: ;
    ITR(0x1FDCU);
    { /* 001FDC 001fdc addi.l src=EA(imm r=0 d=0 v=1ef7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1EF7U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_001FE2: ;
    ITR(0x1FE2U);
    { /* 001FE2 001fe2 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ef0) */
        { uint32_t t1 = d0;
        wr32(0x1EF0U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_001FE8: ;
    ITR(0x1FE8U);
    { /* 001FE8 001fe8 rts src=None dst=None */
        RTS();
    }
L_001FFE: ;
    ITR(0x1FFEU);
    { /* 001FFE 001ffe movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        }
    }
L_002002: ;
    ITR(0x2002U);
    { /* 002002 002002 lea.l src=EA(absl r=0 d=0 v=2148) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x2148U;
    }
L_002008: ;
    ITR(0x2008U);
    { /* 002008 002008 lea.l src=EA(absl r=0 d=0 v=20da) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x20DAU;
    }
L_00200E: ;
    ITR(0x200EU);
    { /* 00200E 00200e andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_002012: ;
    ITR(0x2012U);
    { /* 002012 002012 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1f30) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x1F30U, t1);
        }
    }
L_002018: ;
    ITR(0x2018U);
    { /* 002018 002018 btst.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x7U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_00201C: ;
    ITR(0x201CU);
    { /* 00201C 00201c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00203C;
    }
L_002020: ;
    ITR(0x2020U);
    { /* 002020 002020 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(idx r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_002026: ;
    ITR(0x2026U);
    { /* 002026 002026 move.b src=EA(idx r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1f33) */
        { uint32_t t1 = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr8(0x1F33U, t1);
        }
    }
L_00202E: ;
    ITR(0x202EU);
    { /* 00202E 00202e move.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ef4) */
        { uint32_t t1 = 0x0U;
        wr8(0x1EF4U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_002036: ;
    ITR(0x2036U);
    { /* 002036 002036 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00203A: ;
    ITR(0x203AU);
    { /* 00203A 00203a rts src=None dst=None */
        RTS();
    }
L_00203C: ;
    ITR(0x203CU);
    { /* 00203C 00203c clr.w src=None dst=EA(absl r=0 d=0 v=1f30) */
        wr16(0x1F30U, 0);
    }
L_002042: ;
    ITR(0x2042U);
    { /* 002042 002042 andi.b src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002046: ;
    ITR(0x2046U);
    { /* 002046 002046 clr.b src=None dst=EA(idx r=1 d=0 v=0) */
        wr8((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), 0);
    }
L_00204A: ;
    ITR(0x204AU);
    { /* 00204A 00204a clr.b src=None dst=EA(absl r=0 d=0 v=1f33) */
        wr8(0x1F33U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_002050: ;
    ITR(0x2050U);
    { /* 002050 002050 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_002054: ;
    ITR(0x2054U);
    { /* 002054 002054 rts src=None dst=None */
        RTS();
    }
L_002056: ;
    ITR(0x2056U);
    { /* 002056 002056 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1ef4) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1EF4U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_00205C: ;
    ITR(0x205CU);
    { /* 00205C 00205c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0020A0;
    }
L_002060: ;
    ITR(0x2060U);
    { /* 002060 002060 cmpi.b src=EA(imm r=0 d=0 v=f8) dst=EA(absl r=0 d=0 v=1eee) */
        { uint32_t t1 = 0xF8U;
        uint32_t t4 = 0x1EEEU;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_002068: ;
    ITR(0x2068U);
    { /* 002068 002068 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0020A0;
    }
L_00206C: ;
    ITR(0x206CU);
    { /* 00206C 00206c cmpi.b src=EA(imm r=0 d=0 v=fb) dst=EA(absl r=0 d=0 v=1eee) */
        { uint32_t t1 = 0xFBU;
        uint32_t t4 = 0x1EEEU;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_002074: ;
    ITR(0x2074U);
    { /* 002074 002074 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0020A0;
    }
L_002078: ;
    ITR(0x2078U);
    { /* 002078 002078 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00207A: ;
    ITR(0x207AU);
    { /* 00207A 00207a add.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1f02) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x1F02U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002080: ;
    ITR(0x2080U);
    { /* 002080 002080 move.b src=EA(absl r=0 d=0 v=1f07) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x1F07U);
        SETB(d0, t1);
        }
    }
L_002086: ;
    ITR(0x2086U);
    { /* 002086 002086 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_002088: ;
    ITR(0x2088U);
    { /* 002088 002088 add.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1f00) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x1F00U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00208E: ;
    ITR(0x208EU);
    { /* 00208E 00208e move.b src=EA(absl r=0 d=0 v=1eee) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x1EEEU);
        SETB(d0, t1);
        }
    }
L_002094: ;
    ITR(0x2094U);
    { /* 002094 002094 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_002098: ;
    ITR(0x2098U);
    { /* 002098 002098 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1eff) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x1EFFU, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00209E: ;
    ITR(0x209EU);
    { /* 00209E 00209e rts src=None dst=None */
        RTS();
    }
L_0020A0: ;
    ITR(0x20A0U);
    { /* 0020A0 0020a0 movea.l src=EA(absl r=0 d=0 v=1ef0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x1EF0U);
    }
L_0020A6: ;
    ITR(0x20A6U);
    { /* 0020A6 0020a6 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0020A8: ;
    ITR(0x20A8U);
    { /* 0020A8 0020a8 move.l src=EA(an r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ef0) */
        { uint32_t t1 = a0;
        wr32(0x1EF0U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0020AE: ;
    ITR(0x20AEU);
    { /* 0020AE 0020ae rts src=None dst=None */
        RTS();
    }
}

void fe_002554(void)
{
    FN_ENTER(0x2554U);
    goto L_002554;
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
L_002554: ;
    ITR(0x2554U);
    { /* 002554 002554 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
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

void fe_0025C2(void)
{
    FN_ENTER(0x25C2U);
L_0025C2: ;
    ITR(0x25C2U);
    { /* 0025C2 0025c2 movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = a4;
    }
L_0025C4: ;
    ITR(0x25C4U);
    { /* 0025C4 0025c4 move.w src=EA(post r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_0025C6: ;
    ITR(0x25C6U);
    { /* 0025C6 0025c6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_0025C8: ;
    ITR(0x25C8U);
    { /* 0025C8 0025c8 movea.l src=EA(an r=6 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a6;
    }
L_0025CA: ;
    ITR(0x25CAU);
    { /* 0025CA 0025ca movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d5 = SX16(rd16(ad)); ad += 2;
        d6 = SX16(rd16(ad)); ad += 2;
        }
    }
L_0025CE: ;
    ITR(0x25CEU);
    { /* 0025CE 0025ce move.w src=EA(d16 r=0 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        SETW(d0, t1);
        }
    }
L_0025D2: ;
    ITR(0x25D2U);
    { /* 0025D2 0025d2 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_0025D4: ;
    ITR(0x25D4U);
    { /* 0025D4 0025d4 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0025D6: ;
    ITR(0x25D6U);
    { /* 0025D6 0025d6 move.w src=EA(d16 r=0 d=8 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x8U));
        SETW(d1, t1);
        }
    }
L_0025DA: ;
    ITR(0x25DAU);
    { /* 0025DA 0025da lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_0025DC: ;
    ITR(0x25DCU);
    { /* 0025DC 0025dc move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0025DE: ;
    ITR(0x25DEU);
    { /* 0025DE 0025de lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_0025E0: ;
    ITR(0x25E0U);
    { /* 0025E0 0025e0 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0025E2: ;
    ITR(0x25E2U);
    { /* 0025E2 0025e2 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0025E4: ;
    ITR(0x25E4U);
    { /* 0025E4 0025e4 move.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16(a4, t1);
        }
    }
L_0025E6: ;
    ITR(0x25E6U);
    { /* 0025E6 0025e6 neg.w src=None dst=EA(post r=4 d=0 v=0) */
        uint32_t t4 = a4; a4 += 2;
        { uint32_t t3 = t4;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_0025E8: ;
    ITR(0x25E8U);
    { /* 0025E8 0025e8 move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_0025EA: ;
    ITR(0x25EAU);
    { /* 0025EA 0025ea move.l src=EA(an r=3 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = a3;
        uint32_t t2 = a4; a4 += 4;
        wr32(t2, t1);
        }
    }
L_0025EC: ;
    ITR(0x25ECU);
    { /* 0025EC 0025ec movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a1;
    }
L_0025EE: ;
    ITR(0x25EEU);
    { /* 0025EE 0025ee adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_0025F0: ;
    ITR(0x25F0U);
    { /* 0025F0 0025f0 lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 4, 16);
        SETW(d5, t1);
        }
    }
L_0025F2: ;
    ITR(0x25F2U);
    { /* 0025F2 0025f2 moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x13U;
    }
L_0025F4: ;
    ITR(0x25F4U);
    { /* 0025F4 0025f4 sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_0025F6: ;
    ITR(0x25F6U);
    { /* 0025F6 0025f6 lsl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_0025F8: ;
    ITR(0x25F8U);
    { /* 0025F8 0025f8 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0025FA: ;
    ITR(0x25FAU);
    { /* 0025FA 0025fa move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a3; a3 += 4;
        wr32(t3, t1);
        }
    }
L_0025FC: ;
    ITR(0x25FCU);
    { /* 0025FC 0025fc move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a3; a3 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0025FE: ;
    ITR(0x25FEU);
    { /* 0025FE 0025fe dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x25FAU); goto L_0025FA; }
        }
    }
L_002602: ;
    ITR(0x2602U);
    { /* 002602 002602 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_002604: ;
    ITR(0x2604U);
    { /* 002604 002604 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x25F8U); goto L_0025F8; }
        }
    }
L_002608: ;
    ITR(0x2608U);
    { /* 002608 002608 lea.l src=EA(d16 r=6 d=10 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0xAU);
    }
L_00260C: ;
    ITR(0x260CU);
    { /* 00260C 00260c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x25C8U); goto L_0025C8; }
        }
    }
L_002610: ;
    ITR(0x2610U);
    { /* 002610 002610 rts src=None dst=None */
        RTS();
    }
}

void fe_002612(void)
{
    FN_ENTER(0x2612U);
    goto L_002612;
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
L_002612: ;
    ITR(0x2612U);
    { /* 002612 002612 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_002618: ;
    ITR(0x2618U);
    { /* 002618 002618 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_00261C: ;
    ITR(0x261CU);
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
    ITR(0x2620U);
    { /* 002620 002620 clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_002622: ;
    ITR(0x2622U);
    { /* 002622 002622 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_002624: ;
    ITR(0x2624U);
    { /* 002624 002624 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x7U;
    }
L_002626: ;
    ITR(0x2626U);
    { /* 002626 002626 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_002628: ;
    ITR(0x2628U);
    { /* 002628 002628 bsr src=None dst=None cc=1 */
        CALL(fe_0027E0, 0x262CU);
    }
L_00262C: ;
    ITR(0x262CU);
    { /* 00262C 00262c add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00262E: ;
    ITR(0x262EU);
    { /* 00262E 00262e move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_002630: ;
    ITR(0x2630U);
    { /* 002630 002630 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_002634: ;
    ITR(0x2634U);
    { /* 002634 002634 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_002638: ;
    ITR(0x2638U);
    { /* 002638 002638 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_002646;
    }
L_00263A: ;
    ITR(0x263AU);
    { /* 00263A 00263a andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00263E: ;
    ITR(0x263EU);
    { /* 00263E 00263e sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_002640: ;
    ITR(0x2640U);
    { /* 002640 002640 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002646;
    }
L_002644: ;
    ITR(0x2644U);
    { /* 002644 002644 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_002646: ;
    ITR(0x2646U);
    { /* 002646 002646 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_002648: ;
    ITR(0x2648U);
    { /* 002648 002648 andi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00264C: ;
    ITR(0x264CU);
    { /* 00264C 00264c move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_002650: ;
    ITR(0x2650U);
    { /* 002650 002650 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_002660;
    }
L_002652: ;
    ITR(0x2652U);
    { /* 002652 002652 andi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_002656: ;
    ITR(0x2656U);
    { /* 002656 002656 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_002658: ;
    ITR(0x2658U);
    { /* 002658 002658 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002660;
    }
L_00265C: ;
    ITR(0x265CU);
    { /* 00265C 00265c addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_002660: ;
    ITR(0x2660U);
    { /* 002660 002660 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_002662: ;
    ITR(0x2662U);
    { /* 002662 002662 andi.w src=EA(imm r=0 d=0 v=700) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x700U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_002666: ;
    ITR(0x2666U);
    { /* 002666 002666 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00266A: ;
    ITR(0x266AU);
    { /* 00266A 00266a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00267A;
    }
L_00266C: ;
    ITR(0x266CU);
    { /* 00266C 00266c andi.w src=EA(imm r=0 d=0 v=700) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x700U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_002670: ;
    ITR(0x2670U);
    { /* 002670 002670 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_002672: ;
    ITR(0x2672U);
    { /* 002672 002672 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00267A;
    }
L_002676: ;
    ITR(0x2676U);
    { /* 002676 002676 addi.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00267A: ;
    ITR(0x267AU);
    { /* 00267A 00267a lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_00267C: ;
    ITR(0x267CU);
    { /* 00267C 00267c bsr src=None dst=None cc=1 */
        CALL(fe_0027CC, 0x2680U);
    }
L_002680: ;
    ITR(0x2680U);
    { /* 002680 002680 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2628U); goto L_002628; }
        }
    }
L_002684: ;
    ITR(0x2684U);
    { /* 002684 002684 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=254e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x254EU, t1);
        }
    }
L_00268C: ;
    ITR(0x268CU);
    { /* 00268C 00268c move.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        SETW(d5, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00268E: ;
    ITR(0x268EU);
    { /* 00268E 00268e bsr src=None dst=None cc=1 */
        CALL(fe_002554, 0x2692U);
    }
L_002692: ;
    ITR(0x2692U);
    { /* 002692 002692 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x268EU); goto L_00268E; }
        }
    }
L_002696: ;
    ITR(0x2696U);
    { /* 002696 002696 dbcc.w src=None dst=EA(dn r=4 d=0 v=0) cc=1 */
        {
        SETW(d4, d4 - 1); if ((d4 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2626U); goto L_002626; }
        }
    }
L_00269A: ;
    ITR(0x269AU);
    { /* 00269A 00269a addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_00269C: ;
    ITR(0x269CU);
    { /* 00269C 00269c move.b src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=21d4) */
        { uint32_t t1 = (d4 & 0xFF);
        wr8(0x21D4U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0026A2: ;
    ITR(0x26A2U);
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
    ITR(0x26A6U);
    { /* 0026A6 0026a6 rts src=None dst=None */
        RTS();
    }
}

void fe_0026A8(void)
{
    FN_ENTER(0x26A8U);
L_0026A8: ;
    ITR(0x26A8U);
    { /* 0026A8 0026a8 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_0026AC: ;
    ITR(0x26ACU);
    { /* 0026AC 0026ac movea.l src=EA(absl r=0 d=0 v=16de) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x16DEU);
    }
L_0026B2: ;
    ITR(0x26B2U);
    { /* 0026B2 0026b2 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
    }
L_0026B4: ;
    ITR(0x26B4U);
    { /* 0026B4 0026b4 clr.w src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 2;
        wr16(t1, 0);
    }
L_0026B6: ;
    ITR(0x26B6U);
    { /* 0026B6 0026b6 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x26B4U); goto L_0026B4; }
        }
    }
L_0026BA: ;
    ITR(0x26BAU);
    { /* 0026BA 0026ba movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0026BE: ;
    ITR(0x26BEU);
    { /* 0026BE 0026be move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=254e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x254EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0026C6: ;
    ITR(0x26C6U);
    { /* 0026C6 0026c6 rts src=None dst=None */
        RTS();
    }
}

void fe_0026C8(void)
{
    FN_ENTER(0x26C8U);
    goto L_0026C8;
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
L_0026C8: ;
    ITR(0x26C8U);
    { /* 0026C8 0026c8 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0026CE: ;
    ITR(0x26CEU);
    { /* 0026CE 0026ce bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0026D2: ;
    ITR(0x26D2U);
    { /* 0026D2 0026d2 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d5 & 0xFFFF);
        a7 -= 2; wr16(a7, d4 & 0xFFFF);
        a7 -= 2; wr16(a7, d3 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_0026D6: ;
    ITR(0x26D6U);
    { /* 0026D6 0026d6 clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_0026D8: ;
    ITR(0x26D8U);
    { /* 0026D8 0026d8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0026DA: ;
    ITR(0x26DAU);
    { /* 0026DA 0026da moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x7U;
    }
L_0026DC: ;
    ITR(0x26DCU);
    { /* 0026DC 0026dc moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0026DE: ;
    ITR(0x26DEU);
    { /* 0026DE 0026de bsr src=None dst=None cc=1 */
        CALL(fe_0027E0, 0x26E2U);
    }
L_0026E2: ;
    ITR(0x26E2U);
    { /* 0026E2 0026e2 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0026E4: ;
    ITR(0x26E4U);
    { /* 0026E4 0026e4 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0026E6: ;
    ITR(0x26E6U);
    { /* 0026E6 0026e6 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0026EA: ;
    ITR(0x26EAU);
    { /* 0026EA 0026ea move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0026EE: ;
    ITR(0x26EEU);
    { /* 0026EE 0026ee bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0026FC;
    }
L_0026F0: ;
    ITR(0x26F0U);
    { /* 0026F0 0026f0 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0026F4: ;
    ITR(0x26F4U);
    { /* 0026F4 0026f4 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0026F6: ;
    ITR(0x26F6U);
    { /* 0026F6 0026f6 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0026FC;
    }
L_0026FA: ;
    ITR(0x26FAU);
    { /* 0026FA 0026fa subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0026FC: ;
    ITR(0x26FCU);
    { /* 0026FC 0026fc move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0026FE: ;
    ITR(0x26FEU);
    { /* 0026FE 0026fe andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_002702: ;
    ITR(0x2702U);
    { /* 002702 002702 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_002706: ;
    ITR(0x2706U);
    { /* 002706 002706 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_002716;
    }
L_002708: ;
    ITR(0x2708U);
    { /* 002708 002708 andi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00270C: ;
    ITR(0x270CU);
    { /* 00270C 00270c sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00270E: ;
    ITR(0x270EU);
    { /* 00270E 00270e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_002716;
    }
L_002712: ;
    ITR(0x2712U);
    { /* 002712 002712 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_002716: ;
    ITR(0x2716U);
    { /* 002716 002716 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_002718: ;
    ITR(0x2718U);
    { /* 002718 002718 andi.w src=EA(imm r=0 d=0 v=f00) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xF00U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00271C: ;
    ITR(0x271CU);
    { /* 00271C 00271c move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_002720: ;
    ITR(0x2720U);
    { /* 002720 002720 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_002730;
    }
L_002722: ;
    ITR(0x2722U);
    { /* 002722 002722 andi.w src=EA(imm r=0 d=0 v=700) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x700U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_002726: ;
    ITR(0x2726U);
    { /* 002726 002726 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_002728: ;
    ITR(0x2728U);
    { /* 002728 002728 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_002730;
    }
L_00272C: ;
    ITR(0x272CU);
    { /* 00272C 00272c subi.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_002730: ;
    ITR(0x2730U);
    { /* 002730 002730 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_002732: ;
    ITR(0x2732U);
    { /* 002732 002732 bsr src=None dst=None cc=1 */
        CALL(fe_0027CC, 0x2736U);
    }
L_002736: ;
    ITR(0x2736U);
    { /* 002736 002736 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x26DEU); goto L_0026DE; }
        }
    }
L_00273A: ;
    ITR(0x273AU);
    { /* 00273A 00273a move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=254e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x254EU, t1);
        }
    }
L_002742: ;
    ITR(0x2742U);
    { /* 002742 002742 move.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        SETW(d5, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_002744: ;
    ITR(0x2744U);
    { /* 002744 002744 bsr src=None dst=None cc=1 */
        CALL(fe_002554, 0x2748U);
    }
L_002748: ;
    ITR(0x2748U);
    { /* 002748 002748 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2744U); goto L_002744; }
        }
    }
L_00274C: ;
    ITR(0x274CU);
    { /* 00274C 00274c dbcc.w src=None dst=EA(dn r=4 d=0 v=0) cc=1 */
        {
        SETW(d4, d4 - 1); if ((d4 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x26DCU); goto L_0026DC; }
        }
    }
L_002750: ;
    ITR(0x2750U);
    { /* 002750 002750 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_002752: ;
    ITR(0x2752U);
    { /* 002752 002752 move.b src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=21d4) */
        { uint32_t t1 = (d4 & 0xFF);
        wr8(0x21D4U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_002758: ;
    ITR(0x2758U);
    { /* 002758 002758 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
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
L_00275C: ;
    ITR(0x275CU);
    { /* 00275C 00275c rts src=None dst=None */
        RTS();
    }
}

void fe_00275E(void)
{
    FN_ENTER(0x275EU);
    goto L_00275E;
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
L_00275E: ;
    ITR(0x275EU);
    { /* 00275E 00275e tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_002764: ;
    ITR(0x2764U);
    { /* 002764 002764 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_002768: ;
    ITR(0x2768U);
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
    ITR(0x276CU);
    { /* 00276C 00276c move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00276E: ;
    ITR(0x276EU);
    { /* 00276E 00276e moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x7U;
    }
L_002770: ;
    ITR(0x2770U);
    { /* 002770 002770 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_002772: ;
    ITR(0x2772U);
    { /* 002772 002772 bsr src=None dst=None cc=1 */
        CALL(fe_0027E0, 0x2776U);
    }
L_002776: ;
    ITR(0x2776U);
    { /* 002776 002776 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_002778: ;
    ITR(0x2778U);
    { /* 002778 002778 ror.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_00277A: ;
    ITR(0x277AU);
    { /* 00277A 00277a bcc src=None dst=None cc=4 */
        if (COND_4) goto L_0027A4;
    }
L_00277C: ;
    ITR(0x277CU);
    { /* 00277C 00277c move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00277E: ;
    ITR(0x277EU);
    { /* 00277E 00277e andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_002782: ;
    ITR(0x2782U);
    { /* 002782 002782 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002788;
    }
L_002786: ;
    ITR(0x2786U);
    { /* 002786 002786 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_002788: ;
    ITR(0x2788U);
    { /* 002788 002788 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00278A: ;
    ITR(0x278AU);
    { /* 00278A 00278a andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00278E: ;
    ITR(0x278EU);
    { /* 00278E 00278e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002796;
    }
L_002792: ;
    ITR(0x2792U);
    { /* 002792 002792 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_002796: ;
    ITR(0x2796U);
    { /* 002796 002796 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_002798: ;
    ITR(0x2798U);
    { /* 002798 002798 andi.w src=EA(imm r=0 d=0 v=f00) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xF00U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00279C: ;
    ITR(0x279CU);
    { /* 00279C 00279c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0027A4;
    }
L_0027A0: ;
    ITR(0x27A0U);
    { /* 0027A0 0027a0 subi.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0027A4: ;
    ITR(0x27A4U);
    { /* 0027A4 0027a4 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0027A6: ;
    ITR(0x27A6U);
    { /* 0027A6 0027a6 bsr src=None dst=None cc=1 */
        CALL(fe_0027CC, 0x27AAU);
    }
L_0027AA: ;
    ITR(0x27AAU);
    { /* 0027AA 0027aa dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2772U); goto L_002772; }
        }
    }
L_0027AE: ;
    ITR(0x27AEU);
    { /* 0027AE 0027ae move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=254e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x254EU, t1);
        }
    }
L_0027B6: ;
    ITR(0x27B6U);
    { /* 0027B6 0027b6 move.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        SETW(d5, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0027B8: ;
    ITR(0x27B8U);
    { /* 0027B8 0027b8 bsr src=None dst=None cc=1 */
        CALL(fe_002554, 0x27BCU);
    }
L_0027BC: ;
    ITR(0x27BCU);
    { /* 0027BC 0027bc dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x27B8U); goto L_0027B8; }
        }
    }
L_0027C0: ;
    ITR(0x27C0U);
    { /* 0027C0 0027c0 dbcc.w src=None dst=EA(dn r=4 d=0 v=0) cc=1 */
        {
        SETW(d4, d4 - 1); if ((d4 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2770U); goto L_002770; }
        }
    }
L_0027C4: ;
    ITR(0x27C4U);
    { /* 0027C4 0027c4 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_0027C6: ;
    ITR(0x27C6U);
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
    ITR(0x27CAU);
    { /* 0027CA 0027ca rts src=None dst=None */
        RTS();
    }
}

void fe_0027CC(void)
{
    FN_ENTER(0x27CCU);
L_0027CC: ;
    ITR(0x27CCU);
    { /* 0027CC 0027cc move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0027CE: ;
    ITR(0x27CEU);
    { /* 0027CE 0027ce movea.l src=EA(absl r=0 d=0 v=16de) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x16DEU);
    }
L_0027D4: ;
    ITR(0x27D4U);
    { /* 0027D4 0027d4 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0027D6: ;
    ITR(0x27D6U);
    { /* 0027D6 0027d6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(idx r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_0027DA: ;
    ITR(0x27DAU);
    { /* 0027DA 0027da lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0027DC: ;
    ITR(0x27DCU);
    { /* 0027DC 0027dc movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_0027DE: ;
    ITR(0x27DEU);
    { /* 0027DE 0027de rts src=None dst=None */
        RTS();
    }
}

void fe_0027E0(void)
{
    FN_ENTER(0x27E0U);
L_0027E0: ;
    ITR(0x27E0U);
    { /* 0027E0 0027e0 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0027E2: ;
    ITR(0x27E2U);
    { /* 0027E2 0027e2 movea.l src=EA(absl r=0 d=0 v=16de) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x16DEU);
    }
L_0027E8: ;
    ITR(0x27E8U);
    { /* 0027E8 0027e8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_0027EA: ;
    ITR(0x27EAU);
    { /* 0027EA 0027ea add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0027EC: ;
    ITR(0x27ECU);
    { /* 0027EC 0027ec move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0027F0: ;
    ITR(0x27F0U);
    { /* 0027F0 0027f0 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_0027F2: ;
    ITR(0x27F2U);
    { /* 0027F2 0027f2 rts src=None dst=None */
        RTS();
    }
}

void fe_0027FE(void)
{
    FN_ENTER(0x27FEU);
    goto L_0027FE;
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
L_0027FE: ;
    ITR(0x27FEU);
    { /* 0027FE 0027fe tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_002804: ;
    ITR(0x2804U);
    { /* 002804 002804 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_002808: ;
    ITR(0x2808U);
    { /* 002808 002808 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_00280C: ;
    ITR(0x280CU);
    { /* 00280C 00280c move.l src=EA(absl r=0 d=0 v=21d0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x21D0U);
        d0 = t1;
        }
    }
L_002812: ;
    ITR(0x2812U);
    { /* 002812 002812 move.l src=EA(absl r=0 d=0 v=21cc) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x21CCU);
        d1 = t1;
        }
    }
L_002818: ;
    ITR(0x2818U);
    { /* 002818 002818 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=21cc) */
        { uint32_t t1 = d0;
        wr32(0x21CCU, t1);
        }
    }
L_00281E: ;
    ITR(0x281EU);
    { /* 00281E 00281e move.l src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = d1;
        wr32(0x21D0U, t1);
        }
    }
L_002824: ;
    ITR(0x2824U);
    { /* 002824 002824 lsr.l src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d1, 8, 32);
        d1 = t1;
        }
    }
L_002826: ;
    ITR(0x2826U);
    { /* 002826 002826 move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=ff8203) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0xFF8203U, t1);
        }
    }
L_00282C: ;
    ITR(0x282CU);
    { /* 00282C 00282c lsr.l src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d1, 8, 32);
        d1 = t1;
        }
    }
L_00282E: ;
    ITR(0x282EU);
    { /* 00282E 00282e move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=ff8201) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0xFF8201U, t1);
        }
    }
L_002834: ;
    ITR(0x2834U);
    { /* 002834 002834 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_002838: ;
    ITR(0x2838U);
    { /* 002838 002838 clr.w src=None dst=EA(absl r=0 d=0 v=2550) */
        wr16(0x2550U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00283E: ;
    ITR(0x283EU);
    { /* 00283E 00283e bra src=None dst=None cc=0 */
        { fe_002554(); return; }
    }
}

void fe_0028C2(void)
{
    FN_ENTER(0x28C2U);
L_0028C2: ;
    ITR(0x28C2U);
    { /* 0028C2 0028c2 move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        d0 = t1;
        }
    }
L_0028C4: ;
    ITR(0x28C4U);
    { /* 0028C4 0028c4 moveq.l src=EA(imm r=0 d=0 v=fffffff8) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFF8U;
    }
L_0028C6: ;
    ITR(0x28C6U);
    { /* 0028C6 0028c6 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0028C8: ;
    ITR(0x28C8U);
    { /* 0028C8 0028c8 tst.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0028CA: ;
    ITR(0x28CAU);
    { /* 0028CA 0028ca bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x28C6U); goto L_0028C6; }
    }
L_0028CC: ;
    ITR(0x28CCU);
    { /* 0028CC 0028cc movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d0;
    }
L_0028CE: ;
    ITR(0x28CEU);
    { /* 0028CE 0028ce move.w src=EA(imm r=0 d=0 v=f6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF6U;
        SETW(d0, t1);
        }
    }
L_0028D2: ;
    ITR(0x28D2U);
    { /* 0028D2 0028d2 sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0028D4: ;
    ITR(0x28D4U);
    { /* 0028D4 0028d4 jsr src=EA(absl r=0 d=0 v=28dc) dst=None */
        CALL(fe_0028DC, 0x28DAU);
    }
L_0028DA: ;
    ITR(0x28DAU);
    { /* 0028DA 0028da rts src=None dst=None */
        RTS();
    }
}

void fe_002906(void)
{
    FN_ENTER(0x2906U);
    goto L_002906;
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
L_002902: ;
    ITR(0x2902U);
    { /* 002902 002902 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_002904: ;
    ITR(0x2904U);
    { /* 002904 002904 rts src=None dst=None */
        RTS();
    }
L_002906: ;
    ITR(0x2906U);
    { /* 002906 002906 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00290C: ;
    ITR(0x290CU);
    { /* 00290C 00290c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_002910: ;
    ITR(0x2910U);
    { /* 002910 002910 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_002912: ;
    ITR(0x2912U);
    { /* 002912 002912 movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21CCU);
    }
L_002918: ;
    ITR(0x2918U);
    { /* 002918 002918 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_00291A: ;
    ITR(0x291AU);
    { /* 00291A 00291a andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00291E: ;
    ITR(0x291EU);
    { /* 00291E 00291e asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_002920: ;
    ITR(0x2920U);
    { /* 002920 002920 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_002922: ;
    ITR(0x2922U);
    { /* 002922 002922 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_002926: ;
    ITR(0x2926U);
    { /* 002926 002926 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_002928: ;
    ITR(0x2928U);
    { /* 002928 002928 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_00292A: ;
    ITR(0x292AU);
    { /* 00292A 00292a asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_00292C: ;
    ITR(0x292CU);
    { /* 00292C 00292c adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_00292E: ;
    ITR(0x292EU);
    { /* 00292E 00292e movea.l src=EA(imm r=0 d=0 v=65a26) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x65A26U;
    }
L_002934: ;
    ITR(0x2934U);
    { /* 002934 002934 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_002936: ;
    ITR(0x2936U);
    { /* 002936 002936 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_002938: ;
    ITR(0x2938U);
    { /* 002938 002938 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00293C: ;
    ITR(0x293CU);
    { /* 00293C 00293c movea.l src=EA(d16 r=0 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x4U));
    }
L_002940: ;
    ITR(0x2940U);
    { /* 002940 002940 move.w src=EA(dn r=5 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_002942: ;
    ITR(0x2942U);
    { /* 002942 002942 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x10U;
    }
L_002944: ;
    ITR(0x2944U);
    { /* 002944 002944 sub.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        uint32_t t4 = a7; a7 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_002946: ;
    ITR(0x2946U);
    { /* 002946 002946 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0xFFFFFFFFU;
    }
L_002948: ;
    ITR(0x2948U);
    { /* 002948 002948 lsl.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), d5 & 63, 16);
        SETW(d2, t1);
        }
    }
L_00294A: ;
    ITR(0x294AU);
    { /* 00294A 00294a not.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d2, t2);
        }
    }
L_00294C: ;
    ITR(0x294CU);
    { /* 00294C 00294c swap.w src=None dst=EA(dn r=5 d=0 v=0) */
        d5 = (d5 << 16) | (d5 >> 16);
    }
L_00294E: ;
    ITR(0x294EU);
    { /* 00294E 00294e move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_002950: ;
    ITR(0x2950U);
    { /* 002950 002950 swap.w src=None dst=EA(dn r=5 d=0 v=0) */
        d5 = (d5 << 16) | (d5 >> 16);
    }
L_002952: ;
    ITR(0x2952U);
    { /* 002952 002952 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_002954: ;
    ITR(0x2954U);
    { /* 002954 002954 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00296C;
    }
L_002956: ;
    ITR(0x2956U);
    { /* 002956 002956 neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_002958: ;
    ITR(0x2958U);
    { /* 002958 002958 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00295A: ;
    ITR(0x295AU);
    { /* 00295A 00295a bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x2902U); goto L_002902; }
    }
L_00295E: ;
    ITR(0x295EU);
    { /* 00295E 00295e asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 4, 16);
        SETW(d4, t1);
        }
    }
L_002960: ;
    ITR(0x2960U);
    { /* 002960 002960 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_002962: ;
    ITR(0x2962U);
    { /* 002962 002962 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_002964: ;
    ITR(0x2964U);
    { /* 002964 002964 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_002966: ;
    ITR(0x2966U);
    { /* 002966 002966 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_002968: ;
    ITR(0x2968U);
    { /* 002968 002968 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_00296A: ;
    ITR(0x296AU);
    { /* 00296A 00296a bra src=None dst=None cc=0 */
        goto L_00297C;
    }
L_00296C: ;
    ITR(0x296CU);
    { /* 00296C 00296c move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_002970: ;
    ITR(0x2970U);
    { /* 002970 002970 sub.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_002972: ;
    ITR(0x2972U);
    { /* 002972 002972 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_002974: ;
    ITR(0x2974U);
    { /* 002974 002974 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00297C;
    }
L_002976: ;
    ITR(0x2976U);
    { /* 002976 002976 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_002978: ;
    ITR(0x2978U);
    { /* 002978 002978 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x2902U); goto L_002902; }
    }
L_00297C: ;
    ITR(0x297CU);
    { /* 00297C 00297c bsr src=None dst=None cc=1 */
        CALL(fe_002992, 0x2980U);
    }
L_002980: ;
    ITR(0x2980U);
    { /* 002980 002980 bsr src=None dst=None cc=1 */
        CALL(fe_002992, 0x2984U);
    }
L_002984: ;
    ITR(0x2984U);
    { /* 002984 002984 adda.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x90U;
    }
L_002988: ;
    ITR(0x2988U);
    { /* 002988 002988 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a7;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00298A: ;
    ITR(0x298AU);
    { /* 00298A 00298a bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x297CU); goto L_00297C; }
    }
L_00298E: ;
    ITR(0x298EU);
    { /* 00298E 00298e addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_002990: ;
    ITR(0x2990U);
    { /* 002990 002990 rts src=None dst=None */
        RTS();
    }
}

void fe_002AC4(void)
{
    FN_ENTER(0x2AC4U);
L_002AC4: ;
    ITR(0x2AC4U);
    { /* 002AC4 002ac4 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002AC8: ;
    ITR(0x2AC8U);
    { /* 002AC8 002ac8 ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
    { fe_002ACC(); return; }
}

void fe_002ACC(void)
{
    FN_ENTER(0x2ACCU);
L_002ACC: ;
    ITR(0x2ACCU);
    { /* 002ACC 002acc bra src=None dst=None cc=0 */
        goto L_002C42;
    }
L_002C42: ;
    ITR(0x2C42U);
    { /* 002C42 002c42 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_002C44: ;
    ITR(0x2C44U);
    { /* 002C44 002c44 move.l src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_002C46: ;
    ITR(0x2C46U);
    { /* 002C46 002c46 lea.l src=EA(pcd r=0 d=0 v=2ac4) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x2AC4U;
    }
L_002C4A: ;
    ITR(0x2C4AU);
    { /* 002C4A 002c4a move.l src=EA(an r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a1;
        d0 = t1;
        }
    }
L_002C4C: ;
    ITR(0x2C4CU);
    { /* 002C4C 002c4c lea.l src=EA(d16 r=1 d=-28 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a1 + 0xFFFFFFE4U);
    }
L_002C50: ;
    ITR(0x2C50U);
    { /* 002C50 002c50 movea.l src=EA(d16 r=3 d=2 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x2U));
    }
L_002C54: ;
    ITR(0x2C54U);
    { /* 002C54 002c54 adda.l src=EA(d16 r=3 d=6 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += rd32((a3 + 0x6U));
    }
L_002C58: ;
    ITR(0x2C58U);
    { /* 002C58 002c58 adda.l src=EA(d16 r=3 d=14 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += rd32((a3 + 0xEU));
    }
L_002C5C: ;
    ITR(0x2C5CU);
    { /* 002C5C 002c5c adda.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += a1;
    }
L_002C5E: ;
    ITR(0x2C5EU);
    { /* 002C5E 002c5e move.l src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002C60: ;
    ITR(0x2C60U);
    { /* 002C60 002c60 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002C78;
    }
L_002C62: ;
    ITR(0x2C62U);
    { /* 002C62 002c62 adda.l src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += d1;
    }
L_002C64: ;
    ITR(0x2C64U);
    { /* 002C64 002c64 add.l src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a1;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_002C66: ;
    ITR(0x2C66U);
    { /* 002C66 002c66 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_002C68: ;
    ITR(0x2C68U);
    { /* 002C68 002c68 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_002C6A: ;
    ITR(0x2C6AU);
    { /* 002C6A 002c6a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002C78;
    }
L_002C6C: ;
    ITR(0x2C6CU);
    { /* 002C6C 002c6c cmp.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_002C70: ;
    ITR(0x2C70U);
    { /* 002C70 002c70 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2C62U); goto L_002C62; }
    }
L_002C72: ;
    ITR(0x2C72U);
    { /* 002C72 002c72 lea.l src=EA(d16 r=1 d=254 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xFEU);
    }
L_002C76: ;
    ITR(0x2C76U);
    { /* 002C76 002c76 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2C66U); goto L_002C66; }
    }
L_002C78: ;
    ITR(0x2C78U);
    { /* 002C78 002c78 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_002C7A: ;
    ITR(0x2C7AU);
    { /* 002C7A 002c7a movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_002C7C: ;
    ITR(0x2C7CU);
    { /* 002C7C 002c7c tst.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = d0;
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002C7E: ;
    ITR(0x2C7EU);
    { /* 002C7E 002c7e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002C98;
    }
L_002C82: ;
    ITR(0x2C82U);
    { /* 002C82 002c82 lea.l src=EA(absl r=0 d=0 v=155c) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x155CU;
    }
L_002C88: ;
    ITR(0x2C88U);
    { /* 002C88 002c88 lea.l src=EA(absl r=0 d=0 v=8934) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x8934U;
    }
L_002C8E: ;
    ITR(0x2C8EU);
    { /* 002C8E 002c8e move.w src=EA(imm r=0 d=0 v=7ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FFU;
        SETW(d0, t1);
        }
    }
L_002C92: ;
    ITR(0x2C92U);
    { /* 002C92 002c92 move.b src=EA(post r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        }
    }
L_002C94: ;
    ITR(0x2C94U);
    { /* 002C94 002c94 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2C92U); goto L_002C92; }
        }
    }
L_002C98: ;
    ITR(0x2C98U);
    { /* 002C98 002c98 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_002C9A: ;
    ITR(0x2C9AU);
    { /* 002C9A 002c9a move.l src=EA(d16 r=0 d=8 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32((a0 + 0x8U));
        d0 = t1;
        }
    }
L_002C9E: ;
    ITR(0x2C9EU);
    { /* 002C9E 002c9e mulu.w src=EA(imm r=0 d=0 v=200) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF) * 0x200U;
        d0 = t1;
        }
    }
L_002CA2: ;
    ITR(0x2CA2U);
    { /* 002CA2 002ca2 addi.l src=EA(imm r=0 d=0 v=132) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x132U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_002CA8: ;
    ITR(0x2CA8U);
    { /* 002CA8 002ca8 add.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_002CAA: ;
    ITR(0x2CAAU);
    { /* 002CAA 002caa move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=532) */
        { uint32_t t1 = d0;
        wr32(0x532U, t1);
        }
    }
L_002CB0: ;
    ITR(0x2CB0U);
    { /* 002CB0 002cb0 addq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_002CB2: ;
    ITR(0x2CB2U);
    { /* 002CB2 002cb2 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=53a) */
        { uint32_t t1 = d0;
        wr32(0x53AU, t1);
        }
    }
L_002CB8: ;
    ITR(0x2CB8U);
    { /* 002CB8 002cb8 addi.l src=EA(imm r=0 d=0 v=40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_002CBE: ;
    ITR(0x2CBEU);
    { /* 002CBE 002cbe move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=536) */
        { uint32_t t1 = d0;
        wr32(0x536U, t1);
        }
    }
L_002CC4: ;
    ITR(0x2CC4U);
    { /* 002CC4 002cc4 move.b src=EA(d16 r=0 d=14 v=0) dst=EA(absl r=0 d=0 v=544) */
        { uint32_t t1 = rd8((a0 + 0xEU));
        wr8(0x544U, t1);
        }
    }
L_002CCC: ;
    ITR(0x2CCCU);
    { /* 002CCC 002ccc move.l src=EA(an r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=54e) */
        { uint32_t t1 = a0;
        wr32(0x54EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002CD2: ;
    ITR(0x2CD2U);
    { /* 002CD2 002cd2 jsr src=EA(absl r=0 d=0 v=28e) dst=None */
        CALL(fe_00028E, 0x2CD8U);
    }
L_002CD8: ;
    ITR(0x2CD8U);
    { /* 002CD8 002cd8 jsr src=EA(absl r=0 d=0 v=2e6) dst=None */
        CALL(fe_0002E6, 0x2CDEU);
    }
L_002CDE: ;
    ITR(0x2CDEU);
    { /* 002CDE 002cde jsr src=EA(absl r=0 d=0 v=4ce) dst=None */
        CALL(fe_0004CE, 0x2CE4U);
    }
L_002CE4: ;
    ITR(0x2CE4U);
    { /* 002CE4 002ce4 jsr src=EA(absl r=0 d=0 v=352) dst=None */
        CALL(fe_000352, 0x2CEAU);
    }
L_002CEA: ;
    ITR(0x2CEAU);
    { /* 002CEA 002cea jsr src=EA(absl r=0 d=0 v=4ae) dst=None */
        CALL(fe_0004AE, 0x2CF0U);
    }
L_002CF0: ;
    ITR(0x2CF0U);
    { /* 002CF0 002cf0 move.b src=EA(imm r=0 d=0 v=3d) dst=EA(absl r=0 d=0 v=540) */
        { uint32_t t1 = 0x3DU;
        wr8(0x540U, t1);
        }
    }
L_002CF8: ;
    ITR(0x2CF8U);
    { /* 002CF8 002cf8 clr.b src=None dst=EA(absl r=0 d=0 v=53e) */
        wr8(0x53EU, 0);
    }
L_002CFE: ;
    ITR(0x2CFEU);
    { /* 002CFE 002cfe move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=106c) */
        { uint32_t t1 = 0x1U;
        wr16(0x106CU, t1);
        }
    }
L_002D06: ;
    ITR(0x2D06U);
    { /* 002D06 002d06 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=106e) */
        { uint32_t t1 = 0x1U;
        wr16(0x106EU, t1);
        }
    }
L_002D0E: ;
    ITR(0x2D0EU);
    { /* 002D0E 002d0e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1070) */
        { uint32_t t1 = 0x1U;
        wr16(0x1070U, t1);
        }
    }
L_002D16: ;
    ITR(0x2D16U);
    { /* 002D16 002d16 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1072) */
        { uint32_t t1 = 0x1U;
        wr16(0x1072U, t1);
        }
    }
L_002D1E: ;
    ITR(0x2D1EU);
    { /* 002D1E 002d1e movea.l src=EA(imm r=0 d=0 v=155c) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x155CU;
    }
L_002D24: ;
    ITR(0x2D24U);
    { /* 002D24 002d24 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x3BA4U;
    }
L_002D28: ;
    ITR(0x2D28U);
    { /* 002D28 002d28 move.l src=EA(an r=3 d=0 v=0) dst=EA(absl r=0 d=0 v=10d0) */
        { uint32_t t1 = a3;
        wr32(0x10D0U, t1);
        }
    }
L_002D2E: ;
    ITR(0x2D2EU);
    { /* 002D2E 002d2e lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x3BA4U;
    }
L_002D32: ;
    ITR(0x2D32U);
    { /* 002D32 002d32 move.l src=EA(an r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=10d4) */
        { uint32_t t1 = a4;
        wr32(0x10D4U, t1);
        }
    }
L_002D38: ;
    ITR(0x2D38U);
    { /* 002D38 002d38 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x3BA4U;
    }
L_002D3C: ;
    ITR(0x2D3CU);
    { /* 002D3C 002d3c move.l src=EA(an r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=10d8) */
        { uint32_t t1 = a5;
        wr32(0x10D8U, t1);
        }
    }
L_002D42: ;
    ITR(0x2D42U);
    { /* 002D42 002d42 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x3BA4U;
    }
L_002D46: ;
    ITR(0x2D46U);
    { /* 002D46 002d46 move.l src=EA(an r=6 d=0 v=0) dst=EA(absl r=0 d=0 v=10dc) */
        { uint32_t t1 = a6;
        wr32(0x10DCU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002D4C: ;
    ITR(0x2D4CU);
    { /* 002D4C 002d4c jsr src=EA(pcd r=0 d=0 v=30ce) dst=None */
        CALL(fe_0030CE, 0x2D50U);
    }
L_002D50: ;
    ITR(0x2D50U);
    { /* 002D50 002d50 rts src=None dst=None */
        RTS();
    }
}

void fe_002AD0(void)
{
    FN_ENTER(0x2AD0U);
L_002AD0: ;
    ITR(0x2AD0U);
    { /* 002AD0 002ad0 bra src=None dst=None cc=0 */
        goto L_003016;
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

void fe_002D8C(void)
{
    FN_ENTER(0x2D8CU);
L_002D8C: ;
    ITR(0x2D8CU);
    { /* 002D8C 002d8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
    }
L_002D8E: ;
    ITR(0x2D8EU);
    { /* 002D8E 002d8e move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d3, t1);
        }
    }
L_002D90: ;
    ITR(0x2D90U);
    { /* 002D90 002d90 not.b src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        uint32_t t2 = (~t1) & 0xFFU;
        SETB(d3, t2);
        }
    }
L_002D92: ;
    ITR(0x2D92U);
    { /* 002D92 002d92 andi.b src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d3, t3);
        }
    }
L_002D96: ;
    ITR(0x2D96U);
    { /* 002D96 002d96 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_002D98: ;
    ITR(0x2D98U);
    { /* 002D98 002d98 move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d1, t1);
        }
    }
L_002D9A: ;
    ITR(0x2D9AU);
    { /* 002D9A 002d9a mulu.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF) * (d0 & 0xFFFF);
        d1 = t1;
        }
    }
L_002D9C: ;
    ITR(0x2D9CU);
    { /* 002D9C 002d9c asr.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d1 & 0xFFFF), 7, 16);
        SETW(d1, t1);
        }
    }
L_002D9E: ;
    ITR(0x2D9EU);
    { /* 002D9E 002d9e add.b src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_002DA0: ;
    ITR(0x2DA0U);
    { /* 002DA0 002da0 move.b src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_002DA2: ;
    ITR(0x2DA2U);
    { /* 002DA2 002da2 cmpa.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t1 = a1; uint32_t t2 = a0; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_002DA4: ;
    ITR(0x2DA4U);
    { /* 002DA4 002da4 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2D96U); goto L_002D96; }
    }
L_002DA8: ;
    ITR(0x2DA8U);
    { /* 002DA8 002da8 rts src=None dst=None */
        RTS();
    }
}

void fe_002E16(void)
{
    FN_ENTER(0x2E16U);
L_002E16: ;
    ITR(0x2E16U);
    { /* 002E16 002e16 move.w src=EA(imm r=0 d=0 v=24) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x24U;
        SETW(d0, t1);
        }
    }
L_002E1A: ;
    ITR(0x2E1AU);
    { /* 002E1A 002e1a lea.l src=EA(pcd r=0 d=0 v=2eae) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2EAEU;
    }
L_002E1E: ;
    ITR(0x2E1EU);
    { /* 002E1E 002e1e lea.l src=EA(pcd r=0 d=0 v=4020) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x4020U;
    }
L_002E22: ;
    ITR(0x2E22U);
    { /* 002E22 002e22 lea.l src=EA(pcd r=0 d=0 v=3f8c) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x3F8CU;
    }
L_002E26: ;
    ITR(0x2E26U);
    { /* 002E26 002e26 move.l src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_002E28: ;
    ITR(0x2E28U);
    { /* 002E28 002e28 move.l src=EA(an r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = a1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_002E2A: ;
    ITR(0x2E2AU);
    { /* 002E2A 002e2a moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_002E2C: ;
    ITR(0x2E2CU);
    { /* 002E2C 002e2c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
    }
L_002E2E: ;
    ITR(0x2E2EU);
    { /* 002E2E 002e2e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x0U;
    }
L_002E30: ;
    ITR(0x2E30U);
    { /* 002E30 002e30 move.w src=EA(imm r=0 d=0 v=18f) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x18FU;
        SETW(d7, t1);
        }
    }
L_002E34: ;
    ITR(0x2E34U);
    { /* 002E34 002e34 add.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d2;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_002E36: ;
    ITR(0x2E36U);
    { /* 002E36 002e36 move.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d2;
        d3 = t1;
        }
    }
L_002E38: ;
    ITR(0x2E38U);
    { /* 002E38 002e38 lsr.l src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d3, 8, 32);
        d3 = t1;
        }
    }
L_002E3A: ;
    ITR(0x2E3AU);
    { /* 002E3A 002e3a lsr.l src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d3, 8, 32);
        d3 = t1;
        }
    }
L_002E3C: ;
    ITR(0x2E3CU);
    { /* 002E3C 002e3c sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_002E3E: ;
    ITR(0x2E3EU);
    { /* 002E3E 002e3e neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_002E40: ;
    ITR(0x2E40U);
    { /* 002E40 002e40 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_002E42: ;
    ITR(0x2E42U);
    { /* 002E42 002e42 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d4, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_002E44: ;
    ITR(0x2E44U);
    { /* 002E44 002e44 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2E34U); goto L_002E34; }
        }
    }
L_002E48: ;
    ITR(0x2E48U);
    { /* 002E48 002e48 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2E26U); goto L_002E26; }
        }
    }
L_002E4C: ;
    ITR(0x2E4CU);
    { /* 002E4C 002e4c rts src=None dst=None */
        RTS();
    }
}

void fe_002EAE(void)
{
    FN_ENTER(0x2EAEU);
L_002EAE: ;
    ITR(0x2EAEU);
    { /* 002EAE 002eae ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002EB2: ;
    ITR(0x2EB2U);
    { /* 002EB2 002eb2 ori.b src=EA(imm r=0 d=0 v=9c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9CU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002EB6: ;
    ITR(0x2EB6U);
    { /* 002EB6 002eb6 ori.b src=EA(imm r=0 d=0 v=ac) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xACU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002EBA: ;
    ITR(0x2EBAU);
    { /* 002EBA 002eba ori.b src=EA(imm r=0 d=0 v=37) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x37U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002EBE: ;
    ITR(0x2EBEU);
    { /* 002EBE 002ebe ori.b src=EA(imm r=0 d=0 v=45) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x45U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002EC2: ;
    ITR(0x2EC2U);
    { /* 002EC2 002ec2 ori.b src=EA(imm r=0 d=0 v=dc) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDCU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002EC6: ;
    ITR(0x2EC6U);
    { /* 002EC6 002ec6 ori.b src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002ECA: ;
    ITR(0x2ECAU);
    { /* 002ECA 002eca ori.b src=EA(imm r=0 d=0 v=c8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xC8U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002ECE: ;
    ITR(0x2ECEU);
    { /* 002ECE 002ece ori.b src=EA(imm r=0 d=0 v=2f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2FU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002ED2: ;
    ITR(0x2ED2U);
    { /* 002ED2 002ed2 ori.b src=EA(imm r=0 d=0 v=44) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x44U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002ED6: ;
    ITR(0x2ED6U);
    { /* 002ED6 002ed6 ori.b src=EA(imm r=0 d=0 v=11) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002EDA: ;
    ITR(0x2EDAU);
    { /* 002EDA 002eda ori.b src=EA(imm r=0 d=0 v=a1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xA1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002EDE: ;
    ITR(0x2EDEU);
    { /* 002EDE 002ede ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_002EE2: ;
    ITR(0x2EE2U);
    { /* 002EE2 002ee2 ori.b src=EA(imm r=0 d=0 v=38) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x38U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_002EE6: ;
    ITR(0x2EE6U);
    { /* 002EE6 002ee6 ori.b src=EA(imm r=0 d=0 v=59) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x59U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_002EEA: ;
    ITR(0x2EEAU);
    { /* 002EEA 002eea ori.b src=EA(imm r=0 d=0 v=6f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x6FU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_002EEE: ;
    ITR(0x2EEEU);
    { /* 002EEE 002eee ori.b src=EA(imm r=0 d=0 v=8a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8AU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_002EF2: ;
    ITR(0x2EF2U);
    { /* 002EF2 002ef2 ori.b src=EA(imm r=0 d=0 v=b8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xB8U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_002EF6: ;
    ITR(0x2EF6U);
    { /* 002EF6 002ef6 ori.b src=EA(imm r=0 d=0 v=9) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_002EFA: ;
    ITR(0x2EFAU);
    { /* 002EFA 002efa ori.b src=EA(imm r=0 d=0 v=91) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x91U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_002EFE: ;
    ITR(0x2EFEU);
    { /* 002EFE 002efe ori.b src=EA(imm r=0 d=0 v=5f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x5FU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_002F02: ;
    ITR(0x2F02U);
    { /* 002F02 002f02 ori.b src=EA(imm r=0 d=0 v=89) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x89U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_002F06: ;
    ITR(0x2F06U);
    { /* 002F06 002f06 ori.b src=EA(imm r=0 d=0 v=23) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x23U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_002F0A: ;
    ITR(0x2F0AU);
    { /* 002F0A 002f0a ori.b src=EA(imm r=0 d=0 v=43) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x43U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_002F0E: ;
    ITR(0x2F0EU);
    { /* 002F0E 002f0e ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_002F12: ;
    ITR(0x2F12U);
    { /* 002F12 002f12 ori.b src=EA(imm r=0 d=0 v=71) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x71U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_002F16: ;
    ITR(0x2F16U);
    { /* 002F16 002f16 ori.b src=EA(imm r=0 d=0 v=b3) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xB3U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_002F1A: ;
    ITR(0x2F1AU);
    { /* 002F1A 002f1a ori.b src=EA(imm r=0 d=0 v=df) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xDFU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_002F1E: ;
    ITR(0x2F1EU);
    { /* 002F1E 002f1e ori.b src=EA(imm r=0 d=0 v=14) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_002F22: ;
    ITR(0x2F22U);
    { /* 002F22 002f22 ori.b src=EA(imm r=0 d=0 v=70) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_002F26: ;
    ITR(0x2F26U);
    { /* 002F26 002f26 ori.b src=EA(imm r=0 d=0 v=13) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_002F2A: ;
    ITR(0x2F2AU);
    { /* 002F2A 002f2a ori.b src=EA(imm r=0 d=0 v=22) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x22U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_002F2E: ;
    ITR(0x2F2EU);
    { /* 002F2E 002f2e ori.b src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d3, t3);
        }
    }
L_002F32: ;
    ITR(0x2F32U);
    { /* 002F32 002f32 ori.b src=EA(imm r=0 d=0 v=13) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d3, t3);
        }
    }
L_002F36: ;
    ITR(0x2F36U);
    { /* 002F36 002f36 ori.b src=EA(imm r=0 d=0 v=47) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x47U;
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d3, t3);
        }
    }
L_002F3A: ;
    ITR(0x2F3AU);
    { /* 002F3A 002f3a ori.b src=EA(imm r=0 d=0 v=86) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x86U;
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d3, t3);
        }
    }
L_002F3E: ;
    ITR(0x2F3EU);
    { /* 002F3E 002f3e ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d4 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d4, t3);
        }
    }
L_002F42: ;
    ITR(0x2F42U);
    { /* 002F42 002f42 ori.b src=EA(imm r=0 d=0 v=e3) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xE3U;
        uint32_t t2 = (d4 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d4, t3);
        }
    }
L_002F46: ;
    ITR(0x2F46U);
    { /* 002F46 002f46 ori.b src=EA(imm r=0 d=0 v=66) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x66U;
        uint32_t t2 = (d4 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d4, t3);
        }
    }
L_002F4A: ;
    ITR(0x2F4AU);
    { /* 002F4A 002f4a ori.b src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        uint32_t t2 = (d4 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d4, t3);
        }
    }
L_002F4E: ;
    ITR(0x2F4EU);
    { /* 002F4E 002f4e ori.b src=EA(imm r=0 d=0 v=28) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        uint32_t t2 = (d5 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d5, t3);
        }
    }
L_002F52: ;
    ITR(0x2F52U);
    { /* 002F52 002f52 ori.b src=EA(imm r=0 d=0 v=e0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xE0U;
        uint32_t t2 = (d5 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d5, t3);
        }
    }
L_002F56: ;
    ITR(0x2F56U);
    { /* 002F56 002f56 ori.b src=EA(imm r=0 d=0 v=27) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x27U;
        uint32_t t2 = (d5 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d5, t3);
        }
    }
L_002F5A: ;
    ITR(0x2F5AU);
    { /* 002F5A 002f5a ori.b src=EA(imm r=0 d=0 v=44) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x44U;
        uint32_t t2 = (d5 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d5, t3);
        }
    }
L_002F5E: ;
    ITR(0x2F5EU);
    { /* 002F5E 002f5e ori.b src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d6 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d6, t3);
        }
    }
L_002F62: ;
    ITR(0x2F62U);
    { /* 002F62 002f62 ori.b src=EA(imm r=0 d=0 v=27) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x27U;
        uint32_t t2 = (d6 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d6, t3);
        }
    }
L_002F66: ;
    ITR(0x2F66U);
    { /* 002F66 002f66 ori.b src=EA(imm r=0 d=0 v=8f) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x8FU;
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d7, t3);
        }
    }
L_002F6A: ;
    ITR(0x2F6AU);
    { /* 002F6A 002f6a ori.b src=EA(imm r=0 d=0 v=d) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d7, t3);
        }
    }
L_002F6E: ;
    ITR(0x2F6EU);
    { /* 002F6E 002f6e ori.b src=EA(imm r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x0U;
    }
L_002F72: ;
    ITR(0x2F72U);
    { /* 002F72 002f72 moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xAU;
    }
L_002F74: ;
    ITR(0x2F74U);
    { /* 002F74 002f74 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff8800) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFF8800U, t1);
        }
    }
L_002F78: ;
    ITR(0x2F78U);
    { /* 002F78 002f78 clr.b src=None dst=EA(absw r=0 d=0 v=ffff8802) */
        wr8(0xFFFF8802U, 0);
    }
L_002F7C: ;
    ITR(0x2F7CU);
    { /* 002F7C 002f7c dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2F74U); goto L_002F74; }
        }
    }
L_002F80: ;
    ITR(0x2F80U);
    { /* 002F80 002f80 move.b src=EA(imm r=0 d=0 v=7) dst=EA(absl r=0 d=0 v=ffff8800) */
        { uint32_t t1 = 0x7U;
        wr8(0xFFFF8800U, t1);
        }
    }
L_002F88: ;
    ITR(0x2F88U);
    { /* 002F88 002f88 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(absl r=0 d=0 v=ffff8802) */
        { uint32_t t1 = 0xFFU;
        wr8(0xFFFF8802U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_002F90: ;
    ITR(0x2F90U);
    { /* 002F90 002f90 rts src=None dst=None */
        RTS();
    }
}

void fe_0030CE(void)
{
    FN_ENTER(0x30CEU);
L_0030CE: ;
    ITR(0x30CEU);
    { /* 0030CE 0030ce moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0030D0: ;
    ITR(0x30D0U);
    { /* 0030D0 0030d0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_0030D2: ;
    ITR(0x30D2U);
    { /* 0030D2 0030d2 move.b src=EA(pcd r=0 d=0 v=3004) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8(0x3004U);
        SETB(d3, t1);
        }
    }
L_0030D6: ;
    ITR(0x30D6U);
    { /* 0030D6 0030d6 addq.b src=EA(imm r=0 d=0 v=3) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d3, t3);
        }
    }
L_0030D8: ;
    ITR(0x30D8U);
    { /* 0030D8 0030d8 andi.b src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d3, t3);
        }
    }
L_0030DC: ;
    ITR(0x30DCU);
    { /* 0030DC 0030dc movea.l src=EA(absl r=0 d=0 v=54e) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x54EU);
    }
L_0030E2: ;
    ITR(0x30E2U);
    { /* 0030E2 0030e2 lea.l src=EA(d16 r=0 d=306 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x132U);
    }
L_0030E6: ;
    ITR(0x30E6U);
    { /* 0030E6 0030e6 move.b src=EA(pcd r=0 d=0 v=3008) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x3008U);
        SETB(d0, t1);
        }
    }
L_0030EA: ;
    ITR(0x30EAU);
    { /* 0030EA 0030ea lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_0030EC: ;
    ITR(0x30ECU);
    { /* 0030EC 0030ec add.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0030EE: ;
    ITR(0x30EEU);
    { /* 0030EE 0030ee move.b src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        SETB(d1, t1);
        }
    }
L_0030F0: ;
    ITR(0x30F0U);
    { /* 0030F0 0030f0 lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_0030F2: ;
    ITR(0x30F2U);
    { /* 0030F2 0030f2 add.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0030F4: ;
    ITR(0x30F4U);
    { /* 0030F4 0030f4 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += d0;
    }
L_0030F6: ;
    ITR(0x30F6U);
    { /* 0030F6 0030f6 lea.l src=EA(pcd r=0 d=0 v=300a) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x300AU;
    }
L_0030FA: ;
    ITR(0x30FAU);
    { /* 0030FA 0030fa move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        }
    }
L_0030FC: ;
    ITR(0x30FCU);
    { /* 0030FC 0030fc move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        }
    }
L_0030FE: ;
    ITR(0x30FEU);
    { /* 0030FE 0030fe move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        }
    }
L_003100: ;
    ITR(0x3100U);
    { /* 003100 003100 move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003102: ;
    ITR(0x3102U);
    { /* 003102 003102 jsr src=EA(pcd r=0 d=0 v=3134) dst=None */
        CALL(fe_003134, 0x3106U);
    }
L_003106: ;
    ITR(0x3106U);
    { /* 003106 003106 rts src=None dst=None */
        RTS();
    }
}

void fe_00345A(void)
{
    FN_ENTER(0x345AU);
    goto L_00345A;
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
L_00345A: ;
    ITR(0x345AU);
    { /* 00345A 00345a ext.l src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = SX16(d2);
    }
L_00345C: ;
    ITR(0x345CU);
    { /* 00345C 00345c move.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B78U);
        d1 = t1;
        }
    }
L_003460: ;
    ITR(0x3460U);
    { /* 003460 003460 sub.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d1 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_003462: ;
    ITR(0x3462U);
    { /* 003462 003462 cmp.l src=EA(imm r=0 d=0 v=155c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x155CU;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003468: ;
    ITR(0x3468U);
    { /* 003468 003468 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_003482;
    }
L_00346A: ;
    ITR(0x346AU);
    { /* 00346A 00346a cmp.l src=EA(imm r=0 d=0 v=c30) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC30U;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003470: ;
    ITR(0x3470U);
    { /* 003470 003470 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00348A;
    }
L_003474: ;
    ITR(0x3474U);
    { /* 003474 003474 move.l src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=10b4) */
        { uint32_t t1 = d1;
        wr32(0x10B4U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00347A: ;
    ITR(0x347AU);
    { /* 00347A 00347a jsr src=EA(pcd r=0 d=0 v=3534) dst=None */
        CALL(fe_003534, 0x347EU);
    }
L_00347E: ;
    ITR(0x347EU);
    { /* 00347E 00347e bra src=None dst=None cc=0 */
        goto L_0038CC;
    }
L_003482: ;
    ITR(0x3482U);
    { /* 003482 003482 move.l src=EA(imm r=0 d=0 v=155c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x155CU;
        d1 = t1;
        }
    }
L_003488: ;
    ITR(0x3488U);
    { /* 003488 003488 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x3474U); goto L_003474; }
    }
L_00348A: ;
    ITR(0x348AU);
    { /* 00348A 00348a move.l src=EA(imm r=0 d=0 v=c30) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC30U;
        d1 = t1;
        }
    }
L_003490: ;
    ITR(0x3490U);
    { /* 003490 003490 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x3474U); goto L_003474; }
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

void fe_0034C8(void)
{
    FN_ENTER(0x34C8U);
    goto L_0034C8;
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
L_0034C8: ;
    ITR(0x34C8U);
    { /* 0034C8 0034c8 ext.l src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = SX16(d2);
    }
L_0034CA: ;
    ITR(0x34CAU);
    { /* 0034CA 0034ca move.l src=EA(pcd r=0 d=0 v=3b80) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B80U);
        d1 = t1;
        }
    }
L_0034CE: ;
    ITR(0x34CEU);
    { /* 0034CE 0034ce sub.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d1 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0034D0: ;
    ITR(0x34D0U);
    { /* 0034D0 0034d0 cmp.l src=EA(imm r=0 d=0 v=155c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x155CU;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0034D6: ;
    ITR(0x34D6U);
    { /* 0034D6 0034d6 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_0034EE;
    }
L_0034D8: ;
    ITR(0x34D8U);
    { /* 0034D8 0034d8 cmp.l src=EA(imm r=0 d=0 v=c30) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC30U;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0034DE: ;
    ITR(0x34DEU);
    { /* 0034DE 0034de bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0034F6;
    }
L_0034E0: ;
    ITR(0x34E0U);
    { /* 0034E0 0034e0 move.l src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=10bc) */
        { uint32_t t1 = d1;
        wr32(0x10BCU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0034E6: ;
    ITR(0x34E6U);
    { /* 0034E6 0034e6 jsr src=EA(pcd r=0 d=0 v=3534) dst=None */
        CALL(fe_003534, 0x34EAU);
    }
L_0034EA: ;
    ITR(0x34EAU);
    { /* 0034EA 0034ea bra src=None dst=None cc=0 */
        goto L_0039C8;
    }
L_0034EE: ;
    ITR(0x34EEU);
    { /* 0034EE 0034ee move.l src=EA(imm r=0 d=0 v=155c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x155CU;
        d1 = t1;
        }
    }
L_0034F4: ;
    ITR(0x34F4U);
    { /* 0034F4 0034f4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x34E0U); goto L_0034E0; }
    }
L_0034F6: ;
    ITR(0x34F6U);
    { /* 0034F6 0034f6 move.l src=EA(imm r=0 d=0 v=c30) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC30U;
        d1 = t1;
        }
    }
L_0034FC: ;
    ITR(0x34FCU);
    { /* 0034FC 0034fc bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x34E0U); goto L_0034E0; }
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

void fe_0034FE(void)
{
    FN_ENTER(0x34FEU);
L_0034FE: ;
    ITR(0x34FEU);
    { /* 0034FE 0034fe ext.l src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = SX16(d2);
    }
L_003500: ;
    ITR(0x3500U);
    { /* 003500 003500 move.l src=EA(pcd r=0 d=0 v=3b84) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B84U);
        d1 = t1;
        }
    }
L_003504: ;
    ITR(0x3504U);
    { /* 003504 003504 sub.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d1 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_003506: ;
    ITR(0x3506U);
    { /* 003506 003506 cmp.l src=EA(imm r=0 d=0 v=155c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x155CU;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00350C: ;
    ITR(0x350CU);
    { /* 00350C 00350c bcc src=None dst=None cc=5 */
        if (COND_5) goto L_003524;
    }
L_00350E: ;
    ITR(0x350EU);
    { /* 00350E 00350e cmp.l src=EA(imm r=0 d=0 v=c30) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC30U;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003514: ;
    ITR(0x3514U);
    { /* 003514 003514 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00352C;
    }
L_003516: ;
    ITR(0x3516U);
    { /* 003516 003516 move.l src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=10c0) */
        { uint32_t t1 = d1;
        wr32(0x10C0U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00351C: ;
    ITR(0x351CU);
    { /* 00351C 00351c jsr src=EA(pcd r=0 d=0 v=3534) dst=None */
        CALL(fe_003534, 0x3520U);
    }
L_003520: ;
    ITR(0x3520U);
    { /* 003520 003520 bra src=None dst=None cc=0 */
        goto L_003A46;
    }
L_003524: ;
    ITR(0x3524U);
    { /* 003524 003524 move.l src=EA(imm r=0 d=0 v=155c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x155CU;
        d1 = t1;
        }
    }
L_00352A: ;
    ITR(0x352AU);
    { /* 00352A 00352a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x3516U); goto L_003516; }
    }
L_00352C: ;
    ITR(0x352CU);
    { /* 00352C 00352c move.l src=EA(imm r=0 d=0 v=c30) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC30U;
        d1 = t1;
        }
    }
L_003532: ;
    ITR(0x3532U);
    { /* 003532 003532 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x3516U); goto L_003516; }
    }
L_003A46: ;
    ITR(0x3A46U);
    { /* 003A46 003a46 rts src=None dst=None */
        RTS();
    }
}

void fe_003534(void)
{
    FN_ENTER(0x3534U);
L_003534: ;
    ITR(0x3534U);
    { /* 003534 003534 move.l src=EA(pcd r=0 d=0 v=3b7c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B7CU);
        d0 = t1;
        }
    }
L_003538: ;
    ITR(0x3538U);
    { /* 003538 003538 sub.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B78U);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_00353C: ;
    ITR(0x353CU);
    { /* 00353C 00353c move.l src=EA(pcd r=0 d=0 v=3b80) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B80U);
        d1 = t1;
        }
    }
L_003540: ;
    ITR(0x3540U);
    { /* 003540 003540 sub.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B78U);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_003544: ;
    ITR(0x3544U);
    { /* 003544 003544 move.l src=EA(pcd r=0 d=0 v=3b84) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B84U);
        d2 = t1;
        }
    }
L_003548: ;
    ITR(0x3548U);
    { /* 003548 003548 sub.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B78U);
        uint32_t t2 = d2;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d2 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00354C: ;
    ITR(0x354CU);
    { /* 00354C 00354c movea.l src=EA(pcd r=0 d=0 v=3b04) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3B04U);
    }
L_003550: ;
    ITR(0x3550U);
    { /* 003550 003550 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_003554: ;
    ITR(0x3554U);
    { /* 003554 003554 movea.l src=EA(pcd r=0 d=0 v=3b08) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3B08U);
    }
L_003558: ;
    ITR(0x3558U);
    { /* 003558 003558 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_00355C: ;
    ITR(0x355CU);
    { /* 00355C 00355c movea.l src=EA(pcd r=0 d=0 v=3b0c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3B0CU);
    }
L_003560: ;
    ITR(0x3560U);
    { /* 003560 003560 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003564: ;
    ITR(0x3564U);
    { /* 003564 003564 rts src=None dst=None */
        RTS();
    }
}

void fe_003806(void)
{
    FN_ENTER(0x3806U);
    goto L_003806;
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
L_003806: ;
    ITR(0x3806U);
    { /* 003806 003806 move.b src=EA(imm r=0 d=0 v=3c) dst=EA(absl r=0 d=0 v=540) */
        { uint32_t t1 = 0x3CU;
        wr8(0x540U, t1);
        }
    }
L_00380E: ;
    ITR(0x380EU);
    { /* 00380E 00380e clr.w src=None dst=EA(absl r=0 d=0 v=10c8) */
        wr16(0x10C8U, 0);
    }
L_003814: ;
    ITR(0x3814U);
    { /* 003814 003814 bra src=None dst=None cc=0 */
        goto L_0038CC;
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

void fe_00384E(void)
{
    FN_ENTER(0x384EU);
    goto L_00384E;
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
L_0035BA: ;
    ITR(0x35BAU);
    { /* 0035BA 0035ba cmpi.l src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=cf2) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0xCF2U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0035C4: ;
    ITR(0x35C4U);
    { /* 0035C4 0035c4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0038CC;
    }
L_0035C8: ;
    ITR(0x35C8U);
    { /* 0035C8 0035c8 movea.l src=EA(pcd r=0 d=0 v=37b6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x37B6U);
    }
L_0035CC: ;
    ITR(0x35CCU);
    { /* 0035CC 0035cc move.l src=EA(pcd r=0 d=0 v=37ba) dst=EA(absl r=0 d=0 v=10d0) */
        { uint32_t t1 = rd32(0x37BAU);
        wr32(0x10D0U, t1);
        }
    }
L_0035D4: ;
    ITR(0x35D4U);
    { /* 0035D4 0035d4 move.l src=EA(pcd r=0 d=0 v=37be) dst=EA(absl r=0 d=0 v=104c) */
        { uint32_t t1 = rd32(0x37BEU);
        wr32(0x104CU, t1);
        }
    }
L_0035DC: ;
    ITR(0x35DCU);
    { /* 0035DC 0035dc move.l src=EA(pcd r=0 d=0 v=37c2) dst=EA(absl r=0 d=0 v=105c) */
        { uint32_t t1 = rd32(0x37C2U);
        wr32(0x105CU, t1);
        }
    }
L_0035E4: ;
    ITR(0x35E4U);
    { /* 0035E4 0035e4 move.w src=EA(pcd r=0 d=0 v=37c6) dst=EA(absl r=0 d=0 v=106c) */
        { uint32_t t1 = rd16(0x37C6U);
        wr16(0x106CU, t1);
        }
    }
L_0035EC: ;
    ITR(0x35ECU);
    { /* 0035EC 0035ec clr.w src=None dst=EA(absl r=0 d=0 v=10c8) */
        wr16(0x10C8U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0035F2: ;
    ITR(0x35F2U);
    { /* 0035F2 0035f2 jsr src=EA(pcd r=0 d=0 v=3534) dst=None */
        CALL(fe_003534, 0x35F6U);
    }
L_0035F6: ;
    ITR(0x35F6U);
    { /* 0035F6 0035f6 bra src=None dst=None cc=0 */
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
L_00384E: ;
    ITR(0x384EU);
    { /* 00384E 00384e movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x3012U);
    }
L_003852: ;
    ITR(0x3852U);
    { /* 003852 003852 tst.w src=None dst=EA(absl r=0 d=0 v=10c8) */
        { uint32_t t = rd16(0x10C8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003858: ;
    ITR(0x3858U);
    { /* 003858 003858 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0038CC;
    }
L_00385C: ;
    ITR(0x385CU);
    { /* 00385C 00385c lea.l src=EA(pcd r=0 d=0 v=345a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x345AU;
    }
L_003860: ;
    ITR(0x3860U);
    { /* 003860 003860 move.w src=EA(pcd r=0 d=0 v=3b8c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3B8CU);
        SETW(d0, t1);
        }
    }
L_003864: ;
    ITR(0x3864U);
    { /* 003864 003864 cmp.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003868: ;
    ITR(0x3868U);
    { /* 003868 003868 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x341EU); goto L_00341E; }
    }
L_00386C: ;
    ITR(0x386CU);
    { /* 00386C 00386c cmp.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003870: ;
    ITR(0x3870U);
    { /* 003870 003870 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3424U); goto L_003424; }
    }
L_003874: ;
    ITR(0x3874U);
    { /* 003874 003874 cmp.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003878: ;
    ITR(0x3878U);
    { /* 003878 003878 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x342AU); goto L_00342A; }
    }
L_00387C: ;
    ITR(0x387CU);
    { /* 00387C 00387c cmp.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003880: ;
    ITR(0x3880U);
    { /* 003880 003880 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3430U); goto L_003430; }
    }
L_003884: ;
    ITR(0x3884U);
    { /* 003884 003884 cmp.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003888: ;
    ITR(0x3888U);
    { /* 003888 003888 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3436U); goto L_003436; }
    }
L_00388C: ;
    ITR(0x388CU);
    { /* 00388C 00388c cmp.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003890: ;
    ITR(0x3890U);
    { /* 003890 003890 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x343CU); goto L_00343C; }
    }
L_003894: ;
    ITR(0x3894U);
    { /* 003894 003894 cmp.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003898: ;
    ITR(0x3898U);
    { /* 003898 003898 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3442U); goto L_003442; }
    }
L_00389C: ;
    ITR(0x389CU);
    { /* 00389C 00389c cmp.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038A0: ;
    ITR(0x38A0U);
    { /* 0038A0 0038a0 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3448U); goto L_003448; }
    }
L_0038A4: ;
    ITR(0x38A4U);
    { /* 0038A4 0038a4 cmp.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038A8: ;
    ITR(0x38A8U);
    { /* 0038A8 0038a8 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x344EU); goto L_00344E; }
    }
L_0038AC: ;
    ITR(0x38ACU);
    { /* 0038AC 0038ac cmp.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038B0: ;
    ITR(0x38B0U);
    { /* 0038B0 0038b0 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3454U); goto L_003454; }
    }
L_0038B4: ;
    ITR(0x38B4U);
    { /* 0038B4 0038b4 cmp.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038B8: ;
    ITR(0x38B8U);
    { /* 0038B8 0038b8 bcc src=None dst=None cc=7 */
        if (COND_7) { fe_003566(); return; }
    }
L_0038BC: ;
    ITR(0x38BCU);
    { /* 0038BC 0038bc cmp.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038C0: ;
    ITR(0x38C0U);
    { /* 0038C0 0038c0 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x35BAU); goto L_0035BA; }
    }
L_0038C4: ;
    ITR(0x38C4U);
    { /* 0038C4 0038c4 cmp.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038C8: ;
    ITR(0x38C8U);
    { /* 0038C8 0038c8 bcc src=None dst=None cc=7 */
        if (COND_7) { fe_003806(); return; }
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
