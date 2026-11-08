/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "fe.h"

void fe_0000AC(void)
{
    FN_ENTER(0xACU);
L_0000AC: ;
    ITR(0xACU, 20);
    { /* 0000AC 0000ac rte src=None dst=None */
        RTE();
    }
}

void fe_000504(void)
{
    FN_ENTER(0x504U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x4C8U: goto L_0004C8;
        case 0x4CCU: goto L_0004CC;
        case 0x4D0U: goto L_0004D0;
        case 0x4D2U: goto L_0004D2;
        case 0x4D4U: goto L_0004D4;
        case 0x4D8U: goto L_0004D8;
        case 0x4DAU: goto L_0004DA;
        case 0x4DEU: goto L_0004DE;
        case 0x4E2U: goto L_0004E2;
        case 0x4E6U: goto L_0004E6;
        case 0x4E8U: goto L_0004E8;
        case 0x4ECU: goto L_0004EC;
        case 0x4F0U: goto L_0004F0;
        case 0x4F2U: goto L_0004F2;
        case 0x4F6U: goto L_0004F6;
        case 0x4FCU: goto L_0004FC;
        case 0x500U: goto L_000500;
        case 0x50AU: goto L_00050A;
        case 0x50CU: goto L_00050C;
        case 0x510U: goto L_000510;
        case 0x512U: goto L_000512;
        case 0x514U: goto L_000514;
        case 0x518U: goto L_000518;
        case 0x51AU: goto L_00051A;
        case 0x51CU: goto L_00051C;
        case 0x51EU: goto L_00051E;
        case 0x522U: goto L_000522;
        case 0x524U: goto L_000524;
        case 0x528U: goto L_000528;
        case 0x52AU: goto L_00052A;
        case 0x52CU: goto L_00052C;
        case 0x530U: goto L_000530;
        case 0x532U: goto L_000532;
        case 0x534U: goto L_000534;
        case 0x538U: goto L_000538;
        case 0x53AU: goto L_00053A;
        case 0x53CU: goto L_00053C;
        case 0x540U: goto L_000540;
        case 0x542U: goto L_000542;
        case 0x544U: goto L_000544;
        case 0x548U: goto L_000548;
        case 0x54AU: goto L_00054A;
        case 0x54CU: goto L_00054C;
        case 0x550U: goto L_000550;
        default: break; } }
    goto L_000504;
L_0004C8: ;
    ITR(0x4C8U, 12);
    { /* 0004C8 0004c8 move.w src=EA(d16 r=6 d=-24 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE8U));
        SETW(d0, t1);
        }
    }
L_0004CC: ;
    ITR(0x4CCU, 12);
    { /* 0004CC 0004cc move.w src=EA(d16 r=6 d=-30 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE2U));
        SETW(d1, t1);
        }
    }
L_0004D0: ;
    ITR(0x4D0U, 4);
    { /* 0004D0 0004d0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0004D2: ;
    ITR(0x4D2U, 4);
    { /* 0004D2 0004d2 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0004D4: ;
    ITR(0x4D4U, 12);
    { /* 0004D4 0004d4 cmp.w src=EA(d16 r=6 d=-18 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFEEU));
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0004D8: ;
    ITR(0x4D8U, 8);
    { /* 0004D8 0004d8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0004DE;
    }
L_0004DA: ;
    ITR(0x4DAU, 12);
    { /* 0004DA 0004da move.w src=EA(d16 r=6 d=-18 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFEEU));
        SETW(d1, t1);
        }
    }
L_0004DE: ;
    ITR(0x4DEU, 12);
    { /* 0004DE 0004de move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=-20 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0xFFFFFFECU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0004E2: ;
    ITR(0x4E2U, 18);
    { /* 0004E2 0004e2 bsr src=None dst=None cc=1 */
        CALL(fe_000552, 0x4E6U);
    }
L_0004E6: ;
    ITR(0x4E6U, 8);
    { /* 0004E6 0004e6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00051A;
    }
L_0004E8: ;
    ITR(0x4E8U, 12);
    { /* 0004E8 0004e8 move.w src=EA(d16 r=6 d=-18 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFEEU));
        SETW(d0, t1);
        }
    }
L_0004EC: ;
    ITR(0x4ECU, 12);
    { /* 0004EC 0004ec sub.w src=EA(d16 r=6 d=-20 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFECU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0004F0: ;
    ITR(0x4F0U, 8);
    { /* 0004F0 0004f0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00051A;
    }
L_0004F2: ;
    ITR(0x4F2U, 12);
    { /* 0004F2 0004f2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=-18 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0xFFFFFFEEU), t1);
        }
    }
L_0004F6: ;
    ITR(0x4F6U, 16);
    { /* 0004F6 0004f6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=-24 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a6 + 0xFFFFFFE8U), t1);
        }
    }
L_0004FC: ;
    ITR(0x4FCU, 12);
    { /* 0004FC 0004fc move.w src=EA(d16 r=6 d=-16 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFF0U));
        SETW(d0, t1);
        }
    }
L_000500: ;
    ITR(0x500U, 16);
    { /* 000500 000500 add.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=-26 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a6 + 0xFFFFFFE6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_000504: ;
    ITR(0x504U, 16);
    { /* 000504 000504 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=6 d=-7 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a6 + 0xFFFFFFF9U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00050A: ;
    ITR(0x50AU, 10);
    { /* 00050A 00050a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x4C8U); goto L_0004C8; }
    }
L_00050C: ;
    ITR(0x50CU, 12);
    { /* 00050C 00050c move.w src=EA(d16 r=6 d=-20 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFECU));
        SETW(d0, t1);
        }
    }
L_000510: ;
    ITR(0x510U, 24);
    { /* 000510 000510 lsl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d0, 8, 32);
        d0 = t1;
        }
    }
L_000512: ;
    ITR(0x512U, 6);
    { /* 000512 000512 add.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_000514: ;
    ITR(0x514U, 24);
    { /* 000514 000514 add.l src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=-12 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = (a6 + 0xFFFFFFF4U);
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_000518: ;
    ITR(0x518U, 10);
    { /* 000518 000518 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4C8U); goto L_0004C8; }
    }
L_00051A: ;
    ITR(0x51AU, 4);
    { /* 00051A 00051a move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d0;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00051C: ;
    ITR(0x51CU, 8);
    { /* 00051C 00051c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000544;
    }
L_00051E: ;
    ITR(0x51EU, 8);
    { /* 00051E 00051e andi.b src=EA(imm r=0 d=0 v=58) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x58U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_000522: ;
    ITR(0x522U, 4);
    { /* 000522 000522 moveq.l src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x1CU;
    }
L_000524: ;
    ITR(0x524U, 8);
    { /* 000524 000524 cmp.b src=EA(imm r=0 d=0 v=40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000528: ;
    ITR(0x528U, 8);
    { /* 000528 000528 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000544;
    }
L_00052A: ;
    ITR(0x52AU, 4);
    { /* 00052A 00052a moveq.l src=EA(imm r=0 d=0 v=19) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x19U;
    }
L_00052C: ;
    ITR(0x52CU, 8);
    { /* 00052C 00052c cmp.b src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000530: ;
    ITR(0x530U, 8);
    { /* 000530 000530 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000544;
    }
L_000532: ;
    ITR(0x532U, 4);
    { /* 000532 000532 moveq.l src=EA(imm r=0 d=0 v=18) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x18U;
    }
L_000534: ;
    ITR(0x534U, 8);
    { /* 000534 000534 cmp.b src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000538: ;
    ITR(0x538U, 8);
    { /* 000538 000538 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000544;
    }
L_00053A: ;
    ITR(0x53AU, 4);
    { /* 00053A 00053a moveq.l src=EA(imm r=0 d=0 v=15) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x15U;
    }
L_00053C: ;
    ITR(0x53CU, 8);
    { /* 00053C 00053c cmp.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000540: ;
    ITR(0x540U, 8);
    { /* 000540 000540 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000544;
    }
L_000542: ;
    ITR(0x542U, 4);
    { /* 000542 000542 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_000544: ;
    ITR(0x544U, 18);
    { /* 000544 000544 bsr src=None dst=None cc=1 */
        CALL(fe_00081C, 0x548U);
    }
L_000548: ;
    ITR(0x548U, 12);
    { /* 000548 000548 unlk src=None dst=EA(an r=6 d=0 v=0) */
        a7 = a6; a6 = POP32();
    }
L_00054A: ;
    ITR(0x54AU, 4);
    { /* 00054A 00054a move.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d1;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00054C: ;
    ITR(0x54CU, 60);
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
    ITR(0x550U, 16);
    { /* 000550 000550 rts src=None dst=None */
        RTS();
    }
}

void fe_000552(void)
{
    FN_ENTER(0x552U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x556U: goto L_000556;
        case 0x55AU: goto L_00055A;
        case 0x55CU: goto L_00055C;
        case 0x560U: goto L_000560;
        case 0x562U: goto L_000562;
        case 0x566U: goto L_000566;
        case 0x56AU: goto L_00056A;
        case 0x56CU: goto L_00056C;
        case 0x570U: goto L_000570;
        case 0x574U: goto L_000574;
        case 0x578U: goto L_000578;
        case 0x57CU: goto L_00057C;
        case 0x580U: goto L_000580;
        case 0x582U: goto L_000582;
        case 0x584U: goto L_000584;
        case 0x588U: goto L_000588;
        case 0x58CU: goto L_00058C;
        case 0x58EU: goto L_00058E;
        default: break; } }
L_000552: ;
    ITR(0x552U, 18);
    { /* 000552 000552 bsr src=None dst=None cc=1 */
        CALL(fe_000854, 0x556U);
    }
L_000556: ;
    ITR(0x556U, 8);
    { /* 000556 000556 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d3, t1);
        }
    }
L_00055A: ;
    ITR(0x55AU, 10);
    { /* 00055A 00055a bra src=None dst=None cc=0 */
        goto L_000566;
    }
L_00055C: ;
    ITR(0x55CU, 8);
    { /* 00055C 00055c cmp.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000560: ;
    ITR(0x560U, 8);
    { /* 000560 000560 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_000570;
    }
L_000562: ;
    ITR(0x562U, 18);
    { /* 000562 000562 bsr src=None dst=None cc=1 */
        CALL(fe_0007D4, 0x566U);
    }
L_000566: ;
    ITR(0x566U, 12);
    { /* 000566 000566 move.w src=EA(d16 r=6 d=-26 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE6U));
        SETW(d0, t1);
        }
    }
L_00056A: ;
    ITR(0x56AU, 8);
    { /* 00056A 00056a lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_00056C: ;
    ITR(0x56CU, 18);
    { /* 00056C 00056c bsr src=None dst=None cc=1 */
        CALL(fe_0007B8, 0x570U);
    }
L_000570: ;
    ITR(0x570U, 16);
    { /* 000570 000570 movea.l src=EA(d16 r=6 d=-12 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a6 + 0xFFFFFFF4U));
    }
L_000574: ;
    ITR(0x574U, 12);
    { /* 000574 000574 move.w src=EA(d16 r=6 d=-24 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE8U));
        SETW(d1, t1);
        }
    }
L_000578: ;
    ITR(0x578U, 12);
    { /* 000578 000578 move.w src=EA(d16 r=6 d=-20 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFECU));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00057C: ;
    ITR(0x57CU, 18);
    { /* 00057C 00057c bsr src=None dst=None cc=1 */
        CALL(fe_000590, 0x580U);
    }
L_000580: ;
    ITR(0x580U, 4);
    { /* 000580 000580 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000582: ;
    ITR(0x582U, 8);
    { /* 000582 000582 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00058E;
    }
L_000584: ;
    ITR(0x584U, 8);
    { /* 000584 000584 cmp.b src=EA(imm r=0 d=0 v=40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000588: ;
    ITR(0x588U, 10);
    { /* 000588 000588 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=7 */
        {
        if (!(COND_7)) {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x55CU); goto L_00055C; }
        }
        }
    }
L_00058C: ;
    ITR(0x58CU, 4);
    { /* 00058C 00058c tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00058E: ;
    ITR(0x58EU, 16);
    { /* 00058E 00058e rts src=None dst=None */
        RTS();
    }
}

void fe_000590(void)
{
    FN_ENTER(0x590U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x594U: goto L_000594;
        case 0x596U: goto L_000596;
        case 0x59AU: goto L_00059A;
        case 0x59EU: goto L_00059E;
        case 0x5A4U: goto L_0005A4;
        case 0x5AAU: goto L_0005AA;
        case 0x5B0U: goto L_0005B0;
        case 0x5B2U: goto L_0005B2;
        case 0x5B4U: goto L_0005B4;
        case 0x5B8U: goto L_0005B8;
        case 0x5BAU: goto L_0005BA;
        case 0x5BCU: goto L_0005BC;
        case 0x5BEU: goto L_0005BE;
        case 0x5C0U: goto L_0005C0;
        case 0x5C6U: goto L_0005C6;
        case 0x5CAU: goto L_0005CA;
        case 0x5CEU: goto L_0005CE;
        case 0x5D4U: goto L_0005D4;
        case 0x5D8U: goto L_0005D8;
        case 0x5DEU: goto L_0005DE;
        case 0x5E0U: goto L_0005E0;
        case 0x5E2U: goto L_0005E2;
        case 0x5E4U: goto L_0005E4;
        case 0x5EAU: goto L_0005EA;
        case 0x5F0U: goto L_0005F0;
        case 0x5F6U: goto L_0005F6;
        case 0x5FAU: goto L_0005FA;
        case 0x5FCU: goto L_0005FC;
        case 0x600U: goto L_000600;
        case 0x606U: goto L_000606;
        case 0x60AU: goto L_00060A;
        case 0x60EU: goto L_00060E;
        case 0x610U: goto L_000610;
        case 0x614U: goto L_000614;
        case 0x618U: goto L_000618;
        case 0x61AU: goto L_00061A;
        case 0x61EU: goto L_00061E;
        case 0x620U: goto L_000620;
        case 0x622U: goto L_000622;
        case 0x626U: goto L_000626;
        case 0x62CU: goto L_00062C;
        case 0x632U: goto L_000632;
        case 0x638U: goto L_000638;
        case 0x63AU: goto L_00063A;
        case 0x640U: goto L_000640;
        case 0x642U: goto L_000642;
        case 0x644U: goto L_000644;
        case 0x648U: goto L_000648;
        case 0x64EU: goto L_00064E;
        case 0x652U: goto L_000652;
        case 0x658U: goto L_000658;
        case 0x65AU: goto L_00065A;
        case 0x65EU: goto L_00065E;
        case 0x660U: goto L_000660;
        case 0x664U: goto L_000664;
        case 0x666U: goto L_000666;
        case 0x66AU: goto L_00066A;
        case 0x66EU: goto L_00066E;
        case 0x670U: goto L_000670;
        case 0x674U: goto L_000674;
        case 0x67AU: goto L_00067A;
        case 0x680U: goto L_000680;
        case 0x682U: goto L_000682;
        case 0x684U: goto L_000684;
        case 0x686U: goto L_000686;
        case 0x68AU: goto L_00068A;
        case 0x68CU: goto L_00068C;
        case 0x68EU: goto L_00068E;
        case 0x692U: goto L_000692;
        case 0x696U: goto L_000696;
        case 0x698U: goto L_000698;
        case 0x69CU: goto L_00069C;
        case 0x69EU: goto L_00069E;
        case 0x6A0U: goto L_0006A0;
        case 0x6A2U: goto L_0006A2;
        default: break; } }
