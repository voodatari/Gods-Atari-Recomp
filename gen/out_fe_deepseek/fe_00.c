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
    { uint32_t h_ = host_loader2(); if (h_) { call_dynamic(h_); return; } }
    ITR(0x3BEU);
    { /* 0003BE 0003be jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { call_dynamic(0x76000U); return; }
    }
}

void fe_000446(void)
{
    FN_ENTER(0x446U);
    host_flop_driver();
    RTS();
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
    { uint32_t h_ = host_loader2(); if (h_) { call_dynamic(h_); return; } }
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
    { uint32_t h_ = host_loader2(); if (h_) { call_dynamic(h_); return; } }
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
    { uint32_t h_ = host_loader2(); if (h_) { call_dynamic(h_); return; } }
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
    { uint32_t h_ = host_loader2(); if (h_) { call_dynamic(h_); return; } }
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
    { uint32_t h_ = host_loader2(); if (h_) { call_dynamic(h_); return; } }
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
    { uint32_t h_ = host_loader2(); if (h_) { call_dynamic(h_); return; } }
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
    { /* 002C82 002c82 lea.l src=EA(absl r=0 d=0 v=4020) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x4020U;
    }
L_002C88: ;
    ITR(0x2C88U);
    { /* 002C88 002c88 lea.l src=EA(absl r=0 d=0 v=b3f8) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xB3F8U;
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
    { /* 002CAA 002caa move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=2ff6) */
        { uint32_t t1 = d0;
        wr32(0x2FF6U, t1);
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
    { /* 002CB2 002cb2 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=2ffe) */
        { uint32_t t1 = d0;
        wr32(0x2FFEU, t1);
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
    { /* 002CBE 002cbe move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=2ffa) */
        { uint32_t t1 = d0;
        wr32(0x2FFAU, t1);
        }
    }
L_002CC4: ;
    ITR(0x2CC4U);
    { /* 002CC4 002cc4 move.b src=EA(d16 r=0 d=14 v=0) dst=EA(absl r=0 d=0 v=3008) */
        { uint32_t t1 = rd8((a0 + 0xEU));
        wr8(0x3008U, t1);
        }
    }
L_002CCC: ;
    ITR(0x2CCCU);
    { /* 002CCC 002ccc move.l src=EA(an r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3012) */
        { uint32_t t1 = a0;
        wr32(0x3012U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002CD2: ;
    ITR(0x2CD2U);
    { /* 002CD2 002cd2 jsr src=EA(absl r=0 d=0 v=2d52) dst=None */
        CALL(fe_002D52, 0x2CD8U);
    }
L_002CD8: ;
    ITR(0x2CD8U);
    { /* 002CD8 002cd8 jsr src=EA(absl r=0 d=0 v=2daa) dst=None */
        CALL(fe_002DAA, 0x2CDEU);
    }
L_002CDE: ;
    ITR(0x2CDEU);
    { /* 002CDE 002cde jsr src=EA(absl r=0 d=0 v=2f92) dst=None */
        CALL(fe_002F92, 0x2CE4U);
    }
L_002CE4: ;
    ITR(0x2CE4U);
    { /* 002CE4 002ce4 jsr src=EA(absl r=0 d=0 v=2e16) dst=None */
        CALL(fe_002E16, 0x2CEAU);
    }
L_002CEA: ;
    ITR(0x2CEAU);
    { /* 002CEA 002cea jsr src=EA(absl r=0 d=0 v=2f72) dst=None */
        CALL(fe_002F72, 0x2CF0U);
    }
L_002CF0: ;
    ITR(0x2CF0U);
    { /* 002CF0 002cf0 move.b src=EA(imm r=0 d=0 v=3d) dst=EA(absl r=0 d=0 v=3004) */
        { uint32_t t1 = 0x3DU;
        wr8(0x3004U, t1);
        }
    }
L_002CF8: ;
    ITR(0x2CF8U);
    { /* 002CF8 002cf8 clr.b src=None dst=EA(absl r=0 d=0 v=3002) */
        wr8(0x3002U, 0);
    }
L_002CFE: ;
    ITR(0x2CFEU);
    { /* 002CFE 002cfe move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b30) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B30U, t1);
        }
    }
L_002D06: ;
    ITR(0x2D06U);
    { /* 002D06 002d06 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b32) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B32U, t1);
        }
    }
L_002D0E: ;
    ITR(0x2D0EU);
    { /* 002D0E 002d0e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b34) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B34U, t1);
        }
    }
L_002D16: ;
    ITR(0x2D16U);
    { /* 002D16 002d16 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b36) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B36U, t1);
        }
    }
L_002D1E: ;
    ITR(0x2D1EU);
    { /* 002D1E 002d1e movea.l src=EA(imm r=0 d=0 v=4020) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x4020U;
    }
L_002D24: ;
    ITR(0x2D24U);
    { /* 002D24 002d24 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x3BA4U;
    }
L_002D28: ;
    ITR(0x2D28U);
    { /* 002D28 002d28 move.l src=EA(an r=3 d=0 v=0) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = a3;
        wr32(0x3B94U, t1);
        }
    }
L_002D2E: ;
    ITR(0x2D2EU);
    { /* 002D2E 002d2e lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x3BA4U;
    }
L_002D32: ;
    ITR(0x2D32U);
    { /* 002D32 002d32 move.l src=EA(an r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = a4;
        wr32(0x3B98U, t1);
        }
    }
L_002D38: ;
    ITR(0x2D38U);
    { /* 002D38 002d38 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x3BA4U;
    }
L_002D3C: ;
    ITR(0x2D3CU);
    { /* 002D3C 002d3c move.l src=EA(an r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = a5;
        wr32(0x3B9CU, t1);
        }
    }
L_002D42: ;
    ITR(0x2D42U);
    { /* 002D42 002d42 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x3BA4U;
    }
L_002D46: ;
    ITR(0x2D46U);
    { /* 002D46 002d46 move.l src=EA(an r=6 d=0 v=0) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = a6;
        wr32(0x3BA0U, t1);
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
    { /* 003016 003016 jsr src=EA(absl r=0 d=0 v=3a48) dst=None */
        CALL(fe_003A48, 0x301CU);
    }
L_00301C: ;
    ITR(0x301CU);
    { /* 00301C 00301c addq.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3002) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3002U;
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
    { /* 00303A 00303a clr.b src=None dst=EA(absl r=0 d=0 v=3002) */
        wr8(0x3002U, 0);
    }
L_003040: ;
    ITR(0x3040U);
    { /* 003040 003040 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3004) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3004U;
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
    { /* 00304E 00304e move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3004) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x3004U, t1);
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
    { /* 003074 003074 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b30) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B30U, t1);
        }
    }
L_00307C: ;
    ITR(0x307CU);
    { /* 00307C 00307c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b32) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B32U, t1);
        }
    }
L_003084: ;
    ITR(0x3084U);
    { /* 003084 003084 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b34) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B34U, t1);
        }
    }
L_00308C: ;
    ITR(0x308CU);
    { /* 00308C 00308c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b36) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B36U, t1);
        }
    }
L_003094: ;
    ITR(0x3094U);
    { /* 003094 003094 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x3BA4U;
    }
L_003098: ;
    ITR(0x3098U);
    { /* 003098 003098 move.l src=EA(an r=3 d=0 v=0) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = a3;
        wr32(0x3B94U, t1);
        }
    }
L_00309E: ;
    ITR(0x309EU);
    { /* 00309E 00309e lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x3BA4U;
    }
L_0030A2: ;
    ITR(0x30A2U);
    { /* 0030A2 0030a2 move.l src=EA(an r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = a4;
        wr32(0x3B98U, t1);
        }
    }
L_0030A8: ;
    ITR(0x30A8U);
    { /* 0030A8 0030a8 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x3BA4U;
    }
L_0030AC: ;
    ITR(0x30ACU);
    { /* 0030AC 0030ac move.l src=EA(an r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = a5;
        wr32(0x3B9CU, t1);
        }
    }
L_0030B2: ;
    ITR(0x30B2U);
    { /* 0030B2 0030b2 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x3BA4U;
    }
L_0030B6: ;
    ITR(0x30B6U);
    { /* 0030B6 0030b6 move.l src=EA(an r=6 d=0 v=0) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = a6;
        wr32(0x3BA0U, t1);
        }
    }
L_0030BC: ;
    ITR(0x30BCU);
    { /* 0030BC 0030bc move.b src=EA(imm r=0 d=0 v=ff) dst=EA(absl r=0 d=0 v=3006) */
        { uint32_t t1 = 0xFFU;
        wr8(0x3006U, t1);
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
    { fe_002F72(); return; }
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
    { /* 0030DC 0030dc movea.l src=EA(absl r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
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
    { /* 00315A 00315a move.l src=EA(idx r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b78) */
        { uint32_t t1 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0x3B78U, t1);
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
    { /* 003176 003176 move.l src=EA(idx r=1 d=4 v=0) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = rd32((a1 + 0x4U + ((uint32_t)(int32_t)(int16_t)d2)));
        wr32(0x3B94U, t1);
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
    { /* 003180 003180 add.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3B94U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_003186: ;
    ITR(0x3186U);
    { /* 003186 003186 subi.l src=EA(imm r=0 d=0 v=2bc) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = 0x2BCU;
        uint32_t t4 = 0x3B94U;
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
    { /* 0031A2 0031a2 move.l src=EA(pcd r=0 d=0 v=3b94) dst=EA(absl r=0 d=0 v=3b10) */
        { uint32_t t1 = rd32(0x3B94U);
        wr32(0x3B10U, t1);
        }
    }
L_0031AA: ;
    ITR(0x31AAU);
    { /* 0031AA 0031aa move.l src=EA(pcd r=0 d=0 v=3b94) dst=EA(absl r=0 d=0 v=3b20) */
        { uint32_t t1 = rd32(0x3B94U);
        wr32(0x3B20U, t1);
        }
    }
L_0031B2: ;
    ITR(0x31B2U);
    { /* 0031B2 0031b2 sub.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3b10) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3B10U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0031B8: ;
    ITR(0x31B8U);
    { /* 0031B8 0031b8 clr.w src=None dst=EA(absl r=0 d=0 v=3b30) */
        wr16(0x3B30U, 0);
    }
L_0031BE: ;
    ITR(0x31BEU);
    { /* 0031BE 0031be bra src=None dst=None cc=0 */
        goto L_0031DC;
    }
L_0031C0: ;
    ITR(0x31C0U);
    { /* 0031C0 0031c0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b30) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B30U, t1);
        }
    }
L_0031C8: ;
    ITR(0x31C8U);
    { /* 0031C8 0031c8 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b10) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B10U, t1);
        }
    }
L_0031D2: ;
    ITR(0x31D2U);
    { /* 0031D2 0031d2 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b20) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B20U, t1);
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
    { /* 0031E0 0031e0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b8c) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x3B8CU, t1);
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
    { /* 003204 003204 move.l src=EA(idx r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b7c) */
        { uint32_t t1 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0x3B7CU, t1);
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
    { /* 003220 003220 move.l src=EA(idx r=1 d=4 v=0) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = rd32((a1 + 0x4U + ((uint32_t)(int32_t)(int16_t)d2)));
        wr32(0x3B98U, t1);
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
    { /* 00322A 00322a add.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3B98U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_003230: ;
    ITR(0x3230U);
    { /* 003230 003230 subi.l src=EA(imm r=0 d=0 v=2bc) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = 0x2BCU;
        uint32_t t4 = 0x3B98U;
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
    { /* 00324C 00324c move.l src=EA(pcd r=0 d=0 v=3b98) dst=EA(absl r=0 d=0 v=3b14) */
        { uint32_t t1 = rd32(0x3B98U);
        wr32(0x3B14U, t1);
        }
    }
L_003254: ;
    ITR(0x3254U);
    { /* 003254 003254 move.l src=EA(pcd r=0 d=0 v=3b98) dst=EA(absl r=0 d=0 v=3b24) */
        { uint32_t t1 = rd32(0x3B98U);
        wr32(0x3B24U, t1);
        }
    }
L_00325C: ;
    ITR(0x325CU);
    { /* 00325C 00325c sub.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3b14) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3B14U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_003262: ;
    ITR(0x3262U);
    { /* 003262 003262 clr.w src=None dst=EA(absl r=0 d=0 v=3b32) */
        wr16(0x3B32U, 0);
    }
L_003268: ;
    ITR(0x3268U);
    { /* 003268 003268 bra src=None dst=None cc=0 */
        goto L_003286;
    }
L_00326A: ;
    ITR(0x326AU);
    { /* 00326A 00326a move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b32) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B32U, t1);
        }
    }
L_003272: ;
    ITR(0x3272U);
    { /* 003272 003272 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b14) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B14U, t1);
        }
    }
L_00327C: ;
    ITR(0x327CU);
    { /* 00327C 00327c move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b24) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B24U, t1);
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
    { /* 00328A 00328a move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b8e) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x3B8EU, t1);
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
    { /* 0032AE 0032ae move.l src=EA(idx r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b80) */
        { uint32_t t1 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0x3B80U, t1);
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
    { /* 0032CA 0032ca move.l src=EA(idx r=1 d=4 v=0) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = rd32((a1 + 0x4U + ((uint32_t)(int32_t)(int16_t)d2)));
        wr32(0x3B9CU, t1);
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
    { /* 0032D4 0032d4 add.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3B9CU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0032DA: ;
    ITR(0x32DAU);
    { /* 0032DA 0032da subi.l src=EA(imm r=0 d=0 v=2bc) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = 0x2BCU;
        uint32_t t4 = 0x3B9CU;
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
    { /* 0032F6 0032f6 move.l src=EA(pcd r=0 d=0 v=3b9c) dst=EA(absl r=0 d=0 v=3b18) */
        { uint32_t t1 = rd32(0x3B9CU);
        wr32(0x3B18U, t1);
        }
    }
L_0032FE: ;
    ITR(0x32FEU);
    { /* 0032FE 0032fe move.l src=EA(pcd r=0 d=0 v=3b9c) dst=EA(absl r=0 d=0 v=3b28) */
        { uint32_t t1 = rd32(0x3B9CU);
        wr32(0x3B28U, t1);
        }
    }
L_003306: ;
    ITR(0x3306U);
    { /* 003306 003306 sub.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3b18) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3B18U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_00330C: ;
    ITR(0x330CU);
    { /* 00330C 00330c clr.w src=None dst=EA(absl r=0 d=0 v=3b34) */
        wr16(0x3B34U, 0);
    }
L_003312: ;
    ITR(0x3312U);
    { /* 003312 003312 bra src=None dst=None cc=0 */
        goto L_003330;
    }
L_003314: ;
    ITR(0x3314U);
    { /* 003314 003314 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b34) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B34U, t1);
        }
    }
L_00331C: ;
    ITR(0x331CU);
    { /* 00331C 00331c move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b18) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B18U, t1);
        }
    }
L_003326: ;
    ITR(0x3326U);
    { /* 003326 003326 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b28) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B28U, t1);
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
    { /* 003334 003334 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b90) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x3B90U, t1);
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
    { /* 003358 003358 move.l src=EA(idx r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b84) */
        { uint32_t t1 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0x3B84U, t1);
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
    { /* 003374 003374 move.l src=EA(idx r=1 d=4 v=0) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = rd32((a1 + 0x4U + ((uint32_t)(int32_t)(int16_t)d2)));
        wr32(0x3BA0U, t1);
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
    { /* 00337E 00337e add.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3BA0U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_003384: ;
    ITR(0x3384U);
    { /* 003384 003384 subi.l src=EA(imm r=0 d=0 v=2bc) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = 0x2BCU;
        uint32_t t4 = 0x3BA0U;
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
    { /* 0033A0 0033a0 move.l src=EA(pcd r=0 d=0 v=3ba0) dst=EA(absl r=0 d=0 v=3b1c) */
        { uint32_t t1 = rd32(0x3BA0U);
        wr32(0x3B1CU, t1);
        }
    }
L_0033A8: ;
    ITR(0x33A8U);
    { /* 0033A8 0033a8 move.l src=EA(pcd r=0 d=0 v=3ba0) dst=EA(absl r=0 d=0 v=3b2c) */
        { uint32_t t1 = rd32(0x3BA0U);
        wr32(0x3B2CU, t1);
        }
    }
L_0033B0: ;
    ITR(0x33B0U);
    { /* 0033B0 0033b0 sub.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3b1c) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x3B1CU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0033B6: ;
    ITR(0x33B6U);
    { /* 0033B6 0033b6 clr.w src=None dst=EA(absl r=0 d=0 v=3b36) */
        wr16(0x3B36U, 0);
    }
L_0033BC: ;
    ITR(0x33BCU);
    { /* 0033BC 0033bc bra src=None dst=None cc=0 */
        goto L_0033DA;
    }
L_0033BE: ;
    ITR(0x33BEU);
    { /* 0033BE 0033be move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b36) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B36U, t1);
        }
    }
L_0033C6: ;
    ITR(0x33C6U);
    { /* 0033C6 0033c6 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b1c) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B1CU, t1);
        }
    }
L_0033D0: ;
    ITR(0x33D0U);
    { /* 0033D0 0033d0 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b2c) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B2CU, t1);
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
    { /* 0033DE 0033de move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b92) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x3B92U, t1);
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
    { /* 00349A 00349a cmp.l src=EA(imm r=0 d=0 v=4020) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4020U;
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
    { /* 0034A2 0034a2 cmp.l src=EA(imm r=0 d=0 v=36f4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x36F4U;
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
    { /* 0034AA 0034aa move.l src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b7c) */
        { uint32_t t1 = d1;
        wr32(0x3B7CU, t1);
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
    { /* 0034B8 0034b8 move.l src=EA(imm r=0 d=0 v=4020) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4020U;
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
    { /* 0034C0 0034c0 move.l src=EA(imm r=0 d=0 v=36f4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x36F4U;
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
    { /* 00368E 00368e move.l src=EA(an r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=37de) */
        { uint32_t t1 = a5;
        wr32(0x37DEU, t1);
        }
    }
L_003694: ;
    ITR(0x3694U);
    { /* 003694 003694 move.l src=EA(pcd r=0 d=0 v=3b9c) dst=EA(absl r=0 d=0 v=37e2) */
        { uint32_t t1 = rd32(0x3B9CU);
        wr32(0x37E2U, t1);
        }
    }
L_00369C: ;
    ITR(0x369CU);
    { /* 00369C 00369c move.l src=EA(pcd r=0 d=0 v=3b18) dst=EA(absl r=0 d=0 v=37e6) */
        { uint32_t t1 = rd32(0x3B18U);
        wr32(0x37E6U, t1);
        }
    }
L_0036A4: ;
    ITR(0x36A4U);
    { /* 0036A4 0036a4 move.l src=EA(pcd r=0 d=0 v=3b28) dst=EA(absl r=0 d=0 v=37ea) */
        { uint32_t t1 = rd32(0x3B28U);
        wr32(0x37EAU, t1);
        }
    }
L_0036AC: ;
    ITR(0x36ACU);
    { /* 0036AC 0036ac move.w src=EA(pcd r=0 d=0 v=3b34) dst=EA(absl r=0 d=0 v=37ee) */
        { uint32_t t1 = rd16(0x3B34U);
        wr16(0x37EEU, t1);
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
    { /* 0036C6 0036c6 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B9CU, t1);
        }
    }
L_0036D0: ;
    ITR(0x36D0U);
    { /* 0036D0 0036d0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b34) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B34U, t1);
        }
    }
L_0036D8: ;
    ITR(0x36D8U);
    { /* 0036D8 0036d8 clr.w src=None dst=EA(absl r=0 d=0 v=3b90) */
        wr16(0x3B90U, 0);
    }
L_0036DE: ;
    ITR(0x36DEU);
    { /* 0036DE 0036de bra src=None dst=None cc=0 */
        goto L_0039C8;
    }
L_0036E2: ;
    ITR(0x36E2U);
    { /* 0036E2 0036e2 cmpi.l src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=37de) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0x37DEU;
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
    { /* 0036F4 0036f4 move.l src=EA(pcd r=0 d=0 v=37e2) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = rd32(0x37E2U);
        wr32(0x3B9CU, t1);
        }
    }
L_0036FC: ;
    ITR(0x36FCU);
    { /* 0036FC 0036fc move.l src=EA(pcd r=0 d=0 v=37e6) dst=EA(absl r=0 d=0 v=3b18) */
        { uint32_t t1 = rd32(0x37E6U);
        wr32(0x3B18U, t1);
        }
    }
L_003704: ;
    ITR(0x3704U);
    { /* 003704 003704 move.l src=EA(pcd r=0 d=0 v=37ea) dst=EA(absl r=0 d=0 v=3b28) */
        { uint32_t t1 = rd32(0x37EAU);
        wr32(0x3B28U, t1);
        }
    }
L_00370C: ;
    ITR(0x370CU);
    { /* 00370C 00370c move.w src=EA(pcd r=0 d=0 v=37ee) dst=EA(absl r=0 d=0 v=3b34) */
        { uint32_t t1 = rd16(0x37EEU);
        wr16(0x3B34U, t1);
        }
    }
L_003714: ;
    ITR(0x3714U);
    { /* 003714 003714 clr.w src=None dst=EA(absl r=0 d=0 v=3b90) */
        wr16(0x3B90U, 0);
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
    { /* 003722 003722 move.l src=EA(an r=6 d=0 v=0) dst=EA(absl r=0 d=0 v=37f2) */
        { uint32_t t1 = a6;
        wr32(0x37F2U, t1);
        }
    }
L_003728: ;
    ITR(0x3728U);
    { /* 003728 003728 move.l src=EA(pcd r=0 d=0 v=3ba0) dst=EA(absl r=0 d=0 v=37f6) */
        { uint32_t t1 = rd32(0x3BA0U);
        wr32(0x37F6U, t1);
        }
    }
L_003730: ;
    ITR(0x3730U);
    { /* 003730 003730 move.l src=EA(pcd r=0 d=0 v=3b1c) dst=EA(absl r=0 d=0 v=37fa) */
        { uint32_t t1 = rd32(0x3B1CU);
        wr32(0x37FAU, t1);
        }
    }
L_003738: ;
    ITR(0x3738U);
    { /* 003738 003738 move.l src=EA(pcd r=0 d=0 v=3b2c) dst=EA(absl r=0 d=0 v=37fe) */
        { uint32_t t1 = rd32(0x3B2CU);
        wr32(0x37FEU, t1);
        }
    }
L_003740: ;
    ITR(0x3740U);
    { /* 003740 003740 move.w src=EA(pcd r=0 d=0 v=3b36) dst=EA(absl r=0 d=0 v=3802) */
        { uint32_t t1 = rd16(0x3B36U);
        wr16(0x3802U, t1);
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
    { /* 00375A 00375a move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3BA0U, t1);
        }
    }
L_003764: ;
    ITR(0x3764U);
    { /* 003764 003764 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b36) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B36U, t1);
        }
    }
L_00376C: ;
    ITR(0x376CU);
    { /* 00376C 00376c clr.w src=None dst=EA(absl r=0 d=0 v=3b92) */
        wr16(0x3B92U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_003772: ;
    ITR(0x3772U);
    { /* 003772 003772 bra src=None dst=None cc=0 */
        goto L_003A46;
    }
L_003776: ;
    ITR(0x3776U);
    { /* 003776 003776 cmpi.l src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=37f2) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0x37F2U;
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
    { /* 003788 003788 move.l src=EA(pcd r=0 d=0 v=37f6) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = rd32(0x37F6U);
        wr32(0x3BA0U, t1);
        }
    }
L_003790: ;
    ITR(0x3790U);
    { /* 003790 003790 move.l src=EA(pcd r=0 d=0 v=37fa) dst=EA(absl r=0 d=0 v=3b1c) */
        { uint32_t t1 = rd32(0x37FAU);
        wr32(0x3B1CU, t1);
        }
    }
L_003798: ;
    ITR(0x3798U);
    { /* 003798 003798 move.l src=EA(pcd r=0 d=0 v=37fe) dst=EA(absl r=0 d=0 v=3b2c) */
        { uint32_t t1 = rd32(0x37FEU);
        wr32(0x3B2CU, t1);
        }
    }
L_0037A0: ;
    ITR(0x37A0U);
    { /* 0037A0 0037a0 move.w src=EA(pcd r=0 d=0 v=3802) dst=EA(absl r=0 d=0 v=3b36) */
        { uint32_t t1 = rd16(0x3802U);
        wr16(0x3B36U, t1);
        }
    }
L_0037A8: ;
    ITR(0x37A8U);
    { /* 0037A8 0037a8 clr.w src=None dst=EA(absl r=0 d=0 v=3b92) */
        wr16(0x3B92U, 0);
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
    { /* 00382A 00382a move.b src=EA(imm r=0 d=0 v=3c) dst=EA(absl r=0 d=0 v=3004) */
        { uint32_t t1 = 0x3CU;
        wr8(0x3004U, t1);
        }
    }
L_003832: ;
    ITR(0x3832U);
    { /* 003832 003832 clr.w src=None dst=EA(absl r=0 d=0 v=3b90) */
        wr16(0x3B90U, 0);
    }
L_003838: ;
    ITR(0x3838U);
    { /* 003838 003838 bra src=None dst=None cc=0 */
        goto L_0039C8;
    }
L_00383C: ;
    ITR(0x383CU);
    { /* 00383C 00383c move.b src=EA(imm r=0 d=0 v=3c) dst=EA(absl r=0 d=0 v=3004) */
        { uint32_t t1 = 0x3CU;
        wr8(0x3004U, t1);
        }
    }
L_003844: ;
    ITR(0x3844U);
    { /* 003844 003844 clr.w src=None dst=EA(absl r=0 d=0 v=3b92) */
        wr16(0x3B92U, 0);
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
    { /* 00394E 00394e tst.w src=None dst=EA(absl r=0 d=0 v=3b90) */
        { uint32_t t = rd16(0x3B90U);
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
    { /* 0039CC 0039cc tst.w src=None dst=EA(absl r=0 d=0 v=3b92) */
        { uint32_t t = rd16(0x3B92U);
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

void fe_003A48(void)
{
    FN_ENTER(0x3A48U);
L_003A48: ;
    ITR(0x3A48U);
    { /* 003A48 003a48 jsr src=EA(absl r=0 d=0 v=384e) dst=None */
        CALL(fe_00384E, 0x3A4EU);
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
    { /* 003A58 003a58 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b30) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3B30U;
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
    { /* 003A6A 003a6a move.l src=EA(pcd r=0 d=0 v=3b20) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = rd32(0x3B20U);
        wr32(0x3B94U, t1);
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
    { /* 003A78 003a78 move.l src=EA(an r=3 d=0 v=0) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = a3;
        wr32(0x3B94U, t1);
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
    { /* 003A84 003a84 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b32) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3B32U;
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
    { /* 003A96 003a96 move.l src=EA(pcd r=0 d=0 v=3b24) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = rd32(0x3B24U);
        wr32(0x3B98U, t1);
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
    { /* 003AA4 003aa4 move.l src=EA(an r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = a4;
        wr32(0x3B98U, t1);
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
    { /* 003AB0 003ab0 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b34) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3B34U;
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
    { /* 003AC2 003ac2 move.l src=EA(pcd r=0 d=0 v=3b28) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = rd32(0x3B28U);
        wr32(0x3B9CU, t1);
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
    { /* 003AD0 003ad0 move.l src=EA(an r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = a5;
        wr32(0x3B9CU, t1);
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
    { /* 003ADC 003adc cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b36) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3B36U;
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
    { /* 003AEE 003aee move.l src=EA(pcd r=0 d=0 v=3b2c) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = rd32(0x3B2CU);
        wr32(0x3BA0U, t1);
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
    { /* 003AFC 003afc move.l src=EA(an r=6 d=0 v=0) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = a6;
        wr32(0x3BA0U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_003B02: ;
    ITR(0x3B02U);
    { /* 003B02 003b02 rts src=None dst=None */
        RTS();
    }
}
