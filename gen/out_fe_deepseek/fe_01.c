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
    { uint32_t h_ = host_depack_hook(); if (h_) { call_dynamic(h_); return; } }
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
    { uint32_t h_ = host_loader2(); if (h_) { call_dynamic(h_); return; } }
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
    { uint32_t h_ = host_loader2(); if (h_) { call_dynamic(h_); return; } }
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
    { uint32_t h_ = host_loader2(); if (h_) { call_dynamic(h_); return; } }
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
    { uint32_t h_ = host_loader2(); if (h_) { call_dynamic(h_); return; } }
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
    { uint32_t h_ = host_loader2(); if (h_) { call_dynamic(h_); return; } }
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
    { uint32_t h_ = host_loader2(); if (h_) { call_dynamic(h_); return; } }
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
    { /* 002D58 002d58 movea.l src=EA(absl r=0 d=0 v=2ffa) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFAU);
    }
L_002D5E: ;
    ITR(0x2D5EU);
    { /* 002D5E 002d5e movea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_002D62: ;
    ITR(0x2D62U);
    { /* 002D62 002d62 adda.l src=EA(absl r=0 d=0 v=2ff6) dst=EA(an r=0 d=0 v=0) */
        a0 += rd32(0x2FF6U);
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
    { /* 002D6E 002d6e movea.l src=EA(absl r=0 d=0 v=2ffe) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFEU);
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
    { /* 002D80 002d80 jsr src=EA(absl r=0 d=0 v=2d8c) dst=None */
        CALL(fe_002D8C, 0x2D86U);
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
    { /* 002DBC 002dbc movea.l src=EA(absl r=0 d=0 v=2ffa) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x2FFAU);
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
    { /* 002DD8 002dd8 adda.l src=EA(absl r=0 d=0 v=2ff6) dst=EA(an r=1 d=0 v=0) */
        a1 += rd32(0x2FF6U);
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
    { /* 002DE8 002de8 movea.l src=EA(absl r=0 d=0 v=2ffe) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x2FFEU);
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

void fe_002F72(void)
{
    FN_ENTER(0x2F72U);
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
    { /* 002F96 002f96 lea.l src=EA(absl r=0 d=0 v=b3fc) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xB3FCU;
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
    { /* 002FB2 002fb2 lea.l src=EA(absl r=0 d=0 v=b3f8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xB3F8U;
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
    { /* 002FC8 002fc8 lea.l src=EA(absl r=0 d=0 v=b3f8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xB3F8U;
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
    { /* 003112 003112 move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3006) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0x3006U, t1);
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
    { /* 00311E 00311e movea.l src=EA(absl r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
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
    { /* 00312C 00312c move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3008) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0x3008U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_003132: ;
    ITR(0x3132U);
    { /* 003132 003132 rts src=None dst=None */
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
    { /* 003462 003462 cmp.l src=EA(imm r=0 d=0 v=4020) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4020U;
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
    { /* 00346A 00346a cmp.l src=EA(imm r=0 d=0 v=36f4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x36F4U;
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
    { /* 003474 003474 move.l src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b78) */
        { uint32_t t1 = d1;
        wr32(0x3B78U, t1);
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
    { /* 003482 003482 move.l src=EA(imm r=0 d=0 v=4020) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4020U;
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
    { /* 00348A 00348a move.l src=EA(imm r=0 d=0 v=36f4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x36F4U;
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
    { /* 0035FA 0035fa move.l src=EA(an r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=37ca) */
        { uint32_t t1 = a4;
        wr32(0x37CAU, t1);
        }
    }
L_003600: ;
    ITR(0x3600U);
    { /* 003600 003600 move.l src=EA(pcd r=0 d=0 v=3b98) dst=EA(absl r=0 d=0 v=37ce) */
        { uint32_t t1 = rd32(0x3B98U);
        wr32(0x37CEU, t1);
        }
    }
L_003608: ;
    ITR(0x3608U);
    { /* 003608 003608 move.l src=EA(pcd r=0 d=0 v=3b14) dst=EA(absl r=0 d=0 v=37d2) */
        { uint32_t t1 = rd32(0x3B14U);
        wr32(0x37D2U, t1);
        }
    }
L_003610: ;
    ITR(0x3610U);
    { /* 003610 003610 move.l src=EA(pcd r=0 d=0 v=3b24) dst=EA(absl r=0 d=0 v=37d6) */
        { uint32_t t1 = rd32(0x3B24U);
        wr32(0x37D6U, t1);
        }
    }
L_003618: ;
    ITR(0x3618U);
    { /* 003618 003618 move.w src=EA(pcd r=0 d=0 v=3b32) dst=EA(absl r=0 d=0 v=37da) */
        { uint32_t t1 = rd16(0x3B32U);
        wr16(0x37DAU, t1);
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
    { /* 003632 003632 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B98U, t1);
        }
    }
L_00363C: ;
    ITR(0x363CU);
    { /* 00363C 00363c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b32) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B32U, t1);
        }
    }
L_003644: ;
    ITR(0x3644U);
    { /* 003644 003644 clr.w src=None dst=EA(absl r=0 d=0 v=3b8e) */
        wr16(0x3B8EU, 0);
    }
L_00364A: ;
    ITR(0x364AU);
    { /* 00364A 00364a bra src=None dst=None cc=0 */
        goto L_00394A;
    }
L_00364E: ;
    ITR(0x364EU);
    { /* 00364E 00364e cmpi.l src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=37ca) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0x37CAU;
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
    { /* 003660 003660 move.l src=EA(pcd r=0 d=0 v=37ce) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = rd32(0x37CEU);
        wr32(0x3B98U, t1);
        }
    }
L_003668: ;
    ITR(0x3668U);
    { /* 003668 003668 move.l src=EA(pcd r=0 d=0 v=37d2) dst=EA(absl r=0 d=0 v=3b14) */
        { uint32_t t1 = rd32(0x37D2U);
        wr32(0x3B14U, t1);
        }
    }
L_003670: ;
    ITR(0x3670U);
    { /* 003670 003670 move.l src=EA(pcd r=0 d=0 v=37d6) dst=EA(absl r=0 d=0 v=3b24) */
        { uint32_t t1 = rd32(0x37D6U);
        wr32(0x3B24U, t1);
        }
    }
L_003678: ;
    ITR(0x3678U);
    { /* 003678 003678 move.w src=EA(pcd r=0 d=0 v=37da) dst=EA(absl r=0 d=0 v=3b32) */
        { uint32_t t1 = rd16(0x37DAU);
        wr16(0x3B32U, t1);
        }
    }
L_003680: ;
    ITR(0x3680U);
    { /* 003680 003680 clr.w src=None dst=EA(absl r=0 d=0 v=3b8e) */
        wr16(0x3B8EU, 0);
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
L_003818: ;
    ITR(0x3818U);
    { /* 003818 003818 move.b src=EA(imm r=0 d=0 v=3c) dst=EA(absl r=0 d=0 v=3004) */
        { uint32_t t1 = 0x3CU;
        wr8(0x3004U, t1);
        }
    }
L_003820: ;
    ITR(0x3820U);
    { /* 003820 003820 clr.w src=None dst=EA(absl r=0 d=0 v=3b8e) */
        wr16(0x3B8EU, 0);
    }
L_003826: ;
    ITR(0x3826U);
    { /* 003826 003826 bra src=None dst=None cc=0 */
        goto L_00394A;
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
L_0038CC: ;
    ITR(0x38CCU);
    { /* 0038CC 0038cc movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x3012U);
    }
L_0038D0: ;
    ITR(0x38D0U);
    { /* 0038D0 0038d0 tst.w src=None dst=EA(absl r=0 d=0 v=3b8e) */
        { uint32_t t = rd16(0x3B8EU);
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
    { /* 0034D0 0034d0 cmp.l src=EA(imm r=0 d=0 v=4020) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4020U;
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
    { /* 0034D8 0034d8 cmp.l src=EA(imm r=0 d=0 v=36f4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x36F4U;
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
    { /* 0034E0 0034e0 move.l src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b80) */
        { uint32_t t1 = d1;
        wr32(0x3B80U, t1);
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
    { /* 0034EE 0034ee move.l src=EA(imm r=0 d=0 v=4020) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4020U;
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
    { /* 0034F6 0034f6 move.l src=EA(imm r=0 d=0 v=36f4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x36F4U;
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
    { /* 003506 003506 cmp.l src=EA(imm r=0 d=0 v=4020) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4020U;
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
    { /* 00350E 00350e cmp.l src=EA(imm r=0 d=0 v=36f4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x36F4U;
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
    { /* 003516 003516 move.l src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3b84) */
        { uint32_t t1 = d1;
        wr32(0x3B84U, t1);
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
    { /* 003524 003524 move.l src=EA(imm r=0 d=0 v=4020) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4020U;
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
    { /* 00352C 00352c move.l src=EA(imm r=0 d=0 v=36f4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x36F4U;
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
L_003566: ;
    ITR(0x3566U);
    { /* 003566 003566 move.l src=EA(an r=3 d=0 v=0) dst=EA(absl r=0 d=0 v=37b6) */
        { uint32_t t1 = a3;
        wr32(0x37B6U, t1);
        }
    }
L_00356C: ;
    ITR(0x356CU);
    { /* 00356C 00356c move.l src=EA(pcd r=0 d=0 v=3b94) dst=EA(absl r=0 d=0 v=37ba) */
        { uint32_t t1 = rd32(0x3B94U);
        wr32(0x37BAU, t1);
        }
    }
L_003574: ;
    ITR(0x3574U);
    { /* 003574 003574 move.l src=EA(pcd r=0 d=0 v=3b10) dst=EA(absl r=0 d=0 v=37be) */
        { uint32_t t1 = rd32(0x3B10U);
        wr32(0x37BEU, t1);
        }
    }
L_00357C: ;
    ITR(0x357CU);
    { /* 00357C 00357c move.l src=EA(pcd r=0 d=0 v=3b20) dst=EA(absl r=0 d=0 v=37c2) */
        { uint32_t t1 = rd32(0x3B20U);
        wr32(0x37C2U, t1);
        }
    }
L_003584: ;
    ITR(0x3584U);
    { /* 003584 003584 move.w src=EA(pcd r=0 d=0 v=3b30) dst=EA(absl r=0 d=0 v=37c6) */
        { uint32_t t1 = rd16(0x3B30U);
        wr16(0x37C6U, t1);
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
    { /* 00359E 00359e move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B94U, t1);
        }
    }
L_0035A8: ;
    ITR(0x35A8U);
    { /* 0035A8 0035a8 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b30) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B30U, t1);
        }
    }
L_0035B0: ;
    ITR(0x35B0U);
    { /* 0035B0 0035b0 clr.w src=None dst=EA(absl r=0 d=0 v=3b8c) */
        wr16(0x3B8CU, 0);
    }
L_0035B6: ;
    ITR(0x35B6U);
    { /* 0035B6 0035b6 bra src=None dst=None cc=0 */
        goto L_0038CC;
    }
L_0035BA: ;
    ITR(0x35BAU);
    { /* 0035BA 0035ba cmpi.l src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=37b6) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0x37B6U;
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
    { /* 0035CC 0035cc move.l src=EA(pcd r=0 d=0 v=37ba) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = rd32(0x37BAU);
        wr32(0x3B94U, t1);
        }
    }
L_0035D4: ;
    ITR(0x35D4U);
    { /* 0035D4 0035d4 move.l src=EA(pcd r=0 d=0 v=37be) dst=EA(absl r=0 d=0 v=3b10) */
        { uint32_t t1 = rd32(0x37BEU);
        wr32(0x3B10U, t1);
        }
    }
L_0035DC: ;
    ITR(0x35DCU);
    { /* 0035DC 0035dc move.l src=EA(pcd r=0 d=0 v=37c2) dst=EA(absl r=0 d=0 v=3b20) */
        { uint32_t t1 = rd32(0x37C2U);
        wr32(0x3B20U, t1);
        }
    }
L_0035E4: ;
    ITR(0x35E4U);
    { /* 0035E4 0035e4 move.w src=EA(pcd r=0 d=0 v=37c6) dst=EA(absl r=0 d=0 v=3b30) */
        { uint32_t t1 = rd16(0x37C6U);
        wr16(0x3B30U, t1);
        }
    }
L_0035EC: ;
    ITR(0x35ECU);
    { /* 0035EC 0035ec clr.w src=None dst=EA(absl r=0 d=0 v=3b8c) */
        wr16(0x3B8CU, 0);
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
    { /* 0035FA 0035fa move.l src=EA(an r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=37ca) */
        { uint32_t t1 = a4;
        wr32(0x37CAU, t1);
        }
    }
L_003600: ;
    ITR(0x3600U);
    { /* 003600 003600 move.l src=EA(pcd r=0 d=0 v=3b98) dst=EA(absl r=0 d=0 v=37ce) */
        { uint32_t t1 = rd32(0x3B98U);
        wr32(0x37CEU, t1);
        }
    }
L_003608: ;
    ITR(0x3608U);
    { /* 003608 003608 move.l src=EA(pcd r=0 d=0 v=3b14) dst=EA(absl r=0 d=0 v=37d2) */
        { uint32_t t1 = rd32(0x3B14U);
        wr32(0x37D2U, t1);
        }
    }
L_003610: ;
    ITR(0x3610U);
    { /* 003610 003610 move.l src=EA(pcd r=0 d=0 v=3b24) dst=EA(absl r=0 d=0 v=37d6) */
        { uint32_t t1 = rd32(0x3B24U);
        wr32(0x37D6U, t1);
        }
    }
L_003618: ;
    ITR(0x3618U);
    { /* 003618 003618 move.w src=EA(pcd r=0 d=0 v=3b32) dst=EA(absl r=0 d=0 v=37da) */
        { uint32_t t1 = rd16(0x3B32U);
        wr16(0x37DAU, t1);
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
    { /* 003632 003632 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B98U, t1);
        }
    }
L_00363C: ;
    ITR(0x363CU);
    { /* 00363C 00363c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b32) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B32U, t1);
        }
    }
L_003644: ;
    ITR(0x3644U);
    { /* 003644 003644 clr.w src=None dst=EA(absl r=0 d=0 v=3b8e) */
        wr16(0x3B8EU, 0);
    }
L_00364A: ;
    ITR(0x364AU);
    { /* 00364A 00364a bra src=None dst=None cc=0 */
        goto L_00394A;
    }
L_00364E: ;
    ITR(0x364EU);
    { /* 00364E 00364e cmpi.l src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=37ca) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0x37CAU;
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
    { /* 003660 003660 move.l src=EA(pcd r=0 d=0 v=37ce) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = rd32(0x37CEU);
        wr32(0x3B98U, t1);
        }
    }
L_003668: ;
    ITR(0x3668U);
    { /* 003668 003668 move.l src=EA(pcd r=0 d=0 v=37d2) dst=EA(absl r=0 d=0 v=3b14) */
        { uint32_t t1 = rd32(0x37D2U);
        wr32(0x3B14U, t1);
        }
    }
L_003670: ;
    ITR(0x3670U);
    { /* 003670 003670 move.l src=EA(pcd r=0 d=0 v=37d6) dst=EA(absl r=0 d=0 v=3b24) */
        { uint32_t t1 = rd32(0x37D6U);
        wr32(0x3B24U, t1);
        }
    }
L_003678: ;
    ITR(0x3678U);
    { /* 003678 003678 move.w src=EA(pcd r=0 d=0 v=37da) dst=EA(absl r=0 d=0 v=3b32) */
        { uint32_t t1 = rd16(0x37DAU);
        wr16(0x3B32U, t1);
        }
    }
L_003680: ;
    ITR(0x3680U);
    { /* 003680 003680 clr.w src=None dst=EA(absl r=0 d=0 v=3b8e) */
        wr16(0x3B8EU, 0);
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
L_003806: ;
    ITR(0x3806U);
    { /* 003806 003806 move.b src=EA(imm r=0 d=0 v=3c) dst=EA(absl r=0 d=0 v=3004) */
        { uint32_t t1 = 0x3CU;
        wr8(0x3004U, t1);
        }
    }
L_00380E: ;
    ITR(0x380EU);
    { /* 00380E 00380e clr.w src=None dst=EA(absl r=0 d=0 v=3b8c) */
        wr16(0x3B8CU, 0);
    }
L_003814: ;
    ITR(0x3814U);
    { /* 003814 003814 bra src=None dst=None cc=0 */
        goto L_0038CC;
    }
L_003818: ;
    ITR(0x3818U);
    { /* 003818 003818 move.b src=EA(imm r=0 d=0 v=3c) dst=EA(absl r=0 d=0 v=3004) */
        { uint32_t t1 = 0x3CU;
        wr8(0x3004U, t1);
        }
    }
L_003820: ;
    ITR(0x3820U);
    { /* 003820 003820 clr.w src=None dst=EA(absl r=0 d=0 v=3b8e) */
        wr16(0x3B8EU, 0);
    }
L_003826: ;
    ITR(0x3826U);
    { /* 003826 003826 bra src=None dst=None cc=0 */
        goto L_00394A;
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
L_00384E: ;
    ITR(0x384EU);
    { /* 00384E 00384e movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x3012U);
    }
L_003852: ;
    ITR(0x3852U);
    { /* 003852 003852 tst.w src=None dst=EA(absl r=0 d=0 v=3b8c) */
        { uint32_t t = rd16(0x3B8CU);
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
        if (COND_7) { BUDGET_CHECK(0x3566U); goto L_003566; }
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
        if (COND_7) { BUDGET_CHECK(0x3806U); goto L_003806; }
    }
L_0038CC: ;
    ITR(0x38CCU);
    { /* 0038CC 0038cc movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x3012U);
    }
L_0038D0: ;
    ITR(0x38D0U);
    { /* 0038D0 0038d0 tst.w src=None dst=EA(absl r=0 d=0 v=3b8e) */
        { uint32_t t = rd16(0x3B8EU);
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