L_000590: ;
    ITR(0x590U, 12);
    { /* 000590 000590 tst.b src=None dst=EA(d16 r=6 d=-7 v=0) */
        { uint32_t t = rd8((a6 + 0xFFFFFFF9U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_000594: ;
    ITR(0x594U, 8);
    { /* 000594 000594 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00059A;
    }
L_000596: ;
    ITR(0x596U, 10);
    { /* 000596 000596 bra src=None dst=None cc=0 */
        goto L_000622;
    }
L_00059A: ;
    ITR(0x59AU, 18);
    { /* 00059A 00059a bsr src=None dst=None cc=1 */
        CALL(fe_000798, 0x59EU);
    }
L_00059E: ;
    ITR(0x59EU, 16);
    { /* 00059E 00059e move.w src=EA(imm r=0 d=0 v=90) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x90U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_0005A4: ;
    ITR(0x5A4U, 16);
    { /* 0005A4 0005a4 move.w src=EA(imm r=0 d=0 v=190) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x190U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_0005AA: ;
    ITR(0x5AAU, 16);
    { /* 0005AA 0005aa move.w src=EA(imm r=0 d=0 v=90) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x90U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_0005B0: ;
    ITR(0x5B0U, 4);
    { /* 0005B0 0005b0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0005B2: ;
    ITR(0x5B2U, 4);
    { /* 0005B2 0005b2 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0005B4: ;
    ITR(0x5B4U, 18);
    { /* 0005B4 0005b4 bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x5B8U);
    }
L_0005B8: ;
    ITR(0x5B8U, 24);
    { /* 0005B8 0005b8 lsl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d0, 8, 32);
        d0 = t1;
        }
    }
L_0005BA: ;
    ITR(0x5BAU, 6);
    { /* 0005BA 0005ba add.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0005BC: ;
    ITR(0x5BCU, 4);
    { /* 0005BC 0005bc movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_0005BE: ;
    ITR(0x5BEU, 6);
    { /* 0005BE 0005be adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += d0;
    }
L_0005C0: ;
    ITR(0x5C0U, 16);
    { /* 0005C0 0005c0 move.w src=EA(imm r=0 d=0 v=80) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x80U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_0005C6: ;
    ITR(0x5C6U, 8);
    { /* 0005C6 0005c6 move.w src=EA(imm r=0 d=0 v=90) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x90U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0005CA: ;
    ITR(0x5CAU, 18);
    { /* 0005CA 0005ca bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x5CEU);
    }
L_0005CE: ;
    ITR(0x5CEU, 12);
    { /* 0005CE 0005ce move.l src=EA(imm r=0 d=0 v=40000) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40000U;
        d0 = t1;
        }
    }
L_0005D4: ;
    ITR(0x5D4U, 24);
    { /* 0005D4 0005d4 clr.l src=None dst=EA(d16 r=6 d=-4 v=0) */
        wr32((a6 + 0xFFFFFFFCU), 0);
    }
L_0005D8: ;
    ITR(0x5D8U, 16);
    { /* 0005D8 0005d8 btst.b src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=fffffa01) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0xFFFFFA01U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0005DE: ;
    ITR(0x5DEU, 8);
    { /* 0005DE 0005de bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000600;
    }
L_0005E0: ;
    ITR(0x5E0U, 8);
    { /* 0005E0 0005e0 subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0005E2: ;
    ITR(0x5E2U, 8);
    { /* 0005E2 0005e2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00061A;
    }
L_0005E4: ;
    ITR(0x5E4U, 20);
    { /* 0005E4 0005e4 move.b src=EA(absw r=0 d=0 v=ffff8609) dst=EA(d16 r=6 d=-3 v=0) */
        { uint32_t t1 = rd8(0xFFFF8609U);
        wr8((a6 + 0xFFFFFFFDU), t1);
        }
    }
L_0005EA: ;
    ITR(0x5EAU, 20);
    { /* 0005EA 0005ea move.b src=EA(absw r=0 d=0 v=ffff860b) dst=EA(d16 r=6 d=-2 v=0) */
        { uint32_t t1 = rd8(0xFFFF860BU);
        wr8((a6 + 0xFFFFFFFEU), t1);
        }
    }
L_0005F0: ;
    ITR(0x5F0U, 20);
    { /* 0005F0 0005f0 move.b src=EA(absw r=0 d=0 v=ffff860d) dst=EA(d16 r=6 d=-1 v=0) */
        { uint32_t t1 = rd8(0xFFFF860DU);
        wr8((a6 + 0xFFFFFFFFU), t1);
        }
    }
L_0005F6: ;
    ITR(0x5F6U, 18);
    { /* 0005F6 0005f6 cmpa.l src=EA(d16 r=6 d=-4 v=0) dst=EA(an r=1 d=0 v=0) */
        { uint32_t t1 = rd32((a6 + 0xFFFFFFFCU)); uint32_t t2 = a1; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0005FA: ;
    ITR(0x5FAU, 10);
    { /* 0005FA 0005fa bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x5D8U); goto L_0005D8; }
    }
L_0005FC: ;
    ITR(0x5FCU, 18);
    { /* 0005FC 0005fc bsr src=None dst=None cc=1 */
        CALL(fe_0008E0, 0x600U);
    }
L_000600: ;
    ITR(0x600U, 16);
    { /* 000600 000600 move.w src=EA(imm r=0 d=0 v=90) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x90U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_000606: ;
    ITR(0x606U, 12);
    { /* 000606 000606 move.w src=EA(absw r=0 d=0 v=ffff8606) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xFFFF8606U);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00060A: ;
    ITR(0x60AU, 10);
    { /* 00060A 00060a btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_00060E: ;
    ITR(0x60EU, 8);
    { /* 00060E 00060e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00061E;
    }
L_000610: ;
    ITR(0x610U, 18);
    { /* 000610 000610 bsr src=None dst=None cc=1 */
        CALL(fe_0008FE, 0x614U);
    }
L_000614: ;
    ITR(0x614U, 8);
    { /* 000614 000614 andi.b src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_000618: ;
    ITR(0x618U, 16);
    { /* 000618 000618 rts src=None dst=None */
        RTS();
    }
L_00061A: ;
    ITR(0x61AU, 18);
    { /* 00061A 00061a bsr src=None dst=None cc=1 */
        CALL(fe_0008E0, 0x61EU);
    }
L_00061E: ;
    ITR(0x61EU, 4);
    { /* 00061E 00061e moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000620: ;
    ITR(0x620U, 16);
    { /* 000620 000620 rts src=None dst=None */
        RTS();
    }
L_000622: ;
    ITR(0x622U, 18);
    { /* 000622 000622 bsr src=None dst=None cc=1 */
        CALL(fe_000798, 0x626U);
    }
L_000626: ;
    ITR(0x626U, 16);
    { /* 000626 000626 move.w src=EA(imm r=0 d=0 v=190) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x190U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_00062C: ;
    ITR(0x62CU, 16);
    { /* 00062C 00062c move.w src=EA(imm r=0 d=0 v=90) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x90U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_000632: ;
    ITR(0x632U, 16);
    { /* 000632 000632 move.w src=EA(imm r=0 d=0 v=190) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x190U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_000638: ;
    ITR(0x638U, 4);
    { /* 000638 000638 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_00063A: ;
    ITR(0x63AU, 16);
    { /* 00063A 00063a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=-7 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0xFFFFFFF9U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000640: ;
    ITR(0x640U, 8);
    { /* 000640 000640 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000644;
    }
L_000642: ;
    ITR(0x642U, 4);
    { /* 000642 000642 moveq.l src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1FU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000644: ;
    ITR(0x644U, 18);
    { /* 000644 000644 bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x648U);
    }
L_000648: ;
    ITR(0x648U, 16);
    { /* 000648 000648 move.w src=EA(imm r=0 d=0 v=180) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x180U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_00064E: ;
    ITR(0x64EU, 8);
    { /* 00064E 00064e move.w src=EA(imm r=0 d=0 v=a0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xA0U;
        SETW(d0, t1);
        }
    }
L_000652: ;
    ITR(0x652U, 16);
    { /* 000652 000652 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=-7 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0xFFFFFFF9U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_000658: ;
    ITR(0x658U, 8);
    { /* 000658 000658 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_000670;
    }
L_00065A: ;
    ITR(0x65AU, 18);
    { /* 00065A 00065a bsr src=None dst=None cc=1 */
        CALL(fe_00087A, 0x65EU);
    }
L_00065E: ;
    ITR(0x65EU, 4);
    { /* 00065E 00065e move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_000660: ;
    ITR(0x660U, 12);
    { /* 000660 000660 move.w src=EA(d16 r=6 d=-26 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE6U));
        SETW(d0, t1);
        }
    }
L_000664: ;
    ITR(0x664U, 8);
    { /* 000664 000664 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_000666: ;
    ITR(0x666U, 18);
    { /* 000666 000666 bsr src=None dst=None cc=1 */
        CALL(fe_0006A4, 0x66AU);
    }
L_00066A: ;
    ITR(0x66AU, 8);
    { /* 00066A 00066a move.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        SETW(d0, t1);
        }
    }
L_00066E: ;
    ITR(0x66EU, 4);
    { /* 00066E 00066e moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_000670: ;
    ITR(0x670U, 18);
    { /* 000670 000670 bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x674U);
    }
L_000674: ;
    ITR(0x674U, 12);
    { /* 000674 000674 move.l src=EA(imm r=0 d=0 v=40000) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40000U;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00067A: ;
    ITR(0x67AU, 16);
    { /* 00067A 00067a btst.b src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=fffffa01) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0xFFFFFA01U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_000680: ;
    ITR(0x680U, 8);
    { /* 000680 000680 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00068E;
    }
L_000682: ;
    ITR(0x682U, 8);
    { /* 000682 000682 subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_000684: ;
    ITR(0x684U, 10);
    { /* 000684 000684 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x67AU); goto L_00067A; }
    }
L_000686: ;
    ITR(0x686U, 18);
    { /* 000686 000686 bsr src=None dst=None cc=1 */
        CALL(fe_0008E0, 0x68AU);
    }
L_00068A: ;
    ITR(0x68AU, 4);
    { /* 00068A 00068a moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00068C: ;
    ITR(0x68CU, 16);
    { /* 00068C 00068c rts src=None dst=None */
        RTS();
    }
L_00068E: ;
    ITR(0x68EU, 18);
    { /* 00068E 00068e bsr src=None dst=None cc=1 */
        CALL(fe_0008F6, 0x692U);
    }
L_000692: ;
    ITR(0x692U, 8);
    { /* 000692 000692 andi.b src=EA(imm r=0 d=0 v=5c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5CU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_000696: ;
    ITR(0x696U, 8);
    { /* 000696 000696 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0006A2;
    }
L_000698: ;
    ITR(0x698U, 8);
    { /* 000698 000698 lea.l src=EA(d16 r=0 d=512 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x200U);
    }
L_00069C: ;
    ITR(0x69CU, 4);
    { /* 00069C 00069c addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_00069E: ;
    ITR(0x69EU, 4);
    { /* 00069E 00069e subq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_0006A0: ;
    ITR(0x6A0U, 10);
    { /* 0006A0 0006a0 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x622U); goto L_000622; }
    }
L_0006A2: ;
    ITR(0x6A2U, 16);
    { /* 0006A2 0006a2 rts src=None dst=None */
        RTS();
    }
}

void fe_000734(void)
{
    FN_ENTER(0x734U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x736U: goto L_000736;
        case 0x738U: goto L_000738;
        case 0x73AU: goto L_00073A;
        default: break; } }
L_000734: ;
    ITR(0x734U, 8);
    { /* 000734 000734 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_000736: ;
    ITR(0x736U, 8);
    { /* 000736 000736 subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d1 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_000738: ;
    ITR(0x738U, 10);
    { /* 000738 000738 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x734U); goto L_000734; }
    }
L_00073A: ;
    ITR(0x73AU, 16);
    { /* 00073A 00073a rts src=None dst=None */
        RTS();
    }
}

void fe_00073C(void)
{
    FN_ENTER(0x73CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x740U: goto L_000740;
        case 0x744U: goto L_000744;
        case 0x748U: goto L_000748;
        case 0x74CU: goto L_00074C;
        case 0x750U: goto L_000750;
        case 0x754U: goto L_000754;
        case 0x758U: goto L_000758;
        default: break; } }
L_00073C: ;
    ITR(0x73CU, 8);
    { /* 00073C 00073c move.w src=EA(imm r=0 d=0 v=a9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xA9U;
        SETW(d0, t1);
        }
    }
L_000740: ;
    ITR(0x740U, 12);
    { /* 000740 000740 move.b src=EA(imm r=0 d=0 v=6d) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x6DU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_000744: ;
    ITR(0x744U, 12);
    { /* 000744 000744 move.b src=EA(imm r=0 d=0 v=b6) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xB6U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_000748: ;
    ITR(0x748U, 12);
    { /* 000748 000748 move.b src=EA(imm r=0 d=0 v=db) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xDBU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_00074C: ;
    ITR(0x74CU, 10);
    { /* 00074C 00074c dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x740U); goto L_000740; }
        }
    }
L_000750: ;
    ITR(0x750U, 12);
    { /* 000750 000750 move.b src=EA(imm r=0 d=0 v=6d) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x6DU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_000754: ;
    ITR(0x754U, 12);
    { /* 000754 000754 move.b src=EA(imm r=0 d=0 v=b6) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xB6U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_000758: ;
    ITR(0x758U, 16);
    { /* 000758 000758 rts src=None dst=None */
        RTS();
    }
}

void fe_000798(void)
{
    FN_ENTER(0x798U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x79AU: goto L_00079A;
        case 0x79EU: goto L_00079E;
        case 0x7A0U: goto L_0007A0;
        case 0x7A4U: goto L_0007A4;
        case 0x7A6U: goto L_0007A6;
        case 0x7AAU: goto L_0007AA;
        case 0x7B0U: goto L_0007B0;
        case 0x7B2U: goto L_0007B2;
        case 0x7B6U: goto L_0007B6;
        default: break; } }
L_000798: ;
    ITR(0x798U, 4);
    { /* 000798 000798 move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        d0 = t1;
        }
    }
L_00079A: ;
    ITR(0x79AU, 12);
    { /* 00079A 00079a move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff860d) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFF860DU, t1);
        }
    }
L_00079E: ;
    ITR(0x79EU, 24);
    { /* 00079E 00079e lsr.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d0, 8, 32);
        d0 = t1;
        }
    }
L_0007A0: ;
    ITR(0x7A0U, 12);
    { /* 0007A0 0007a0 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff860b) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFF860BU, t1);
        }
    }
L_0007A4: ;
    ITR(0x7A4U, 24);
    { /* 0007A4 0007a4 lsr.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d0, 8, 32);
        d0 = t1;
        }
    }
L_0007A6: ;
    ITR(0x7A6U, 12);
    { /* 0007A6 0007a6 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff8609) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFF8609U, t1);
        }
    }
L_0007AA: ;
    ITR(0x7AAU, 16);
    { /* 0007AA 0007aa move.w src=EA(imm r=0 d=0 v=84) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x84U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_0007B0: ;
    ITR(0x7B0U, 4);
    { /* 0007B0 0007b0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0007B2: ;
    ITR(0x7B2U, 18);
    { /* 0007B2 0007b2 bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x7B6U);
    }
L_0007B6: ;
    ITR(0x7B6U, 16);
    { /* 0007B6 0007b6 rts src=None dst=None */
        RTS();
    }
}

void fe_0007B8(void)
{
    FN_ENTER(0x7B8U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x7BAU: goto L_0007BA;
        case 0x7BCU: goto L_0007BC;
        case 0x7C2U: goto L_0007C2;
        case 0x7C6U: goto L_0007C6;
        case 0x7CAU: goto L_0007CA;
        case 0x7CEU: goto L_0007CE;
        case 0x7D0U: goto L_0007D0;
        case 0x7D2U: goto L_0007D2;
        default: break; } }
L_0007B8: ;
    ITR(0x7B8U, 4);
    { /* 0007B8 0007b8 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0007BA: ;
    ITR(0x7BAU, 8);
    { /* 0007BA 0007ba bcc src=None dst=None cc=7 */
        if (COND_7) { fe_0007D4(); return; }
    }
L_0007BC: ;
    ITR(0x7BCU, 16);
    { /* 0007BC 0007bc move.w src=EA(imm r=0 d=0 v=86) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x86U;
        wr16(0xFFFF8606U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0007C2: ;
    ITR(0x7C2U, 18);
    { /* 0007C2 0007c2 bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x7C6U);
    }
L_0007C6: ;
    ITR(0x7C6U, 8);
    { /* 0007C6 0007c6 move.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0007CA: ;
    ITR(0x7CAU, 18);
    { /* 0007CA 0007ca bsr src=None dst=None cc=1 */
        CALL(fe_0008B2, 0x7CEU);
    }
L_0007CE: ;
    ITR(0x7CEU, 8);
    { /* 0007CE 0007ce bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0007D2;
    }
L_0007D0: ;
    ITR(0x7D0U, 4);
    { /* 0007D0 0007d0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0007D2: ;
    ITR(0x7D2U, 16);
    { /* 0007D2 0007d2 rts src=None dst=None */
        RTS();
    }
}

void fe_00081C(void)
{
    FN_ENTER(0x81CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x820U: goto L_000820;
        case 0x824U: goto L_000824;
        case 0x826U: goto L_000826;
        case 0x82AU: goto L_00082A;
        case 0x82EU: goto L_00082E;
        case 0x832U: goto L_000832;
        case 0x836U: goto L_000836;
        case 0x838U: goto L_000838;
        case 0x83EU: goto L_00083E;
        case 0x842U: goto L_000842;
        case 0x844U: goto L_000844;
        case 0x848U: goto L_000848;
        case 0x84EU: goto L_00084E;
        case 0x852U: goto L_000852;
        default: break; } }
L_00081C: ;
    ITR(0x81CU, 24);
    { /* 00081C 00081c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_000820: ;
    ITR(0x820U, 12);
    { /* 000820 000820 move.w src=EA(d16 r=6 d=-28 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE4U));
        SETW(d0, t1);
        }
    }
L_000824: ;
    ITR(0x824U, 4);
    { /* 000824 000824 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_000826: ;
    ITR(0x826U, 8);
    { /* 000826 000826 lea.l src=EA(pcd r=0 d=0 v=932) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x932U;
    }
L_00082A: ;
    ITR(0x82AU, 12);
    { /* 00082A 00082a move.w src=EA(d16 r=6 d=-26 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE6U));
        SETW(d1, t1);
        }
    }
L_00082E: ;
    ITR(0x82EU, 14);
    { /* 00082E 00082e move.w src=EA(dn r=1 d=0 v=0) dst=EA(idx r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_000832: ;
    ITR(0x832U, 12);
    { /* 000832 000832 tst.w src=None dst=EA(d16 r=6 d=-8 v=0) */
        { uint32_t t = rd16((a6 + 0xFFFFFFF8U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000836: ;
    ITR(0x836U, 8);
    { /* 000836 000836 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_000842;
    }
L_000838: ;
    ITR(0x838U, 12);
    { /* 000838 000838 move.l src=EA(imm r=0 d=0 v=c3500) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xC3500U;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00083E: ;
    ITR(0x83EU, 18);
    { /* 00083E 00083e bsr src=None dst=None cc=1 */
        CALL(fe_00092C, 0x842U);
    }
L_000842: ;
    ITR(0x842U, 4);
    { /* 000842 000842 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x7U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000844: ;
    ITR(0x844U, 18);
    { /* 000844 000844 bsr src=None dst=None cc=1 */
        CALL(fe_000894, 0x848U);
    }
L_000848: ;
    ITR(0x848U, 20);
    { /* 000848 000848 move.w src=EA(d16 r=6 d=-6 v=0) dst=EA(absw r=0 d=0 v=43e) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFFAU));
        wr16(0x43EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00084E: ;
    ITR(0x84EU, 28);
    { /* 00084E 00084e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_000852: ;
    ITR(0x852U, 16);
    { /* 000852 000852 rts src=None dst=None */
        RTS();
    }
}

void fe_00087A(void)
{
    FN_ENTER(0x87AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x87EU: goto L_00087E;
        case 0x882U: goto L_000882;
        case 0x884U: goto L_000884;
        case 0x888U: goto L_000888;
        case 0x88AU: goto L_00088A;
        case 0x88EU: goto L_00088E;
        case 0x892U: goto L_000892;
        default: break; } }
L_00087A: ;
    ITR(0x87AU, 12);
    { /* 00087A 00087a move.w src=EA(d16 r=6 d=-16 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFF0U));
        SETW(d0, t1);
        }
    }
L_00087E: ;
    ITR(0x87EU, 8);
    { /* 00087E 00087e cmp.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_000882: ;
    ITR(0x882U, 8);
    { /* 000882 000882 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00088A;
    }
L_000884: ;
    ITR(0x884U, 12);
    { /* 000884 000884 move.w src=EA(d16 r=6 d=-14 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFF2U));
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000888: ;
    ITR(0x888U, 10);
    { /* 000888 000888 bra src=None dst=None cc=0 */
        goto L_000892;
    }
L_00088A: ;
    ITR(0x88AU, 12);
    { /* 00088A 00088a move.w src=EA(d16 r=6 d=-26 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE6U));
        SETW(d0, t1);
        }
    }
L_00088E: ;
    ITR(0x88EU, 8);
    { /* 00088E 00088e andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_000892: ;
    ITR(0x892U, 16);
    { /* 000892 000892 rts src=None dst=None */
        RTS();
    }
}

void fe_0008B2(void)
{
    FN_ENTER(0x8B2U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x8B6U: goto L_0008B6;
        case 0x8B8U: goto L_0008B8;
        case 0x8BCU: goto L_0008BC;
        case 0x8C2U: goto L_0008C2;
        case 0x8C6U: goto L_0008C6;
        case 0x8CCU: goto L_0008CC;
        case 0x8D2U: goto L_0008D2;
        case 0x8D4U: goto L_0008D4;
        case 0x8D6U: goto L_0008D6;
        case 0x8D8U: goto L_0008D8;
        case 0x8DCU: goto L_0008DC;
        case 0x8DEU: goto L_0008DE;
        default: break; } }
L_0008B2: ;
    ITR(0x8B2U, 8);
    { /* 0008B2 0008b2 cmp.b src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0008B6: ;
    ITR(0x8B6U, 8);
    { /* 0008B6 0008b6 bcc src=None dst=None cc=4 */
        if (COND_4) goto L_0008BC;
    }
L_0008B8: ;
    ITR(0x8B8U, 8);
    { /* 0008B8 0008b8 ori.b src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0008BC: ;
    ITR(0x8BCU, 16);
    { /* 0008BC 0008bc move.w src=EA(imm r=0 d=0 v=80) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x80U;
        wr16(0xFFFF8606U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0008C2: ;
    ITR(0x8C2U, 18);
    { /* 0008C2 0008c2 bsr src=None dst=None cc=1 */
        CALL(fe_000914, 0x8C6U);
    }
L_0008C6: ;
    ITR(0x8C6U, 12);
    { /* 0008C6 0008c6 move.l src=EA(imm r=0 d=0 v=60000) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x60000U;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0008CC: ;
    ITR(0x8CCU, 16);
    { /* 0008CC 0008cc btst.b src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=fffffa01) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0xFFFFFA01U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0008D2: ;
    ITR(0x8D2U, 8);
    { /* 0008D2 0008d2 bcc src=None dst=None cc=7 */
        if (COND_7) { fe_0008FE(); return; }
    }
L_0008D4: ;
    ITR(0x8D4U, 8);
    { /* 0008D4 0008d4 subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0008D6: ;
    ITR(0x8D6U, 10);
    { /* 0008D6 0008d6 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x8CCU); goto L_0008CC; }
    }
L_0008D8: ;
    ITR(0x8D8U, 18);
    { /* 0008D8 0008d8 bsr src=None dst=None cc=1 */
        CALL(fe_0008E0, 0x8DCU);
    }
L_0008DC: ;
    ITR(0x8DCU, 4);
    { /* 0008DC 0008dc moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0008DE: ;
    ITR(0x8DEU, 16);
    { /* 0008DE 0008de rts src=None dst=None */
        RTS();
    }
}

void fe_0008FE(void)
{
    FN_ENTER(0x8FEU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x904U: goto L_000904;
        case 0x908U: goto L_000908;
        case 0x90CU: goto L_00090C;
        case 0x912U: goto L_000912;
        default: break; } }
L_0008FE: ;
    ITR(0x8FEU, 16);
    { /* 0008FE 0008fe move.w src=EA(imm r=0 d=0 v=80) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x80U;
        wr16(0xFFFF8606U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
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

void fe_00091C(void)
{
    FN_ENTER(0x91CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x91EU: goto L_00091E;
        case 0x920U: goto L_000920;
        case 0x922U: goto L_000922;
        case 0x926U: goto L_000926;
        case 0x928U: goto L_000928;
        case 0x92AU: goto L_00092A;
        default: break; } }
L_00091C: ;
    ITR(0x91CU, 12);
    { /* 00091C 00091c move_from_sr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, get_sr());
    }
L_00091E: ;
    ITR(0x91EU, 8);
    { /* 00091E 00091e move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_000920: ;
    ITR(0x920U, 4);
    { /* 000920 000920 moveq.l src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x18U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000922: ;
    ITR(0x922U, 18);
    { /* 000922 000922 bsr src=None dst=None cc=1 */
        CALL(fe_00092C, 0x926U);
    }
L_000926: ;
    ITR(0x926U, 8);
    { /* 000926 000926 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_000928: ;
    ITR(0x928U, 16);
    { /* 000928 000928 move_to_sr.w src=EA(post r=7 d=0 v=0) dst=None */
        uint32_t t1 = a7; a7 += 2;
        set_sr(rd16(t1));
    }
L_00092A: ;
    ITR(0x92AU, 16);
    { /* 00092A 00092a rts src=None dst=None */
        RTS();
    }
}

void fe_0009C4(void)
{
    FN_ENTER(0x9C4U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x9C8U: goto L_0009C8;
        case 0x9CCU: goto L_0009CC;
        case 0x9D0U: goto L_0009D0;
        case 0x9D4U: goto L_0009D4;
        default: break; } }
L_0009C4: ;
    ITR(0x9C4U, 18);
    { /* 0009C4 0009c4 bsr src=None dst=None cc=1 */
        CALL(fe_001494, 0x9C8U);
    }
L_0009C8: ;
    ITR(0x9C8U, 18);
    { /* 0009C8 0009c8 bsr src=None dst=None cc=1 */
        CALL(fe_001600, 0x9CCU);
    }
L_0009CC: ;
    ITR(0x9CCU, 18);
    { /* 0009CC 0009cc bsr src=None dst=None cc=1 */
        CALL(fe_000FCE, 0x9D0U);
    }
L_0009D0: ;
    ITR(0x9D0U, 18);
    { /* 0009D0 0009d0 bsr src=None dst=None cc=1 */
        CALL(fe_0009D6, 0x9D4U);
    }
L_0009D4: ;
    ITR(0x9D4U, 16);
    { /* 0009D4 0009d4 rts src=None dst=None */
        RTS();
    }
}

