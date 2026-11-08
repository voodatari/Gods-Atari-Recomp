/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "s2.h"

void s2_02F800(void)
{
    FN_ENTER(0x2F800U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2F804U: goto L_02F804;
        case 0x2F808U: goto L_02F808;
        case 0x2F810U: goto L_02F810;
        case 0x2F81AU: goto L_02F81A;
        case 0x2F824U: goto L_02F824;
        case 0x2F82EU: goto L_02F82E;
        case 0x2F838U: goto L_02F838;
        case 0x2F842U: goto L_02F842;
        case 0x2F84CU: goto L_02F84C;
        case 0x2F856U: goto L_02F856;
        case 0x2F860U: goto L_02F860;
        case 0x2F86AU: goto L_02F86A;
        case 0x2F874U: goto L_02F874;
        case 0x2F87EU: goto L_02F87E;
        case 0x2F888U: goto L_02F888;
        case 0x2F892U: goto L_02F892;
        case 0x2F89CU: goto L_02F89C;
        case 0x2F8A6U: goto L_02F8A6;
        case 0x2F8B0U: goto L_02F8B0;
        case 0x2F8B4U: goto L_02F8B4;
        case 0x2F8BAU: goto L_02F8BA;
        case 0x2F8C0U: goto L_02F8C0;
        case 0x2F8C4U: goto L_02F8C4;
        case 0x2F8C6U: goto L_02F8C6;
        case 0x2F8CAU: goto L_02F8CA;
        case 0x2F8CEU: goto L_02F8CE;
        default: break; } }
L_02F800: ;
    ITR(0x2F800U, 16);
    { /* 02F800 02f800 movea.l src=EA(pcd r=0 d=0 v=2fd3a) dst=EA(an r=7 d=0 v=0) */
        a7 = rd32(0x2FD3AU);
    }
L_02F804: ;
    ITR(0x2F804U, 16);
    { /* 02F804 02f804 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_02F808: ;
    ITR(0x2F808U, 20);
    { /* 02F808 02f808 move.w src=EA(imm r=0 d=0 v=4e73) dst=EA(absl r=0 d=0 v=ac) */
        { uint32_t t1 = 0x4E73U;
        wr16(0xACU, t1);
        }
    }
L_02F810: ;
    ITR(0x2F810U, 36);
    { /* 02F810 02f810 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=70) */
        { uint32_t t1 = 0xACU;
        wr32(0x70U, t1);
        }
    }
L_02F81A: ;
    ITR(0x2F81AU, 36);
    { /* 02F81A 02f81a move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=120) */
        { uint32_t t1 = 0xACU;
        wr32(0x120U, t1);
        }
    }
L_02F824: ;
    ITR(0x2F824U, 36);
    { /* 02F824 02f824 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=100) */
        { uint32_t t1 = 0xACU;
        wr32(0x100U, t1);
        }
    }
L_02F82E: ;
    ITR(0x2F82EU, 36);
    { /* 02F82E 02f82e move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=104) */
        { uint32_t t1 = 0xACU;
        wr32(0x104U, t1);
        }
    }
L_02F838: ;
    ITR(0x2F838U, 36);
    { /* 02F838 02f838 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=108) */
        { uint32_t t1 = 0xACU;
        wr32(0x108U, t1);
        }
    }
L_02F842: ;
    ITR(0x2F842U, 36);
    { /* 02F842 02f842 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=110) */
        { uint32_t t1 = 0xACU;
        wr32(0x110U, t1);
        }
    }
L_02F84C: ;
    ITR(0x2F84CU, 36);
    { /* 02F84C 02f84c move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=114) */
        { uint32_t t1 = 0xACU;
        wr32(0x114U, t1);
        }
    }
L_02F856: ;
    ITR(0x2F856U, 36);
    { /* 02F856 02f856 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=118) */
        { uint32_t t1 = 0xACU;
        wr32(0x118U, t1);
        }
    }
L_02F860: ;
    ITR(0x2F860U, 36);
    { /* 02F860 02f860 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=11c) */
        { uint32_t t1 = 0xACU;
        wr32(0x11CU, t1);
        }
    }
L_02F86A: ;
    ITR(0x2F86AU, 36);
    { /* 02F86A 02f86a move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=124) */
        { uint32_t t1 = 0xACU;
        wr32(0x124U, t1);
        }
    }
L_02F874: ;
    ITR(0x2F874U, 36);
    { /* 02F874 02f874 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=128) */
        { uint32_t t1 = 0xACU;
        wr32(0x128U, t1);
        }
    }
L_02F87E: ;
    ITR(0x2F87EU, 36);
    { /* 02F87E 02f87e move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=12c) */
        { uint32_t t1 = 0xACU;
        wr32(0x12CU, t1);
        }
    }
L_02F888: ;
    ITR(0x2F888U, 36);
    { /* 02F888 02f888 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=130) */
        { uint32_t t1 = 0xACU;
        wr32(0x130U, t1);
        }
    }
L_02F892: ;
    ITR(0x2F892U, 36);
    { /* 02F892 02f892 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=134) */
        { uint32_t t1 = 0xACU;
        wr32(0x134U, t1);
        }
    }