void fe_0009D6(void)
{
    FN_ENTER(0x9D6U);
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
        case 0x9DCU: goto L_0009DC;
        case 0x9E0U: goto L_0009E0;
        case 0x9E6U: goto L_0009E6;
        case 0x9ECU: goto L_0009EC;
        case 0x9EEU: goto L_0009EE;
        case 0x9F4U: goto L_0009F4;
        case 0x9F8U: goto L_0009F8;
        case 0xA02U: goto L_000A02;
        case 0xA04U: goto L_000A04;
        case 0xA0AU: goto L_000A0A;
        case 0xA0EU: goto L_000A0E;
        case 0xA14U: goto L_000A14;
        case 0xA18U: goto L_000A18;
        case 0xA1CU: goto L_000A1C;
        case 0xA22U: goto L_000A22;
        case 0xA26U: goto L_000A26;
        case 0xA30U: goto L_000A30;
        case 0xA32U: goto L_000A32;
        case 0xA38U: goto L_000A38;
        case 0xA3EU: goto L_000A3E;
        case 0xA40U: goto L_000A40;
        case 0xA46U: goto L_000A46;
        case 0xA4CU: goto L_000A4C;
        case 0xA4EU: goto L_000A4E;
        case 0xA54U: goto L_000A54;
        case 0xA58U: goto L_000A58;
        case 0xA5EU: goto L_000A5E;
        case 0xA62U: goto L_000A62;
        case 0xA66U: goto L_000A66;
        case 0xA6CU: goto L_000A6C;
        case 0xA70U: goto L_000A70;
        case 0xA74U: goto L_000A74;
        case 0xA7AU: goto L_000A7A;
        case 0xA7EU: goto L_000A7E;
        case 0xA88U: goto L_000A88;
        case 0xA8AU: goto L_000A8A;
        case 0xA90U: goto L_000A90;
        case 0xA96U: goto L_000A96;
        case 0xA98U: goto L_000A98;
        case 0xA9EU: goto L_000A9E;
        case 0xAA4U: goto L_000AA4;
        case 0xAA6U: goto L_000AA6;
        case 0xAACU: goto L_000AAC;
        case 0xAB0U: goto L_000AB0;
        case 0xAB6U: goto L_000AB6;
        case 0xABAU: goto L_000ABA;
        case 0xABEU: goto L_000ABE;
        case 0xAC4U: goto L_000AC4;
        case 0xAC8U: goto L_000AC8;
        case 0xACCU: goto L_000ACC;
        case 0xAD2U: goto L_000AD2;
        case 0xAD6U: goto L_000AD6;
        case 0xAE0U: goto L_000AE0;
        case 0xAE2U: goto L_000AE2;
        case 0xAE8U: goto L_000AE8;
        case 0xAEEU: goto L_000AEE;
        case 0xAF0U: goto L_000AF0;
        case 0xAF6U: goto L_000AF6;
        case 0xAFCU: goto L_000AFC;
        case 0xAFEU: goto L_000AFE;
        case 0xB04U: goto L_000B04;
        case 0xB08U: goto L_000B08;
        case 0xB0EU: goto L_000B0E;
        case 0xB12U: goto L_000B12;
        case 0xB16U: goto L_000B16;
        case 0xB1CU: goto L_000B1C;
        case 0xB20U: goto L_000B20;
        case 0xB24U: goto L_000B24;
        case 0xB2AU: goto L_000B2A;
        case 0xB2EU: goto L_000B2E;
        case 0xB32U: goto L_000B32;
        case 0xB38U: goto L_000B38;
        case 0xB3CU: goto L_000B3C;
        case 0xB46U: goto L_000B46;
        case 0xB48U: goto L_000B48;
        case 0xB4EU: goto L_000B4E;
        case 0xB54U: goto L_000B54;
        case 0xB56U: goto L_000B56;
        case 0xB5CU: goto L_000B5C;
        case 0xB62U: goto L_000B62;
        case 0xB64U: goto L_000B64;
        case 0xB6AU: goto L_000B6A;
        case 0xB6EU: goto L_000B6E;
        case 0xB74U: goto L_000B74;
        case 0xB78U: goto L_000B78;
        case 0xB7CU: goto L_000B7C;
        case 0xB82U: goto L_000B82;
        case 0xB86U: goto L_000B86;
        case 0xB8AU: goto L_000B8A;
        case 0xB90U: goto L_000B90;
        case 0xB94U: goto L_000B94;
        case 0xB9EU: goto L_000B9E;
        case 0xBA0U: goto L_000BA0;
        case 0xBA6U: goto L_000BA6;
        case 0xBACU: goto L_000BAC;
        case 0xBAEU: goto L_000BAE;
        case 0xBB4U: goto L_000BB4;
        case 0xBBAU: goto L_000BBA;
        case 0xBBCU: goto L_000BBC;
        case 0xBC2U: goto L_000BC2;
        case 0xBC6U: goto L_000BC6;
        case 0xBCCU: goto L_000BCC;
        case 0xBD0U: goto L_000BD0;
        case 0xBD4U: goto L_000BD4;
        case 0xBDAU: goto L_000BDA;
        case 0xBDEU: goto L_000BDE;
        case 0xBE2U: goto L_000BE2;
        case 0xBE8U: goto L_000BE8;
        case 0xBECU: goto L_000BEC;
        case 0xBF6U: goto L_000BF6;
        case 0xBF8U: goto L_000BF8;
        case 0xBFEU: goto L_000BFE;
        case 0xC04U: goto L_000C04;
        case 0xC06U: goto L_000C06;
        case 0xC0CU: goto L_000C0C;
        case 0xC12U: goto L_000C12;
        case 0xC14U: goto L_000C14;
        case 0xC1AU: goto L_000C1A;
        case 0xC1EU: goto L_000C1E;
        case 0xC24U: goto L_000C24;
        case 0xC28U: goto L_000C28;
        case 0xC2CU: goto L_000C2C;
        case 0xC32U: goto L_000C32;
        case 0xC36U: goto L_000C36;
        case 0xC3AU: goto L_000C3A;
        case 0xC40U: goto L_000C40;
        case 0xC44U: goto L_000C44;
        case 0xC4EU: goto L_000C4E;
        case 0xC50U: goto L_000C50;
        case 0xC56U: goto L_000C56;
        case 0xC5CU: goto L_000C5C;
        case 0xC5EU: goto L_000C5E;
        case 0xC64U: goto L_000C64;
        case 0xC6AU: goto L_000C6A;
        case 0xC6CU: goto L_000C6C;
        case 0xC72U: goto L_000C72;
        case 0xC76U: goto L_000C76;
        case 0xC7CU: goto L_000C7C;
        case 0xC82U: goto L_000C82;
        case 0xC86U: goto L_000C86;
        case 0xC90U: goto L_000C90;
        case 0xC92U: goto L_000C92;
        case 0xC98U: goto L_000C98;
        case 0xC9EU: goto L_000C9E;
        case 0xCA0U: goto L_000CA0;
        case 0xCA6U: goto L_000CA6;
        case 0xCACU: goto L_000CAC;
        case 0xCAEU: goto L_000CAE;
        case 0xCB4U: goto L_000CB4;
        case 0xCBAU: goto L_000CBA;
        case 0xCC0U: goto L_000CC0;
        case 0xCC4U: goto L_000CC4;
        case 0xCC8U: goto L_000CC8;
        case 0xCCEU: goto L_000CCE;
        case 0xCD2U: goto L_000CD2;
        case 0xCDCU: goto L_000CDC;
        case 0xCDEU: goto L_000CDE;
        case 0xCE4U: goto L_000CE4;
        case 0xCEAU: goto L_000CEA;
        case 0xCECU: goto L_000CEC;
        case 0xCF2U: goto L_000CF2;
        case 0xCF8U: goto L_000CF8;
        case 0xCFAU: goto L_000CFA;
        case 0xD00U: goto L_000D00;
        default: break; } }
    goto L_0009D6;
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
L_0009D6: ;
    ITR(0x9D6U, 20);
    { /* 0009D6 0009d6 clr.w src=None dst=EA(absl r=0 d=0 v=2900) */
        wr16(0x2900U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0009DC: ;
    ITR(0x9DCU, 18);
    { /* 0009DC 0009dc bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0x9E0U);
    }
L_0009E0: ;
    ITR(0x9E0U, 20);
    { /* 0009E0 0009e0 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x9E6U);
    }
L_0009E6: ;
    ITR(0x9E6U, 12);
    { /* 0009E6 0009e6 lea.l src=EA(absl r=0 d=0 v=1454) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1454U;
    }
L_0009EC: ;
    ITR(0x9ECU, 4);
    { /* 0009EC 0009ec moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_0009EE: ;
    ITR(0x9EEU, 16);
    { /* 0009EE 0009ee tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0009F4: ;
    ITR(0x9F4U, 10);
    { /* 0009F4 0009f4 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0009F8: ;
    ITR(0x9F8U, 28);
    { /* 0009F8 0009f8 cmpi.l src=EA(imm r=0 d=0 v=1962) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1962U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000A02: ;
    ITR(0xA02U, 10);
    { /* 000A02 000a02 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x9EEU); goto L_0009EE; }
    }
L_000A04: ;
    ITR(0xA04U, 20);
    { /* 000A04 000a04 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xA0AU);
    }
L_000A0A: ;
    ITR(0xA0AU, 18);
    { /* 000A0A 000a0a bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xA0EU);
    }
L_000A0E: ;
    ITR(0xA0EU, 12);
    { /* 000A0E 000a0e lea.l src=EA(absl r=0 d=0 v=f24) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF24U;
    }
L_000A14: ;
    ITR(0xA14U, 8);
    { /* 000A14 000a14 move.w src=EA(imm r=0 d=0 v=50) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x50U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000A18: ;
    ITR(0xA18U, 18);
    { /* 000A18 000a18 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xA1CU);
    }
L_000A1C: ;
    ITR(0xA1CU, 16);
    { /* 000A1C 000a1c tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000A22: ;
    ITR(0xA22U, 10);
    { /* 000A22 000a22 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000A26: ;
    ITR(0xA26U, 28);
    { /* 000A26 000a26 cmpi.l src=EA(imm r=0 d=0 v=1986) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1986U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000A30: ;
    ITR(0xA30U, 10);
    { /* 000A30 000a30 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xA1CU); goto L_000A1C; }
    }
L_000A32: ;
    ITR(0xA32U, 20);
    { /* 000A32 000a32 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xA38U);
    }
L_000A38: ;
    ITR(0xA38U, 12);
    { /* 000A38 000a38 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000A3E: ;
    ITR(0xA3EU, 4);
    { /* 000A3E 000a3e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000A40: ;
    ITR(0xA40U, 20);
    { /* 000A40 000a40 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xA46U);
    }
L_000A46: ;
    ITR(0xA46U, 12);
    { /* 000A46 000a46 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000A4C: ;
    ITR(0xA4CU, 4);
    { /* 000A4C 000a4c moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000A4E: ;
    ITR(0xA4EU, 20);
    { /* 000A4E 000a4e jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xA54U);
    }
L_000A54: ;
    ITR(0xA54U, 18);
    { /* 000A54 000a54 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xA58U);
    }
L_000A58: ;
    ITR(0xA58U, 12);
    { /* 000A58 000a58 lea.l src=EA(absl r=0 d=0 v=f34) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF34U;
    }
L_000A5E: ;
    ITR(0xA5EU, 8);
    { /* 000A5E 000a5e move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000A62: ;
    ITR(0xA62U, 18);
    { /* 000A62 000a62 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xA66U);
    }
L_000A66: ;
    ITR(0xA66U, 12);
    { /* 000A66 000a66 lea.l src=EA(absl r=0 d=0 v=f39) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF39U;
    }
L_000A6C: ;
    ITR(0xA6CU, 8);
    { /* 000A6C 000a6c move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000A70: ;
    ITR(0xA70U, 18);
    { /* 000A70 000a70 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xA74U);
    }
L_000A74: ;
    ITR(0xA74U, 16);
    { /* 000A74 000a74 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000A7A: ;
    ITR(0xA7AU, 10);
    { /* 000A7A 000a7a bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000A7E: ;
    ITR(0xA7EU, 28);
    { /* 000A7E 000a7e cmpi.l src=EA(imm r=0 d=0 v=19ea) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x19EAU;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000A88: ;
    ITR(0xA88U, 10);
    { /* 000A88 000a88 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xA74U); goto L_000A74; }
    }
L_000A8A: ;
    ITR(0xA8AU, 20);
    { /* 000A8A 000a8a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xA90U);
    }
L_000A90: ;
    ITR(0xA90U, 12);
    { /* 000A90 000a90 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000A96: ;
    ITR(0xA96U, 4);
    { /* 000A96 000a96 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000A98: ;
    ITR(0xA98U, 20);
    { /* 000A98 000a98 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xA9EU);
    }
L_000A9E: ;
    ITR(0xA9EU, 12);
    { /* 000A9E 000a9e lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000AA4: ;
    ITR(0xAA4U, 4);
    { /* 000AA4 000aa4 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000AA6: ;
    ITR(0xAA6U, 20);
    { /* 000AA6 000aa6 jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xAACU);
    }
L_000AAC: ;
    ITR(0xAACU, 18);
    { /* 000AAC 000aac bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xAB0U);
    }
L_000AB0: ;
    ITR(0xAB0U, 12);
    { /* 000AB0 000ab0 lea.l src=EA(absl r=0 d=0 v=f44) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF44U;
    }
L_000AB6: ;
    ITR(0xAB6U, 8);
    { /* 000AB6 000ab6 move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000ABA: ;
    ITR(0xABAU, 18);
    { /* 000ABA 000aba bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xABEU);
    }
L_000ABE: ;
    ITR(0xABEU, 12);
    { /* 000ABE 000abe lea.l src=EA(absl r=0 d=0 v=f4d) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF4DU;
    }
L_000AC4: ;
    ITR(0xAC4U, 8);
    { /* 000AC4 000ac4 move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000AC8: ;
    ITR(0xAC8U, 18);
    { /* 000AC8 000ac8 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xACCU);
    }
L_000ACC: ;
    ITR(0xACCU, 16);
    { /* 000ACC 000acc tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000AD2: ;
    ITR(0xAD2U, 10);
    { /* 000AD2 000ad2 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000AD6: ;
    ITR(0xAD6U, 28);
    { /* 000AD6 000ad6 cmpi.l src=EA(imm r=0 d=0 v=1a49) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1A49U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000AE0: ;
    ITR(0xAE0U, 10);
    { /* 000AE0 000ae0 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xACCU); goto L_000ACC; }
    }
L_000AE2: ;
    ITR(0xAE2U, 20);
    { /* 000AE2 000ae2 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xAE8U);
    }
L_000AE8: ;
    ITR(0xAE8U, 12);
    { /* 000AE8 000ae8 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000AEE: ;
    ITR(0xAEEU, 4);
    { /* 000AEE 000aee moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000AF0: ;
    ITR(0xAF0U, 20);
    { /* 000AF0 000af0 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xAF6U);
    }
L_000AF6: ;
    ITR(0xAF6U, 12);
    { /* 000AF6 000af6 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000AFC: ;
    ITR(0xAFCU, 4);
    { /* 000AFC 000afc moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000AFE: ;
    ITR(0xAFEU, 20);
    { /* 000AFE 000afe jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xB04U);
    }
L_000B04: ;
    ITR(0xB04U, 18);
    { /* 000B04 000b04 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xB08U);
    }
L_000B08: ;
    ITR(0xB08U, 12);
    { /* 000B08 000b08 lea.l src=EA(absl r=0 d=0 v=f5a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF5AU;
    }
L_000B0E: ;
    ITR(0xB0EU, 8);
    { /* 000B0E 000b0e move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000B12: ;
    ITR(0xB12U, 18);
    { /* 000B12 000b12 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xB16U);
    }
L_000B16: ;
    ITR(0xB16U, 12);
    { /* 000B16 000b16 lea.l src=EA(absl r=0 d=0 v=f61) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF61U;
    }
L_000B1C: ;
    ITR(0xB1CU, 8);
    { /* 000B1C 000b1c move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000B20: ;
    ITR(0xB20U, 18);
    { /* 000B20 000b20 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xB24U);
    }
L_000B24: ;
    ITR(0xB24U, 12);
    { /* 000B24 000b24 lea.l src=EA(absl r=0 d=0 v=f6f) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF6FU;
    }
L_000B2A: ;
    ITR(0xB2AU, 8);
    { /* 000B2A 000b2a move.w src=EA(imm r=0 d=0 v=7a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7AU;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000B2E: ;
    ITR(0xB2EU, 18);
    { /* 000B2E 000b2e bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xB32U);
    }
L_000B32: ;
    ITR(0xB32U, 16);
    { /* 000B32 000b32 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000B38: ;
    ITR(0xB38U, 10);
    { /* 000B38 000b38 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000B3C: ;
    ITR(0xB3CU, 28);
    { /* 000B3C 000b3c cmpi.l src=EA(imm r=0 d=0 v=1aa8) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1AA8U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000B46: ;
    ITR(0xB46U, 10);
    { /* 000B46 000b46 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xB32U); goto L_000B32; }
    }
L_000B48: ;
    ITR(0xB48U, 20);
    { /* 000B48 000b48 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xB4EU);
    }
L_000B4E: ;
    ITR(0xB4EU, 12);
    { /* 000B4E 000b4e lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000B54: ;
    ITR(0xB54U, 4);
    { /* 000B54 000b54 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000B56: ;
    ITR(0xB56U, 20);
    { /* 000B56 000b56 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xB5CU);
    }
L_000B5C: ;
    ITR(0xB5CU, 12);
    { /* 000B5C 000b5c lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000B62: ;
    ITR(0xB62U, 4);
    { /* 000B62 000b62 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000B64: ;
    ITR(0xB64U, 20);
    { /* 000B64 000b64 jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xB6AU);
    }
L_000B6A: ;
    ITR(0xB6AU, 18);
    { /* 000B6A 000b6a bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xB6EU);
    }
L_000B6E: ;
    ITR(0xB6EU, 12);
    { /* 000B6E 000b6e lea.l src=EA(absl r=0 d=0 v=f7a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF7AU;
    }
L_000B74: ;
    ITR(0xB74U, 8);
    { /* 000B74 000b74 move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000B78: ;
    ITR(0xB78U, 18);
    { /* 000B78 000b78 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xB7CU);
    }
L_000B7C: ;
    ITR(0xB7CU, 12);
    { /* 000B7C 000b7c lea.l src=EA(absl r=0 d=0 v=f80) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF80U;
    }
L_000B82: ;
    ITR(0xB82U, 8);
    { /* 000B82 000b82 move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000B86: ;
    ITR(0xB86U, 18);
    { /* 000B86 000b86 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xB8AU);
    }
L_000B8A: ;
    ITR(0xB8AU, 16);
    { /* 000B8A 000b8a tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000B90: ;
    ITR(0xB90U, 10);
    { /* 000B90 000b90 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000B94: ;
    ITR(0xB94U, 28);
    { /* 000B94 000b94 cmpi.l src=EA(imm r=0 d=0 v=1b07) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1B07U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000B9E: ;
    ITR(0xB9EU, 10);
    { /* 000B9E 000b9e bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xB8AU); goto L_000B8A; }
    }
L_000BA0: ;
    ITR(0xBA0U, 20);
    { /* 000BA0 000ba0 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xBA6U);
    }
L_000BA6: ;
    ITR(0xBA6U, 12);
    { /* 000BA6 000ba6 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000BAC: ;
    ITR(0xBACU, 4);
    { /* 000BAC 000bac moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000BAE: ;
    ITR(0xBAEU, 20);
    { /* 000BAE 000bae jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xBB4U);
    }
L_000BB4: ;
    ITR(0xBB4U, 12);
    { /* 000BB4 000bb4 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000BBA: ;
    ITR(0xBBAU, 4);
    { /* 000BBA 000bba moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000BBC: ;
    ITR(0xBBCU, 20);
    { /* 000BBC 000bbc jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xBC2U);
    }
L_000BC2: ;
    ITR(0xBC2U, 18);
    { /* 000BC2 000bc2 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xBC6U);
    }
L_000BC6: ;
    ITR(0xBC6U, 12);
    { /* 000BC6 000bc6 lea.l src=EA(absl r=0 d=0 v=f8b) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF8BU;
    }
L_000BCC: ;
    ITR(0xBCCU, 8);
    { /* 000BCC 000bcc move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000BD0: ;
    ITR(0xBD0U, 18);
    { /* 000BD0 000bd0 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xBD4U);
    }
L_000BD4: ;
    ITR(0xBD4U, 12);
    { /* 000BD4 000bd4 lea.l src=EA(absl r=0 d=0 v=f9e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xF9EU;
    }
L_000BDA: ;
    ITR(0xBDAU, 8);
    { /* 000BDA 000bda move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000BDE: ;
    ITR(0xBDEU, 18);
    { /* 000BDE 000bde bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xBE2U);
    }
L_000BE2: ;
    ITR(0xBE2U, 16);
    { /* 000BE2 000be2 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000BE8: ;
    ITR(0xBE8U, 10);
    { /* 000BE8 000be8 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000BEC: ;
    ITR(0xBECU, 28);
    { /* 000BEC 000bec cmpi.l src=EA(imm r=0 d=0 v=1b66) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1B66U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000BF6: ;
    ITR(0xBF6U, 10);
    { /* 000BF6 000bf6 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xBE2U); goto L_000BE2; }
    }
L_000BF8: ;
    ITR(0xBF8U, 20);
    { /* 000BF8 000bf8 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xBFEU);
    }
L_000BFE: ;
    ITR(0xBFEU, 12);
    { /* 000BFE 000bfe lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000C04: ;
    ITR(0xC04U, 4);
    { /* 000C04 000c04 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000C06: ;
    ITR(0xC06U, 20);
    { /* 000C06 000c06 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xC0CU);
    }
L_000C0C: ;
    ITR(0xC0CU, 12);
    { /* 000C0C 000c0c lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000C12: ;
    ITR(0xC12U, 4);
    { /* 000C12 000c12 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000C14: ;
    ITR(0xC14U, 20);
    { /* 000C14 000c14 jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xC1AU);
    }
L_000C1A: ;
    ITR(0xC1AU, 18);
    { /* 000C1A 000c1a bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xC1EU);
    }
L_000C1E: ;
    ITR(0xC1EU, 12);
    { /* 000C1E 000c1e lea.l src=EA(absl r=0 d=0 v=fad) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFADU;
    }
L_000C24: ;
    ITR(0xC24U, 8);
    { /* 000C24 000c24 move.w src=EA(imm r=0 d=0 v=46) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x46U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000C28: ;
    ITR(0xC28U, 18);
    { /* 000C28 000c28 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xC2CU);
    }
L_000C2C: ;
    ITR(0xC2CU, 12);
    { /* 000C2C 000c2c lea.l src=EA(absl r=0 d=0 v=fbd) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFBDU;
    }
L_000C32: ;
    ITR(0xC32U, 8);
    { /* 000C32 000c32 move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000C36: ;
    ITR(0xC36U, 18);
    { /* 000C36 000c36 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xC3AU);
    }
L_000C3A: ;
    ITR(0xC3AU, 16);
    { /* 000C3A 000c3a tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000C40: ;
    ITR(0xC40U, 10);
    { /* 000C40 000c40 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000C44: ;
    ITR(0xC44U, 28);
    { /* 000C44 000c44 cmpi.l src=EA(imm r=0 d=0 v=1bc5) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1BC5U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000C4E: ;
    ITR(0xC4EU, 10);
    { /* 000C4E 000c4e bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xC3AU); goto L_000C3A; }
    }
L_000C50: ;
    ITR(0xC50U, 20);
    { /* 000C50 000c50 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xC56U);
    }
L_000C56: ;
    ITR(0xC56U, 12);
    { /* 000C56 000c56 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000C5C: ;
    ITR(0xC5CU, 4);
    { /* 000C5C 000c5c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000C5E: ;
    ITR(0xC5EU, 20);
    { /* 000C5E 000c5e jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xC64U);
    }
L_000C64: ;
    ITR(0xC64U, 12);
    { /* 000C64 000c64 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000C6A: ;
    ITR(0xC6AU, 4);
    { /* 000C6A 000c6a moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000C6C: ;
    ITR(0xC6CU, 20);
    { /* 000C6C 000c6c jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xC72U);
    }
L_000C72: ;
    ITR(0xC72U, 18);
    { /* 000C72 000c72 bsr src=None dst=None cc=1 */
        CALL(fe_000F0E, 0xC76U);
    }
L_000C76: ;
    ITR(0xC76U, 20);
    { /* 000C76 000c76 jsr src=EA(absl r=0 d=0 v=16fa) dst=None */
        CALL(fe_0016FA, 0xC7CU);
    }
L_000C7C: ;
    ITR(0xC7CU, 16);
    { /* 000C7C 000c7c tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000C82: ;
    ITR(0xC82U, 10);
    { /* 000C82 000c82 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000C86: ;
    ITR(0xC86U, 28);
    { /* 000C86 000c86 cmpi.l src=EA(imm r=0 d=0 v=1c24) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1C24U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000C90: ;
    ITR(0xC90U, 10);
    { /* 000C90 000c90 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xC7CU); goto L_000C7C; }
    }
L_000C92: ;
    ITR(0xC92U, 20);
    { /* 000C92 000c92 jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xC98U);
    }
L_000C98: ;
    ITR(0xC98U, 12);
    { /* 000C98 000c98 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000C9E: ;
    ITR(0xC9EU, 4);
    { /* 000C9E 000c9e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000CA0: ;
    ITR(0xCA0U, 20);
    { /* 000CA0 000ca0 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xCA6U);
    }
L_000CA6: ;
    ITR(0xCA6U, 12);
    { /* 000CA6 000ca6 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000CAC: ;
    ITR(0xCACU, 4);
    { /* 000CAC 000cac moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000CAE: ;
    ITR(0xCAEU, 20);
    { /* 000CAE 000cae jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xCB4U);
    }
L_000CB4: ;
    ITR(0xCB4U, 20);
    { /* 000CB4 000cb4 jsr src=EA(absl r=0 d=0 v=285c) dst=None */
        CALL(fe_00285C, 0xCBAU);
    }
L_000CBA: ;
    ITR(0xCBAU, 12);
    { /* 000CBA 000cba lea.l src=EA(absl r=0 d=0 v=d02) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xD02U;
    }
L_000CC0: ;
    ITR(0xCC0U, 8);
    { /* 000CC0 000cc0 move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_000CC4: ;
    ITR(0xCC4U, 18);
    { /* 000CC4 000cc4 bsr src=None dst=None cc=1 */
        CALL(fe_00287C, 0xCC8U);
    }
L_000CC8: ;
    ITR(0xCC8U, 16);
    { /* 000CC8 000cc8 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_000CCE: ;
    ITR(0xCCEU, 10);
    { /* 000CCE 000cce bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_000CD2: ;
    ITR(0xCD2U, 28);
    { /* 000CD2 000cd2 cmpi.l src=EA(imm r=0 d=0 v=1d49) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x1D49U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_000CDC: ;
    ITR(0xCDCU, 10);
    { /* 000CDC 000cdc bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xCC8U); goto L_000CC8; }
    }
L_000CDE: ;
    ITR(0xCDEU, 20);
    { /* 000CDE 000cde jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0xCE4U);
    }
L_000CE4: ;
    ITR(0xCE4U, 12);
    { /* 000CE4 000ce4 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_000CEA: ;
    ITR(0xCEAU, 4);
    { /* 000CEA 000cea moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000CEC: ;
    ITR(0xCECU, 20);
    { /* 000CEC 000cec jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0xCF2U);
    }
L_000CF2: ;
    ITR(0xCF2U, 12);
    { /* 000CF2 000cf2 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_000CF8: ;
    ITR(0xCF8U, 4);
    { /* 000CF8 000cf8 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x5U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_000CFA: ;
    ITR(0xCFAU, 20);
    { /* 000CFA 000cfa jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0xD00U);
    }
L_000D00: ;
    ITR(0xD00U, 16);
    { /* 000D00 000d00 rts src=None dst=None */
        RTS();
    }
}

void fe_001600(void)
{
    FN_ENTER(0x1600U);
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
        case 0x1606U: goto L_001606;
        case 0x160AU: goto L_00160A;
        case 0x1610U: goto L_001610;
        case 0x1616U: goto L_001616;
        case 0x161AU: goto L_00161A;
        case 0x1624U: goto L_001624;
        case 0x1626U: goto L_001626;
        case 0x162CU: goto L_00162C;
        case 0x162EU: goto L_00162E;
        case 0x1634U: goto L_001634;
        case 0x1636U: goto L_001636;
        case 0x163CU: goto L_00163C;
        case 0x1642U: goto L_001642;
        case 0x1648U: goto L_001648;
        case 0x164AU: goto L_00164A;
        case 0x1650U: goto L_001650;
        case 0x1654U: goto L_001654;
        case 0x165EU: goto L_00165E;
        case 0x1660U: goto L_001660;
        case 0x1666U: goto L_001666;
        case 0x166CU: goto L_00166C;
        case 0x1670U: goto L_001670;
        case 0x167AU: goto L_00167A;
        case 0x167CU: goto L_00167C;
        case 0x1682U: goto L_001682;
        case 0x1684U: goto L_001684;
        case 0x168AU: goto L_00168A;
        case 0x1690U: goto L_001690;
        case 0x1692U: goto L_001692;
        case 0x1698U: goto L_001698;
        case 0x169EU: goto L_00169E;
        case 0x16A2U: goto L_0016A2;
        case 0x16ACU: goto L_0016AC;
        case 0x16AEU: goto L_0016AE;
        case 0x16B0U: goto L_0016B0;
        case 0x16B4U: goto L_0016B4;
        case 0x16BAU: goto L_0016BA;
        case 0x16BCU: goto L_0016BC;
        case 0x16C2U: goto L_0016C2;
        case 0x16C6U: goto L_0016C6;
        case 0x16D0U: goto L_0016D0;
        case 0x16D2U: goto L_0016D2;
        case 0x16D6U: goto L_0016D6;
        case 0x16DCU: goto L_0016DC;
        default: break; } }
    goto L_001600;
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
L_001600: ;
    ITR(0x1600U, 20);
    { /* 001600 001600 jsr src=EA(absl r=0 d=0 v=26a8) dst=None */
        CALL(fe_0026A8, 0x1606U);
    }
L_001606: ;
    ITR(0x1606U, 18);
    { /* 001606 001606 bsr src=None dst=None cc=1 */
        CALL(fe_0016E2, 0x160AU);
    }
L_00160A: ;
    ITR(0x160AU, 20);
    { /* 00160A 00160a jsr src=EA(absl r=0 d=0 v=27fe) dst=None */
        CALL(fe_0027FE, 0x1610U);
    }
L_001610: ;
    ITR(0x1610U, 16);
    { /* 001610 001610 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001616: ;
    ITR(0x1616U, 10);
    { /* 001616 001616 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_00161A: ;
    ITR(0x161AU, 28);
    { /* 00161A 00161a cmpi.l src=EA(imm r=0 d=0 v=300) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x300U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_001624: ;
    ITR(0x1624U, 10);
    { /* 001624 001624 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1610U); goto L_001610; }
    }
L_001626: ;
    ITR(0x1626U, 12);
    { /* 001626 001626 lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_00162C: ;
    ITR(0x162CU, 4);
    { /* 00162C 00162c moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00162E: ;
    ITR(0x162EU, 20);
    { /* 00162E 00162e jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x1634U);
    }
L_001634: ;
    ITR(0x1634U, 4);
    { /* 001634 001634 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_001636: ;
    ITR(0x1636U, 12);
    { /* 001636 001636 lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_00163C: ;
    ITR(0x163CU, 20);
    { /* 00163C 00163c jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x1642U);
    }
L_001642: ;
    ITR(0x1642U, 12);
    { /* 001642 001642 lea.l src=EA(absl r=0 d=0 v=1414) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1414U;
    }
L_001648: ;
    ITR(0x1648U, 4);
    { /* 001648 001648 moveq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x4U;
    }
L_00164A: ;
    ITR(0x164AU, 16);
    { /* 00164A 00164a tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_001650: ;
    ITR(0x1650U, 10);
    { /* 001650 001650 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001654: ;
    ITR(0x1654U, 28);
    { /* 001654 001654 cmpi.l src=EA(imm r=0 d=0 v=366) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x366U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00165E: ;
    ITR(0x165EU, 10);
    { /* 00165E 00165e bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x164AU); goto L_00164A; }
    }
L_001660: ;
    ITR(0x1660U, 20);
    { /* 001660 001660 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x1666U);
    }
L_001666: ;
    ITR(0x1666U, 16);
    { /* 001666 001666 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00166C: ;
    ITR(0x166CU, 10);
    { /* 00166C 00166c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_001670: ;
    ITR(0x1670U, 28);
    { /* 001670 001670 cmpi.l src=EA(imm r=0 d=0 v=3c7) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x3C7U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00167A: ;
    ITR(0x167AU, 10);
    { /* 00167A 00167a bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1666U); goto L_001666; }
    }
L_00167C: ;
    ITR(0x167CU, 12);
    { /* 00167C 00167c lea.l src=EA(absl r=0 d=0 v=13d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x13D4U;
    }
L_001682: ;
    ITR(0x1682U, 4);
    { /* 001682 001682 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_001684: ;
    ITR(0x1684U, 20);
    { /* 001684 001684 jsr src=EA(absl r=0 d=0 v=2612) dst=None */
        CALL(fe_002612, 0x168AU);
    }
L_00168A: ;
    ITR(0x168AU, 12);
    { /* 00168A 00168a lea.l src=EA(absl r=0 d=0 v=1434) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1434U;
    }
L_001690: ;
    ITR(0x1690U, 4);
    { /* 001690 001690 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_001692: ;
    ITR(0x1692U, 20);
    { /* 001692 001692 jsr src=EA(absl r=0 d=0 v=26c8) dst=None */
        CALL(fe_0026C8, 0x1698U);
    }
L_001698: ;
    ITR(0x1698U, 16);
    { /* 001698 001698 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00169E: ;
    ITR(0x169EU, 10);
    { /* 00169E 00169e bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0016A2: ;
    ITR(0x16A2U, 28);
    { /* 0016A2 0016a2 cmpi.l src=EA(imm r=0 d=0 v=489) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x489U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0016AC: ;
    ITR(0x16ACU, 10);
    { /* 0016AC 0016ac bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x1698U); goto L_001698; }
    }
L_0016AE: ;
    ITR(0x16AEU, 4);
    { /* 0016AE 0016ae moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_0016B0: ;
    ITR(0x16B0U, 8);
    { /* 0016B0 0016b0 move.w src=EA(imm r=0 d=0 v=df05) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xDF05U;
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0016B4: ;
    ITR(0x16B4U, 20);
    { /* 0016B4 0016b4 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x16BAU);
    }
L_0016BA: ;
    ITR(0x16BAU, 4);
    { /* 0016BA 0016ba moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_0016BC: ;
    ITR(0x16BCU, 16);
    { /* 0016BC 0016bc tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0016C2: ;
    ITR(0x16C2U, 10);
    { /* 0016C2 0016c2 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0016C6: ;
    ITR(0x16C6U, 28);
    { /* 0016C6 0016c6 cmpi.l src=EA(imm r=0 d=0 v=4e8) dst=EA(absl r=0 d=0 v=1970) */
        { uint32_t t1 = 0x4E8U;
        uint32_t t4 = 0x1970U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0016D0: ;
    ITR(0x16D0U, 10);
    { /* 0016D0 0016d0 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x16BCU); goto L_0016BC; }
    }
L_0016D2: ;
    ITR(0x16D2U, 8);
    { /* 0016D2 0016d2 move.w src=EA(imm r=0 d=0 v=a0fa) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xA0FAU;
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0016D6: ;
    ITR(0x16D6U, 20);
    { /* 0016D6 0016d6 jsr src=EA(absl r=0 d=0 v=275e) dst=None */
        CALL(fe_00275E, 0x16DCU);
    }
L_0016DC: ;
    ITR(0x16DCU, 16);
    { /* 0016DC 0016dc rts src=None dst=None */
        RTS();
    }
}

void fe_0016E2(void)
{
    FN_ENTER(0x16E2U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x16E8U: goto L_0016E8;
        case 0x16ECU: goto L_0016EC;
        case 0x16F2U: goto L_0016F2;
        case 0x16F6U: goto L_0016F6;
        default: break; } }
L_0016E2: ;
    ITR(0x16E2U, 12);
    { /* 0016E2 0016e2 lea.l src=EA(absl r=0 d=0 v=4e2c0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x4E2C0U;
    }
L_0016E8: ;
    ITR(0x16E8U, 8);
    { /* 0016E8 0016e8 lea.l src=EA(d16 r=0 d=34 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x22U);
    }
L_0016EC: ;
    ITR(0x16ECU, 20);
    { /* 0016EC 0016ec movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21CCU);
    }
L_0016F2: ;
    ITR(0x16F2U, 8);
    { /* 0016F2 0016f2 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0016F6: ;
    ITR(0x16F6U, 18);
    { /* 0016F6 0016f6 bsr src=None dst=None cc=1 */
        CALL(fe_001758, 0x16FAU);
    }
    { fe_0016FA(); return; }
}

void fe_0016FA(void)
{
    FN_ENTER(0x16FAU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x16FCU: goto L_0016FC;
        case 0x16FEU: goto L_0016FE;
        case 0x1700U: goto L_001700;
        case 0x1706U: goto L_001706;
        case 0x1708U: goto L_001708;
        case 0x170AU: goto L_00170A;
        case 0x170CU: goto L_00170C;
        case 0x1712U: goto L_001712;
        case 0x1714U: goto L_001714;
        case 0x1716U: goto L_001716;
        case 0x1718U: goto L_001718;
        case 0x171EU: goto L_00171E;
        case 0x1722U: goto L_001722;
        case 0x1724U: goto L_001724;
        case 0x1726U: goto L_001726;
        case 0x172CU: goto L_00172C;
        case 0x1730U: goto L_001730;
        case 0x1732U: goto L_001732;
        case 0x1734U: goto L_001734;
        case 0x173AU: goto L_00173A;
        case 0x173EU: goto L_00173E;
        case 0x1740U: goto L_001740;
        case 0x1742U: goto L_001742;
        case 0x1748U: goto L_001748;
        case 0x174CU: goto L_00174C;
        case 0x174EU: goto L_00174E;
        case 0x1750U: goto L_001750;
        case 0x1756U: goto L_001756;
        default: break; } }
L_0016FA: ;
    ITR(0x16FAU, 4);
    { /* 0016FA 0016fa moveq.l src=EA(imm r=0 d=0 v=3c) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3CU;
    }
L_0016FC: ;
    ITR(0x16FCU, 4);
    { /* 0016FC 0016fc moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x10U;
    }
L_0016FE: ;
    ITR(0x16FEU, 4);
    { /* 0016FE 0016fe moveq.l src=EA(imm r=0 d=0 v=29) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x29U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_001700: ;
    ITR(0x1700U, 20);
    { /* 001700 001700 jsr src=EA(absl r=0 d=0 v=2906) dst=None */
        CALL(fe_002906, 0x1706U);
    }
L_001706: ;
    ITR(0x1706U, 4);
    { /* 001706 001706 moveq.l src=EA(imm r=0 d=0 v=5c) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x5CU;
    }
L_001708: ;
    ITR(0x1708U, 4);
    { /* 001708 001708 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x10U;
    }
L_00170A: ;
    ITR(0x170AU, 4);
    { /* 00170A 00170a moveq.l src=EA(imm r=0 d=0 v=2a) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2AU;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_00170C: ;
    ITR(0x170CU, 20);
    { /* 00170C 00170c jsr src=EA(absl r=0 d=0 v=2906) dst=None */
        CALL(fe_002906, 0x1712U);
    }
L_001712: ;
    ITR(0x1712U, 4);
    { /* 001712 001712 moveq.l src=EA(imm r=0 d=0 v=7c) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x7CU;
    }
L_001714: ;
    ITR(0x1714U, 4);
    { /* 001714 001714 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x10U;
    }
L_001716: ;
    ITR(0x1716U, 4);
    { /* 001716 001716 moveq.l src=EA(imm r=0 d=0 v=2b) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2BU;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_001718: ;
    ITR(0x1718U, 20);
    { /* 001718 001718 jsr src=EA(absl r=0 d=0 v=2906) dst=None */
        CALL(fe_002906, 0x171EU);
    }
L_00171E: ;
    ITR(0x171EU, 8);
    { /* 00171E 00171e move.w src=EA(imm r=0 d=0 v=9c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9CU;
        SETW(d0, t1);
        }
    }
L_001722: ;
    ITR(0x1722U, 4);
    { /* 001722 001722 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x10U;
    }
L_001724: ;
    ITR(0x1724U, 4);
    { /* 001724 001724 moveq.l src=EA(imm r=0 d=0 v=2c) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2CU;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_001726: ;
    ITR(0x1726U, 20);
    { /* 001726 001726 jsr src=EA(absl r=0 d=0 v=2906) dst=None */
        CALL(fe_002906, 0x172CU);
    }
L_00172C: ;
    ITR(0x172CU, 8);
    { /* 00172C 00172c move.w src=EA(imm r=0 d=0 v=bc) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBCU;
        SETW(d0, t1);
        }
    }
L_001730: ;
    ITR(0x1730U, 4);
    { /* 001730 001730 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x10U;
    }
L_001732: ;
    ITR(0x1732U, 4);
    { /* 001732 001732 moveq.l src=EA(imm r=0 d=0 v=2d) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2DU;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_001734: ;
    ITR(0x1734U, 20);
    { /* 001734 001734 jsr src=EA(absl r=0 d=0 v=2906) dst=None */
        CALL(fe_002906, 0x173AU);
    }
L_00173A: ;
    ITR(0x173AU, 8);
    { /* 00173A 00173a move.w src=EA(imm r=0 d=0 v=dc) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDCU;
        SETW(d0, t1);
        }
    }
L_00173E: ;
    ITR(0x173EU, 4);
    { /* 00173E 00173e moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x10U;
    }
L_001740: ;
    ITR(0x1740U, 4);
    { /* 001740 001740 moveq.l src=EA(imm r=0 d=0 v=2e) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2EU;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_001742: ;
    ITR(0x1742U, 20);
    { /* 001742 001742 jsr src=EA(absl r=0 d=0 v=2906) dst=None */
        CALL(fe_002906, 0x1748U);
    }
L_001748: ;
    ITR(0x1748U, 8);
    { /* 001748 001748 move.w src=EA(imm r=0 d=0 v=fc) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFCU;
        SETW(d0, t1);
        }
    }
L_00174C: ;
    ITR(0x174CU, 4);
    { /* 00174C 00174c moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x10U;
    }
L_00174E: ;
    ITR(0x174EU, 4);
    { /* 00174E 00174e moveq.l src=EA(imm r=0 d=0 v=2f) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2FU;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_001750: ;
    ITR(0x1750U, 20);
    { /* 001750 001750 jsr src=EA(absl r=0 d=0 v=2906) dst=None */
        CALL(fe_002906, 0x1756U);
    }
L_001756: ;
    ITR(0x1756U, 16);
    { /* 001756 001756 rts src=None dst=None */
        RTS();
    }
}

void fe_001D74(void)
{
    FN_ENTER(0x1D74U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1E5CU: goto L_001E5C;
        case 0x1E62U: goto L_001E62;
        case 0x1E64U: goto L_001E64;
        case 0x1E6AU: goto L_001E6A;
        case 0x1E70U: goto L_001E70;
        case 0x1E76U: goto L_001E76;
        case 0x1E7CU: goto L_001E7C;
        default: break; } }
L_001D74: ;
    ITR(0x1D74U, 12);
    { /* 001D74 001d74 jmp src=EA(absl r=0 d=0 v=1e5c) dst=None */
        goto L_001E5C;
    }
L_001E5C: ;
    ITR(0x1E5CU, 12);
    { /* 001E5C 001e5c lea.l src=EA(absl r=0 d=0 v=d500) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xD500U;
    }
L_001E62: ;
    ITR(0x1E62U, 4);
    { /* 001E62 001e62 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_001E64: ;
    ITR(0x1E64U, 20);
    { /* 001E64 001e64 jsr src=EA(absl r=0 d=0 v=2acc) dst=None */
        CALL(fe_002ACC, 0x1E6AU);
    }
L_001E6A: ;
    ITR(0x1E6AU, 20);
    { /* 001E6A 001e6a jsr src=EA(absl r=0 d=0 v=1d7a) dst=None */
        CALL(fe_001D7A, 0x1E70U);
    }
L_001E70: ;
    ITR(0x1E70U, 20);
    { /* 001E70 001e70 jsr src=EA(absl r=0 d=0 v=1dbe) dst=None */
        CALL(fe_001DBE, 0x1E76U);
    }