L_02F89C: ;
    ITR(0x2F89CU, 36);
    { /* 02F89C 02f89c move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=138) */
        { uint32_t t1 = 0xACU;
        wr32(0x138U, t1);
        }
    }
L_02F8A6: ;
    ITR(0x2F8A6U, 36);
    { /* 02F8A6 02f8a6 move.l src=EA(imm r=0 d=0 v=ac) dst=EA(absl r=0 d=0 v=13c) */
        { uint32_t t1 = 0xACU;
        wr32(0x13CU, t1);
        }
    }
L_02F8B0: ;
    ITR(0x2F8B0U, 16);
    { /* 02F8B0 02f8b0 move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_02F8B4: ;
    ITR(0x2F8B4U, 12);
    { /* 02F8B4 02f8b4 lea.l src=EA(absl r=0 d=0 v=2f8d4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2F8D4U;
    }
L_02F8BA: ;
    ITR(0x2F8BAU, 12);
    { /* 02F8BA 02f8ba movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x76000U;
    }
L_02F8C0: ;
    ITR(0x2F8C0U, 8);
    { /* 02F8C0 02f8c0 move.w src=EA(imm r=0 d=0 v=65) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x65U;
        SETW(d0, t1);
        }
    }
L_02F8C4: ;
    ITR(0x2F8C4U, 12);
    { /* 02F8C4 02f8c4 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_02F8C6: ;
    ITR(0x2F8C6U, 10);
    { /* 02F8C6 02f8c6 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2F8C4U); goto L_02F8C4; }
        }
    }
L_02F8CA: ;
    ITR(0x2F8CAU, 8);
    { /* 02F8CA 02f8ca lea.l src=EA(pcd r=0 d=0 v=2fd3a) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x2FD3AU;
    }
L_02F8CE: ;
    ITR(0x2F8CEU, 12);
    { /* 02F8CE 02f8ce jmp src=EA(absl r=0 d=0 v=76000) dst=None */
        { s2_076000(); return; }
    }
}

void s2_076000(void)
{
    FN_ENTER(0x76000U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x76006U: goto L_076006;
        case 0x7600CU: goto L_07600C;
        default: break; } }
L_076000: ;
    { uint32_t h_ = host_depack_hook(); if (h_ == 1u) { RTS(); } if (h_) { call_dynamic(h_); return; } }
    ITR(0x76000U, 12);
    { /* 076000 076000 movea.l src=EA(imm r=0 d=0 v=76000) dst=EA(an r=7 d=0 v=0) */
        a7 = 0x76000U;
    }
L_076006: ;
    ITR(0x76006U, 12);
    { /* 076006 076006 movea.l src=EA(imm r=0 d=0 v=140) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x140U;
    }
L_07600C: ;
    ITR(0x7600CU, 12);
    { /* 07600C 07600c move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
    { s2_07600E(); return; }
}

void s2_07600E(void)
{
    FN_ENTER(0x7600EU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x76010U: goto L_076010;
        case 0x76012U: goto L_076012;
        case 0x76016U: goto L_076016;
        case 0x76018U: goto L_076018;
        case 0x7601AU: goto L_07601A;
        case 0x7601CU: goto L_07601C;
        case 0x7601EU: goto L_07601E;
        case 0x76020U: goto L_076020;
        case 0x76022U: goto L_076022;
        case 0x76024U: goto L_076024;
        case 0x76026U: goto L_076026;
        case 0x76028U: goto L_076028;
        case 0x76064U: goto L_076064;
        default: break; } }
L_07600E: ;
    ITR(0x7600EU, 4);
    { /* 07600E 07600e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_076010: ;
    ITR(0x76010U, 4);
    { /* 076010 076010 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_076012: ;
    ITR(0x76012U, 12);
    { /* 076012 076012 move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d0, t1);
        }
    }
L_076016: ;
    ITR(0x76016U, 22);
    { /* 076016 076016 lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_076018: ;
    ITR(0x76018U, 8);
    { /* 076018 076018 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d0, t1);
        }
    }
L_07601A: ;
    ITR(0x7601AU, 8);
    { /* 07601A 07601a addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_07601C: ;
    ITR(0x7601CU, 4);
    { /* 07601C 07601c tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_07601E: ;
    ITR(0x7601EU, 8);
    { /* 07601E 07601e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_076064;
    }
L_076020: ;
    ITR(0x76020U, 6);
    { /* 076020 076020 add.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a2;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_076022: ;
    ITR(0x76022U, 6);
    { /* 076022 076022 cmp.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a2;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_076024: ;
    ITR(0x76024U, 10);
    { /* 076024 076024 bcc src=None dst=None cc=3 */
        if (COND_3) { BUDGET_CHECK(0x7600EU); goto L_07600E; }
    }
L_076026: ;
    ITR(0x76026U, 4);
    { /* 076026 076026 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_076028: ;
    ITR(0x76028U, 8);
    { /* 076028 076028 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
    { s2_07602A(); return; }
L_076064: ;
    ITR(0x76064U, 16);
    { /* 076064 076064 rts src=None dst=None */
        RTS();
    }
}

void s2_076082(void)
{
    FN_ENTER(0x76082U);
    host_flop_driver();
    RTS();
}