L_001E76: ;
    ITR(0x1E76U, 20);
    { /* 001E76 001e76 clr.w src=None dst=EA(absl r=0 d=0 v=194e) */
        wr16(0x194EU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_001E7C: ;
    ITR(0x1E7CU, 16);
    { /* 001E7C 001e7c rts src=None dst=None */
        RTS();
    }
}

void fe_001D7A(void)
{
    FN_ENTER(0x1D7AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1D82U: goto L_001D82;
        case 0x1D8AU: goto L_001D8A;
        case 0x1D92U: goto L_001D92;
        case 0x1D9AU: goto L_001D9A;
        case 0x1DA2U: goto L_001DA2;
        case 0x1DAAU: goto L_001DAA;
        case 0x1DB4U: goto L_001DB4;
        case 0x1DBCU: goto L_001DBC;
        default: break; } }
L_001D7A: ;
    ITR(0x1D7AU, 24);
    { /* 001D7A 001d7a move.b src=EA(absw r=0 d=0 v=fffffa07) dst=EA(absl r=0 d=0 v=1e4e) */
        { uint32_t t1 = rd8(0xFFFFFA07U);
        wr8(0x1E4EU, t1);
        }
    }
L_001D82: ;
    ITR(0x1D82U, 24);
    { /* 001D82 001d82 move.b src=EA(absw r=0 d=0 v=fffffa09) dst=EA(absl r=0 d=0 v=1e4f) */
        { uint32_t t1 = rd8(0xFFFFFA09U);
        wr8(0x1E4FU, t1);
        }
    }
L_001D8A: ;
    ITR(0x1D8AU, 24);
    { /* 001D8A 001d8a move.b src=EA(absw r=0 d=0 v=fffffa13) dst=EA(absl r=0 d=0 v=1e50) */
        { uint32_t t1 = rd8(0xFFFFFA13U);
        wr8(0x1E50U, t1);
        }
    }
L_001D92: ;
    ITR(0x1D92U, 24);
    { /* 001D92 001d92 move.b src=EA(absw r=0 d=0 v=fffffa15) dst=EA(absl r=0 d=0 v=1e51) */
        { uint32_t t1 = rd8(0xFFFFFA15U);
        wr8(0x1E51U, t1);
        }
    }
L_001D9A: ;
    ITR(0x1D9AU, 24);
    { /* 001D9A 001d9a move.b src=EA(absw r=0 d=0 v=fffffa19) dst=EA(absl r=0 d=0 v=1e52) */
        { uint32_t t1 = rd8(0xFFFFFA19U);
        wr8(0x1E52U, t1);
        }
    }
L_001DA2: ;
    ITR(0x1DA2U, 24);
    { /* 001DA2 001da2 move.b src=EA(absw r=0 d=0 v=fffffa1f) dst=EA(absl r=0 d=0 v=1e53) */
        { uint32_t t1 = rd8(0xFFFFFA1FU);
        wr8(0x1E53U, t1);
        }
    }
L_001DAA: ;
    ITR(0x1DAAU, 44);
    { /* 001DAA 001daa move.l src=EA(absl r=0 d=0 v=134) dst=EA(absl r=0 d=0 v=1e54) */
        { uint32_t t1 = rd32(0x134U);
        wr32(0x1E54U, t1);
        }
    }
L_001DB4: ;
    ITR(0x1DB4U, 40);
    { /* 001DB4 001db4 move.l src=EA(absw r=0 d=0 v=70) dst=EA(absl r=0 d=0 v=1e58) */
        { uint32_t t1 = rd32(0x70U);
        wr32(0x1E58U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_001DBC: ;
    ITR(0x1DBCU, 16);
    { /* 001DBC 001dbc rts src=None dst=None */
        RTS();
    }
}

void fe_001DBE(void)
{
    FN_ENTER(0x1DBEU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1DC4U: goto L_001DC4;
        case 0x1DCAU: goto L_001DCA;
        case 0x1DD0U: goto L_001DD0;
        case 0x1DD6U: goto L_001DD6;
        case 0x1DDCU: goto L_001DDC;
        case 0x1DE2U: goto L_001DE2;
        case 0x1DE8U: goto L_001DE8;
        case 0x1DEEU: goto L_001DEE;
        case 0x1DF4U: goto L_001DF4;
        case 0x1DFEU: goto L_001DFE;
        case 0x1E06U: goto L_001E06;
        default: break; } }
L_001DBE: ;
    ITR(0x1DBEU, 16);
    { /* 001DBE 001dbe move.b src=EA(imm r=0 d=0 v=40) dst=EA(absw r=0 d=0 v=fffffa09) */
        { uint32_t t1 = 0x40U;
        wr8(0xFFFFFA09U, t1);
        }
    }
L_001DC4: ;
    ITR(0x1DC4U, 16);
    { /* 001DC4 001dc4 move.b src=EA(imm r=0 d=0 v=40) dst=EA(absw r=0 d=0 v=fffffa15) */
        { uint32_t t1 = 0x40U;
        wr8(0xFFFFFA15U, t1);
        }
    }
L_001DCA: ;
    ITR(0x1DCAU, 16);
    { /* 001DCA 001dca move.w src=EA(absl r=0 d=0 v=d590) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xD590U);
        SETW(d0, t1);
        }
    }
L_001DD0: ;
    ITR(0x1DD0U, 12);
    { /* 001DD0 001dd0 lea.l src=EA(absl r=0 d=0 v=1e08) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1E08U;
    }
L_001DD6: ;
    ITR(0x1DD6U, 22);
    { /* 001DD6 001dd6 move.b src=EA(idx r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=fffffa1f) */
        { uint32_t t1 = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr8(0xFFFFFA1FU, t1);
        }
    }
L_001DDC: ;
    ITR(0x1DDCU, 16);
    { /* 001DDC 001ddc move.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=fffffa19) */
        { uint32_t t1 = 0x2U;
        wr8(0xFFFFFA19U, t1);
        }
    }
L_001DE2: ;
    ITR(0x1DE2U, 16);
    { /* 001DE2 001de2 move.b src=EA(imm r=0 d=0 v=20) dst=EA(absw r=0 d=0 v=fffffa07) */
        { uint32_t t1 = 0x20U;
        wr8(0xFFFFFA07U, t1);
        }
    }
L_001DE8: ;
    ITR(0x1DE8U, 16);
    { /* 001DE8 001de8 move.b src=EA(imm r=0 d=0 v=20) dst=EA(absw r=0 d=0 v=fffffa13) */
        { uint32_t t1 = 0x20U;
        wr8(0xFFFFFA13U, t1);
        }
    }
L_001DEE: ;
    ITR(0x1DEEU, 20);
    { /* 001DEE 001dee bclr.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=fffffa17) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0xFFFFFA17U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_001DF4: ;
    ITR(0x1DF4U, 36);
    { /* 001DF4 001df4 move.l src=EA(imm r=0 d=0 v=b3c0) dst=EA(absl r=0 d=0 v=134) */
        { uint32_t t1 = 0xB3C0U;
        wr32(0x134U, t1);
        }
    }
L_001DFE: ;
    ITR(0x1DFEU, 28);
    { /* 001DFE 001dfe move.l src=EA(imm r=0 d=0 v=1ebc) dst=EA(absw r=0 d=0 v=70) */
        { uint32_t t1 = 0x1EBCU;
        wr32(0x70U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_001E06: ;
    ITR(0x1E06U, 16);
    { /* 001E06 001e06 rts src=None dst=None */
        RTS();
    }
}

void fe_001F34(void)
{
    FN_ENTER(0x1F34U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1F3EU: goto L_001F3E;
        case 0x1F48U: goto L_001F48;
        default: break; } }
L_001F34: ;
    ITR(0x1F34U, 44);
    { /* 001F34 001f34 move.l src=EA(absl r=0 d=0 v=118) dst=EA(absl r=0 d=0 v=1f64) */
        { uint32_t t1 = rd32(0x118U);
        wr32(0x1F64U, t1);
        }
    }
L_001F3E: ;
    ITR(0x1F3EU, 36);
    { /* 001F3E 001f3e move.l src=EA(imm r=0 d=0 v=1f68) dst=EA(absl r=0 d=0 v=118) */
        { uint32_t t1 = 0x1F68U;
        wr32(0x118U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_001F48: ;
    ITR(0x1F48U, 16);
    { /* 001F48 001f48 rts src=None dst=None */
        RTS();
    }
}

void fe_001F68(void)
{
    FN_ENTER(0x1F68U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1F6CU: goto L_001F6C;
        case 0x1F72U: goto L_001F72;
        case 0x1F76U: goto L_001F76;
        case 0x1F7AU: goto L_001F7A;
        case 0x1F7CU: goto L_001F7C;
        case 0x1F80U: goto L_001F80;
        case 0x1F82U: goto L_001F82;
        case 0x1F86U: goto L_001F86;
        case 0x1F8CU: goto L_001F8C;
        case 0x1F90U: goto L_001F90;
        case 0x1F98U: goto L_001F98;
        case 0x1F9AU: goto L_001F9A;
        case 0x1FA2U: goto L_001FA2;
        case 0x1FA6U: goto L_001FA6;
        default: break; } }
L_001F68: ;
    ITR(0x1F68U, 48);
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
    ITR(0x1F6CU, 12);
    { /* 001F6C 001f6c lea.l src=EA(absl r=0 d=0 v=fffc00) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xFFFC00U;
    }
L_001F72: ;
    ITR(0x1F72U, 12);
    { /* 001F72 001f72 move.b src=EA(d16 r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x0U));
        SETB(d2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_001F76: ;
    ITR(0x1F76U, 10);
    { /* 001F76 001f76 btst.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x7U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        }
    }
L_001F7A: ;
    ITR(0x1F7AU, 8);
    { /* 001F7A 001f7a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_001F90;
    }
L_001F7C: ;
    ITR(0x1F7CU, 10);
    { /* 001F7C 001f7c btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        }
    }
L_001F80: ;
    ITR(0x1F80U, 8);
    { /* 001F80 001f80 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_001F90;
    }
L_001F82: ;
    ITR(0x1F82U, 12);
    { /* 001F82 001f82 move.b src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x2U));
        SETB(d0, t1);
        }
    }
L_001F86: ;
    ITR(0x1F86U, 16);
    { /* 001F86 001f86 andi.l src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_LOGIC(t3, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_001F8C: ;
    ITR(0x1F8CU, 18);
    { /* 001F8C 001f8c bsr src=None dst=None cc=1 */
        CALL(fe_001FA8, 0x1F90U);
    }
L_001F90: ;
    ITR(0x1F90U, 20);
    { /* 001F90 001f90 btst.b src=EA(imm r=0 d=0 v=4) dst=EA(absl r=0 d=0 v=fffffa01) */
        { uint32_t t1 = (0x4U) & 7;
        uint32_t t3 = 0xFFFFFA01U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_001F98: ;
    ITR(0x1F98U, 10);
    { /* 001F98 001f98 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1F6CU); goto L_001F6C; }
    }
L_001F9A: ;
    ITR(0x1F9AU, 24);
    { /* 001F9A 001f9a bclr.b src=EA(imm r=0 d=0 v=6) dst=EA(absl r=0 d=0 v=fffffa11) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = 0xFFFFFA11U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_001FA2: ;
    ITR(0x1FA2U, 52);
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
    ITR(0x1FA6U, 20);
    { /* 001FA6 001fa6 rte src=None dst=None */
        RTE();
    }
}

void fe_001FA8(void)
{
    FN_ENTER(0x1FA8U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FAEU: goto L_001FAE;
        case 0x1FB2U: goto L_001FB2;
        case 0x1FB8U: goto L_001FB8;
        case 0x1FBCU: goto L_001FBC;
        case 0x1FC0U: goto L_001FC0;
        case 0x1FC4U: goto L_001FC4;
        case 0x1FC6U: goto L_001FC6;
        case 0x1FC8U: goto L_001FC8;
        case 0x1FCEU: goto L_001FCE;
        case 0x1FD6U: goto L_001FD6;
        case 0x1FDAU: goto L_001FDA;
        case 0x1FDCU: goto L_001FDC;
        case 0x1FE2U: goto L_001FE2;
        case 0x1FE8U: goto L_001FE8;
        case 0x1FFEU: goto L_001FFE;
        case 0x2002U: goto L_002002;
        case 0x2008U: goto L_002008;
        case 0x200EU: goto L_00200E;
        case 0x2012U: goto L_002012;
        case 0x2018U: goto L_002018;
        case 0x201CU: goto L_00201C;
        case 0x2020U: goto L_002020;
        case 0x2026U: goto L_002026;
        case 0x202EU: goto L_00202E;
        case 0x2036U: goto L_002036;
        case 0x203AU: goto L_00203A;
        case 0x203CU: goto L_00203C;
        case 0x2042U: goto L_002042;
        case 0x2046U: goto L_002046;
        case 0x204AU: goto L_00204A;
        case 0x2050U: goto L_002050;
        case 0x2054U: goto L_002054;
        case 0x2056U: goto L_002056;
        case 0x205CU: goto L_00205C;
        case 0x2060U: goto L_002060;
        case 0x2068U: goto L_002068;
        case 0x206CU: goto L_00206C;
        case 0x2074U: goto L_002074;
        case 0x2078U: goto L_002078;
        case 0x207AU: goto L_00207A;
        case 0x2080U: goto L_002080;
        case 0x2086U: goto L_002086;
        case 0x2088U: goto L_002088;
        case 0x208EU: goto L_00208E;
        case 0x2094U: goto L_002094;
        case 0x2098U: goto L_002098;
        case 0x209EU: goto L_00209E;
        case 0x20A0U: goto L_0020A0;
        case 0x20A6U: goto L_0020A6;
        case 0x20A8U: goto L_0020A8;
        case 0x20AEU: goto L_0020AE;
        default: break; } }
L_001FA8: ;
    ITR(0x1FA8U, 16);
    { /* 001FA8 001fa8 tst.b src=None dst=EA(absl r=0 d=0 v=1ef4) */
        { uint32_t t = rd8(0x1EF4U);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_001FAE: ;
    ITR(0x1FAEU, 8);
    { /* 001FAE 001fae bcc src=None dst=None cc=6 */
        if (COND_6) goto L_002056;
    }
L_001FB2: ;
    ITR(0x1FB2U, 16);
    { /* 001FB2 001fb2 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1eee) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x1EEEU, t1);
        }
    }
L_001FB8: ;
    ITR(0x1FB8U, 8);
    { /* 001FB8 001fb8 cmpi.b src=EA(imm r=0 d=0 v=f6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF6U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_001FBC: ;
    ITR(0x1FBCU, 8);
    { /* 001FBC 001fbc bcc src=None dst=None cc=5 */
        if (COND_5) goto L_001FFE;
    }
L_001FC0: ;
    ITR(0x1FC0U, 8);
    { /* 001FC0 001fc0 subi.b src=EA(imm r=0 d=0 v=f6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF6U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_001FC4: ;
    ITR(0x1FC4U, 4);
    { /* 001FC4 001fc4 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_001FC6: ;
    ITR(0x1FC6U, 4);
    { /* 001FC6 001fc6 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_001FC8: ;
    ITR(0x1FC8U, 12);
    { /* 001FC8 001fc8 lea.l src=EA(absl r=0 d=0 v=1fea) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1FEAU;
    }
L_001FCE: ;
    ITR(0x1FCEU, 26);
    { /* 001FCE 001fce move.b src=EA(idx r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ef4) */
        { uint32_t t1 = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr8(0x1EF4U, t1);
        }
    }
L_001FD6: ;
    ITR(0x1FD6U, 14);
    { /* 001FD6 001fd6 move.b src=EA(idx r=0 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d0, t1);
        }
    }
L_001FDA: ;
    ITR(0x1FDAU, 4);
    { /* 001FDA 001fda ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_001FDC: ;
    ITR(0x1FDCU, 16);
    { /* 001FDC 001fdc addi.l src=EA(imm r=0 d=0 v=1ef7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1EF7U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_001FE2: ;
    ITR(0x1FE2U, 28);
    { /* 001FE2 001fe2 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ef0) */
        { uint32_t t1 = d0;
        wr32(0x1EF0U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_001FE8: ;
    ITR(0x1FE8U, 16);
    { /* 001FE8 001fe8 rts src=None dst=None */
        RTS();
    }
L_001FFE: ;
    ITR(0x1FFEU, 24);
    { /* 001FFE 001ffe movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        }
    }
L_002002: ;
    ITR(0x2002U, 12);
    { /* 002002 002002 lea.l src=EA(absl r=0 d=0 v=2148) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x2148U;
    }
L_002008: ;
    ITR(0x2008U, 12);
    { /* 002008 002008 lea.l src=EA(absl r=0 d=0 v=20da) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x20DAU;
    }
L_00200E: ;
    ITR(0x200EU, 8);
    { /* 00200E 00200e andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_002012: ;
    ITR(0x2012U, 16);
    { /* 002012 002012 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1f30) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x1F30U, t1);
        }
    }
L_002018: ;
    ITR(0x2018U, 10);
    { /* 002018 002018 btst.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x7U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_00201C: ;
    ITR(0x201CU, 8);
    { /* 00201C 00201c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00203C;
    }
L_002020: ;
    ITR(0x2020U, 18);
    { /* 002020 002020 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(idx r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_002026: ;
    ITR(0x2026U, 26);
    { /* 002026 002026 move.b src=EA(idx r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1f33) */
        { uint32_t t1 = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr8(0x1F33U, t1);
        }
    }
L_00202E: ;
    ITR(0x202EU, 20);
    { /* 00202E 00202e move.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ef4) */
        { uint32_t t1 = 0x0U;
        wr8(0x1EF4U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_002036: ;
    ITR(0x2036U, 28);
    { /* 002036 002036 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00203A: ;
    ITR(0x203AU, 16);
    { /* 00203A 00203a rts src=None dst=None */
        RTS();
    }
L_00203C: ;
    ITR(0x203CU, 20);
    { /* 00203C 00203c clr.w src=None dst=EA(absl r=0 d=0 v=1f30) */
        wr16(0x1F30U, 0);
    }
L_002042: ;
    ITR(0x2042U, 8);
    { /* 002042 002042 andi.b src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_002046: ;
    ITR(0x2046U, 18);
    { /* 002046 002046 clr.b src=None dst=EA(idx r=1 d=0 v=0) */
        wr8((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), 0);
    }
L_00204A: ;
    ITR(0x204AU, 20);
    { /* 00204A 00204a clr.b src=None dst=EA(absl r=0 d=0 v=1f33) */
        wr8(0x1F33U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_002050: ;
    ITR(0x2050U, 28);
    { /* 002050 002050 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_002054: ;
    ITR(0x2054U, 16);
    { /* 002054 002054 rts src=None dst=None */
        RTS();
    }
L_002056: ;
    ITR(0x2056U, 20);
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
    ITR(0x205CU, 8);
    { /* 00205C 00205c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0020A0;
    }
L_002060: ;
    ITR(0x2060U, 20);
    { /* 002060 002060 cmpi.b src=EA(imm r=0 d=0 v=f8) dst=EA(absl r=0 d=0 v=1eee) */
        { uint32_t t1 = 0xF8U;
        uint32_t t4 = 0x1EEEU;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_002068: ;
    ITR(0x2068U, 8);
    { /* 002068 002068 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0020A0;
    }
L_00206C: ;
    ITR(0x206CU, 20);
    { /* 00206C 00206c cmpi.b src=EA(imm r=0 d=0 v=fb) dst=EA(absl r=0 d=0 v=1eee) */
        { uint32_t t1 = 0xFBU;
        uint32_t t4 = 0x1EEEU;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_002074: ;
    ITR(0x2074U, 8);
    { /* 002074 002074 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0020A0;
    }
L_002078: ;
    ITR(0x2078U, 4);
    { /* 002078 002078 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00207A: ;
    ITR(0x207AU, 20);
    { /* 00207A 00207a add.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1f02) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x1F02U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_002080: ;
    ITR(0x2080U, 16);
    { /* 002080 002080 move.b src=EA(absl r=0 d=0 v=1f07) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x1F07U);
        SETB(d0, t1);
        }
    }
L_002086: ;
    ITR(0x2086U, 4);
    { /* 002086 002086 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_002088: ;
    ITR(0x2088U, 20);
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
    ITR(0x208EU, 16);
    { /* 00208E 00208e move.b src=EA(absl r=0 d=0 v=1eee) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x1EEEU);
        SETB(d0, t1);
        }
    }
L_002094: ;
    ITR(0x2094U, 8);
    { /* 002094 002094 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_002098: ;
    ITR(0x2098U, 16);
    { /* 002098 002098 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1eff) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x1EFFU, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00209E: ;
    ITR(0x209EU, 16);
    { /* 00209E 00209e rts src=None dst=None */
        RTS();
    }
L_0020A0: ;
    ITR(0x20A0U, 20);
    { /* 0020A0 0020a0 movea.l src=EA(absl r=0 d=0 v=1ef0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x1EF0U);
    }
L_0020A6: ;
    ITR(0x20A6U, 8);
    { /* 0020A6 0020a6 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0020A8: ;
    ITR(0x20A8U, 28);
    { /* 0020A8 0020a8 move.l src=EA(an r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ef0) */
        { uint32_t t1 = a0;
        wr32(0x1EF0U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0020AE: ;
    ITR(0x20AEU, 16);
    { /* 0020AE 0020ae rts src=None dst=None */
        RTS();
    }
}

void fe_0025C2(void)
{
    FN_ENTER(0x25C2U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x25C4U: goto L_0025C4;
        case 0x25C6U: goto L_0025C6;
        case 0x25C8U: goto L_0025C8;
        case 0x25CAU: goto L_0025CA;
        case 0x25CEU: goto L_0025CE;
        case 0x25D2U: goto L_0025D2;
        case 0x25D4U: goto L_0025D4;
        case 0x25D6U: goto L_0025D6;
        case 0x25DAU: goto L_0025DA;
        case 0x25DCU: goto L_0025DC;
        case 0x25DEU: goto L_0025DE;
        case 0x25E0U: goto L_0025E0;
        case 0x25E2U: goto L_0025E2;
        case 0x25E4U: goto L_0025E4;
        case 0x25E6U: goto L_0025E6;
        case 0x25E8U: goto L_0025E8;
        case 0x25EAU: goto L_0025EA;
        case 0x25ECU: goto L_0025EC;
        case 0x25EEU: goto L_0025EE;
        case 0x25F0U: goto L_0025F0;
        case 0x25F2U: goto L_0025F2;
        case 0x25F4U: goto L_0025F4;
        case 0x25F6U: goto L_0025F6;
        case 0x25F8U: goto L_0025F8;
        case 0x25FAU: goto L_0025FA;
        case 0x25FCU: goto L_0025FC;
        case 0x25FEU: goto L_0025FE;
        case 0x2602U: goto L_002602;
        case 0x2604U: goto L_002604;
        case 0x2608U: goto L_002608;
        case 0x260CU: goto L_00260C;
        case 0x2610U: goto L_002610;
        default: break; } }
L_0025C2: ;
    ITR(0x25C2U, 4);
    { /* 0025C2 0025c2 movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = a4;
    }
L_0025C4: ;
    ITR(0x25C4U, 8);
    { /* 0025C4 0025c4 move.w src=EA(post r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_0025C6: ;
    ITR(0x25C6U, 4);
    { /* 0025C6 0025c6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_0025C8: ;
    ITR(0x25C8U, 4);
    { /* 0025C8 0025c8 movea.l src=EA(an r=6 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a6;
    }
L_0025CA: ;
    ITR(0x25CAU, 20);
    { /* 0025CA 0025ca movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d5 = SX16(rd16(ad)); ad += 2;
        d6 = SX16(rd16(ad)); ad += 2;
        }
    }
L_0025CE: ;
    ITR(0x25CEU, 12);
    { /* 0025CE 0025ce move.w src=EA(d16 r=0 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        SETW(d0, t1);
        }
    }
L_0025D2: ;
    ITR(0x25D2U, 4);
    { /* 0025D2 0025d2 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_0025D4: ;
    ITR(0x25D4U, 8);
    { /* 0025D4 0025d4 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0025D6: ;
    ITR(0x25D6U, 12);
    { /* 0025D6 0025d6 move.w src=EA(d16 r=0 d=8 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x8U));
        SETW(d1, t1);
        }
    }
L_0025DA: ;
    ITR(0x25DAU, 16);
    { /* 0025DA 0025da lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_0025DC: ;
    ITR(0x25DCU, 4);
    { /* 0025DC 0025dc move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0025DE: ;
    ITR(0x25DEU, 10);
    { /* 0025DE 0025de lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_0025E0: ;
    ITR(0x25E0U, 4);
    { /* 0025E0 0025e0 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0025E2: ;
    ITR(0x25E2U, 4);
    { /* 0025E2 0025e2 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0025E4: ;
    ITR(0x25E4U, 8);
    { /* 0025E4 0025e4 move.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16(a4, t1);
        }
    }
L_0025E6: ;
    ITR(0x25E6U, 12);
    { /* 0025E6 0025e6 neg.w src=None dst=EA(post r=4 d=0 v=0) */
        uint32_t t4 = a4; a4 += 2;
        { uint32_t t3 = t4;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_0025E8: ;
    ITR(0x25E8U, 8);
    { /* 0025E8 0025e8 move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_0025EA: ;
    ITR(0x25EAU, 12);
    { /* 0025EA 0025ea move.l src=EA(an r=3 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = a3;
        uint32_t t2 = a4; a4 += 4;
        wr32(t2, t1);
        }
    }
L_0025EC: ;
    ITR(0x25ECU, 4);
    { /* 0025EC 0025ec movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a1;
    }
L_0025EE: ;
    ITR(0x25EEU, 8);
    { /* 0025EE 0025ee adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_0025F0: ;
    ITR(0x25F0U, 14);
    { /* 0025F0 0025f0 lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 4, 16);
        SETW(d5, t1);
        }
    }
L_0025F2: ;
    ITR(0x25F2U, 4);
    { /* 0025F2 0025f2 moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x13U;
    }
L_0025F4: ;
    ITR(0x25F4U, 4);
    { /* 0025F4 0025f4 sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_0025F6: ;
    ITR(0x25F6U, 12);
    { /* 0025F6 0025f6 lsl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_0025F8: ;
    ITR(0x25F8U, 4);
    { /* 0025F8 0025f8 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0025FA: ;
    ITR(0x25FAU, 20);
    { /* 0025FA 0025fa move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a3; a3 += 4;
        wr32(t3, t1);
        }
    }
L_0025FC: ;
    ITR(0x25FCU, 20);
    { /* 0025FC 0025fc move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a3; a3 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0025FE: ;
    ITR(0x25FEU, 10);
    { /* 0025FE 0025fe dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x25FAU); goto L_0025FA; }
        }
    }
L_002602: ;
    ITR(0x2602U, 8);
    { /* 002602 002602 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_002604: ;
    ITR(0x2604U, 10);
    { /* 002604 002604 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x25F8U); goto L_0025F8; }
        }
    }
L_002608: ;
    ITR(0x2608U, 8);
    { /* 002608 002608 lea.l src=EA(d16 r=6 d=10 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0xAU);
    }
L_00260C: ;
    ITR(0x260CU, 10);
    { /* 00260C 00260c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x25C8U); goto L_0025C8; }
        }
    }
L_002610: ;
    ITR(0x2610U, 16);
    { /* 002610 002610 rts src=None dst=None */
        RTS();
    }
}

void fe_0026A8(void)
{
    FN_ENTER(0x26A8U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x26ACU: goto L_0026AC;
        case 0x26B2U: goto L_0026B2;
        case 0x26B4U: goto L_0026B4;
        case 0x26B6U: goto L_0026B6;
        case 0x26BAU: goto L_0026BA;
        case 0x26BEU: goto L_0026BE;
        case 0x26C6U: goto L_0026C6;
        default: break; } }
L_0026A8: ;
    ITR(0x26A8U, 24);
    { /* 0026A8 0026a8 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_0026AC: ;
    ITR(0x26ACU, 20);
    { /* 0026AC 0026ac movea.l src=EA(absl r=0 d=0 v=16de) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x16DEU);
    }
L_0026B2: ;
    ITR(0x26B2U, 4);
    { /* 0026B2 0026b2 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
    }
L_0026B4: ;
    ITR(0x26B4U, 12);
    { /* 0026B4 0026b4 clr.w src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 2;
        wr16(t1, 0);
    }
L_0026B6: ;
    ITR(0x26B6U, 10);
    { /* 0026B6 0026b6 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x26B4U); goto L_0026B4; }
        }
    }
L_0026BA: ;
    ITR(0x26BAU, 28);
    { /* 0026BA 0026ba movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0026BE: ;
    ITR(0x26BEU, 20);
    { /* 0026BE 0026be move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=254e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x254EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0026C6: ;
    ITR(0x26C6U, 16);
    { /* 0026C6 0026c6 rts src=None dst=None */
        RTS();
    }
}

void fe_0026C8(void)
{
    FN_ENTER(0x26C8U);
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
        case 0x26CEU: goto L_0026CE;
        case 0x26D2U: goto L_0026D2;
        case 0x26D6U: goto L_0026D6;
        case 0x26D8U: goto L_0026D8;
        case 0x26DAU: goto L_0026DA;
        case 0x26DCU: goto L_0026DC;
        case 0x26DEU: goto L_0026DE;
        case 0x26E2U: goto L_0026E2;
        case 0x26E4U: goto L_0026E4;
        case 0x26E6U: goto L_0026E6;
        case 0x26EAU: goto L_0026EA;
        case 0x26EEU: goto L_0026EE;
        case 0x26F0U: goto L_0026F0;
        case 0x26F4U: goto L_0026F4;
        case 0x26F6U: goto L_0026F6;
        case 0x26FAU: goto L_0026FA;
        case 0x26FCU: goto L_0026FC;
        case 0x26FEU: goto L_0026FE;
        case 0x2702U: goto L_002702;
        case 0x2706U: goto L_002706;
        case 0x2708U: goto L_002708;
        case 0x270CU: goto L_00270C;
        case 0x270EU: goto L_00270E;
        case 0x2712U: goto L_002712;
        case 0x2716U: goto L_002716;
        case 0x2718U: goto L_002718;
        case 0x271CU: goto L_00271C;
        case 0x2720U: goto L_002720;
        case 0x2722U: goto L_002722;
        case 0x2726U: goto L_002726;
        case 0x2728U: goto L_002728;
        case 0x272CU: goto L_00272C;
        case 0x2730U: goto L_002730;
        case 0x2732U: goto L_002732;
        case 0x2736U: goto L_002736;
        case 0x273AU: goto L_00273A;
        case 0x2742U: goto L_002742;
        case 0x2744U: goto L_002744;
        case 0x2748U: goto L_002748;
        case 0x274CU: goto L_00274C;
        case 0x2750U: goto L_002750;
        case 0x2752U: goto L_002752;
        case 0x2758U: goto L_002758;
        case 0x275CU: goto L_00275C;
        default: break; } }
    goto L_0026C8;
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
L_0026C8: ;
    ITR(0x26C8U, 16);
    { /* 0026C8 0026c8 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0026CE: ;
    ITR(0x26CEU, 10);
    { /* 0026CE 0026ce bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_0026D2: ;
    ITR(0x26D2U, 32);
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
    ITR(0x26D6U, 4);
    { /* 0026D6 0026d6 clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_0026D8: ;
    ITR(0x26D8U, 8);
    { /* 0026D8 0026d8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0026DA: ;
    ITR(0x26DAU, 4);
    { /* 0026DA 0026da moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x7U;
    }
L_0026DC: ;
    ITR(0x26DCU, 4);
    { /* 0026DC 0026dc moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0026DE: ;
    ITR(0x26DEU, 18);
    { /* 0026DE 0026de bsr src=None dst=None cc=1 */
        CALL(fe_0027E0, 0x26E2U);
    }
L_0026E2: ;
    ITR(0x26E2U, 4);
    { /* 0026E2 0026e2 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0026E4: ;
    ITR(0x26E4U, 4);
    { /* 0026E4 0026e4 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0026E6: ;
    ITR(0x26E6U, 8);
    { /* 0026E6 0026e6 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0026EA: ;
    ITR(0x26EAU, 14);
    { /* 0026EA 0026ea move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0026EE: ;
    ITR(0x26EEU, 8);
    { /* 0026EE 0026ee bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0026FC;
    }
L_0026F0: ;
    ITR(0x26F0U, 8);
    { /* 0026F0 0026f0 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0026F4: ;
    ITR(0x26F4U, 4);
    { /* 0026F4 0026f4 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0026F6: ;
    ITR(0x26F6U, 8);
    { /* 0026F6 0026f6 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0026FC;
    }
L_0026FA: ;
    ITR(0x26FAU, 4);
    { /* 0026FA 0026fa subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0026FC: ;
    ITR(0x26FCU, 4);
    { /* 0026FC 0026fc move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0026FE: ;
    ITR(0x26FEU, 8);
    { /* 0026FE 0026fe andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_002702: ;
    ITR(0x2702U, 14);
    { /* 002702 002702 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_002706: ;
    ITR(0x2706U, 8);
    { /* 002706 002706 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_002716;
    }
L_002708: ;
    ITR(0x2708U, 8);
    { /* 002708 002708 andi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00270C: ;
    ITR(0x270CU, 4);
    { /* 00270C 00270c sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00270E: ;
    ITR(0x270EU, 8);
    { /* 00270E 00270e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_002716;
    }
L_002712: ;
    ITR(0x2712U, 8);
    { /* 002712 002712 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_002716: ;
    ITR(0x2716U, 4);
    { /* 002716 002716 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_002718: ;
    ITR(0x2718U, 8);
    { /* 002718 002718 andi.w src=EA(imm r=0 d=0 v=f00) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xF00U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00271C: ;
    ITR(0x271CU, 14);
    { /* 00271C 00271c move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_002720: ;
    ITR(0x2720U, 8);
    { /* 002720 002720 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_002730;
    }
L_002722: ;
    ITR(0x2722U, 8);
    { /* 002722 002722 andi.w src=EA(imm r=0 d=0 v=700) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x700U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_002726: ;
    ITR(0x2726U, 4);
    { /* 002726 002726 sub.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_002728: ;
    ITR(0x2728U, 8);
    { /* 002728 002728 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_002730;
    }
L_00272C: ;
    ITR(0x272CU, 8);
    { /* 00272C 00272c subi.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_002730: ;
    ITR(0x2730U, 8);
    { /* 002730 002730 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_002732: ;
    ITR(0x2732U, 18);
    { /* 002732 002732 bsr src=None dst=None cc=1 */
        CALL(fe_0027CC, 0x2736U);
    }
L_002736: ;
    ITR(0x2736U, 10);
    { /* 002736 002736 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x26DEU); goto L_0026DE; }
        }
    }
L_00273A: ;
    ITR(0x273AU, 20);
    { /* 00273A 00273a move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=254e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x254EU, t1);
        }
    }
L_002742: ;
    ITR(0x2742U, 8);
    { /* 002742 002742 move.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        SETW(d5, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_002744: ;
    ITR(0x2744U, 18);
    { /* 002744 002744 bsr src=None dst=None cc=1 */
        CALL(fe_002554, 0x2748U);
    }
L_002748: ;
    ITR(0x2748U, 10);
    { /* 002748 002748 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2744U); goto L_002744; }
        }
    }
L_00274C: ;
    ITR(0x274CU, 10);
    { /* 00274C 00274c dbcc.w src=None dst=EA(dn r=4 d=0 v=0) cc=1 */
        {
        SETW(d4, d4 - 1); if ((d4 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x26DCU); goto L_0026DC; }
        }
    }
L_002750: ;
    ITR(0x2750U, 8);
    { /* 002750 002750 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_002752: ;
    ITR(0x2752U, 16);
    { /* 002752 002752 move.b src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=21d4) */
        { uint32_t t1 = (d4 & 0xFF);
        wr8(0x21D4U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_002758: ;
    ITR(0x2758U, 36);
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
    ITR(0x275CU, 16);
    { /* 00275C 00275c rts src=None dst=None */
        RTS();
    }
}

void fe_0027CC(void)
{
    FN_ENTER(0x27CCU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x27CEU: goto L_0027CE;
        case 0x27D4U: goto L_0027D4;
        case 0x27D6U: goto L_0027D6;
        case 0x27DAU: goto L_0027DA;
        case 0x27DCU: goto L_0027DC;
        case 0x27DEU: goto L_0027DE;
        default: break; } }
L_0027CC: ;
    ITR(0x27CCU, 12);
    { /* 0027CC 0027cc move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0027CE: ;
    ITR(0x27CEU, 20);
    { /* 0027CE 0027ce movea.l src=EA(absl r=0 d=0 v=16de) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x16DEU);
    }
L_0027D4: ;
    ITR(0x27D4U, 4);
    { /* 0027D4 0027d4 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0027D6: ;
    ITR(0x27D6U, 14);
    { /* 0027D6 0027d6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(idx r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_0027DA: ;
    ITR(0x27DAU, 8);
    { /* 0027DA 0027da lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0027DC: ;
    ITR(0x27DCU, 12);
    { /* 0027DC 0027dc movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_0027DE: ;
    ITR(0x27DEU, 16);
    { /* 0027DE 0027de rts src=None dst=None */
        RTS();
    }
}

void fe_0027E0(void)
{
    FN_ENTER(0x27E0U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x27E2U: goto L_0027E2;
        case 0x27E8U: goto L_0027E8;
        case 0x27EAU: goto L_0027EA;
        case 0x27ECU: goto L_0027EC;
        case 0x27F0U: goto L_0027F0;
        case 0x27F2U: goto L_0027F2;
        default: break; } }
L_0027E0: ;
    ITR(0x27E0U, 12);
    { /* 0027E0 0027e0 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0027E2: ;
    ITR(0x27E2U, 20);
    { /* 0027E2 0027e2 movea.l src=EA(absl r=0 d=0 v=16de) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x16DEU);
    }
L_0027E8: ;
    ITR(0x27E8U, 4);
    { /* 0027E8 0027e8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_0027EA: ;
    ITR(0x27EAU, 4);
    { /* 0027EA 0027ea add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0027EC: ;
    ITR(0x27ECU, 14);
    { /* 0027EC 0027ec move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0027F0: ;
    ITR(0x27F0U, 12);
    { /* 0027F0 0027f0 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_0027F2: ;
    ITR(0x27F2U, 16);
    { /* 0027F2 0027f2 rts src=None dst=None */
        RTS();
    }
}

void fe_0027FE(void)
{
    FN_ENTER(0x27FEU);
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
        case 0x2804U: goto L_002804;
        case 0x2808U: goto L_002808;
        case 0x280CU: goto L_00280C;
        case 0x2812U: goto L_002812;
        case 0x2818U: goto L_002818;
        case 0x281EU: goto L_00281E;
        case 0x2824U: goto L_002824;
        case 0x2826U: goto L_002826;
        case 0x282CU: goto L_00282C;
        case 0x282EU: goto L_00282E;
        case 0x2834U: goto L_002834;
        case 0x2838U: goto L_002838;
        case 0x283EU: goto L_00283E;
        default: break; } }
    goto L_0027FE;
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
L_0027FE: ;
    ITR(0x27FEU, 16);
    { /* 0027FE 0027fe tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_002804: ;
    ITR(0x2804U, 10);
    { /* 002804 002804 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_002808: ;
    ITR(0x2808U, 32);
    { /* 002808 002808 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_00280C: ;
    ITR(0x280CU, 20);
    { /* 00280C 00280c move.l src=EA(absl r=0 d=0 v=21d0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x21D0U);
        d0 = t1;
        }
    }
L_002812: ;
    ITR(0x2812U, 20);
    { /* 002812 002812 move.l src=EA(absl r=0 d=0 v=21cc) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x21CCU);
        d1 = t1;
        }
    }
L_002818: ;
    ITR(0x2818U, 28);
    { /* 002818 002818 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=21cc) */
        { uint32_t t1 = d0;
        wr32(0x21CCU, t1);
        }
    }
L_00281E: ;
    ITR(0x281EU, 28);
    { /* 00281E 00281e move.l src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=21d0) */
        { uint32_t t1 = d1;
        wr32(0x21D0U, t1);
        }
    }
L_002824: ;
    ITR(0x2824U, 24);
    { /* 002824 002824 lsr.l src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d1, 8, 32);
        d1 = t1;
        }
    }
L_002826: ;
    ITR(0x2826U, 16);
    { /* 002826 002826 move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=ff8203) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0xFF8203U, t1);
        }
    }
L_00282C: ;
    ITR(0x282CU, 24);
    { /* 00282C 00282c lsr.l src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d1, 8, 32);
        d1 = t1;
        }
    }
L_00282E: ;
    ITR(0x282EU, 16);
    { /* 00282E 00282e move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=ff8201) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0xFF8201U, t1);
        }
    }
L_002834: ;
    ITR(0x2834U, 36);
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
    ITR(0x2838U, 20);
    { /* 002838 002838 clr.w src=None dst=EA(absl r=0 d=0 v=2550) */
        wr16(0x2550U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00283E: ;
    ITR(0x283EU, 10);
    { /* 00283E 00283e bra src=None dst=None cc=0 */
        { fe_002554(); return; }
    }
}

void fe_0028C2(void)
{
    FN_ENTER(0x28C2U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x28C4U: goto L_0028C4;
        case 0x28C6U: goto L_0028C6;
        case 0x28C8U: goto L_0028C8;
        case 0x28CAU: goto L_0028CA;
        case 0x28CCU: goto L_0028CC;
        case 0x28CEU: goto L_0028CE;
        case 0x28D2U: goto L_0028D2;
        case 0x28D4U: goto L_0028D4;
        case 0x28DAU: goto L_0028DA;
        default: break; } }
L_0028C2: ;
    ITR(0x28C2U, 4);
    { /* 0028C2 0028c2 move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        d0 = t1;
        }
    }
L_0028C4: ;
    ITR(0x28C4U, 4);
    { /* 0028C4 0028c4 moveq.l src=EA(imm r=0 d=0 v=fffffff8) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFF8U;
    }
L_0028C6: ;
    ITR(0x28C6U, 4);
    { /* 0028C6 0028c6 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0028C8: ;
    ITR(0x28C8U, 8);
    { /* 0028C8 0028c8 tst.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0028CA: ;
    ITR(0x28CAU, 10);
    { /* 0028CA 0028ca bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x28C6U); goto L_0028C6; }
    }
L_0028CC: ;
    ITR(0x28CCU, 4);
    { /* 0028CC 0028cc movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d0;
    }
L_0028CE: ;
    ITR(0x28CEU, 8);
    { /* 0028CE 0028ce move.w src=EA(imm r=0 d=0 v=f6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF6U;
        SETW(d0, t1);
        }
    }
L_0028D2: ;
    ITR(0x28D2U, 4);
    { /* 0028D2 0028d2 sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0028D4: ;
    ITR(0x28D4U, 20);
    { /* 0028D4 0028d4 jsr src=EA(absl r=0 d=0 v=28dc) dst=None */
        CALL(fe_0028DC, 0x28DAU);
    }
L_0028DA: ;
    ITR(0x28DAU, 16);
    { /* 0028DA 0028da rts src=None dst=None */
        RTS();
    }
}

void fe_002906(void)
{
    FN_ENTER(0x2906U);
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
        case 0x2902U: goto L_002902;
        case 0x2904U: goto L_002904;
        case 0x290CU: goto L_00290C;
        case 0x2910U: goto L_002910;
        case 0x2912U: goto L_002912;
        case 0x2918U: goto L_002918;
        case 0x291AU: goto L_00291A;
        case 0x291EU: goto L_00291E;
        case 0x2920U: goto L_002920;
        case 0x2922U: goto L_002922;
        case 0x2926U: goto L_002926;
        case 0x2928U: goto L_002928;
        case 0x292AU: goto L_00292A;
        case 0x292CU: goto L_00292C;
        case 0x292EU: goto L_00292E;
        case 0x2934U: goto L_002934;
        case 0x2936U: goto L_002936;
        case 0x2938U: goto L_002938;
        case 0x293CU: goto L_00293C;
        case 0x2940U: goto L_002940;
        case 0x2942U: goto L_002942;
        case 0x2944U: goto L_002944;
        case 0x2946U: goto L_002946;
        case 0x2948U: goto L_002948;
        case 0x294AU: goto L_00294A;
        case 0x294CU: goto L_00294C;
        case 0x294EU: goto L_00294E;
        case 0x2950U: goto L_002950;
        case 0x2952U: goto L_002952;
        case 0x2954U: goto L_002954;
        case 0x2956U: goto L_002956;
        case 0x2958U: goto L_002958;
        case 0x295AU: goto L_00295A;
        case 0x295EU: goto L_00295E;
        case 0x2960U: goto L_002960;
        case 0x2962U: goto L_002962;
        case 0x2964U: goto L_002964;
        case 0x2966U: goto L_002966;
        case 0x2968U: goto L_002968;
        case 0x296AU: goto L_00296A;
        case 0x296CU: goto L_00296C;
        case 0x2970U: goto L_002970;
        case 0x2972U: goto L_002972;
        case 0x2974U: goto L_002974;
        case 0x2976U: goto L_002976;
        case 0x2978U: goto L_002978;
        case 0x297CU: goto L_00297C;
        case 0x2980U: goto L_002980;
        case 0x2984U: goto L_002984;
        case 0x2988U: goto L_002988;
        case 0x298AU: goto L_00298A;
        case 0x298EU: goto L_00298E;
        case 0x2990U: goto L_002990;
        default: break; } }
    goto L_002906;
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
L_002902: ;
    ITR(0x2902U, 8);
    { /* 002902 002902 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_002904: ;
    ITR(0x2904U, 16);
    { /* 002904 002904 rts src=None dst=None */
        RTS();
    }
L_002906: ;
    ITR(0x2906U, 16);
    { /* 002906 002906 tst.w src=None dst=EA(absl r=0 d=0 v=1916) */
        { uint32_t t = rd16(0x1916U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00290C: ;
    ITR(0x290CU, 10);
    { /* 00290C 00290c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2F4U); goto L_0002F4; }
    }
L_002910: ;
    ITR(0x2910U, 4);
    { /* 002910 002910 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_002912: ;
    ITR(0x2912U, 20);
    { /* 002912 002912 movea.l src=EA(absl r=0 d=0 v=21cc) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x21CCU);
    }
L_002918: ;
    ITR(0x2918U, 4);
    { /* 002918 002918 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_00291A: ;
    ITR(0x291AU, 8);
    { /* 00291A 00291a andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00291E: ;
    ITR(0x291EU, 8);
    { /* 00291E 00291e asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_002920: ;
    ITR(0x2920U, 8);
    { /* 002920 002920 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_002922: ;
    ITR(0x2922U, 8);
    { /* 002922 002922 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_002926: ;
    ITR(0x2926U, 16);
    { /* 002926 002926 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_002928: ;
    ITR(0x2928U, 8);
    { /* 002928 002928 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_00292A: ;
    ITR(0x292AU, 10);
    { /* 00292A 00292a asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_00292C: ;
    ITR(0x292CU, 8);
    { /* 00292C 00292c adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_00292E: ;
    ITR(0x292EU, 12);
    { /* 00292E 00292e movea.l src=EA(imm r=0 d=0 v=65a26) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x65A26U;
    }
L_002934: ;
    ITR(0x2934U, 12);
    { /* 002934 002934 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_002936: ;
    ITR(0x2936U, 8);
    { /* 002936 002936 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_002938: ;
    ITR(0x2938U, 16);
    { /* 002938 002938 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00293C: ;
    ITR(0x293CU, 16);
    { /* 00293C 00293c movea.l src=EA(d16 r=0 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x4U));
    }
L_002940: ;
    ITR(0x2940U, 8);
    { /* 002940 002940 move.w src=EA(dn r=5 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_002942: ;
    ITR(0x2942U, 4);
    { /* 002942 002942 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x10U;
    }
L_002944: ;
    ITR(0x2944U, 8);
    { /* 002944 002944 sub.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        uint32_t t4 = a7; a7 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_002946: ;
    ITR(0x2946U, 4);
    { /* 002946 002946 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0xFFFFFFFFU;
    }
L_002948: ;
    ITR(0x2948U, 14);
    { /* 002948 002948 lsl.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), d5 & 63, 16);
        SETW(d2, t1);
        }
    }
L_00294A: ;
    ITR(0x294AU, 4);
    { /* 00294A 00294a not.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d2, t2);
        }
    }
L_00294C: ;
    ITR(0x294CU, 4);
    { /* 00294C 00294c swap.w src=None dst=EA(dn r=5 d=0 v=0) */
        d5 = (d5 << 16) | (d5 >> 16);
    }
L_00294E: ;
    ITR(0x294EU, 4);
    { /* 00294E 00294e move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_002950: ;
    ITR(0x2950U, 4);
    { /* 002950 002950 swap.w src=None dst=EA(dn r=5 d=0 v=0) */
        d5 = (d5 << 16) | (d5 >> 16);
    }
L_002952: ;
    ITR(0x2952U, 4);
    { /* 002952 002952 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_002954: ;
    ITR(0x2954U, 8);
    { /* 002954 002954 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00296C;
    }
L_002956: ;
    ITR(0x2956U, 4);
    { /* 002956 002956 neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_002958: ;
    ITR(0x2958U, 12);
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
    ITR(0x295AU, 10);
    { /* 00295A 00295a bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x2902U); goto L_002902; }
    }
L_00295E: ;
    ITR(0x295EU, 14);
    { /* 00295E 00295e asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 4, 16);
        SETW(d4, t1);
        }
    }
L_002960: ;
    ITR(0x2960U, 8);
    { /* 002960 002960 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_002962: ;
    ITR(0x2962U, 8);
    { /* 002962 002962 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_002964: ;
    ITR(0x2964U, 8);
    { /* 002964 002964 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_002966: ;
    ITR(0x2966U, 10);
    { /* 002966 002966 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_002968: ;
    ITR(0x2968U, 8);
    { /* 002968 002968 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_00296A: ;
    ITR(0x296AU, 10);
    { /* 00296A 00296a bra src=None dst=None cc=0 */
        goto L_00297C;
    }
L_00296C: ;
    ITR(0x296CU, 8);
    { /* 00296C 00296c move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_002970: ;
    ITR(0x2970U, 8);
    { /* 002970 002970 sub.w src=EA(ind r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a7);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_002972: ;
    ITR(0x2972U, 4);
    { /* 002972 002972 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_002974: ;
    ITR(0x2974U, 8);
    { /* 002974 002974 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00297C;
    }
L_002976: ;
    ITR(0x2976U, 12);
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
    ITR(0x2978U, 10);
    { /* 002978 002978 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x2902U); goto L_002902; }
    }
L_00297C: ;
    ITR(0x297CU, 18);
    { /* 00297C 00297c bsr src=None dst=None cc=1 */
        CALL(fe_002992, 0x2980U);
    }
L_002980: ;
    ITR(0x2980U, 18);
    { /* 002980 002980 bsr src=None dst=None cc=1 */
        CALL(fe_002992, 0x2984U);
    }
L_002984: ;
    ITR(0x2984U, 12);
    { /* 002984 002984 adda.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x90U;
    }
L_002988: ;
    ITR(0x2988U, 12);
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
    ITR(0x298AU, 10);
    { /* 00298A 00298a bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x297CU); goto L_00297C; }
    }
L_00298E: ;
    ITR(0x298EU, 8);
    { /* 00298E 00298e addq.l src=EA(imm r=0 d=0 v=2) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x2U;
    }
L_002990: ;
    ITR(0x2990U, 16);
    { /* 002990 002990 rts src=None dst=None */
        RTS();
    }
}

void fe_002ACC(void)
{
    FN_ENTER(0x2ACCU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2C42U: goto L_002C42;
        case 0x2C44U: goto L_002C44;
        case 0x2C46U: goto L_002C46;
        case 0x2C4AU: goto L_002C4A;
        case 0x2C4CU: goto L_002C4C;
        case 0x2C50U: goto L_002C50;
        case 0x2C54U: goto L_002C54;
        case 0x2C58U: goto L_002C58;
        case 0x2C5CU: goto L_002C5C;
        case 0x2C5EU: goto L_002C5E;
        case 0x2C60U: goto L_002C60;
        case 0x2C62U: goto L_002C62;
        case 0x2C64U: goto L_002C64;
        case 0x2C66U: goto L_002C66;
        case 0x2C68U: goto L_002C68;
        case 0x2C6AU: goto L_002C6A;
        case 0x2C6CU: goto L_002C6C;
        case 0x2C70U: goto L_002C70;
        case 0x2C72U: goto L_002C72;
        case 0x2C76U: goto L_002C76;
        case 0x2C78U: goto L_002C78;
        case 0x2C7AU: goto L_002C7A;
        case 0x2C7CU: goto L_002C7C;
        case 0x2C7EU: goto L_002C7E;
        case 0x2C82U: goto L_002C82;
        case 0x2C88U: goto L_002C88;
        case 0x2C8EU: goto L_002C8E;
        case 0x2C92U: goto L_002C92;
        case 0x2C94U: goto L_002C94;
        case 0x2C98U: goto L_002C98;
        case 0x2C9AU: goto L_002C9A;
        case 0x2C9EU: goto L_002C9E;
        case 0x2CA2U: goto L_002CA2;
        case 0x2CA8U: goto L_002CA8;
        case 0x2CAAU: goto L_002CAA;
        case 0x2CB0U: goto L_002CB0;
        case 0x2CB2U: goto L_002CB2;
        case 0x2CB8U: goto L_002CB8;
        case 0x2CBEU: goto L_002CBE;
        case 0x2CC4U: goto L_002CC4;
        case 0x2CCCU: goto L_002CCC;
        case 0x2CD2U: goto L_002CD2;
        case 0x2CD8U: goto L_002CD8;
        case 0x2CDEU: goto L_002CDE;
        case 0x2CE4U: goto L_002CE4;
        case 0x2CEAU: goto L_002CEA;
        case 0x2CF0U: goto L_002CF0;
        case 0x2CF8U: goto L_002CF8;
        case 0x2CFEU: goto L_002CFE;
        case 0x2D06U: goto L_002D06;
        case 0x2D0EU: goto L_002D0E;
        case 0x2D16U: goto L_002D16;
        case 0x2D1EU: goto L_002D1E;
        case 0x2D24U: goto L_002D24;
        case 0x2D28U: goto L_002D28;
        case 0x2D2EU: goto L_002D2E;
        case 0x2D32U: goto L_002D32;
        case 0x2D38U: goto L_002D38;
        case 0x2D3CU: goto L_002D3C;
        case 0x2D42U: goto L_002D42;
        case 0x2D46U: goto L_002D46;
        case 0x2D4CU: goto L_002D4C;
        case 0x2D50U: goto L_002D50;
        default: break; } }
L_002ACC: ;
    ITR(0x2ACCU, 10);
    { /* 002ACC 002acc bra src=None dst=None cc=0 */
        goto L_002C42;
    }
L_002C42: ;
    ITR(0x2C42U, 12);
    { /* 002C42 002c42 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_002C44: ;
    ITR(0x2C44U, 12);
    { /* 002C44 002c44 move.l src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_002C46: ;
    ITR(0x2C46U, 8);
    { /* 002C46 002c46 lea.l src=EA(pcd r=0 d=0 v=2ac4) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x2AC4U;
    }
L_002C4A: ;
    ITR(0x2C4AU, 4);
    { /* 002C4A 002c4a move.l src=EA(an r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a1;
        d0 = t1;
        }
    }
L_002C4C: ;
    ITR(0x2C4CU, 8);
    { /* 002C4C 002c4c lea.l src=EA(d16 r=1 d=-28 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a1 + 0xFFFFFFE4U);
    }
L_002C50: ;
    ITR(0x2C50U, 16);
    { /* 002C50 002c50 movea.l src=EA(d16 r=3 d=2 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x2U));
    }
L_002C54: ;
    ITR(0x2C54U, 18);
    { /* 002C54 002c54 adda.l src=EA(d16 r=3 d=6 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += rd32((a3 + 0x6U));
    }
L_002C58: ;
    ITR(0x2C58U, 18);
    { /* 002C58 002c58 adda.l src=EA(d16 r=3 d=14 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += rd32((a3 + 0xEU));
    }
L_002C5C: ;
    ITR(0x2C5CU, 6);
    { /* 002C5C 002c5c adda.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += a1;
    }
L_002C5E: ;
    ITR(0x2C5EU, 12);
    { /* 002C5E 002c5e move.l src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002C60: ;
    ITR(0x2C60U, 8);
    { /* 002C60 002c60 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002C78;
    }
L_002C62: ;
    ITR(0x2C62U, 6);
    { /* 002C62 002c62 adda.l src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += d1;
    }
L_002C64: ;
    ITR(0x2C64U, 20);
    { /* 002C64 002c64 add.l src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a1;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_002C66: ;
    ITR(0x2C66U, 4);
    { /* 002C66 002c66 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_002C68: ;
    ITR(0x2C68U, 8);
    { /* 002C68 002c68 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_002C6A: ;
    ITR(0x2C6AU, 8);
    { /* 002C6A 002c6a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002C78;
    }
L_002C6C: ;
    ITR(0x2C6CU, 8);
    { /* 002C6C 002c6c cmp.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_002C70: ;
    ITR(0x2C70U, 10);
    { /* 002C70 002c70 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2C62U); goto L_002C62; }
    }
L_002C72: ;
    ITR(0x2C72U, 8);
    { /* 002C72 002c72 lea.l src=EA(d16 r=1 d=254 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xFEU);
    }
L_002C76: ;
    ITR(0x2C76U, 10);
    { /* 002C76 002c76 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2C66U); goto L_002C66; }
    }
L_002C78: ;
    ITR(0x2C78U, 12);
    { /* 002C78 002c78 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_002C7A: ;
    ITR(0x2C7AU, 12);
    { /* 002C7A 002c7a movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_002C7C: ;
    ITR(0x2C7CU, 4);
    { /* 002C7C 002c7c tst.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = d0;
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002C7E: ;
    ITR(0x2C7EU, 8);
    { /* 002C7E 002c7e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002C98;
    }
L_002C82: ;
    ITR(0x2C82U, 12);
    { /* 002C82 002c82 lea.l src=EA(absl r=0 d=0 v=4020) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x4020U;
    }
L_002C88: ;
    ITR(0x2C88U, 12);
    { /* 002C88 002c88 lea.l src=EA(absl r=0 d=0 v=b3f8) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xB3F8U;
    }
L_002C8E: ;
    ITR(0x2C8EU, 8);
    { /* 002C8E 002c8e move.w src=EA(imm r=0 d=0 v=7ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FFU;
        SETW(d0, t1);
        }
    }
L_002C92: ;
    ITR(0x2C92U, 12);
    { /* 002C92 002c92 move.b src=EA(post r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        }
    }
L_002C94: ;
    ITR(0x2C94U, 10);
    { /* 002C94 002c94 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2C92U); goto L_002C92; }
        }
    }
L_002C98: ;
    ITR(0x2C98U, 4);
    { /* 002C98 002c98 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_002C9A: ;
    ITR(0x2C9AU, 16);
    { /* 002C9A 002c9a move.l src=EA(d16 r=0 d=8 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32((a0 + 0x8U));
        d0 = t1;
        }
    }
L_002C9E: ;
    ITR(0x2C9EU, 74);
    { /* 002C9E 002c9e mulu.w src=EA(imm r=0 d=0 v=200) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF) * 0x200U;
        d0 = t1;
        }
    }
L_002CA2: ;
    ITR(0x2CA2U, 16);
    { /* 002CA2 002ca2 addi.l src=EA(imm r=0 d=0 v=132) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x132U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_002CA8: ;
    ITR(0x2CA8U, 6);
    { /* 002CA8 002ca8 add.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_002CAA: ;
    ITR(0x2CAAU, 28);
    { /* 002CAA 002caa move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=2ff6) */
        { uint32_t t1 = d0;
        wr32(0x2FF6U, t1);
        }
    }
L_002CB0: ;
    ITR(0x2CB0U, 8);
    { /* 002CB0 002cb0 addq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_002CB2: ;
    ITR(0x2CB2U, 28);
    { /* 002CB2 002cb2 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=2ffe) */
        { uint32_t t1 = d0;
        wr32(0x2FFEU, t1);
        }
    }
L_002CB8: ;
    ITR(0x2CB8U, 16);
    { /* 002CB8 002cb8 addi.l src=EA(imm r=0 d=0 v=40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_002CBE: ;
    ITR(0x2CBEU, 28);
    { /* 002CBE 002cbe move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=2ffa) */
        { uint32_t t1 = d0;
        wr32(0x2FFAU, t1);
        }
    }
L_002CC4: ;
    ITR(0x2CC4U, 24);
    { /* 002CC4 002cc4 move.b src=EA(d16 r=0 d=14 v=0) dst=EA(absl r=0 d=0 v=3008) */
        { uint32_t t1 = rd8((a0 + 0xEU));
        wr8(0x3008U, t1);
        }
    }
L_002CCC: ;
    ITR(0x2CCCU, 28);
    { /* 002CCC 002ccc move.l src=EA(an r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3012) */
        { uint32_t t1 = a0;
        wr32(0x3012U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002CD2: ;
    ITR(0x2CD2U, 20);
    { /* 002CD2 002cd2 jsr src=EA(absl r=0 d=0 v=2d52) dst=None */
        CALL(fe_002D52, 0x2CD8U);
    }
L_002CD8: ;
    ITR(0x2CD8U, 20);
    { /* 002CD8 002cd8 jsr src=EA(absl r=0 d=0 v=2daa) dst=None */
        CALL(fe_002DAA, 0x2CDEU);
    }
L_002CDE: ;
    ITR(0x2CDEU, 20);
    { /* 002CDE 002cde jsr src=EA(absl r=0 d=0 v=2f92) dst=None */
        CALL(fe_002F92, 0x2CE4U);
    }
L_002CE4: ;
    ITR(0x2CE4U, 20);
    { /* 002CE4 002ce4 jsr src=EA(absl r=0 d=0 v=2e16) dst=None */
        CALL(fe_002E16, 0x2CEAU);
    }
L_002CEA: ;
    ITR(0x2CEAU, 20);
    { /* 002CEA 002cea jsr src=EA(absl r=0 d=0 v=2f72) dst=None */
        CALL(fe_002F72, 0x2CF0U);
    }
L_002CF0: ;
    ITR(0x2CF0U, 20);
    { /* 002CF0 002cf0 move.b src=EA(imm r=0 d=0 v=3d) dst=EA(absl r=0 d=0 v=3004) */
        { uint32_t t1 = 0x3DU;
        wr8(0x3004U, t1);
        }
    }
L_002CF8: ;
    ITR(0x2CF8U, 20);
    { /* 002CF8 002cf8 clr.b src=None dst=EA(absl r=0 d=0 v=3002) */
        wr8(0x3002U, 0);
    }
L_002CFE: ;
    ITR(0x2CFEU, 20);
    { /* 002CFE 002cfe move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b30) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B30U, t1);
        }
    }
L_002D06: ;
    ITR(0x2D06U, 20);
    { /* 002D06 002d06 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b32) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B32U, t1);
        }
    }
L_002D0E: ;
    ITR(0x2D0EU, 20);
    { /* 002D0E 002d0e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b34) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B34U, t1);
        }
    }
L_002D16: ;
    ITR(0x2D16U, 20);
    { /* 002D16 002d16 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b36) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B36U, t1);
        }
    }
L_002D1E: ;
    ITR(0x2D1EU, 12);
    { /* 002D1E 002d1e movea.l src=EA(imm r=0 d=0 v=4020) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x4020U;
    }
L_002D24: ;
    ITR(0x2D24U, 8);
    { /* 002D24 002d24 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x3BA4U;
    }
L_002D28: ;
    ITR(0x2D28U, 28);
    { /* 002D28 002d28 move.l src=EA(an r=3 d=0 v=0) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = a3;
        wr32(0x3B94U, t1);
        }
    }
L_002D2E: ;
    ITR(0x2D2EU, 8);
    { /* 002D2E 002d2e lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x3BA4U;
    }
L_002D32: ;
    ITR(0x2D32U, 28);
    { /* 002D32 002d32 move.l src=EA(an r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = a4;
        wr32(0x3B98U, t1);
        }
    }
L_002D38: ;
    ITR(0x2D38U, 8);
    { /* 002D38 002d38 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x3BA4U;
    }
L_002D3C: ;
    ITR(0x2D3CU, 28);
    { /* 002D3C 002d3c move.l src=EA(an r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = a5;
        wr32(0x3B9CU, t1);
        }
    }
L_002D42: ;
    ITR(0x2D42U, 8);
    { /* 002D42 002d42 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x3BA4U;
    }
L_002D46: ;
    ITR(0x2D46U, 28);
    { /* 002D46 002d46 move.l src=EA(an r=6 d=0 v=0) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = a6;
        wr32(0x3BA0U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002D4C: ;
    ITR(0x2D4CU, 18);
    { /* 002D4C 002d4c jsr src=EA(pcd r=0 d=0 v=30ce) dst=None */
        CALL(fe_0030CE, 0x2D50U);
    }
L_002D50: ;
    ITR(0x2D50U, 16);
    { /* 002D50 002d50 rts src=None dst=None */
        RTS();
    }
}

void fe_002AD0(void)
{
    FN_ENTER(0x2AD0U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x3016U: goto L_003016;
        case 0x301CU: goto L_00301C;
        case 0x3022U: goto L_003022;
        case 0x3026U: goto L_003026;
        case 0x302AU: goto L_00302A;
        case 0x302CU: goto L_00302C;
        case 0x3030U: goto L_003030;
        case 0x3034U: goto L_003034;
        case 0x3038U: goto L_003038;
        case 0x303AU: goto L_00303A;
        case 0x3040U: goto L_003040;
        case 0x3046U: goto L_003046;
        case 0x304AU: goto L_00304A;
        case 0x304EU: goto L_00304E;
        case 0x3054U: goto L_003054;
        case 0x3056U: goto L_003056;
        case 0x305AU: goto L_00305A;
        case 0x305CU: goto L_00305C;
        case 0x3060U: goto L_003060;
        case 0x3062U: goto L_003062;
        case 0x3066U: goto L_003066;
        case 0x306AU: goto L_00306A;
        case 0x306EU: goto L_00306E;
        case 0x3072U: goto L_003072;
        case 0x3074U: goto L_003074;
        case 0x307CU: goto L_00307C;
        case 0x3084U: goto L_003084;
        case 0x308CU: goto L_00308C;
        case 0x3094U: goto L_003094;
        case 0x3098U: goto L_003098;
        case 0x309EU: goto L_00309E;
        case 0x30A2U: goto L_0030A2;
        case 0x30A8U: goto L_0030A8;
        case 0x30ACU: goto L_0030AC;
        case 0x30B2U: goto L_0030B2;
        case 0x30B6U: goto L_0030B6;
        case 0x30BCU: goto L_0030BC;
        case 0x30C4U: goto L_0030C4;
        case 0x30C8U: goto L_0030C8;
        case 0x30CCU: goto L_0030CC;
        default: break; } }
L_002AD0: ;
    ITR(0x2AD0U, 10);
    { /* 002AD0 002ad0 bra src=None dst=None cc=0 */
        goto L_003016;
    }
L_003016: ;
    ITR(0x3016U, 20);
    { /* 003016 003016 jsr src=EA(absl r=0 d=0 v=3a48) dst=None */
        CALL(fe_003A48, 0x301CU);
    }
L_00301C: ;
    ITR(0x301CU, 20);
    { /* 00301C 00301c addq.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3002) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3002U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_003022: ;
    ITR(0x3022U, 16);
    { /* 003022 003022 movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_003026: ;
    ITR(0x3026U, 12);
    { /* 003026 003026 move.b src=EA(d16 r=0 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0xCU));
        SETB(d0, t1);
        }
    }
L_00302A: ;
    ITR(0x302AU, 4);
    { /* 00302A 00302a subq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_00302C: ;
    ITR(0x302CU, 8);
    { /* 00302C 00302c andi.b src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_003030: ;
    ITR(0x3030U, 8);
    { /* 003030 003030 eori.b src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 ^ t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_003034: ;
    ITR(0x3034U, 12);
    { /* 003034 003034 cmp.b src=EA(pcd r=0 d=0 v=3002) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x3002U);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_003038: ;
    ITR(0x3038U, 8);
    { /* 003038 003038 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_003060;
    }
L_00303A: ;
    ITR(0x303AU, 20);
    { /* 00303A 00303a clr.b src=None dst=EA(absl r=0 d=0 v=3002) */
        wr8(0x3002U, 0);
    }
L_003040: ;
    ITR(0x3040U, 20);
    { /* 003040 003040 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3004) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3004U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_003046: ;
    ITR(0x3046U, 12);
    { /* 003046 003046 move.b src=EA(pcd r=0 d=0 v=3004) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x3004U);
        SETB(d0, t1);
        }
    }
L_00304A: ;
    ITR(0x304AU, 8);
    { /* 00304A 00304a andi.b src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00304E: ;
    ITR(0x304EU, 16);
    { /* 00304E 00304e move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=3004) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x3004U, t1);
        }
    }
L_003054: ;
    ITR(0x3054U, 4);
    { /* 003054 003054 addq.b src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_003056: ;
    ITR(0x3056U, 8);
    { /* 003056 003056 andi.b src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_00305A: ;
    ITR(0x305AU, 8);
    { /* 00305A 00305a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003062;
    }
L_00305C: ;
    ITR(0x305CU, 18);
    { /* 00305C 00305c jsr src=EA(pcd r=0 d=0 v=30ce) dst=None */
        CALL(fe_0030CE, 0x3060U);
    }
L_003060: ;
    ITR(0x3060U, 16);
    { /* 003060 003060 rts src=None dst=None */
        RTS();
    }
L_003062: ;
    ITR(0x3062U, 18);
    { /* 003062 003062 jsr src=EA(pcd r=0 d=0 v=3108) dst=None */
        CALL(fe_003108, 0x3066U);
    }
L_003066: ;
    ITR(0x3066U, 12);
    { /* 003066 003066 move.b src=EA(pcd r=0 d=0 v=3006) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x3006U);
        SETB(d0, t1);
        }
    }
L_00306A: ;
    ITR(0x306AU, 16);
    { /* 00306A 00306a movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_00306E: ;
    ITR(0x306EU, 12);
    { /* 00306E 00306e cmp.b src=EA(d16 r=0 d=142 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x8EU));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_003072: ;
    ITR(0x3072U, 8);
    { /* 003072 003072 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_0030C8;
    }
L_003074: ;
    ITR(0x3074U, 20);
    { /* 003074 003074 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b30) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B30U, t1);
        }
    }
L_00307C: ;
    ITR(0x307CU, 20);
    { /* 00307C 00307c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b32) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B32U, t1);
        }
    }
L_003084: ;
    ITR(0x3084U, 20);
    { /* 003084 003084 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b34) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B34U, t1);
        }
    }
L_00308C: ;
    ITR(0x308CU, 20);
    { /* 00308C 00308c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b36) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B36U, t1);
        }
    }
L_003094: ;
    ITR(0x3094U, 8);
    { /* 003094 003094 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x3BA4U;
    }
L_003098: ;
    ITR(0x3098U, 28);
    { /* 003098 003098 move.l src=EA(an r=3 d=0 v=0) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = a3;
        wr32(0x3B94U, t1);
        }
    }
L_00309E: ;
    ITR(0x309EU, 8);
    { /* 00309E 00309e lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x3BA4U;
    }
L_0030A2: ;
    ITR(0x30A2U, 28);
    { /* 0030A2 0030a2 move.l src=EA(an r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = a4;
        wr32(0x3B98U, t1);
        }
    }
L_0030A8: ;
    ITR(0x30A8U, 8);
    { /* 0030A8 0030a8 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x3BA4U;
    }
L_0030AC: ;
    ITR(0x30ACU, 28);
    { /* 0030AC 0030ac move.l src=EA(an r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = a5;
        wr32(0x3B9CU, t1);
        }
    }
L_0030B2: ;
    ITR(0x30B2U, 8);
    { /* 0030B2 0030b2 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x3BA4U;
    }
L_0030B6: ;
    ITR(0x30B6U, 28);
    { /* 0030B6 0030b6 move.l src=EA(an r=6 d=0 v=0) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = a6;
        wr32(0x3BA0U, t1);
        }
    }
L_0030BC: ;
    ITR(0x30BCU, 20);
    { /* 0030BC 0030bc move.b src=EA(imm r=0 d=0 v=ff) dst=EA(absl r=0 d=0 v=3006) */
        { uint32_t t1 = 0xFFU;
        wr8(0x3006U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0030C4: ;
    ITR(0x30C4U, 18);
    { /* 0030C4 0030c4 jsr src=EA(pcd r=0 d=0 v=3108) dst=None */
        CALL(fe_003108, 0x30C8U);
    }
L_0030C8: ;
    ITR(0x30C8U, 18);
    { /* 0030C8 0030c8 jsr src=EA(pcd r=0 d=0 v=30ce) dst=None */
        CALL(fe_0030CE, 0x30CCU);
    }
L_0030CC: ;
    ITR(0x30CCU, 16);
    { /* 0030CC 0030cc rts src=None dst=None */
        RTS();
    }
}

void fe_002D8C(void)
{
    FN_ENTER(0x2D8CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2D8EU: goto L_002D8E;
        case 0x2D90U: goto L_002D90;
        case 0x2D92U: goto L_002D92;
        case 0x2D96U: goto L_002D96;
        case 0x2D98U: goto L_002D98;
        case 0x2D9AU: goto L_002D9A;
        case 0x2D9CU: goto L_002D9C;
        case 0x2D9EU: goto L_002D9E;
        case 0x2DA0U: goto L_002DA0;
        case 0x2DA2U: goto L_002DA2;
        case 0x2DA4U: goto L_002DA4;
        case 0x2DA8U: goto L_002DA8;
        default: break; } }
L_002D8C: ;
    ITR(0x2D8CU, 4);
    { /* 002D8C 002d8c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
    }
L_002D8E: ;
    ITR(0x2D8EU, 4);
    { /* 002D8E 002d8e move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d3, t1);
        }
    }
L_002D90: ;
    ITR(0x2D90U, 4);
    { /* 002D90 002d90 not.b src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        uint32_t t2 = (~t1) & 0xFFU;
        SETB(d3, t2);
        }
    }
L_002D92: ;
    ITR(0x2D92U, 8);
    { /* 002D92 002d92 andi.b src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d3, t3);
        }
    }
L_002D96: ;
    ITR(0x2D96U, 4);
    { /* 002D96 002d96 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_002D98: ;
    ITR(0x2D98U, 8);
    { /* 002D98 002d98 move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d1, t1);
        }
    }
L_002D9A: ;
    ITR(0x2D9AU, 70);
    { /* 002D9A 002d9a mulu.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF) * (d0 & 0xFFFF);
        d1 = t1;
        }
    }
L_002D9C: ;
    ITR(0x2D9CU, 20);
    { /* 002D9C 002d9c asr.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d1 & 0xFFFF), 7, 16);
        SETW(d1, t1);
        }
    }
L_002D9E: ;
    ITR(0x2D9EU, 4);
    { /* 002D9E 002d9e add.b src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_002DA0: ;
    ITR(0x2DA0U, 8);
    { /* 002DA0 002da0 move.b src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_002DA2: ;
    ITR(0x2DA2U, 6);
    { /* 002DA2 002da2 cmpa.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t1 = a1; uint32_t t2 = a0; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_002DA4: ;
    ITR(0x2DA4U, 10);
    { /* 002DA4 002da4 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x2D96U); goto L_002D96; }
    }
L_002DA8: ;
    ITR(0x2DA8U, 16);
    { /* 002DA8 002da8 rts src=None dst=None */
        RTS();
    }
}

void fe_002E16(void)
{
    FN_ENTER(0x2E16U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2E1AU: goto L_002E1A;
        case 0x2E1EU: goto L_002E1E;
        case 0x2E22U: goto L_002E22;
        case 0x2E26U: goto L_002E26;
        case 0x2E28U: goto L_002E28;
        case 0x2E2AU: goto L_002E2A;
        case 0x2E2CU: goto L_002E2C;
        case 0x2E2EU: goto L_002E2E;
        case 0x2E30U: goto L_002E30;
        case 0x2E34U: goto L_002E34;
        case 0x2E36U: goto L_002E36;
        case 0x2E38U: goto L_002E38;
        case 0x2E3AU: goto L_002E3A;
        case 0x2E3CU: goto L_002E3C;
        case 0x2E3EU: goto L_002E3E;
        case 0x2E40U: goto L_002E40;
        case 0x2E42U: goto L_002E42;
        case 0x2E44U: goto L_002E44;
        case 0x2E48U: goto L_002E48;
        case 0x2E4CU: goto L_002E4C;
        default: break; } }
L_002E16: ;
    ITR(0x2E16U, 8);
    { /* 002E16 002e16 move.w src=EA(imm r=0 d=0 v=24) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x24U;
        SETW(d0, t1);
        }
    }
L_002E1A: ;
    ITR(0x2E1AU, 8);
    { /* 002E1A 002e1a lea.l src=EA(pcd r=0 d=0 v=2eae) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2EAEU;
    }
L_002E1E: ;
    ITR(0x2E1EU, 8);
    { /* 002E1E 002e1e lea.l src=EA(pcd r=0 d=0 v=4020) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x4020U;
    }
L_002E22: ;
    ITR(0x2E22U, 8);
    { /* 002E22 002e22 lea.l src=EA(pcd r=0 d=0 v=3f8c) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x3F8CU;
    }
L_002E26: ;
    ITR(0x2E26U, 12);
    { /* 002E26 002e26 move.l src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_002E28: ;
    ITR(0x2E28U, 12);
    { /* 002E28 002e28 move.l src=EA(an r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = a1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_002E2A: ;
    ITR(0x2E2AU, 4);
    { /* 002E2A 002e2a moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_002E2C: ;
    ITR(0x2E2CU, 4);
    { /* 002E2C 002e2c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
    }
L_002E2E: ;
    ITR(0x2E2EU, 4);
    { /* 002E2E 002e2e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x0U;
    }
L_002E30: ;
    ITR(0x2E30U, 8);
    { /* 002E30 002e30 move.w src=EA(imm r=0 d=0 v=18f) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x18FU;
        SETW(d7, t1);
        }
    }
L_002E34: ;
    ITR(0x2E34U, 6);
    { /* 002E34 002e34 add.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d2;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_002E36: ;
    ITR(0x2E36U, 4);
    { /* 002E36 002e36 move.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d2;
        d3 = t1;
        }
    }
L_002E38: ;
    ITR(0x2E38U, 24);
    { /* 002E38 002e38 lsr.l src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d3, 8, 32);
        d3 = t1;
        }
    }
L_002E3A: ;
    ITR(0x2E3AU, 24);
    { /* 002E3A 002e3a lsr.l src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d3, 8, 32);
        d3 = t1;
        }
    }
L_002E3C: ;
    ITR(0x2E3CU, 4);
    { /* 002E3C 002e3c sub.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_002E3E: ;
    ITR(0x2E3EU, 4);
    { /* 002E3E 002e3e neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_002E40: ;
    ITR(0x2E40U, 8);
    { /* 002E40 002e40 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_002E42: ;
    ITR(0x2E42U, 4);
    { /* 002E42 002e42 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d4, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_002E44: ;
    ITR(0x2E44U, 10);
    { /* 002E44 002e44 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2E34U); goto L_002E34; }
        }
    }
L_002E48: ;
    ITR(0x2E48U, 10);
    { /* 002E48 002e48 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2E26U); goto L_002E26; }
        }
    }
L_002E4C: ;
    ITR(0x2E4CU, 16);
    { /* 002E4C 002e4c rts src=None dst=None */
        RTS();
    }
}

void fe_002F72(void)
{
    FN_ENTER(0x2F72U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2F74U: goto L_002F74;
        case 0x2F78U: goto L_002F78;
        case 0x2F7CU: goto L_002F7C;
        case 0x2F80U: goto L_002F80;
        case 0x2F88U: goto L_002F88;
        case 0x2F90U: goto L_002F90;
        default: break; } }
L_002F72: ;
    ITR(0x2F72U, 4);
    { /* 002F72 002f72 moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xAU;
    }
L_002F74: ;
    ITR(0x2F74U, 12);
    { /* 002F74 002f74 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff8800) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFF8800U, t1);
        }
    }
L_002F78: ;
    ITR(0x2F78U, 16);
    { /* 002F78 002f78 clr.b src=None dst=EA(absw r=0 d=0 v=ffff8802) */
        wr8(0xFFFF8802U, 0);
    }
L_002F7C: ;
    ITR(0x2F7CU, 10);
    { /* 002F7C 002f7c dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2F74U); goto L_002F74; }
        }
    }
L_002F80: ;
    ITR(0x2F80U, 20);
    { /* 002F80 002f80 move.b src=EA(imm r=0 d=0 v=7) dst=EA(absl r=0 d=0 v=ffff8800) */
        { uint32_t t1 = 0x7U;
        wr8(0xFFFF8800U, t1);
        }
    }
L_002F88: ;
    ITR(0x2F88U, 20);
    { /* 002F88 002f88 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(absl r=0 d=0 v=ffff8802) */
        { uint32_t t1 = 0xFFU;
        wr8(0xFFFF8802U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_002F90: ;
    ITR(0x2F90U, 16);
    { /* 002F90 002f90 rts src=None dst=None */
        RTS();
    }
}

void fe_0030CE(void)
{
    FN_ENTER(0x30CEU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x30D0U: goto L_0030D0;
        case 0x30D2U: goto L_0030D2;
        case 0x30D6U: goto L_0030D6;
        case 0x30D8U: goto L_0030D8;
        case 0x30DCU: goto L_0030DC;
        case 0x30E2U: goto L_0030E2;
        case 0x30E6U: goto L_0030E6;
        case 0x30EAU: goto L_0030EA;
        case 0x30ECU: goto L_0030EC;
        case 0x30EEU: goto L_0030EE;
        case 0x30F0U: goto L_0030F0;
        case 0x30F2U: goto L_0030F2;
        case 0x30F4U: goto L_0030F4;
        case 0x30F6U: goto L_0030F6;
        case 0x30FAU: goto L_0030FA;
        case 0x30FCU: goto L_0030FC;
        case 0x30FEU: goto L_0030FE;
        case 0x3100U: goto L_003100;
        case 0x3102U: goto L_003102;
        case 0x3106U: goto L_003106;
        default: break; } }
L_0030CE: ;
    ITR(0x30CEU, 4);
    { /* 0030CE 0030ce moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0030D0: ;
    ITR(0x30D0U, 4);
    { /* 0030D0 0030d0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_0030D2: ;
    ITR(0x30D2U, 12);
    { /* 0030D2 0030d2 move.b src=EA(pcd r=0 d=0 v=3004) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8(0x3004U);
        SETB(d3, t1);
        }
    }
L_0030D6: ;
    ITR(0x30D6U, 4);
    { /* 0030D6 0030d6 addq.b src=EA(imm r=0 d=0 v=3) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d3, t3);
        }
    }
L_0030D8: ;
    ITR(0x30D8U, 8);
    { /* 0030D8 0030d8 andi.b src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d3, t3);
        }
    }
L_0030DC: ;
    ITR(0x30DCU, 20);
    { /* 0030DC 0030dc movea.l src=EA(absl r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_0030E2: ;
    ITR(0x30E2U, 8);
    { /* 0030E2 0030e2 lea.l src=EA(d16 r=0 d=306 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x132U);
    }
L_0030E6: ;
    ITR(0x30E6U, 12);
    { /* 0030E6 0030e6 move.b src=EA(pcd r=0 d=0 v=3008) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x3008U);
        SETB(d0, t1);
        }
    }
L_0030EA: ;
    ITR(0x30EAU, 22);
    { /* 0030EA 0030ea lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_0030EC: ;
    ITR(0x30ECU, 6);
    { /* 0030EC 0030ec add.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0030EE: ;
    ITR(0x30EEU, 4);
    { /* 0030EE 0030ee move.b src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        SETB(d1, t1);
        }
    }
L_0030F0: ;
    ITR(0x30F0U, 12);
    { /* 0030F0 0030f0 lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_0030F2: ;
    ITR(0x30F2U, 6);
    { /* 0030F2 0030f2 add.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0030F4: ;
    ITR(0x30F4U, 6);
    { /* 0030F4 0030f4 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += d0;
    }
L_0030F6: ;
    ITR(0x30F6U, 8);
    { /* 0030F6 0030f6 lea.l src=EA(pcd r=0 d=0 v=300a) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x300AU;
    }
L_0030FA: ;
    ITR(0x30FAU, 12);
    { /* 0030FA 0030fa move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        }
    }
L_0030FC: ;
    ITR(0x30FCU, 12);
    { /* 0030FC 0030fc move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        }
    }
L_0030FE: ;
    ITR(0x30FEU, 12);
    { /* 0030FE 0030fe move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        }
    }
L_003100: ;
    ITR(0x3100U, 12);
    { /* 003100 003100 move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003102: ;
    ITR(0x3102U, 18);
    { /* 003102 003102 jsr src=EA(pcd r=0 d=0 v=3134) dst=None */
        CALL(fe_003134, 0x3106U);
    }
L_003106: ;
    ITR(0x3106U, 16);
    { /* 003106 003106 rts src=None dst=None */
        RTS();
    }
}

void fe_003108(void)
{
    FN_ENTER(0x3108U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x310CU: goto L_00310C;
        case 0x310EU: goto L_00310E;
        case 0x3112U: goto L_003112;
        case 0x3118U: goto L_003118;
        case 0x311AU: goto L_00311A;
        case 0x311EU: goto L_00311E;
        case 0x3124U: goto L_003124;
        case 0x3128U: goto L_003128;
        case 0x312AU: goto L_00312A;
        case 0x312CU: goto L_00312C;
        case 0x3132U: goto L_003132;
        default: break; } }
L_003108: ;
    ITR(0x3108U, 12);
    { /* 003108 003108 move.b src=EA(pcd r=0 d=0 v=3006) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0x3006U);
        SETB(d1, t1);
        }
    }
L_00310C: ;
    ITR(0x310CU, 4);
    { /* 00310C 00310c addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_00310E: ;
    ITR(0x310EU, 8);
    { /* 00310E 00310e andi.b src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_003112: ;
    ITR(0x3112U, 16);
    { /* 003112 003112 move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3006) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0x3006U, t1);
        }
    }
L_003118: ;
    ITR(0x3118U, 4);
    { /* 003118 003118 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_00311A: ;
    ITR(0x311AU, 12);
    { /* 00311A 00311a move.b src=EA(pcd r=0 d=0 v=3006) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x3006U);
        SETB(d0, t1);
        }
    }
L_00311E: ;
    ITR(0x311EU, 20);
    { /* 00311E 00311e movea.l src=EA(absl r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_003124: ;
    ITR(0x3124U, 8);
    { /* 003124 003124 lea.l src=EA(d16 r=0 d=14 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xEU);
    }
L_003128: ;
    ITR(0x3128U, 6);
    { /* 003128 003128 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += d0;
    }
L_00312A: ;
    ITR(0x312AU, 8);
    { /* 00312A 00312a move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d1, t1);
        }
    }
L_00312C: ;
    ITR(0x312CU, 16);
    { /* 00312C 00312c move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=3008) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0x3008U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_003132: ;
    ITR(0x3132U, 16);
    { /* 003132 003132 rts src=None dst=None */
        RTS();
    }
}

void fe_003534(void)
{
    FN_ENTER(0x3534U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x3538U: goto L_003538;
        case 0x353CU: goto L_00353C;
        case 0x3540U: goto L_003540;
        case 0x3544U: goto L_003544;
        case 0x3548U: goto L_003548;
        case 0x354CU: goto L_00354C;
        case 0x3550U: goto L_003550;
        case 0x3554U: goto L_003554;
        case 0x3558U: goto L_003558;
        case 0x355CU: goto L_00355C;
        case 0x3560U: goto L_003560;
        case 0x3564U: goto L_003564;
        default: break; } }
L_003534: ;
    ITR(0x3534U, 16);
    { /* 003534 003534 move.l src=EA(pcd r=0 d=0 v=3b7c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B7CU);
        d0 = t1;
        }
    }
L_003538: ;
    ITR(0x3538U, 18);
    { /* 003538 003538 sub.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B78U);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_00353C: ;
    ITR(0x353CU, 16);
    { /* 00353C 00353c move.l src=EA(pcd r=0 d=0 v=3b80) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B80U);
        d1 = t1;
        }
    }
L_003540: ;
    ITR(0x3540U, 18);
    { /* 003540 003540 sub.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B78U);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_003544: ;
    ITR(0x3544U, 16);
    { /* 003544 003544 move.l src=EA(pcd r=0 d=0 v=3b84) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B84U);
        d2 = t1;
        }
    }
L_003548: ;
    ITR(0x3548U, 18);
    { /* 003548 003548 sub.l src=EA(pcd r=0 d=0 v=3b78) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x3B78U);
        uint32_t t2 = d2;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d2 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00354C: ;
    ITR(0x354CU, 16);
    { /* 00354C 00354c movea.l src=EA(pcd r=0 d=0 v=3b04) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3B04U);
    }
L_003550: ;
    ITR(0x3550U, 12);
    { /* 003550 003550 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_003554: ;
    ITR(0x3554U, 16);
    { /* 003554 003554 movea.l src=EA(pcd r=0 d=0 v=3b08) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3B08U);
    }
L_003558: ;
    ITR(0x3558U, 12);
    { /* 003558 003558 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        }
    }
L_00355C: ;
    ITR(0x355CU, 16);
    { /* 00355C 00355c movea.l src=EA(pcd r=0 d=0 v=3b0c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3B0CU);
    }
L_003560: ;
    ITR(0x3560U, 12);
    { /* 003560 003560 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a0 + 0x2U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003564: ;
    ITR(0x3564U, 16);
    { /* 003564 003564 rts src=None dst=None */
        RTS();
    }
}

void fe_00384E(void)
{
    FN_ENTER(0x384EU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x341EU: goto L_00341E;
        case 0x3422U: goto L_003422;
        case 0x3424U: goto L_003424;
        case 0x3428U: goto L_003428;
        case 0x342AU: goto L_00342A;
        case 0x342EU: goto L_00342E;
        case 0x3430U: goto L_003430;
        case 0x3434U: goto L_003434;
        case 0x3436U: goto L_003436;
        case 0x343AU: goto L_00343A;
        case 0x343CU: goto L_00343C;
        case 0x3440U: goto L_003440;
        case 0x3442U: goto L_003442;
        case 0x3446U: goto L_003446;
        case 0x3448U: goto L_003448;
        case 0x344CU: goto L_00344C;
        case 0x344EU: goto L_00344E;
        case 0x3452U: goto L_003452;
        case 0x3454U: goto L_003454;
        case 0x3458U: goto L_003458;
        case 0x3566U: goto L_003566;
        case 0x356CU: goto L_00356C;
        case 0x3574U: goto L_003574;
        case 0x357CU: goto L_00357C;
        case 0x3584U: goto L_003584;
        case 0x358CU: goto L_00358C;
        case 0x3590U: goto L_003590;
        case 0x3596U: goto L_003596;
        case 0x359AU: goto L_00359A;
        case 0x359EU: goto L_00359E;
        case 0x35A8U: goto L_0035A8;
        case 0x35B0U: goto L_0035B0;
        case 0x35B6U: goto L_0035B6;
        case 0x35BAU: goto L_0035BA;
        case 0x35C4U: goto L_0035C4;
        case 0x35C8U: goto L_0035C8;
        case 0x35CCU: goto L_0035CC;
        case 0x35D4U: goto L_0035D4;
        case 0x35DCU: goto L_0035DC;
        case 0x35E4U: goto L_0035E4;
        case 0x35ECU: goto L_0035EC;
        case 0x35F2U: goto L_0035F2;
        case 0x35F6U: goto L_0035F6;
        case 0x35FAU: goto L_0035FA;
        case 0x3600U: goto L_003600;
        case 0x3608U: goto L_003608;
        case 0x3610U: goto L_003610;
        case 0x3618U: goto L_003618;
        case 0x3620U: goto L_003620;
        case 0x3624U: goto L_003624;
        case 0x362AU: goto L_00362A;
        case 0x362EU: goto L_00362E;
        case 0x3632U: goto L_003632;
        case 0x363CU: goto L_00363C;
        case 0x3644U: goto L_003644;
        case 0x364AU: goto L_00364A;
        case 0x364EU: goto L_00364E;
        case 0x3658U: goto L_003658;
        case 0x365CU: goto L_00365C;
        case 0x3660U: goto L_003660;
        case 0x3668U: goto L_003668;
        case 0x3670U: goto L_003670;
        case 0x3678U: goto L_003678;
        case 0x3680U: goto L_003680;
        case 0x3686U: goto L_003686;
        case 0x368AU: goto L_00368A;
        case 0x368EU: goto L_00368E;
        case 0x3694U: goto L_003694;
        case 0x369CU: goto L_00369C;
        case 0x36A4U: goto L_0036A4;
        case 0x36ACU: goto L_0036AC;
        case 0x36B4U: goto L_0036B4;
        case 0x36B8U: goto L_0036B8;
        case 0x36BEU: goto L_0036BE;
        case 0x36C2U: goto L_0036C2;
        case 0x36C6U: goto L_0036C6;
        case 0x36D0U: goto L_0036D0;
        case 0x36D8U: goto L_0036D8;
        case 0x36DEU: goto L_0036DE;
        case 0x36E2U: goto L_0036E2;
        case 0x36ECU: goto L_0036EC;
        case 0x36F0U: goto L_0036F0;
        case 0x36F4U: goto L_0036F4;
        case 0x36FCU: goto L_0036FC;
        case 0x3704U: goto L_003704;
        case 0x370CU: goto L_00370C;
        case 0x3714U: goto L_003714;
        case 0x371AU: goto L_00371A;
        case 0x371EU: goto L_00371E;
        case 0x3722U: goto L_003722;
        case 0x3728U: goto L_003728;
        case 0x3730U: goto L_003730;
        case 0x3738U: goto L_003738;
        case 0x3740U: goto L_003740;
        case 0x3748U: goto L_003748;
        case 0x374CU: goto L_00374C;
        case 0x3752U: goto L_003752;
        case 0x3756U: goto L_003756;
        case 0x375AU: goto L_00375A;
        case 0x3764U: goto L_003764;
        case 0x376CU: goto L_00376C;
        case 0x3772U: goto L_003772;
        case 0x3776U: goto L_003776;
        case 0x3780U: goto L_003780;
        case 0x3784U: goto L_003784;
        case 0x3788U: goto L_003788;
        case 0x3790U: goto L_003790;
        case 0x3798U: goto L_003798;
        case 0x37A0U: goto L_0037A0;
        case 0x37A8U: goto L_0037A8;
        case 0x37AEU: goto L_0037AE;
        case 0x37B2U: goto L_0037B2;
        case 0x3806U: goto L_003806;
        case 0x380EU: goto L_00380E;
        case 0x3814U: goto L_003814;
        case 0x3818U: goto L_003818;
        case 0x3820U: goto L_003820;
        case 0x3826U: goto L_003826;
        case 0x382AU: goto L_00382A;
        case 0x3832U: goto L_003832;
        case 0x3838U: goto L_003838;
        case 0x383CU: goto L_00383C;
        case 0x3844U: goto L_003844;
        case 0x384AU: goto L_00384A;
        case 0x3852U: goto L_003852;
        case 0x3858U: goto L_003858;
        case 0x385CU: goto L_00385C;
        case 0x3860U: goto L_003860;
        case 0x3864U: goto L_003864;
        case 0x3868U: goto L_003868;
        case 0x386CU: goto L_00386C;
        case 0x3870U: goto L_003870;
        case 0x3874U: goto L_003874;
        case 0x3878U: goto L_003878;
        case 0x387CU: goto L_00387C;
        case 0x3880U: goto L_003880;
        case 0x3884U: goto L_003884;
        case 0x3888U: goto L_003888;
        case 0x388CU: goto L_00388C;
        case 0x3890U: goto L_003890;
        case 0x3894U: goto L_003894;
        case 0x3898U: goto L_003898;
        case 0x389CU: goto L_00389C;
        case 0x38A0U: goto L_0038A0;
        case 0x38A4U: goto L_0038A4;
        case 0x38A8U: goto L_0038A8;
        case 0x38ACU: goto L_0038AC;
        case 0x38B0U: goto L_0038B0;
        case 0x38B4U: goto L_0038B4;
        case 0x38B8U: goto L_0038B8;
        case 0x38BCU: goto L_0038BC;
        case 0x38C0U: goto L_0038C0;
        case 0x38C4U: goto L_0038C4;
        case 0x38C8U: goto L_0038C8;
        case 0x38CCU: goto L_0038CC;
        case 0x38D0U: goto L_0038D0;
        case 0x38D6U: goto L_0038D6;
        case 0x38DAU: goto L_0038DA;
        case 0x38DEU: goto L_0038DE;
        case 0x38E2U: goto L_0038E2;
        case 0x38E6U: goto L_0038E6;
        case 0x38EAU: goto L_0038EA;
        case 0x38EEU: goto L_0038EE;
        case 0x38F2U: goto L_0038F2;
        case 0x38F6U: goto L_0038F6;
        case 0x38FAU: goto L_0038FA;
        case 0x38FEU: goto L_0038FE;
        case 0x3902U: goto L_003902;
        case 0x3906U: goto L_003906;
        case 0x390AU: goto L_00390A;
        case 0x390EU: goto L_00390E;
        case 0x3912U: goto L_003912;
        case 0x3916U: goto L_003916;
        case 0x391AU: goto L_00391A;
        case 0x391EU: goto L_00391E;
        case 0x3922U: goto L_003922;
        case 0x3926U: goto L_003926;
        case 0x392AU: goto L_00392A;
        case 0x392EU: goto L_00392E;
        case 0x3932U: goto L_003932;
        case 0x3936U: goto L_003936;
        case 0x393AU: goto L_00393A;
        case 0x393EU: goto L_00393E;
        case 0x3942U: goto L_003942;
        case 0x3946U: goto L_003946;
        case 0x394AU: goto L_00394A;
        case 0x394EU: goto L_00394E;
        case 0x3954U: goto L_003954;
        case 0x3958U: goto L_003958;
        case 0x395CU: goto L_00395C;
        case 0x3960U: goto L_003960;
        case 0x3964U: goto L_003964;
        case 0x3968U: goto L_003968;
        case 0x396CU: goto L_00396C;
        case 0x3970U: goto L_003970;
        case 0x3974U: goto L_003974;
        case 0x3978U: goto L_003978;
        case 0x397CU: goto L_00397C;
        case 0x3980U: goto L_003980;
        case 0x3984U: goto L_003984;
        case 0x3988U: goto L_003988;
        case 0x398CU: goto L_00398C;
        case 0x3990U: goto L_003990;
        case 0x3994U: goto L_003994;
        case 0x3998U: goto L_003998;
        case 0x399CU: goto L_00399C;
        case 0x39A0U: goto L_0039A0;
        case 0x39A4U: goto L_0039A4;
        case 0x39A8U: goto L_0039A8;
        case 0x39ACU: goto L_0039AC;
        case 0x39B0U: goto L_0039B0;
        case 0x39B4U: goto L_0039B4;
        case 0x39B8U: goto L_0039B8;
        case 0x39BCU: goto L_0039BC;
        case 0x39C0U: goto L_0039C0;
        case 0x39C4U: goto L_0039C4;
        case 0x39C8U: goto L_0039C8;
        case 0x39CCU: goto L_0039CC;
        case 0x39D2U: goto L_0039D2;
        case 0x39D6U: goto L_0039D6;
        case 0x39DAU: goto L_0039DA;
        case 0x39DEU: goto L_0039DE;
        case 0x39E2U: goto L_0039E2;
        case 0x39E6U: goto L_0039E6;
        case 0x39EAU: goto L_0039EA;
        case 0x39EEU: goto L_0039EE;
        case 0x39F2U: goto L_0039F2;
        case 0x39F6U: goto L_0039F6;
        case 0x39FAU: goto L_0039FA;
        case 0x39FEU: goto L_0039FE;
        case 0x3A02U: goto L_003A02;
        case 0x3A06U: goto L_003A06;
        case 0x3A0AU: goto L_003A0A;
        case 0x3A0EU: goto L_003A0E;
        case 0x3A12U: goto L_003A12;
        case 0x3A16U: goto L_003A16;
        case 0x3A1AU: goto L_003A1A;
        case 0x3A1EU: goto L_003A1E;
        case 0x3A22U: goto L_003A22;
        case 0x3A26U: goto L_003A26;
        case 0x3A2AU: goto L_003A2A;
        case 0x3A2EU: goto L_003A2E;
        case 0x3A32U: goto L_003A32;
        case 0x3A36U: goto L_003A36;
        case 0x3A3AU: goto L_003A3A;
        case 0x3A3EU: goto L_003A3E;
        case 0x3A42U: goto L_003A42;
        case 0x3A46U: goto L_003A46;
        default: break; } }
    goto L_00384E;
L_00341E: ;
    ITR(0x341EU, 12);
    { /* 00341E 00341e move.w src=EA(d16 r=1 d=276 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x114U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003422: ;
    ITR(0x3422U, 8);
    { /* 003422 003422 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003424: ;
    ITR(0x3424U, 12);
    { /* 003424 003424 move.w src=EA(d16 r=1 d=278 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x116U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003428: ;
    ITR(0x3428U, 8);
    { /* 003428 003428 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_00342A: ;
    ITR(0x342AU, 12);
    { /* 00342A 00342a move.w src=EA(d16 r=1 d=280 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x118U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00342E: ;
    ITR(0x342EU, 8);
    { /* 00342E 00342e jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003430: ;
    ITR(0x3430U, 12);
    { /* 003430 003430 move.w src=EA(d16 r=1 d=282 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x11AU));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003434: ;
    ITR(0x3434U, 8);
    { /* 003434 003434 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003436: ;
    ITR(0x3436U, 12);
    { /* 003436 003436 move.w src=EA(d16 r=1 d=284 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x11CU));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00343A: ;
    ITR(0x343AU, 8);
    { /* 00343A 00343a jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_00343C: ;
    ITR(0x343CU, 12);
    { /* 00343C 00343c move.w src=EA(d16 r=1 d=286 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x11EU));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003440: ;
    ITR(0x3440U, 8);
    { /* 003440 003440 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003442: ;
    ITR(0x3442U, 12);
    { /* 003442 003442 move.w src=EA(d16 r=1 d=288 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x120U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003446: ;
    ITR(0x3446U, 8);
    { /* 003446 003446 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003448: ;
    ITR(0x3448U, 12);
    { /* 003448 003448 move.w src=EA(d16 r=1 d=290 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x122U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00344C: ;
    ITR(0x344CU, 8);
    { /* 00344C 00344c jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_00344E: ;
    ITR(0x344EU, 12);
    { /* 00344E 00344e move.w src=EA(d16 r=1 d=292 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x124U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003452: ;
    ITR(0x3452U, 8);
    { /* 003452 003452 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003454: ;
    ITR(0x3454U, 12);
    { /* 003454 003454 move.w src=EA(d16 r=1 d=294 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x126U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003458: ;
    ITR(0x3458U, 8);
    { /* 003458 003458 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_003566: ;
    ITR(0x3566U, 28);
    { /* 003566 003566 move.l src=EA(an r=3 d=0 v=0) dst=EA(absl r=0 d=0 v=37b6) */
        { uint32_t t1 = a3;
        wr32(0x37B6U, t1);
        }
    }
L_00356C: ;
    ITR(0x356CU, 40);
    { /* 00356C 00356c move.l src=EA(pcd r=0 d=0 v=3b94) dst=EA(absl r=0 d=0 v=37ba) */
        { uint32_t t1 = rd32(0x3B94U);
        wr32(0x37BAU, t1);
        }
    }
L_003574: ;
    ITR(0x3574U, 40);
    { /* 003574 003574 move.l src=EA(pcd r=0 d=0 v=3b10) dst=EA(absl r=0 d=0 v=37be) */
        { uint32_t t1 = rd32(0x3B10U);
        wr32(0x37BEU, t1);
        }
    }
L_00357C: ;
    ITR(0x357CU, 40);
    { /* 00357C 00357c move.l src=EA(pcd r=0 d=0 v=3b20) dst=EA(absl r=0 d=0 v=37c2) */
        { uint32_t t1 = rd32(0x3B20U);
        wr32(0x37C2U, t1);
        }
    }
L_003584: ;
    ITR(0x3584U, 24);
    { /* 003584 003584 move.w src=EA(pcd r=0 d=0 v=3b30) dst=EA(absl r=0 d=0 v=37c6) */
        { uint32_t t1 = rd16(0x3B30U);
        wr16(0x37C6U, t1);
        }
    }
L_00358C: ;
    ITR(0x358CU, 16);
    { /* 00358C 00358c movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_003590: ;
    ITR(0x3590U, 16);
    { /* 003590 003590 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=296 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x128U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003596: ;
    ITR(0x3596U, 8);
    { /* 003596 003596 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0038CC;
    }
L_00359A: ;
    ITR(0x359AU, 8);
    { /* 00359A 00359a lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x3BA4U;
    }
L_00359E: ;
    ITR(0x359EU, 36);
    { /* 00359E 00359e move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B94U, t1);
        }
    }
L_0035A8: ;
    ITR(0x35A8U, 20);
    { /* 0035A8 0035a8 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b30) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B30U, t1);
        }
    }
L_0035B0: ;
    ITR(0x35B0U, 20);
    { /* 0035B0 0035b0 clr.w src=None dst=EA(absl r=0 d=0 v=3b8c) */
        wr16(0x3B8CU, 0);
    }
L_0035B6: ;
    ITR(0x35B6U, 10);
    { /* 0035B6 0035b6 bra src=None dst=None cc=0 */
        goto L_0038CC;
    }
L_0035BA: ;
    ITR(0x35BAU, 28);
    { /* 0035BA 0035ba cmpi.l src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=37b6) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0x37B6U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0035C4: ;
    ITR(0x35C4U, 8);
    { /* 0035C4 0035c4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0038CC;
    }
L_0035C8: ;
    ITR(0x35C8U, 16);
    { /* 0035C8 0035c8 movea.l src=EA(pcd r=0 d=0 v=37b6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x37B6U);
    }
L_0035CC: ;
    ITR(0x35CCU, 40);
    { /* 0035CC 0035cc move.l src=EA(pcd r=0 d=0 v=37ba) dst=EA(absl r=0 d=0 v=3b94) */
        { uint32_t t1 = rd32(0x37BAU);
        wr32(0x3B94U, t1);
        }
    }
L_0035D4: ;
    ITR(0x35D4U, 40);
    { /* 0035D4 0035d4 move.l src=EA(pcd r=0 d=0 v=37be) dst=EA(absl r=0 d=0 v=3b10) */
        { uint32_t t1 = rd32(0x37BEU);
        wr32(0x3B10U, t1);
        }
    }
L_0035DC: ;
    ITR(0x35DCU, 40);
    { /* 0035DC 0035dc move.l src=EA(pcd r=0 d=0 v=37c2) dst=EA(absl r=0 d=0 v=3b20) */
        { uint32_t t1 = rd32(0x37C2U);
        wr32(0x3B20U, t1);
        }
    }
L_0035E4: ;
    ITR(0x35E4U, 24);
    { /* 0035E4 0035e4 move.w src=EA(pcd r=0 d=0 v=37c6) dst=EA(absl r=0 d=0 v=3b30) */
        { uint32_t t1 = rd16(0x37C6U);
        wr16(0x3B30U, t1);
        }
    }
L_0035EC: ;
    ITR(0x35ECU, 20);
    { /* 0035EC 0035ec clr.w src=None dst=EA(absl r=0 d=0 v=3b8c) */
        wr16(0x3B8CU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0035F2: ;
    ITR(0x35F2U, 18);
    { /* 0035F2 0035f2 jsr src=EA(pcd r=0 d=0 v=3534) dst=None */
        CALL(fe_003534, 0x35F6U);
    }
L_0035F6: ;
    ITR(0x35F6U, 10);
    { /* 0035F6 0035f6 bra src=None dst=None cc=0 */
        goto L_0038CC;
    }
L_0035FA: ;
    ITR(0x35FAU, 28);
    { /* 0035FA 0035fa move.l src=EA(an r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=37ca) */
        { uint32_t t1 = a4;
        wr32(0x37CAU, t1);
        }
    }
L_003600: ;
    ITR(0x3600U, 40);
    { /* 003600 003600 move.l src=EA(pcd r=0 d=0 v=3b98) dst=EA(absl r=0 d=0 v=37ce) */
        { uint32_t t1 = rd32(0x3B98U);
        wr32(0x37CEU, t1);
        }
    }
L_003608: ;
    ITR(0x3608U, 40);
    { /* 003608 003608 move.l src=EA(pcd r=0 d=0 v=3b14) dst=EA(absl r=0 d=0 v=37d2) */
        { uint32_t t1 = rd32(0x3B14U);
        wr32(0x37D2U, t1);
        }
    }
L_003610: ;
    ITR(0x3610U, 40);
    { /* 003610 003610 move.l src=EA(pcd r=0 d=0 v=3b24) dst=EA(absl r=0 d=0 v=37d6) */
        { uint32_t t1 = rd32(0x3B24U);
        wr32(0x37D6U, t1);
        }
    }
L_003618: ;
    ITR(0x3618U, 24);
    { /* 003618 003618 move.w src=EA(pcd r=0 d=0 v=3b32) dst=EA(absl r=0 d=0 v=37da) */
        { uint32_t t1 = rd16(0x3B32U);
        wr16(0x37DAU, t1);
        }
    }
L_003620: ;
    ITR(0x3620U, 16);
    { /* 003620 003620 movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_003624: ;
    ITR(0x3624U, 16);
    { /* 003624 003624 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=296 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x128U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00362A: ;
    ITR(0x362AU, 8);
    { /* 00362A 00362a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00394A;
    }
L_00362E: ;
    ITR(0x362EU, 8);
    { /* 00362E 00362e lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x3BA4U;
    }
L_003632: ;
    ITR(0x3632U, 36);
    { /* 003632 003632 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B98U, t1);
        }
    }
L_00363C: ;
    ITR(0x363CU, 20);
    { /* 00363C 00363c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b32) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B32U, t1);
        }
    }
L_003644: ;
    ITR(0x3644U, 20);
    { /* 003644 003644 clr.w src=None dst=EA(absl r=0 d=0 v=3b8e) */
        wr16(0x3B8EU, 0);
    }
L_00364A: ;
    ITR(0x364AU, 10);
    { /* 00364A 00364a bra src=None dst=None cc=0 */
        goto L_00394A;
    }
L_00364E: ;
    ITR(0x364EU, 28);
    { /* 00364E 00364e cmpi.l src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=37ca) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0x37CAU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003658: ;
    ITR(0x3658U, 8);
    { /* 003658 003658 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00394A;
    }
L_00365C: ;
    ITR(0x365CU, 16);
    { /* 00365C 00365c movea.l src=EA(pcd r=0 d=0 v=37ca) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x37CAU);
    }
L_003660: ;
    ITR(0x3660U, 40);
    { /* 003660 003660 move.l src=EA(pcd r=0 d=0 v=37ce) dst=EA(absl r=0 d=0 v=3b98) */
        { uint32_t t1 = rd32(0x37CEU);
        wr32(0x3B98U, t1);
        }
    }
L_003668: ;
    ITR(0x3668U, 40);
    { /* 003668 003668 move.l src=EA(pcd r=0 d=0 v=37d2) dst=EA(absl r=0 d=0 v=3b14) */
        { uint32_t t1 = rd32(0x37D2U);
        wr32(0x3B14U, t1);
        }
    }
L_003670: ;
    ITR(0x3670U, 40);
    { /* 003670 003670 move.l src=EA(pcd r=0 d=0 v=37d6) dst=EA(absl r=0 d=0 v=3b24) */
        { uint32_t t1 = rd32(0x37D6U);
        wr32(0x3B24U, t1);
        }
    }
L_003678: ;
    ITR(0x3678U, 24);
    { /* 003678 003678 move.w src=EA(pcd r=0 d=0 v=37da) dst=EA(absl r=0 d=0 v=3b32) */
        { uint32_t t1 = rd16(0x37DAU);
        wr16(0x3B32U, t1);
        }
    }
L_003680: ;
    ITR(0x3680U, 20);
    { /* 003680 003680 clr.w src=None dst=EA(absl r=0 d=0 v=3b8e) */
        wr16(0x3B8EU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_003686: ;
    ITR(0x3686U, 18);
    { /* 003686 003686 jsr src=EA(pcd r=0 d=0 v=3534) dst=None */
        CALL(fe_003534, 0x368AU);
    }
L_00368A: ;
    ITR(0x368AU, 10);
    { /* 00368A 00368a bra src=None dst=None cc=0 */
        goto L_00394A;
    }
L_00368E: ;
    ITR(0x368EU, 28);
    { /* 00368E 00368e move.l src=EA(an r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=37de) */
        { uint32_t t1 = a5;
        wr32(0x37DEU, t1);
        }
    }
L_003694: ;
    ITR(0x3694U, 40);
    { /* 003694 003694 move.l src=EA(pcd r=0 d=0 v=3b9c) dst=EA(absl r=0 d=0 v=37e2) */
        { uint32_t t1 = rd32(0x3B9CU);
        wr32(0x37E2U, t1);
        }
    }
L_00369C: ;
    ITR(0x369CU, 40);
    { /* 00369C 00369c move.l src=EA(pcd r=0 d=0 v=3b18) dst=EA(absl r=0 d=0 v=37e6) */
        { uint32_t t1 = rd32(0x3B18U);
        wr32(0x37E6U, t1);
        }
    }
L_0036A4: ;
    ITR(0x36A4U, 40);
    { /* 0036A4 0036a4 move.l src=EA(pcd r=0 d=0 v=3b28) dst=EA(absl r=0 d=0 v=37ea) */
        { uint32_t t1 = rd32(0x3B28U);
        wr32(0x37EAU, t1);
        }
    }
L_0036AC: ;
    ITR(0x36ACU, 24);
    { /* 0036AC 0036ac move.w src=EA(pcd r=0 d=0 v=3b34) dst=EA(absl r=0 d=0 v=37ee) */
        { uint32_t t1 = rd16(0x3B34U);
        wr16(0x37EEU, t1);
        }
    }
L_0036B4: ;
    ITR(0x36B4U, 16);
    { /* 0036B4 0036b4 movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_0036B8: ;
    ITR(0x36B8U, 16);
    { /* 0036B8 0036b8 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=296 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x128U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0036BE: ;
    ITR(0x36BEU, 8);
    { /* 0036BE 0036be bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0039C8;
    }
L_0036C2: ;
    ITR(0x36C2U, 8);
    { /* 0036C2 0036c2 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x3BA4U;
    }
L_0036C6: ;
    ITR(0x36C6U, 36);
    { /* 0036C6 0036c6 move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3B9CU, t1);
        }
    }
L_0036D0: ;
    ITR(0x36D0U, 20);
    { /* 0036D0 0036d0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b34) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B34U, t1);
        }
    }
L_0036D8: ;
    ITR(0x36D8U, 20);
    { /* 0036D8 0036d8 clr.w src=None dst=EA(absl r=0 d=0 v=3b90) */
        wr16(0x3B90U, 0);
    }
L_0036DE: ;
    ITR(0x36DEU, 10);
    { /* 0036DE 0036de bra src=None dst=None cc=0 */
        goto L_0039C8;
    }
L_0036E2: ;
    ITR(0x36E2U, 28);
    { /* 0036E2 0036e2 cmpi.l src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=37de) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0x37DEU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_0036EC: ;
    ITR(0x36ECU, 8);
    { /* 0036EC 0036ec bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0039C8;
    }
L_0036F0: ;
    ITR(0x36F0U, 16);
    { /* 0036F0 0036f0 movea.l src=EA(pcd r=0 d=0 v=37de) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0x37DEU);
    }
L_0036F4: ;
    ITR(0x36F4U, 40);
    { /* 0036F4 0036f4 move.l src=EA(pcd r=0 d=0 v=37e2) dst=EA(absl r=0 d=0 v=3b9c) */
        { uint32_t t1 = rd32(0x37E2U);
        wr32(0x3B9CU, t1);
        }
    }
L_0036FC: ;
    ITR(0x36FCU, 40);
    { /* 0036FC 0036fc move.l src=EA(pcd r=0 d=0 v=37e6) dst=EA(absl r=0 d=0 v=3b18) */
        { uint32_t t1 = rd32(0x37E6U);
        wr32(0x3B18U, t1);
        }
    }
L_003704: ;
    ITR(0x3704U, 40);
    { /* 003704 003704 move.l src=EA(pcd r=0 d=0 v=37ea) dst=EA(absl r=0 d=0 v=3b28) */
        { uint32_t t1 = rd32(0x37EAU);
        wr32(0x3B28U, t1);
        }
    }
L_00370C: ;
    ITR(0x370CU, 24);
    { /* 00370C 00370c move.w src=EA(pcd r=0 d=0 v=37ee) dst=EA(absl r=0 d=0 v=3b34) */
        { uint32_t t1 = rd16(0x37EEU);
        wr16(0x3B34U, t1);
        }
    }
L_003714: ;
    ITR(0x3714U, 20);
    { /* 003714 003714 clr.w src=None dst=EA(absl r=0 d=0 v=3b90) */
        wr16(0x3B90U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00371A: ;
    ITR(0x371AU, 18);
    { /* 00371A 00371a jsr src=EA(pcd r=0 d=0 v=3534) dst=None */
        CALL(fe_003534, 0x371EU);
    }
L_00371E: ;
    ITR(0x371EU, 10);
    { /* 00371E 00371e bra src=None dst=None cc=0 */
        goto L_0039C8;
    }
L_003722: ;
    ITR(0x3722U, 28);
    { /* 003722 003722 move.l src=EA(an r=6 d=0 v=0) dst=EA(absl r=0 d=0 v=37f2) */
        { uint32_t t1 = a6;
        wr32(0x37F2U, t1);
        }
    }
L_003728: ;
    ITR(0x3728U, 40);
    { /* 003728 003728 move.l src=EA(pcd r=0 d=0 v=3ba0) dst=EA(absl r=0 d=0 v=37f6) */
        { uint32_t t1 = rd32(0x3BA0U);
        wr32(0x37F6U, t1);
        }
    }
L_003730: ;
    ITR(0x3730U, 40);
    { /* 003730 003730 move.l src=EA(pcd r=0 d=0 v=3b1c) dst=EA(absl r=0 d=0 v=37fa) */
        { uint32_t t1 = rd32(0x3B1CU);
        wr32(0x37FAU, t1);
        }
    }
L_003738: ;
    ITR(0x3738U, 40);
    { /* 003738 003738 move.l src=EA(pcd r=0 d=0 v=3b2c) dst=EA(absl r=0 d=0 v=37fe) */
        { uint32_t t1 = rd32(0x3B2CU);
        wr32(0x37FEU, t1);
        }
    }
L_003740: ;
    ITR(0x3740U, 24);
    { /* 003740 003740 move.w src=EA(pcd r=0 d=0 v=3b36) dst=EA(absl r=0 d=0 v=3802) */
        { uint32_t t1 = rd16(0x3B36U);
        wr16(0x3802U, t1);
        }
    }
L_003748: ;
    ITR(0x3748U, 16);
    { /* 003748 003748 movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x3012U);
    }
L_00374C: ;
    ITR(0x374CU, 16);
    { /* 00374C 00374c cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=0 d=296 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a0 + 0x128U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003752: ;
    ITR(0x3752U, 8);
    { /* 003752 003752 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003A46;
    }
L_003756: ;
    ITR(0x3756U, 8);
    { /* 003756 003756 lea.l src=EA(pcd r=0 d=0 v=3ba4) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x3BA4U;
    }
L_00375A: ;
    ITR(0x375AU, 36);
    { /* 00375A 00375a move.l src=EA(imm r=0 d=0 v=3ba4) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = 0x3BA4U;
        wr32(0x3BA0U, t1);
        }
    }
L_003764: ;
    ITR(0x3764U, 20);
    { /* 003764 003764 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=3b36) */
        { uint32_t t1 = 0x1U;
        wr16(0x3B36U, t1);
        }
    }
L_00376C: ;
    ITR(0x376CU, 20);
    { /* 00376C 00376c clr.w src=None dst=EA(absl r=0 d=0 v=3b92) */
        wr16(0x3B92U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_003772: ;
    ITR(0x3772U, 10);
    { /* 003772 003772 bra src=None dst=None cc=0 */
        goto L_003A46;
    }
L_003776: ;
    ITR(0x3776U, 28);
    { /* 003776 003776 cmpi.l src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=37f2) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = 0x37F2U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_003780: ;
    ITR(0x3780U, 8);
    { /* 003780 003780 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003A46;
    }
L_003784: ;
    ITR(0x3784U, 16);
    { /* 003784 003784 movea.l src=EA(pcd r=0 d=0 v=37f2) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0x37F2U);
    }
L_003788: ;
    ITR(0x3788U, 40);
    { /* 003788 003788 move.l src=EA(pcd r=0 d=0 v=37f6) dst=EA(absl r=0 d=0 v=3ba0) */
        { uint32_t t1 = rd32(0x37F6U);
        wr32(0x3BA0U, t1);
        }
    }
L_003790: ;
    ITR(0x3790U, 40);
    { /* 003790 003790 move.l src=EA(pcd r=0 d=0 v=37fa) dst=EA(absl r=0 d=0 v=3b1c) */
        { uint32_t t1 = rd32(0x37FAU);
        wr32(0x3B1CU, t1);
        }
    }
L_003798: ;
    ITR(0x3798U, 40);
    { /* 003798 003798 move.l src=EA(pcd r=0 d=0 v=37fe) dst=EA(absl r=0 d=0 v=3b2c) */
        { uint32_t t1 = rd32(0x37FEU);
        wr32(0x3B2CU, t1);
        }
    }
L_0037A0: ;
    ITR(0x37A0U, 24);
    { /* 0037A0 0037a0 move.w src=EA(pcd r=0 d=0 v=3802) dst=EA(absl r=0 d=0 v=3b36) */
        { uint32_t t1 = rd16(0x3802U);
        wr16(0x3B36U, t1);
        }
    }
L_0037A8: ;
    ITR(0x37A8U, 20);
    { /* 0037A8 0037a8 clr.w src=None dst=EA(absl r=0 d=0 v=3b92) */
        wr16(0x3B92U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0037AE: ;
    ITR(0x37AEU, 18);
    { /* 0037AE 0037ae jsr src=EA(pcd r=0 d=0 v=3534) dst=None */
        CALL(fe_003534, 0x37B2U);
    }
L_0037B2: ;
    ITR(0x37B2U, 10);
    { /* 0037B2 0037b2 bra src=None dst=None cc=0 */
        goto L_003A46;
    }
L_003806: ;
    ITR(0x3806U, 20);
    { /* 003806 003806 move.b src=EA(imm r=0 d=0 v=3c) dst=EA(absl r=0 d=0 v=3004) */
        { uint32_t t1 = 0x3CU;
        wr8(0x3004U, t1);
        }
    }
L_00380E: ;
    ITR(0x380EU, 20);
    { /* 00380E 00380e clr.w src=None dst=EA(absl r=0 d=0 v=3b8c) */
        wr16(0x3B8CU, 0);
    }
L_003814: ;
    ITR(0x3814U, 10);
    { /* 003814 003814 bra src=None dst=None cc=0 */
        goto L_0038CC;
    }
L_003818: ;
    ITR(0x3818U, 20);
    { /* 003818 003818 move.b src=EA(imm r=0 d=0 v=3c) dst=EA(absl r=0 d=0 v=3004) */
        { uint32_t t1 = 0x3CU;
        wr8(0x3004U, t1);
        }
    }
L_003820: ;
    ITR(0x3820U, 20);
    { /* 003820 003820 clr.w src=None dst=EA(absl r=0 d=0 v=3b8e) */
        wr16(0x3B8EU, 0);
    }
L_003826: ;
    ITR(0x3826U, 10);
    { /* 003826 003826 bra src=None dst=None cc=0 */
        goto L_00394A;
    }
L_00382A: ;
    ITR(0x382AU, 20);
    { /* 00382A 00382a move.b src=EA(imm r=0 d=0 v=3c) dst=EA(absl r=0 d=0 v=3004) */
        { uint32_t t1 = 0x3CU;
        wr8(0x3004U, t1);
        }
    }
L_003832: ;
    ITR(0x3832U, 20);
    { /* 003832 003832 clr.w src=None dst=EA(absl r=0 d=0 v=3b90) */
        wr16(0x3B90U, 0);
    }
L_003838: ;
    ITR(0x3838U, 10);
    { /* 003838 003838 bra src=None dst=None cc=0 */
        goto L_0039C8;
    }
L_00383C: ;
    ITR(0x383CU, 20);
    { /* 00383C 00383c move.b src=EA(imm r=0 d=0 v=3c) dst=EA(absl r=0 d=0 v=3004) */
        { uint32_t t1 = 0x3CU;
        wr8(0x3004U, t1);
        }
    }
L_003844: ;
    ITR(0x3844U, 20);
    { /* 003844 003844 clr.w src=None dst=EA(absl r=0 d=0 v=3b92) */
        wr16(0x3B92U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00384A: ;
    ITR(0x384AU, 10);
    { /* 00384A 00384a bra src=None dst=None cc=0 */
        goto L_003A46;
    }
L_00384E: ;
    ITR(0x384EU, 16);
    { /* 00384E 00384e movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x3012U);
    }
L_003852: ;
    ITR(0x3852U, 16);
    { /* 003852 003852 tst.w src=None dst=EA(absl r=0 d=0 v=3b8c) */
        { uint32_t t = rd16(0x3B8CU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003858: ;
    ITR(0x3858U, 8);
    { /* 003858 003858 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0038CC;
    }
L_00385C: ;
    ITR(0x385CU, 8);
    { /* 00385C 00385c lea.l src=EA(pcd r=0 d=0 v=345a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x345AU;
    }
L_003860: ;
    ITR(0x3860U, 12);
    { /* 003860 003860 move.w src=EA(pcd r=0 d=0 v=3b8c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3B8CU);
        SETW(d0, t1);
        }
    }
L_003864: ;
    ITR(0x3864U, 8);
    { /* 003864 003864 cmp.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003868: ;
    ITR(0x3868U, 10);
    { /* 003868 003868 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x341EU); goto L_00341E; }
    }
L_00386C: ;
    ITR(0x386CU, 8);
    { /* 00386C 00386c cmp.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003870: ;
    ITR(0x3870U, 10);
    { /* 003870 003870 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3424U); goto L_003424; }
    }
L_003874: ;
    ITR(0x3874U, 8);
    { /* 003874 003874 cmp.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003878: ;
    ITR(0x3878U, 10);
    { /* 003878 003878 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x342AU); goto L_00342A; }
    }
L_00387C: ;
    ITR(0x387CU, 8);
    { /* 00387C 00387c cmp.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003880: ;
    ITR(0x3880U, 10);
    { /* 003880 003880 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3430U); goto L_003430; }
    }
L_003884: ;
    ITR(0x3884U, 8);
    { /* 003884 003884 cmp.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003888: ;
    ITR(0x3888U, 10);
    { /* 003888 003888 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3436U); goto L_003436; }
    }
L_00388C: ;
    ITR(0x388CU, 8);
    { /* 00388C 00388c cmp.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003890: ;
    ITR(0x3890U, 10);
    { /* 003890 003890 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x343CU); goto L_00343C; }
    }
L_003894: ;
    ITR(0x3894U, 8);
    { /* 003894 003894 cmp.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003898: ;
    ITR(0x3898U, 10);
    { /* 003898 003898 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3442U); goto L_003442; }
    }
L_00389C: ;
    ITR(0x389CU, 8);
    { /* 00389C 00389c cmp.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038A0: ;
    ITR(0x38A0U, 10);
    { /* 0038A0 0038a0 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3448U); goto L_003448; }
    }
L_0038A4: ;
    ITR(0x38A4U, 8);
    { /* 0038A4 0038a4 cmp.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038A8: ;
    ITR(0x38A8U, 10);
    { /* 0038A8 0038a8 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x344EU); goto L_00344E; }
    }
L_0038AC: ;
    ITR(0x38ACU, 8);
    { /* 0038AC 0038ac cmp.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038B0: ;
    ITR(0x38B0U, 10);
    { /* 0038B0 0038b0 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3454U); goto L_003454; }
    }
L_0038B4: ;
    ITR(0x38B4U, 8);
    { /* 0038B4 0038b4 cmp.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038B8: ;
    ITR(0x38B8U, 10);
    { /* 0038B8 0038b8 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3566U); goto L_003566; }
    }
L_0038BC: ;
    ITR(0x38BCU, 8);
    { /* 0038BC 0038bc cmp.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038C0: ;
    ITR(0x38C0U, 10);
    { /* 0038C0 0038c0 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x35BAU); goto L_0035BA; }
    }
L_0038C4: ;
    ITR(0x38C4U, 8);
    { /* 0038C4 0038c4 cmp.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038C8: ;
    ITR(0x38C8U, 10);
    { /* 0038C8 0038c8 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3806U); goto L_003806; }
    }
L_0038CC: ;
    ITR(0x38CCU, 16);
    { /* 0038CC 0038cc movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x3012U);
    }
L_0038D0: ;
    ITR(0x38D0U, 16);
    { /* 0038D0 0038d0 tst.w src=None dst=EA(absl r=0 d=0 v=3b8e) */
        { uint32_t t = rd16(0x3B8EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0038D6: ;
    ITR(0x38D6U, 8);
    { /* 0038D6 0038d6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00394A;
    }
L_0038DA: ;
    ITR(0x38DAU, 8);
    { /* 0038DA 0038da lea.l src=EA(pcd r=0 d=0 v=3492) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3492U;
    }
L_0038DE: ;
    ITR(0x38DEU, 12);
    { /* 0038DE 0038de move.w src=EA(pcd r=0 d=0 v=3b8e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3B8EU);
        SETW(d0, t1);
        }
    }
L_0038E2: ;
    ITR(0x38E2U, 8);
    { /* 0038E2 0038e2 cmp.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038E6: ;
    ITR(0x38E6U, 10);
    { /* 0038E6 0038e6 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x341EU); goto L_00341E; }
    }
L_0038EA: ;
    ITR(0x38EAU, 8);
    { /* 0038EA 0038ea cmp.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038EE: ;
    ITR(0x38EEU, 10);
    { /* 0038EE 0038ee bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3424U); goto L_003424; }
    }
L_0038F2: ;
    ITR(0x38F2U, 8);
    { /* 0038F2 0038f2 cmp.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038F6: ;
    ITR(0x38F6U, 10);
    { /* 0038F6 0038f6 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x342AU); goto L_00342A; }
    }
L_0038FA: ;
    ITR(0x38FAU, 8);
    { /* 0038FA 0038fa cmp.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0038FE: ;
    ITR(0x38FEU, 10);
    { /* 0038FE 0038fe bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3430U); goto L_003430; }
    }
L_003902: ;
    ITR(0x3902U, 8);
    { /* 003902 003902 cmp.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003906: ;
    ITR(0x3906U, 10);
    { /* 003906 003906 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3436U); goto L_003436; }
    }
L_00390A: ;
    ITR(0x390AU, 8);
    { /* 00390A 00390a cmp.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00390E: ;
    ITR(0x390EU, 10);
    { /* 00390E 00390e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x343CU); goto L_00343C; }
    }
L_003912: ;
    ITR(0x3912U, 8);
    { /* 003912 003912 cmp.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003916: ;
    ITR(0x3916U, 10);
    { /* 003916 003916 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3442U); goto L_003442; }
    }
L_00391A: ;
    ITR(0x391AU, 8);
    { /* 00391A 00391a cmp.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00391E: ;
    ITR(0x391EU, 10);
    { /* 00391E 00391e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3448U); goto L_003448; }
    }
L_003922: ;
    ITR(0x3922U, 8);
    { /* 003922 003922 cmp.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003926: ;
    ITR(0x3926U, 10);
    { /* 003926 003926 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x344EU); goto L_00344E; }
    }
L_00392A: ;
    ITR(0x392AU, 8);
    { /* 00392A 00392a cmp.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00392E: ;
    ITR(0x392EU, 10);
    { /* 00392E 00392e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3454U); goto L_003454; }
    }
L_003932: ;
    ITR(0x3932U, 8);
    { /* 003932 003932 cmp.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003936: ;
    ITR(0x3936U, 10);
    { /* 003936 003936 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x35FAU); goto L_0035FA; }
    }
L_00393A: ;
    ITR(0x393AU, 8);
    { /* 00393A 00393a cmp.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00393E: ;
    ITR(0x393EU, 10);
    { /* 00393E 00393e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x364EU); goto L_00364E; }
    }
L_003942: ;
    ITR(0x3942U, 8);
    { /* 003942 003942 cmp.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003946: ;
    ITR(0x3946U, 10);
    { /* 003946 003946 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3818U); goto L_003818; }
    }
L_00394A: ;
    ITR(0x394AU, 16);
    { /* 00394A 00394a movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x3012U);
    }
L_00394E: ;
    ITR(0x394EU, 16);
    { /* 00394E 00394e tst.w src=None dst=EA(absl r=0 d=0 v=3b90) */
        { uint32_t t = rd16(0x3B90U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003954: ;
    ITR(0x3954U, 8);
    { /* 003954 003954 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0039C8;
    }
L_003958: ;
    ITR(0x3958U, 8);
    { /* 003958 003958 lea.l src=EA(pcd r=0 d=0 v=34c8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x34C8U;
    }
L_00395C: ;
    ITR(0x395CU, 12);
    { /* 00395C 00395c move.w src=EA(pcd r=0 d=0 v=3b90) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3B90U);
        SETW(d0, t1);
        }
    }
L_003960: ;
    ITR(0x3960U, 8);
    { /* 003960 003960 cmp.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003964: ;
    ITR(0x3964U, 10);
    { /* 003964 003964 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x341EU); goto L_00341E; }
    }
L_003968: ;
    ITR(0x3968U, 8);
    { /* 003968 003968 cmp.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00396C: ;
    ITR(0x396CU, 10);
    { /* 00396C 00396c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3424U); goto L_003424; }
    }
L_003970: ;
    ITR(0x3970U, 8);
    { /* 003970 003970 cmp.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003974: ;
    ITR(0x3974U, 10);
    { /* 003974 003974 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x342AU); goto L_00342A; }
    }
L_003978: ;
    ITR(0x3978U, 8);
    { /* 003978 003978 cmp.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00397C: ;
    ITR(0x397CU, 10);
    { /* 00397C 00397c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3430U); goto L_003430; }
    }
L_003980: ;
    ITR(0x3980U, 8);
    { /* 003980 003980 cmp.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003984: ;
    ITR(0x3984U, 10);
    { /* 003984 003984 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3436U); goto L_003436; }
    }
L_003988: ;
    ITR(0x3988U, 8);
    { /* 003988 003988 cmp.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00398C: ;
    ITR(0x398CU, 10);
    { /* 00398C 00398c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x343CU); goto L_00343C; }
    }
L_003990: ;
    ITR(0x3990U, 8);
    { /* 003990 003990 cmp.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003994: ;
    ITR(0x3994U, 10);
    { /* 003994 003994 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3442U); goto L_003442; }
    }
L_003998: ;
    ITR(0x3998U, 8);
    { /* 003998 003998 cmp.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00399C: ;
    ITR(0x399CU, 10);
    { /* 00399C 00399c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3448U); goto L_003448; }
    }
L_0039A0: ;
    ITR(0x39A0U, 8);
    { /* 0039A0 0039a0 cmp.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039A4: ;
    ITR(0x39A4U, 10);
    { /* 0039A4 0039a4 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x344EU); goto L_00344E; }
    }
L_0039A8: ;
    ITR(0x39A8U, 8);
    { /* 0039A8 0039a8 cmp.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039AC: ;
    ITR(0x39ACU, 10);
    { /* 0039AC 0039ac bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3454U); goto L_003454; }
    }
L_0039B0: ;
    ITR(0x39B0U, 8);
    { /* 0039B0 0039b0 cmp.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039B4: ;
    ITR(0x39B4U, 10);
    { /* 0039B4 0039b4 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x368EU); goto L_00368E; }
    }
L_0039B8: ;
    ITR(0x39B8U, 8);
    { /* 0039B8 0039b8 cmp.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039BC: ;
    ITR(0x39BCU, 10);
    { /* 0039BC 0039bc bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x36E2U); goto L_0036E2; }
    }
L_0039C0: ;
    ITR(0x39C0U, 8);
    { /* 0039C0 0039c0 cmp.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039C4: ;
    ITR(0x39C4U, 10);
    { /* 0039C4 0039c4 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x382AU); goto L_00382A; }
    }
L_0039C8: ;
    ITR(0x39C8U, 16);
    { /* 0039C8 0039c8 movea.l src=EA(pcd r=0 d=0 v=3012) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x3012U);
    }
L_0039CC: ;
    ITR(0x39CCU, 16);
    { /* 0039CC 0039cc tst.w src=None dst=EA(absl r=0 d=0 v=3b92) */
        { uint32_t t = rd16(0x3B92U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0039D2: ;
    ITR(0x39D2U, 8);
    { /* 0039D2 0039d2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003A46;
    }
L_0039D6: ;
    ITR(0x39D6U, 8);
    { /* 0039D6 0039d6 lea.l src=EA(pcd r=0 d=0 v=34fe) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x34FEU;
    }
L_0039DA: ;
    ITR(0x39DAU, 12);
    { /* 0039DA 0039da move.w src=EA(pcd r=0 d=0 v=3b92) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3B92U);
        SETW(d0, t1);
        }
    }
L_0039DE: ;
    ITR(0x39DEU, 8);
    { /* 0039DE 0039de cmp.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039E2: ;
    ITR(0x39E2U, 10);
    { /* 0039E2 0039e2 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x341EU); goto L_00341E; }
    }
L_0039E6: ;
    ITR(0x39E6U, 8);
    { /* 0039E6 0039e6 cmp.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039EA: ;
    ITR(0x39EAU, 10);
    { /* 0039EA 0039ea bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3424U); goto L_003424; }
    }
L_0039EE: ;
    ITR(0x39EEU, 8);
    { /* 0039EE 0039ee cmp.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039F2: ;
    ITR(0x39F2U, 10);
    { /* 0039F2 0039f2 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x342AU); goto L_00342A; }
    }
L_0039F6: ;
    ITR(0x39F6U, 8);
    { /* 0039F6 0039f6 cmp.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0039FA: ;
    ITR(0x39FAU, 10);
    { /* 0039FA 0039fa bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3430U); goto L_003430; }
    }
L_0039FE: ;
    ITR(0x39FEU, 8);
    { /* 0039FE 0039fe cmp.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A02: ;
    ITR(0x3A02U, 10);
    { /* 003A02 003a02 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3436U); goto L_003436; }
    }
L_003A06: ;
    ITR(0x3A06U, 8);
    { /* 003A06 003a06 cmp.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A0A: ;
    ITR(0x3A0AU, 10);
    { /* 003A0A 003a0a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x343CU); goto L_00343C; }
    }
L_003A0E: ;
    ITR(0x3A0EU, 8);
    { /* 003A0E 003a0e cmp.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A12: ;
    ITR(0x3A12U, 10);
    { /* 003A12 003a12 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3442U); goto L_003442; }
    }
L_003A16: ;
    ITR(0x3A16U, 8);
    { /* 003A16 003a16 cmp.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A1A: ;
    ITR(0x3A1AU, 10);
    { /* 003A1A 003a1a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3448U); goto L_003448; }
    }
L_003A1E: ;
    ITR(0x3A1EU, 8);
    { /* 003A1E 003a1e cmp.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A22: ;
    ITR(0x3A22U, 10);
    { /* 003A22 003a22 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x344EU); goto L_00344E; }
    }
L_003A26: ;
    ITR(0x3A26U, 8);
    { /* 003A26 003a26 cmp.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A2A: ;
    ITR(0x3A2AU, 10);
    { /* 003A2A 003a2a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3454U); goto L_003454; }
    }
L_003A2E: ;
    ITR(0x3A2EU, 8);
    { /* 003A2E 003a2e cmp.w src=EA(imm r=0 d=0 v=b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A32: ;
    ITR(0x3A32U, 10);
    { /* 003A32 003a32 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3722U); goto L_003722; }
    }
L_003A36: ;
    ITR(0x3A36U, 8);
    { /* 003A36 003a36 cmp.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A3A: ;
    ITR(0x3A3AU, 10);
    { /* 003A3A 003a3a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3776U); goto L_003776; }
    }
L_003A3E: ;
    ITR(0x3A3EU, 8);
    { /* 003A3E 003a3e cmp.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003A42: ;
    ITR(0x3A42U, 10);
    { /* 003A42 003a42 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x383CU); goto L_00383C; }
    }
L_003A46: ;
    ITR(0x3A46U, 16);
    { /* 003A46 003a46 rts src=None dst=None */
        RTS();
    }
}
