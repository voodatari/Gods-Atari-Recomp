/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "x.h"

void x_004120(void)
{
    FN_ENTER(0x4120U);
L_004120: ;
    ITR(0x4120U);
    { /* 004120 004120 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_004122: ;
    ITR(0x4122U);
    { /* 004122 004122 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
        FLAGS_LOGIC((d2 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_004124: ;
    ITR(0x4124U);
    { /* 004124 004124 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004144;
    }
L_004126: ;
    ITR(0x4126U);
    { /* 004126 004126 cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00412A: ;
    ITR(0x412AU);
    { /* 00412A 00412a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00413E;
    }
L_00412C: ;
    ITR(0x412CU);
    { /* 00412C 00412c addi.w src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004130: ;
    ITR(0x4130U);
    { /* 004130 004130 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_004134: ;
    ITR(0x4134U);
    { /* 004134 004134 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(x_017B7A, 0x413AU);
    }
L_00413A: ;
    ITR(0x413AU);
    { /* 00413A 00413a movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00413E: ;
    ITR(0x413EU);
    { /* 00413E 00413e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004142: ;
    ITR(0x4142U);
    { /* 004142 004142 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4120U); goto L_004120; }
    }
L_004144: ;
    ITR(0x4144U);
    { /* 004144 004144 rts src=None dst=None */
        RTS();
    }
}

void x_006E3A(void)
{
    FN_ENTER(0x6E3AU);
L_006E3A: ;
    ITR(0x6E3AU);
    { /* 006E3A 006e3a andi.w src=EA(imm r=0 d=0 v=7fff) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x7FFFU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_006E3E: ;
    ITR(0x6E3EU);
    { /* 006E3E 006e3e movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d4);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        }
    }
L_006E42: ;
    ITR(0x6E42U);
    { /* 006E42 006e42 link.w src=None dst=EA(an r=6 d=0 v=0) */
        PUSH32(a6); a6 = a7; a7 += 0xFFFFFFE4U;
    }
L_006E46: ;
    ITR(0x6E46U);
    { /* 006E46 006e46 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_006E48: ;
    ITR(0x6E48U);
    { /* 006E48 006e48 andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_006E4C: ;
    ITR(0x6E4CU);
    { /* 006E4C 006e4c move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=6 d=-28 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a6 + 0xFFFFFFE4U), t1);
        }
    }
L_006E50: ;
    ITR(0x6E50U);
    { /* 006E50 006e50 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=-22 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0xFFFFFFEAU), t1);
        }
    }
L_006E54: ;
    ITR(0x6E54U);
    { /* 006E54 006e54 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=6 d=-18 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a6 + 0xFFFFFFEEU), t1);
        }
    }
L_006E58: ;
    ITR(0x6E58U);
    { /* 006E58 006e58 move.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=6 d=-8 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16((a6 + 0xFFFFFFF8U), t1);
        }
    }
L_006E5C: ;
    ITR(0x6E5CU);
    { /* 006E5C 006e5c move.l src=EA(an r=0 d=0 v=0) dst=EA(d16 r=6 d=-12 v=0) */
        { uint32_t t1 = a0;
        wr32((a6 + 0xFFFFFFF4U), t1);
        }
    }
L_006E60: ;
    ITR(0x6E60U);
    { /* 006E60 006e60 ror.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d0, 3, 32);
        d0 = t1;
        }
    }
L_006E62: ;
    ITR(0x6E62U);
    { /* 006E62 006e62 andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_006E66: ;
    ITR(0x6E66U);
    { /* 006E66 006e66 eori.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 ^ t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_006E6A: ;
    ITR(0x6E6AU);
    { /* 006E6A 006e6a addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_006E6C: ;
    ITR(0x6E6CU);
    { /* 006E6C 006e6c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=-16 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0xFFFFFFF0U), t1);
        }
    }
L_006E70: ;
    ITR(0x6E70U);
    { /* 006E70 006e70 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_006E72: ;
    ITR(0x6E72U);
    { /* 006E72 006e72 rol.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_006E74: ;
    ITR(0x6E74U);
    { /* 006E74 006e74 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=-14 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0xFFFFFFF2U), t1);
        }
    }
L_006E78: ;
    ITR(0x6E78U);
    { /* 006E78 006e78 moveq.l src=EA(imm r=0 d=0 v=15) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x15U;
    }
L_006E7A: ;
    ITR(0x6E7AU);
    { /* 006E7A 006e7a add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006E7C: ;
    ITR(0x6E7CU);
    { /* 006E7C 006e7c cmp.w src=EA(imm r=0 d=0 v=640) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x640U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006E80: ;
    ITR(0x6E80U);
    { /* 006E80 006e80 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_006F1C;
    }
L_006E84: ;
    ITR(0x6E84U);
    { /* 006E84 006e84 ext.l src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = SX16(d1);
    }
L_006E86: ;
    ITR(0x6E86U);
    { /* 006E86 006e86 divu.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d1, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d1 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_006E8A: ;
    ITR(0x6E8AU);
    { /* 006E8A 006e8a cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=-16 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0xFFFFFFF0U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006E90: ;
    ITR(0x6E90U);
    { /* 006E90 006e90 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006E94;
    }
L_006E92: ;
    ITR(0x6E92U);
    { /* 006E92 006e92 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_006E94: ;
    ITR(0x6E94U);
    { /* 006E94 006e94 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=-26 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0xFFFFFFE6U), t1);
        }
    }
L_006E98: ;
    ITR(0x6E98U);
    { /* 006E98 006e98 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_006E9A: ;
    ITR(0x6E9AU);
    { /* 006E9A 006e9a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006E9C: ;
    ITR(0x6E9CU);
    { /* 006E9C 006e9c move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=-24 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0xFFFFFFE8U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006EA0: ;
    ITR(0x6EA0U);
    { /* 006EA0 006ea0 bsr src=None dst=None cc=1 */
        CALL(x_0071C0, 0x6EA4U);
    }
L_006EA4: ;
    ITR(0x6EA4U);
    { /* 006EA4 006ea4 move.w src=EA(d16 r=6 d=-24 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE8U));
        SETW(d0, t1);
        }
    }
L_006EA8: ;
    ITR(0x6EA8U);
    { /* 006EA8 006ea8 moveq.l src=EA(imm r=0 d=0 v=b) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xBU;
    }
L_006EAA: ;
    ITR(0x6EAAU);
    { /* 006EAA 006eaa sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006EAC: ;
    ITR(0x6EACU);
    { /* 006EAC 006eac cmp.w src=EA(d16 r=6 d=-18 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFEEU));
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006EB0: ;
    ITR(0x6EB0U);
    { /* 006EB0 006eb0 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_006EB6;
    }
L_006EB2: ;
    ITR(0x6EB2U);
    { /* 006EB2 006eb2 move.w src=EA(d16 r=6 d=-18 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFEEU));
        SETW(d1, t1);
        }
    }
L_006EB6: ;
    ITR(0x6EB6U);
    { /* 006EB6 006eb6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=-20 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0xFFFFFFECU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006EBA: ;
    ITR(0x6EBAU);
    { /* 006EBA 006eba bsr src=None dst=None cc=1 */
        CALL(x_006F2A, 0x6EBEU);
    }
L_006EBE: ;
    ITR(0x6EBEU);
    { /* 006EBE 006ebe bcc src=None dst=None cc=6 */
        if (COND_6) goto L_006EF2;
    }
L_006EC0: ;
    ITR(0x6EC0U);
    { /* 006EC0 006ec0 move.w src=EA(d16 r=6 d=-18 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFEEU));
        SETW(d0, t1);
        }
    }
L_006EC4: ;
    ITR(0x6EC4U);
    { /* 006EC4 006ec4 sub.w src=EA(d16 r=6 d=-20 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFECU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006EC8: ;
    ITR(0x6EC8U);
    { /* 006EC8 006ec8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006EF2;
    }
L_006ECA: ;
    ITR(0x6ECAU);
    { /* 006ECA 006eca move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=-18 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0xFFFFFFEEU), t1);
        }
    }
L_006ECE: ;
    ITR(0x6ECEU);
    { /* 006ECE 006ece move.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=-24 v=0) */
        { uint32_t t1 = 0x1U;
        wr16((a6 + 0xFFFFFFE8U), t1);
        }
    }
L_006ED4: ;
    ITR(0x6ED4U);
    { /* 006ED4 006ed4 move.w src=EA(d16 r=6 d=-16 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFF0U));
        SETW(d0, t1);
        }
    }
L_006ED8: ;
    ITR(0x6ED8U);
    { /* 006ED8 006ed8 add.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=-26 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a6 + 0xFFFFFFE6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_006EDC: ;
    ITR(0x6EDCU);
    { /* 006EDC 006edc cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=6 d=-7 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a6 + 0xFFFFFFF9U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_006EE2: ;
    ITR(0x6EE2U);
    { /* 006EE2 006ee2 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x6EA4U); goto L_006EA4; }
    }
L_006EE4: ;
    ITR(0x6EE4U);
    { /* 006EE4 006ee4 move.w src=EA(d16 r=6 d=-20 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFECU));
        SETW(d0, t1);
        }
    }
L_006EE8: ;
    ITR(0x6EE8U);
    { /* 006EE8 006ee8 lsl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d0, 8, 32);
        d0 = t1;
        }
    }
L_006EEA: ;
    ITR(0x6EEAU);
    { /* 006EEA 006eea add.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_006EEC: ;
    ITR(0x6EECU);
    { /* 006EEC 006eec add.l src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=-12 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = (a6 + 0xFFFFFFF4U);
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_006EF0: ;
    ITR(0x6EF0U);
    { /* 006EF0 006ef0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6EA4U); goto L_006EA4; }
    }
L_006EF2: ;
    ITR(0x6EF2U);
    { /* 006EF2 006ef2 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d0;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_006EF4: ;
    ITR(0x6EF4U);
    { /* 006EF4 006ef4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006F1C;
    }
L_006EF6: ;
    ITR(0x6EF6U);
    { /* 006EF6 006ef6 andi.b src=EA(imm r=0 d=0 v=58) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x58U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_006EFA: ;
    ITR(0x6EFAU);
    { /* 006EFA 006efa moveq.l src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x1CU;
    }
L_006EFC: ;
    ITR(0x6EFCU);
    { /* 006EFC 006efc cmp.b src=EA(imm r=0 d=0 v=40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_006F00: ;
    ITR(0x6F00U);
    { /* 006F00 006f00 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006F1C;
    }
L_006F02: ;
    ITR(0x6F02U);
    { /* 006F02 006f02 moveq.l src=EA(imm r=0 d=0 v=19) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x19U;
    }
L_006F04: ;
    ITR(0x6F04U);
    { /* 006F04 006f04 cmp.b src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_006F08: ;
    ITR(0x6F08U);
    { /* 006F08 006f08 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006F1C;
    }
L_006F0A: ;
    ITR(0x6F0AU);
    { /* 006F0A 006f0a moveq.l src=EA(imm r=0 d=0 v=18) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x18U;
    }
L_006F0C: ;
    ITR(0x6F0CU);
    { /* 006F0C 006f0c cmp.b src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_006F10: ;
    ITR(0x6F10U);
    { /* 006F10 006f10 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006F1C;
    }
L_006F12: ;
    ITR(0x6F12U);
    { /* 006F12 006f12 moveq.l src=EA(imm r=0 d=0 v=15) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x15U;
    }
L_006F14: ;
    ITR(0x6F14U);
    { /* 006F14 006f14 cmp.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_006F18: ;
    ITR(0x6F18U);
    { /* 006F18 006f18 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006F1C;
    }
L_006F1A: ;
    ITR(0x6F1AU);
    { /* 006F1A 006f1a moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_006F1C: ;
    ITR(0x6F1CU);
    { /* 006F1C 006f1c bsr src=None dst=None cc=1 */
        CALL(x_0071F2, 0x6F20U);
    }
L_006F20: ;
    ITR(0x6F20U);
    { /* 006F20 006f20 unlk src=None dst=EA(an r=6 d=0 v=0) */
        a7 = a6; a6 = POP32();
    }
L_006F22: ;
    ITR(0x6F22U);
    { /* 006F22 006f22 move.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d1;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_006F24: ;
    ITR(0x6F24U);
    { /* 006F24 006f24 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_006F28: ;
    ITR(0x6F28U);
    { /* 006F28 006f28 rts src=None dst=None */
        RTS();
    }
}

void x_006F2A(void)
{
    FN_ENTER(0x6F2AU);
L_006F2A: ;
    ITR(0x6F2AU);
    { /* 006F2A 006f2a bsr src=None dst=None cc=1 */
        CALL(x_00722A, 0x6F2EU);
    }
L_006F2E: ;
    ITR(0x6F2EU);
    { /* 006F2E 006f2e move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d3, t1);
        }
    }
L_006F32: ;
    ITR(0x6F32U);
    { /* 006F32 006f32 bra src=None dst=None cc=0 */
        goto L_006F3E;
    }
L_006F34: ;
    ITR(0x6F34U);
    { /* 006F34 006f34 cmp.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_006F38: ;
    ITR(0x6F38U);
    { /* 006F38 006f38 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_006F48;
    }
L_006F3A: ;
    ITR(0x6F3AU);
    { /* 006F3A 006f3a bsr src=None dst=None cc=1 */
        CALL(x_0071AA, 0x6F3EU);
    }
L_006F3E: ;
    ITR(0x6F3EU);
    { /* 006F3E 006f3e move.w src=EA(d16 r=6 d=-26 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE6U));
        SETW(d0, t1);
        }
    }
L_006F42: ;
    ITR(0x6F42U);
    { /* 006F42 006f42 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_006F44: ;
    ITR(0x6F44U);
    { /* 006F44 006f44 bsr src=None dst=None cc=1 */
        CALL(x_00718E, 0x6F48U);
    }
L_006F48: ;
    ITR(0x6F48U);
    { /* 006F48 006f48 movea.l src=EA(d16 r=6 d=-12 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a6 + 0xFFFFFFF4U));
    }
L_006F4C: ;
    ITR(0x6F4CU);
    { /* 006F4C 006f4c move.w src=EA(d16 r=6 d=-24 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE8U));
        SETW(d1, t1);
        }
    }
L_006F50: ;
    ITR(0x6F50U);
    { /* 006F50 006f50 move.w src=EA(d16 r=6 d=-20 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFECU));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006F54: ;
    ITR(0x6F54U);
    { /* 006F54 006f54 bsr src=None dst=None cc=1 */
        CALL(x_006F68, 0x6F58U);
    }
L_006F58: ;
    ITR(0x6F58U);
    { /* 006F58 006f58 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_006F5A: ;
    ITR(0x6F5AU);
    { /* 006F5A 006f5a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006F66;
    }
L_006F5C: ;
    ITR(0x6F5CU);
    { /* 006F5C 006f5c cmp.b src=EA(imm r=0 d=0 v=40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_006F60: ;
    ITR(0x6F60U);
    { /* 006F60 006f60 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=7 */
        {
        if (!(COND_7)) {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x6F34U); goto L_006F34; }
        }
        }
    }
L_006F64: ;
    ITR(0x6F64U);
    { /* 006F64 006f64 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_006F66: ;
    ITR(0x6F66U);
    { /* 006F66 006f66 rts src=None dst=None */
        RTS();
    }
}

void x_006F68(void)
{
    FN_ENTER(0x6F68U);
L_006F68: ;
    ITR(0x6F68U);
    { /* 006F68 006f68 tst.b src=None dst=EA(d16 r=6 d=-7 v=0) */
        { uint32_t t = rd8((a6 + 0xFFFFFFF9U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_006F6C: ;
    ITR(0x6F6CU);
    { /* 006F6C 006f6c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006F72;
    }
L_006F6E: ;
    ITR(0x6F6EU);
    { /* 006F6E 006f6e bra src=None dst=None cc=0 */
        goto L_006FFA;
    }
L_006F72: ;
    ITR(0x6F72U);
    { /* 006F72 006f72 bsr src=None dst=None cc=1 */
        CALL(x_00716E, 0x6F76U);
    }
L_006F76: ;
    ITR(0x6F76U);
    { /* 006F76 006f76 move.w src=EA(imm r=0 d=0 v=90) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x90U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_006F7C: ;
    ITR(0x6F7CU);
    { /* 006F7C 006f7c move.w src=EA(imm r=0 d=0 v=190) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x190U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_006F82: ;
    ITR(0x6F82U);
    { /* 006F82 006f82 move.w src=EA(imm r=0 d=0 v=90) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x90U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_006F88: ;
    ITR(0x6F88U);
    { /* 006F88 006f88 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_006F8A: ;
    ITR(0x6F8AU);
    { /* 006F8A 006f8a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006F8C: ;
    ITR(0x6F8CU);
    { /* 006F8C 006f8c bsr src=None dst=None cc=1 */
        CALL(x_0072EA, 0x6F90U);
    }
L_006F90: ;
    ITR(0x6F90U);
    { /* 006F90 006f90 lsl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d0, 8, 32);
        d0 = t1;
        }
    }
L_006F92: ;
    ITR(0x6F92U);
    { /* 006F92 006f92 add.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_006F94: ;
    ITR(0x6F94U);
    { /* 006F94 006f94 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_006F96: ;
    ITR(0x6F96U);
    { /* 006F96 006f96 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += d0;
    }
L_006F98: ;
    ITR(0x6F98U);
    { /* 006F98 006f98 move.w src=EA(imm r=0 d=0 v=80) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x80U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_006F9E: ;
    ITR(0x6F9EU);
    { /* 006F9E 006f9e move.w src=EA(imm r=0 d=0 v=90) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x90U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006FA2: ;
    ITR(0x6FA2U);
    { /* 006FA2 006fa2 bsr src=None dst=None cc=1 */
        CALL(x_0072EA, 0x6FA6U);
    }
L_006FA6: ;
    ITR(0x6FA6U);
    { /* 006FA6 006fa6 move.l src=EA(imm r=0 d=0 v=40000) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40000U;
        d0 = t1;
        }
    }
L_006FAC: ;
    ITR(0x6FACU);
    { /* 006FAC 006fac clr.l src=None dst=EA(d16 r=6 d=-4 v=0) */
        wr32((a6 + 0xFFFFFFFCU), 0);
    }
L_006FB0: ;
    ITR(0x6FB0U);
    { /* 006FB0 006fb0 btst.b src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=fffffa01) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0xFFFFFA01U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_006FB6: ;
    ITR(0x6FB6U);
    { /* 006FB6 006fb6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006FD8;
    }
L_006FB8: ;
    ITR(0x6FB8U);
    { /* 006FB8 006fb8 subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_006FBA: ;
    ITR(0x6FBAU);
    { /* 006FBA 006fba bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006FF2;
    }
L_006FBC: ;
    ITR(0x6FBCU);
    { /* 006FBC 006fbc move.b src=EA(absw r=0 d=0 v=ffff8609) dst=EA(d16 r=6 d=-3 v=0) */
        { uint32_t t1 = rd8(0xFFFF8609U);
        wr8((a6 + 0xFFFFFFFDU), t1);
        }
    }
L_006FC2: ;
    ITR(0x6FC2U);
    { /* 006FC2 006fc2 move.b src=EA(absw r=0 d=0 v=ffff860b) dst=EA(d16 r=6 d=-2 v=0) */
        { uint32_t t1 = rd8(0xFFFF860BU);
        wr8((a6 + 0xFFFFFFFEU), t1);
        }
    }
L_006FC8: ;
    ITR(0x6FC8U);
    { /* 006FC8 006fc8 move.b src=EA(absw r=0 d=0 v=ffff860d) dst=EA(d16 r=6 d=-1 v=0) */
        { uint32_t t1 = rd8(0xFFFF860DU);
        wr8((a6 + 0xFFFFFFFFU), t1);
        }
    }
L_006FCE: ;
    ITR(0x6FCEU);
    { /* 006FCE 006fce cmpa.l src=EA(d16 r=6 d=-4 v=0) dst=EA(an r=1 d=0 v=0) */
        { uint32_t t1 = rd32((a6 + 0xFFFFFFFCU)); uint32_t t2 = a1; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_006FD2: ;
    ITR(0x6FD2U);
    { /* 006FD2 006fd2 bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0x6FB0U); goto L_006FB0; }
    }
L_006FD4: ;
    ITR(0x6FD4U);
    { /* 006FD4 006fd4 bsr src=None dst=None cc=1 */
        CALL(x_0072B6, 0x6FD8U);
    }
L_006FD8: ;
    ITR(0x6FD8U);
    { /* 006FD8 006fd8 move.w src=EA(imm r=0 d=0 v=90) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x90U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_006FDE: ;
    ITR(0x6FDEU);
    { /* 006FDE 006fde move.w src=EA(absw r=0 d=0 v=ffff8606) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xFFFF8606U);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006FE2: ;
    ITR(0x6FE2U);
    { /* 006FE2 006fe2 btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_006FE6: ;
    ITR(0x6FE6U);
    { /* 006FE6 006fe6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006FF6;
    }
L_006FE8: ;
    ITR(0x6FE8U);
    { /* 006FE8 006fe8 bsr src=None dst=None cc=1 */
        CALL(x_0072D4, 0x6FECU);
    }
L_006FEC: ;
    ITR(0x6FECU);
    { /* 006FEC 006fec andi.b src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_006FF0: ;
    ITR(0x6FF0U);
    { /* 006FF0 006ff0 rts src=None dst=None */
        RTS();
    }
L_006FF2: ;
    ITR(0x6FF2U);
    { /* 006FF2 006ff2 bsr src=None dst=None cc=1 */
        CALL(x_0072B6, 0x6FF6U);
    }
L_006FF6: ;
    ITR(0x6FF6U);
    { /* 006FF6 006ff6 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_006FF8: ;
    ITR(0x6FF8U);
    { /* 006FF8 006ff8 rts src=None dst=None */
        RTS();
    }
L_006FFA: ;
    ITR(0x6FFAU);
    { /* 006FFA 006ffa bsr src=None dst=None cc=1 */
        CALL(x_00716E, 0x6FFEU);
    }
L_006FFE: ;
    ITR(0x6FFEU);
    { /* 006FFE 006ffe move.w src=EA(imm r=0 d=0 v=190) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x190U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_007004: ;
    ITR(0x7004U);
    { /* 007004 007004 move.w src=EA(imm r=0 d=0 v=90) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x90U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_00700A: ;
    ITR(0x700AU);
    { /* 00700A 00700a move.w src=EA(imm r=0 d=0 v=190) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x190U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_007010: ;
    ITR(0x7010U);
    { /* 007010 007010 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_007012: ;
    ITR(0x7012U);
    { /* 007012 007012 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=-7 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0xFFFFFFF9U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_007018: ;
    ITR(0x7018U);
    { /* 007018 007018 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00701C;
    }
L_00701A: ;
    ITR(0x701AU);
    { /* 00701A 00701a moveq.l src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1FU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00701C: ;
    ITR(0x701CU);
    { /* 00701C 00701c bsr src=None dst=None cc=1 */
        CALL(x_0072EA, 0x7020U);
    }
L_007020: ;
    ITR(0x7020U);
    { /* 007020 007020 move.w src=EA(imm r=0 d=0 v=180) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x180U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_007026: ;
    ITR(0x7026U);
    { /* 007026 007026 move.w src=EA(imm r=0 d=0 v=a0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xA0U;
        SETW(d0, t1);
        }
    }
L_00702A: ;
    ITR(0x702AU);
    { /* 00702A 00702a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=-7 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0xFFFFFFF9U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_007030: ;
    ITR(0x7030U);
    { /* 007030 007030 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_007048;
    }
L_007032: ;
    ITR(0x7032U);
    { /* 007032 007032 bsr src=None dst=None cc=1 */
        CALL(x_007250, 0x7036U);
    }
L_007036: ;
    ITR(0x7036U);
    { /* 007036 007036 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_007038: ;
    ITR(0x7038U);
    { /* 007038 007038 move.w src=EA(d16 r=6 d=-26 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE6U));
        SETW(d0, t1);
        }
    }
L_00703C: ;
    ITR(0x703CU);
    { /* 00703C 00703c lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_00703E: ;
    ITR(0x703EU);
    { /* 00703E 00703e bsr src=None dst=None cc=1 */
        CALL(x_00707C, 0x7042U);
    }
L_007042: ;
    ITR(0x7042U);
    { /* 007042 007042 move.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        SETW(d0, t1);
        }
    }
L_007046: ;
    ITR(0x7046U);
    { /* 007046 007046 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_007048: ;
    ITR(0x7048U);
    { /* 007048 007048 bsr src=None dst=None cc=1 */
        CALL(x_0072EA, 0x704CU);
    }
L_00704C: ;
    ITR(0x704CU);
    { /* 00704C 00704c move.l src=EA(imm r=0 d=0 v=40000) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x40000U;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_007052: ;
    ITR(0x7052U);
    { /* 007052 007052 btst.b src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=fffffa01) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0xFFFFFA01U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_007058: ;
    ITR(0x7058U);
    { /* 007058 007058 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_007066;
    }
L_00705A: ;
    ITR(0x705AU);
    { /* 00705A 00705a subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00705C: ;
    ITR(0x705CU);
    { /* 00705C 00705c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x7052U); goto L_007052; }
    }
L_00705E: ;
    ITR(0x705EU);
    { /* 00705E 00705e bsr src=None dst=None cc=1 */
        CALL(x_0072B6, 0x7062U);
    }
L_007062: ;
    ITR(0x7062U);
    { /* 007062 007062 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_007064: ;
    ITR(0x7064U);
    { /* 007064 007064 rts src=None dst=None */
        RTS();
    }
L_007066: ;
    ITR(0x7066U);
    { /* 007066 007066 bsr src=None dst=None cc=1 */
        CALL(x_0072CC, 0x706AU);
    }
L_00706A: ;
    ITR(0x706AU);
    { /* 00706A 00706a andi.b src=EA(imm r=0 d=0 v=5c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x5CU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_00706E: ;
    ITR(0x706EU);
    { /* 00706E 00706e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00707A;
    }
L_007070: ;
    ITR(0x7070U);
    { /* 007070 007070 lea.l src=EA(d16 r=0 d=512 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x200U);
    }
L_007074: ;
    ITR(0x7074U);
    { /* 007074 007074 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_007076: ;
    ITR(0x7076U);
    { /* 007076 007076 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_007078: ;
    ITR(0x7078U);
    { /* 007078 007078 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x6FFAU); goto L_006FFA; }
    }
L_00707A: ;
    ITR(0x707AU);
    { /* 00707A 00707a rts src=None dst=None */
        RTS();
    }
}

void x_00707C(void)
{
    FN_ENTER(0x707CU);
L_00707C: ;
    ITR(0x707CU);
    { /* 00707C 00707c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_007080: ;
    ITR(0x7080U);
    { /* 007080 007080 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_007082: ;
    ITR(0x7082U);
    { /* 007082 007082 move.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = d1;
        d5 = t1;
        }
    }
L_007084: ;
    ITR(0x7084U);
    { /* 007084 007084 mulu.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF) * 0x14U;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_007088: ;
    ITR(0x7088U);
    { /* 007088 007088 bsr src=None dst=None cc=1 */
        CALL(x_007130, 0x708CU);
    }
L_00708C: ;
    ITR(0x708CU);
    { /* 00708C 00708c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00708E: ;
    ITR(0x708EU);
    { /* 00708E 00708e move.b src=EA(imm r=0 d=0 v=4e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4EU;
        SETB(d0, t1);
        }
    }
L_007092: ;
    ITR(0x7092U);
    { /* 007092 007092 moveq.l src=EA(imm r=0 d=0 v=3c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x3CU;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_007094: ;
    ITR(0x7094U);
    { /* 007094 007094 bsr src=None dst=None cc=1 */
        CALL(x_00710A, 0x7098U);
    }
L_007098: ;
    ITR(0x7098U);
    { /* 007098 007098 moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xAU;
    }
L_00709A: ;
    ITR(0x709AU);
    { /* 00709A 00709a moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_00709C: ;
    ITR(0x709CU);
    { /* 00709C 00709c moveq.l src=EA(imm r=0 d=0 v=c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xCU;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_00709E: ;
    ITR(0x709EU);
    { /* 00709E 00709e bsr src=None dst=None cc=1 */
        CALL(x_00710A, 0x70A2U);
    }
L_0070A2: ;
    ITR(0x70A2U);
    { /* 0070A2 0070a2 move.b src=EA(imm r=0 d=0 v=f5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF5U;
        SETB(d0, t1);
        }
    }
L_0070A6: ;
    ITR(0x70A6U);
    { /* 0070A6 0070a6 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x3U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0070A8: ;
    ITR(0x70A8U);
    { /* 0070A8 0070a8 bsr src=None dst=None cc=1 */
        CALL(x_00710A, 0x70ACU);
    }
L_0070AC: ;
    ITR(0x70ACU);
    { /* 0070AC 0070ac move.b src=EA(imm r=0 d=0 v=fe) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFEU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0070B0: ;
    ITR(0x70B0U);
    { /* 0070B0 0070b0 move.b src=EA(dn r=4 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0070B2: ;
    ITR(0x70B2U);
    { /* 0070B2 0070b2 move.b src=EA(dn r=5 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0070B4: ;
    ITR(0x70B4U);
    { /* 0070B4 0070b4 cmp.b src=EA(imm r=0 d=0 v=a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0070B8: ;
    ITR(0x70B8U);
    { /* 0070B8 0070b8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0070BC;
    }
L_0070BA: ;
    ITR(0x70BAU);
    { /* 0070BA 0070ba moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1U;
    }
L_0070BC: ;
    ITR(0x70BCU);
    { /* 0070BC 0070bc move.b src=EA(dn r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0070BE: ;
    ITR(0x70BEU);
    { /* 0070BE 0070be move.b src=EA(imm r=0 d=0 v=2) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0070C2: ;
    ITR(0x70C2U);
    { /* 0070C2 0070c2 move.b src=EA(imm r=0 d=0 v=f7) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xF7U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0070C6: ;
    ITR(0x70C6U);
    { /* 0070C6 0070c6 move.b src=EA(imm r=0 d=0 v=4e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4EU;
        SETB(d0, t1);
        }
    }
L_0070CA: ;
    ITR(0x70CAU);
    { /* 0070CA 0070ca moveq.l src=EA(imm r=0 d=0 v=16) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x16U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0070CC: ;
    ITR(0x70CCU);
    { /* 0070CC 0070cc bsr src=None dst=None cc=1 */
        CALL(x_00710A, 0x70D0U);
    }
L_0070D0: ;
    ITR(0x70D0U);
    { /* 0070D0 0070d0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0070D2: ;
    ITR(0x70D2U);
    { /* 0070D2 0070d2 moveq.l src=EA(imm r=0 d=0 v=c) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xCU;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0070D4: ;
    ITR(0x70D4U);
    { /* 0070D4 0070d4 bsr src=None dst=None cc=1 */
        CALL(x_00710A, 0x70D8U);
    }
L_0070D8: ;
    ITR(0x70D8U);
    { /* 0070D8 0070d8 move.b src=EA(imm r=0 d=0 v=f5) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF5U;
        SETB(d0, t1);
        }
    }
L_0070DC: ;
    ITR(0x70DCU);
    { /* 0070DC 0070dc moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x3U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0070DE: ;
    ITR(0x70DEU);
    { /* 0070DE 0070de bsr src=None dst=None cc=1 */
        CALL(x_00710A, 0x70E2U);
    }
L_0070E2: ;
    ITR(0x70E2U);
    { /* 0070E2 0070e2 move.b src=EA(imm r=0 d=0 v=fb) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFBU;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0070E6: ;
    ITR(0x70E6U);
    { /* 0070E6 0070e6 bsr src=None dst=None cc=1 */
        CALL(x_007112, 0x70EAU);
    }
L_0070EA: ;
    ITR(0x70EAU);
    { /* 0070EA 0070ea move.b src=EA(imm r=0 d=0 v=f7) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xF7U;
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_0070EE: ;
    ITR(0x70EEU);
    { /* 0070EE 0070ee move.b src=EA(imm r=0 d=0 v=4e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4EU;
        SETB(d0, t1);
        }
    }
L_0070F2: ;
    ITR(0x70F2U);
    { /* 0070F2 0070f2 moveq.l src=EA(imm r=0 d=0 v=28) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x28U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_0070F4: ;
    ITR(0x70F4U);
    { /* 0070F4 0070f4 bsr src=None dst=None cc=1 */
        CALL(x_00710A, 0x70F8U);
    }
L_0070F8: ;
    ITR(0x70F8U);
    { /* 0070F8 0070f8 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_0070FA: ;
    ITR(0x70FAU);
    { /* 0070FA 0070fa subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d3;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d3 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0070FC: ;
    ITR(0x70FCU);
    { /* 0070FC 0070fc bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x709AU); goto L_00709A; }
    }
L_0070FE: ;
    ITR(0x70FEU);
    { /* 0070FE 0070fe moveq.l src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x64U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
L_007100: ;
    ITR(0x7100U);
    { /* 007100 007100 bsr src=None dst=None cc=1 */
        CALL(x_00710A, 0x7104U);
    }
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

void x_00710A(void)
{
    FN_ENTER(0x710AU);
L_00710A: ;
    ITR(0x710AU);
    { /* 00710A 00710a move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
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
        if (COND_6) { BUDGET_CHECK(0x710AU); goto L_00710A; }
    }
L_007110: ;
    ITR(0x7110U);
    { /* 007110 007110 rts src=None dst=None */
        RTS();
    }
}

void x_007112(void)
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

void x_007130(void)
{
    FN_ENTER(0x7130U);
L_007130: ;
    ITR(0x7130U);
    { /* 007130 007130 move.l src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_007132: ;
    ITR(0x7132U);
    { /* 007132 007132 andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_007138: ;
    ITR(0x7138U);
    { /* 007138 007138 divu.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0x64U; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_00713C: ;
    ITR(0x713CU);
    { /* 00713C 00713c swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_00713E: ;
    ITR(0x713EU);
    { /* 00713E 00713e andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_007144: ;
    ITR(0x7144U);
    { /* 007144 007144 divu.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0x14U; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_007148: ;
    ITR(0x7148U);
    { /* 007148 007148 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00714A: ;
    ITR(0x714AU);
    { /* 00714A 00714a subi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00714E: ;
    ITR(0x714EU);
    { /* 00714E 00714e neg.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d0, t2);
        }
    }
L_007150: ;
    ITR(0x7150U);
    { /* 007150 007150 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d0;
        d1 = t1;
        }
    }
L_007152: ;
    ITR(0x7152U);
    { /* 007152 007152 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_007154: ;
    ITR(0x7154U);
    { /* 007154 007154 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_007156: ;
    ITR(0x7156U);
    { /* 007156 007156 andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_00715C: ;
    ITR(0x715CU);
    { /* 00715C 00715c divu.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_007160: ;
    ITR(0x7160U);
    { /* 007160 007160 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_007162: ;
    ITR(0x7162U);
    { /* 007162 007162 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_007164: ;
    ITR(0x7164U);
    { /* 007164 007164 andi.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_00716A: ;
    ITR(0x716AU);
    { /* 00716A 00716a move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00716C: ;
    ITR(0x716CU);
    { /* 00716C 00716c rts src=None dst=None */
        RTS();
    }
}

void x_00716E(void)
{
    FN_ENTER(0x716EU);
L_00716E: ;
    ITR(0x716EU);
    { /* 00716E 00716e move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        d0 = t1;
        }
    }
L_007170: ;
    ITR(0x7170U);
    { /* 007170 007170 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff860d) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFF860DU, t1);
        }
    }
L_007174: ;
    ITR(0x7174U);
    { /* 007174 007174 lsr.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d0, 8, 32);
        d0 = t1;
        }
    }
L_007176: ;
    ITR(0x7176U);
    { /* 007176 007176 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff860b) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFF860BU, t1);
        }
    }
L_00717A: ;
    ITR(0x717AU);
    { /* 00717A 00717a lsr.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d0, 8, 32);
        d0 = t1;
        }
    }
L_00717C: ;
    ITR(0x717CU);
    { /* 00717C 00717c move.b src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff8609) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFF8609U, t1);
        }
    }
L_007180: ;
    ITR(0x7180U);
    { /* 007180 007180 move.w src=EA(imm r=0 d=0 v=84) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x84U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_007186: ;
    ITR(0x7186U);
    { /* 007186 007186 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_007188: ;
    ITR(0x7188U);
    { /* 007188 007188 bsr src=None dst=None cc=1 */
        CALL(x_0072EA, 0x718CU);
    }
L_00718C: ;
    ITR(0x718CU);
    { /* 00718C 00718c rts src=None dst=None */
        RTS();
    }
}

void x_00718E(void)
{
    FN_ENTER(0x718EU);
L_00718E: ;
    ITR(0x718EU);
    { /* 00718E 00718e tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_007190: ;
    ITR(0x7190U);
    { /* 007190 007190 bcc src=None dst=None cc=7 */
        if (COND_7) { x_0071AA(); return; }
    }
L_007192: ;
    ITR(0x7192U);
    { /* 007192 007192 move.w src=EA(imm r=0 d=0 v=86) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x86U;
        wr16(0xFFFF8606U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_007198: ;
    ITR(0x7198U);
    { /* 007198 007198 bsr src=None dst=None cc=1 */
        CALL(x_0072EA, 0x719CU);
    }
L_00719C: ;
    ITR(0x719CU);
    { /* 00719C 00719c move.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0071A0: ;
    ITR(0x71A0U);
    { /* 0071A0 0071a0 bsr src=None dst=None cc=1 */
        CALL(x_007288, 0x71A4U);
    }
L_0071A4: ;
    ITR(0x71A4U);
    { /* 0071A4 0071a4 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0071A8;
    }
L_0071A6: ;
    ITR(0x71A6U);
    { /* 0071A6 0071a6 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0071A8: ;
    ITR(0x71A8U);
    { /* 0071A8 0071a8 rts src=None dst=None */
        RTS();
    }
}

void x_0071AA(void)
{
    FN_ENTER(0x71AAU);
L_0071AA: ;
    ITR(0x71AAU);
    { /* 0071AA 0071aa moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0071AC: ;
    ITR(0x71ACU);
    { /* 0071AC 0071ac bsr src=None dst=None cc=1 */
        CALL(x_007288, 0x71B0U);
    }
L_0071B0: ;
    ITR(0x71B0U);
    { /* 0071B0 0071b0 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0071BE;
    }
L_0071B2: ;
    ITR(0x71B2U);
    { /* 0071B2 0071b2 eori.b src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 ^ t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_0071B6: ;
    ITR(0x71B6U);
    { /* 0071B6 0071b6 btst.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x2U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_0071BA: ;
    ITR(0x71BAU);
    { /* 0071BA 0071ba bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0071BE;
    }
L_0071BC: ;
    ITR(0x71BCU);
    { /* 0071BC 0071bc moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0071BE: ;
    ITR(0x71BEU);
    { /* 0071BE 0071be rts src=None dst=None */
        RTS();
    }
}

void x_0071C0(void)
{
    FN_ENTER(0x71C0U);
L_0071C0: ;
    ITR(0x71C0U);
    { /* 0071C0 0071c0 move.w src=EA(absw r=0 d=0 v=140) dst=EA(d16 r=6 d=-6 v=0) */
        { uint32_t t1 = rd16(0x140U);
        wr16((a6 + 0xFFFFFFFAU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0071C6: ;
    ITR(0x71C6U);
    { /* 0071C6 0071c6 scc.b src=None dst=EA(absw r=0 d=0 v=140) cc=0 */
        { uint32_t t2 = 0x140U;
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_0071CA: ;
    ITR(0x71CAU);
    { /* 0071CA 0071ca bsr src=None dst=None cc=1 */
        CALL(x_00722A, 0x71CEU);
    }
L_0071CE: ;
    ITR(0x71CEU);
    { /* 0071CE 0071ce move.w src=EA(d16 r=6 d=-28 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE4U));
        SETW(d0, t1);
        }
    }
L_0071D2: ;
    ITR(0x71D2U);
    { /* 0071D2 0071d2 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0071D4: ;
    ITR(0x71D4U);
    { /* 0071D4 0071d4 move.w src=EA(imm r=0 d=0 v=82) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x82U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_0071DA: ;
    ITR(0x71DAU);
    { /* 0071DA 0071da lea.l src=EA(pcd r=0 d=0 v=7308) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x7308U;
    }
L_0071DE: ;
    ITR(0x71DEU);
    { /* 0071DE 0071de move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d0, t1);
        }
    }
L_0071E2: ;
    ITR(0x71E2U);
    { /* 0071E2 0071e2 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0071E4: ;
    ITR(0x71E4U);
    { /* 0071E4 0071e4 bsr src=None dst=None cc=1 */
        CALL(x_0072EA, 0x71E8U);
    }
L_0071E8: ;
    ITR(0x71E8U);
    { /* 0071E8 0071e8 cmp.w src=EA(imm r=0 d=0 v=a0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xA0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0071EC: ;
    ITR(0x71ECU);
    { /* 0071EC 0071ec bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0071F0;
    }
L_0071EE: ;
    ITR(0x71EEU);
    { /* 0071EE 0071ee bsr src=None dst=None cc=1 */
        CALL(x_0071AA, 0x71F0U);
    }
L_0071F0: ;
    ITR(0x71F0U);
    { /* 0071F0 0071f0 rts src=None dst=None */
        RTS();
    }
}

void x_0071F2(void)
{
    FN_ENTER(0x71F2U);
L_0071F2: ;
    ITR(0x71F2U);
    { /* 0071F2 0071f2 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_0071F6: ;
    ITR(0x71F6U);
    { /* 0071F6 0071f6 move.w src=EA(d16 r=6 d=-28 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE4U));
        SETW(d0, t1);
        }
    }
L_0071FA: ;
    ITR(0x71FAU);
    { /* 0071FA 0071fa add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0071FC: ;
    ITR(0x71FCU);
    { /* 0071FC 0071fc lea.l src=EA(pcd r=0 d=0 v=7308) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x7308U;
    }
L_007200: ;
    ITR(0x7200U);
    { /* 007200 007200 move.w src=EA(d16 r=6 d=-26 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE6U));
        SETW(d1, t1);
        }
    }
L_007204: ;
    ITR(0x7204U);
    { /* 007204 007204 move.w src=EA(dn r=1 d=0 v=0) dst=EA(idx r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_007208: ;
    ITR(0x7208U);
    { /* 007208 007208 tst.w src=None dst=EA(d16 r=6 d=-8 v=0) */
        { uint32_t t = rd16((a6 + 0xFFFFFFF8U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00720C: ;
    ITR(0x720CU);
    { /* 00720C 00720c bcc src=None dst=None cc=10 */
        if (COND_10) goto L_007218;
    }
L_00720E: ;
    ITR(0x720EU);
    { /* 00720E 00720e move.l src=EA(imm r=0 d=0 v=c3500) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xC3500U;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_007214: ;
    ITR(0x7214U);
    { /* 007214 007214 bsr src=None dst=None cc=1 */
        CALL(x_007302, 0x7218U);
    }
L_007218: ;
    ITR(0x7218U);
    { /* 007218 007218 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x7U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_00721A: ;
    ITR(0x721AU);
    { /* 00721A 00721a bsr src=None dst=None cc=1 */
        CALL(x_00726A, 0x721EU);
    }
L_00721E: ;
    ITR(0x721EU);
    { /* 00721E 00721e move.w src=EA(d16 r=6 d=-6 v=0) dst=EA(absw r=0 d=0 v=140) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFFAU));
        wr16(0x140U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_007224: ;
    ITR(0x7224U);
    { /* 007224 007224 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_007228: ;
    ITR(0x7228U);
    { /* 007228 007228 rts src=None dst=None */
        RTS();
    }
}

void x_00722A(void)
{
    FN_ENTER(0x722AU);
L_00722A: ;
    ITR(0x722AU);
    { /* 00722A 00722a move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00722C: ;
    ITR(0x722CU);
    { /* 00722C 00722c move.w src=EA(d16 r=6 d=-28 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xFFFFFFE4U));
        SETW(d0, t1);
        }
    }
L_007230: ;
    ITR(0x7230U);
    { /* 007230 007230 andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_007234: ;
    ITR(0x7234U);
    { /* 007234 007234 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_007236: ;
    ITR(0x7236U);
    { /* 007236 007236 add.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_007238: ;
    ITR(0x7238U);
    { /* 007238 007238 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00723A: ;
    ITR(0x723AU);
    { /* 00723A 00723a bsr src=None dst=None cc=1 */
        CALL(x_007250, 0x723EU);
    }
L_00723E: ;
    ITR(0x723EU);
    { /* 00723E 00723e or.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a7; a7 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_007240: ;
    ITR(0x7240U);
    { /* 007240 007240 eori.b src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 ^ t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_007244: ;
    ITR(0x7244U);
    { /* 007244 007244 andi.b src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_007248: ;
    ITR(0x7248U);
    { /* 007248 007248 bsr src=None dst=None cc=1 */
        CALL(x_00726A, 0x724CU);
    }
L_00724C: ;
    ITR(0x724CU);
    { /* 00724C 00724c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00724E: ;
    ITR(0x724EU);
    { /* 00724E 00724e rts src=None dst=None */
        RTS();
    }
}

void x_007250(void)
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

void x_00726A(void)
{
    FN_ENTER(0x726AU);
L_00726A: ;
    ITR(0x726AU);
    { /* 00726A 00726a move_from_sr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, get_sr());
    }
L_00726C: ;
    ITR(0x726CU);
    { /* 00726C 00726c ori_sr.w src=EA(imm r=0 d=0 v=700) dst=None */
        set_sr(get_sr() | 0x700); host_sr_changed();
    }
L_007270: ;
    ITR(0x7270U);
    { /* 007270 007270 move.b src=EA(imm r=0 d=0 v=e) dst=EA(absw r=0 d=0 v=ffff8800) */
        { uint32_t t1 = 0xEU;
        wr8(0xFFFF8800U, t1);
        }
    }
L_007276: ;
    ITR(0x7276U);
    { /* 007276 007276 move.b src=EA(absw r=0 d=0 v=ffff8800) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0xFFFF8800U);
        SETB(d1, t1);
        }
    }
L_00727A: ;
    ITR(0x727AU);
    { /* 00727A 00727a andi.b src=EA(imm r=0 d=0 v=f8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xF8U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_00727E: ;
    ITR(0x727EU);
    { /* 00727E 00727e or.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_007280: ;
    ITR(0x7280U);
    { /* 007280 007280 move.b src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff8802) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0xFFFF8802U, t1);
        }
    }
L_007284: ;
    ITR(0x7284U);
    { /* 007284 007284 move_to_sr.w src=EA(post r=7 d=0 v=0) dst=None */
        uint32_t t1 = a7; a7 += 2;
        set_sr(rd16(t1));
    }
L_007286: ;
    ITR(0x7286U);
    { /* 007286 007286 rts src=None dst=None */
        RTS();
    }
}

void x_007288(void)
{
    FN_ENTER(0x7288U);
L_007288: ;
    ITR(0x7288U);
    { /* 007288 007288 cmp.b src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00728C: ;
    ITR(0x728CU);
    { /* 00728C 00728c bcc src=None dst=None cc=4 */
        if (COND_4) goto L_007292;
    }
L_00728E: ;
    ITR(0x728EU);
    { /* 00728E 00728e ori.b src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_007292: ;
    ITR(0x7292U);
    { /* 007292 007292 move.w src=EA(imm r=0 d=0 v=80) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x80U;
        wr16(0xFFFF8606U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_007298: ;
    ITR(0x7298U);
    { /* 007298 007298 bsr src=None dst=None cc=1 */
        CALL(x_0072EA, 0x729CU);
    }
L_00729C: ;
    ITR(0x729CU);
    { /* 00729C 00729c move.l src=EA(imm r=0 d=0 v=60000) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x60000U;
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0072A2: ;
    ITR(0x72A2U);
    { /* 0072A2 0072a2 btst.b src=EA(imm r=0 d=0 v=5) dst=EA(absw r=0 d=0 v=fffffa01) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0xFFFFFA01U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0072A8: ;
    ITR(0x72A8U);
    { /* 0072A8 0072a8 bcc src=None dst=None cc=7 */
        if (COND_7) { x_0072D4(); return; }
    }
L_0072AA: ;
    ITR(0x72AAU);
    { /* 0072AA 0072aa subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0072AC: ;
    ITR(0x72ACU);
    { /* 0072AC 0072ac bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x72A2U); goto L_0072A2; }
    }
L_0072AE: ;
    ITR(0x72AEU);
    { /* 0072AE 0072ae bsr src=None dst=None cc=1 */
        CALL(x_0072B6, 0x72B2U);
    }
L_0072B2: ;
    ITR(0x72B2U);
    { /* 0072B2 0072b2 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0072B4: ;
    ITR(0x72B4U);
    { /* 0072B4 0072b4 rts src=None dst=None */
        RTS();
    }
}

void x_0072B6(void)
{
    FN_ENTER(0x72B6U);
L_0072B6: ;
    ITR(0x72B6U);
    { /* 0072B6 0072b6 move.w src=EA(imm r=0 d=0 v=80) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x80U;
        wr16(0xFFFF8606U, t1);
        }
    }
L_0072BC: ;
    ITR(0x72BCU);
    { /* 0072BC 0072bc move.w src=EA(imm r=0 d=0 v=d0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xD0U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0072C0: ;
    ITR(0x72C0U);
    { /* 0072C0 0072c0 bsr src=None dst=None cc=1 */
        CALL(x_0072EA, 0x72C4U);
    }
L_0072C4: ;
    ITR(0x72C4U);
    { /* 0072C4 0072c4 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0072C6: ;
    ITR(0x72C6U);
    { /* 0072C6 0072c6 bsr src=None dst=None cc=1 */
        CALL(x_007302, 0x72CAU);
    }
L_0072CA: ;
    ITR(0x72CAU);
    { /* 0072CA 0072ca bra src=None dst=None cc=0 */
        { x_0072D4(); return; }
    }
}

void x_0072CC(void)
{
    FN_ENTER(0x72CCU);
L_0072CC: ;
    ITR(0x72CCU);
    { /* 0072CC 0072cc move.w src=EA(imm r=0 d=0 v=180) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x180U;
        wr16(0xFFFF8606U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0072D2: ;
    ITR(0x72D2U);
    { /* 0072D2 0072d2 bra src=None dst=None cc=0 */
        goto L_0072DA;
    }
L_0072DA: ;
    ITR(0x72DAU);
    { /* 0072DA 0072da bsr src=None dst=None cc=1 */
        CALL(x_0072F2, 0x72DEU);
    }
L_0072DE: ;
    ITR(0x72DEU);
    { /* 0072DE 0072de move.w src=EA(absw r=0 d=0 v=ffff8604) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xFFFF8604U);
        SETW(d0, t1);
        }
    }
L_0072E2: ;
    ITR(0x72E2U);
    { /* 0072E2 0072e2 andi.l src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_LOGIC(t3, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0072E8: ;
    ITR(0x72E8U);
    { /* 0072E8 0072e8 bra src=None dst=None cc=0 */
        { x_0072F2(); return; }
    }
}

void x_0072D4(void)
{
    FN_ENTER(0x72D4U);
L_0072D4: ;
    ITR(0x72D4U);
    { /* 0072D4 0072d4 move.w src=EA(imm r=0 d=0 v=80) dst=EA(absw r=0 d=0 v=ffff8606) */
        { uint32_t t1 = 0x80U;
        wr16(0xFFFF8606U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0072DA: ;
    ITR(0x72DAU);
    { /* 0072DA 0072da bsr src=None dst=None cc=1 */
        CALL(x_0072F2, 0x72DEU);
    }
L_0072DE: ;
    ITR(0x72DEU);
    { /* 0072DE 0072de move.w src=EA(absw r=0 d=0 v=ffff8604) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xFFFF8604U);
        SETW(d0, t1);
        }
    }
L_0072E2: ;
    ITR(0x72E2U);
    { /* 0072E2 0072e2 andi.l src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_LOGIC(t3, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0072E8: ;
    ITR(0x72E8U);
    { /* 0072E8 0072e8 bra src=None dst=None cc=0 */
        { x_0072F2(); return; }
    }
}

void x_0072EA(void)
{
    FN_ENTER(0x72EAU);
L_0072EA: ;
    ITR(0x72EAU);
    { /* 0072EA 0072ea bsr src=None dst=None cc=1 */
        CALL(x_0072F2, 0x72EEU);
    }
L_0072EE: ;
    ITR(0x72EEU);
    { /* 0072EE 0072ee move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=ffff8604) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xFFFF8604U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { x_0072F2(); return; }
}

void x_0072F2(void)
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
        CALL(x_007302, 0x72FCU);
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

void x_007302(void)
{
    FN_ENTER(0x7302U);
L_007302: ;
    ITR(0x7302U);
    { /* 007302 007302 subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_007304: ;
    ITR(0x7304U);
    { /* 007304 007304 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x7302U); goto L_007302; }
    }
L_007306: ;
    ITR(0x7306U);
    { /* 007306 007306 rts src=None dst=None */
        RTS();
    }
}

void x_01347A(void)
{
    FN_ENTER(0x1347AU);
L_01347A: ;
    ITR(0x1347AU);
    { /* 01347A 01347a move.l src=EA(absw r=0 d=0 v=110a) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x110AU);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01347E: ;
    ITR(0x1347EU);
    { /* 01347E 01347e move.l src=EA(absw r=0 d=0 v=110e) dst=EA(absw r=0 d=0 v=110a) */
        { uint32_t t1 = rd32(0x110EU);
        wr32(0x110AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_013484: ;
    ITR(0x13484U);
    { /* 013484 013484 bsr src=None dst=None cc=1 */
        CALL(x_0134AE, 0x13486U);
    }
L_013486: ;
    ITR(0x13486U);
    { /* 013486 013486 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=110a) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x110AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01348A: ;
    ITR(0x1348AU);
    { /* 01348A 01348a rts src=None dst=None */
        RTS();
    }
}

void x_0134AE(void)
{
    FN_ENTER(0x134AEU);
L_0134AE: ;
    ITR(0x134AEU);
    { /* 0134AE 0134ae move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        d0 = t1;
        }
    }
L_0134B0: ;
    ITR(0x134B0U);
    { /* 0134B0 0134b0 moveq.l src=EA(imm r=0 d=0 v=fffffff8) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFF8U;
    }
L_0134B2: ;
    ITR(0x134B2U);
    { /* 0134B2 0134b2 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0134B4: ;
    ITR(0x134B4U);
    { /* 0134B4 0134b4 tst.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0134B6: ;
    ITR(0x134B6U);
    { /* 0134B6 0134b6 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x134B2U); goto L_0134B2; }
    }
L_0134B8: ;
    ITR(0x134B8U);
    { /* 0134B8 0134b8 movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d0;
    }
L_0134BA: ;
    ITR(0x134BAU);
    { /* 0134BA 0134ba move.w src=EA(imm r=0 d=0 v=a0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xA0U;
        SETW(d0, t1);
        }
    }
L_0134BE: ;
    ITR(0x134BEU);
    { /* 0134BE 0134be sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0134C0: ;
    ITR(0x134C0U);
    { /* 0134C0 0134c0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_0134C2: ;
    ITR(0x134C2U);
    { /* 0134C2 0134c2 move.w src=EA(pcd r=0 d=0 v=13478) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x13478U);
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0134C6: ;
    ITR(0x134C6U);
    { /* 0134C6 0134c6 jsr src=EA(absw r=0 d=0 v=4120) dst=None */
        CALL(x_004120, 0x134CAU);
    }
L_0134CA: ;
    ITR(0x134CAU);
    { /* 0134CA 0134ca rts src=None dst=None */
        RTS();
    }
}

void x_017B7A(void)
{
    FN_ENTER(0x17B7AU);
    goto L_017B7A;
L_017B78: ;
    ITR(0x17B78U);
    { /* 017B78 017b78 rts src=None dst=None */
        RTS();
    }
L_017B7A: ;
    ITR(0x17B7AU);
    { /* 017B7A 017b7a move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_017B7C: ;
    ITR(0x17B7CU);
    { /* 017B7C 017b7c cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B80: ;
    ITR(0x17B80U);
    { /* 017B80 017b80 bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017B82: ;
    ITR(0x17B82U);
    { /* 017B82 017b82 cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B86: ;
    ITR(0x17B86U);
    { /* 017B86 017b86 bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017B88: ;
    ITR(0x17B88U);
    { /* 017B88 017b88 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B8C: ;
    ITR(0x17B8CU);
    { /* 017B8C 017b8c bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017B8E: ;
    ITR(0x17B8EU);
    { /* 017B8E 017b8e cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B92: ;
    ITR(0x17B92U);
    { /* 017B92 017b92 bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017B94: ;
    ITR(0x17B94U);
    { /* 017B94 017b94 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017B96: ;
    ITR(0x17B96U);
    { /* 017B96 017b96 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_017CE8;
    }
L_017B9A: ;
    ITR(0x17B9AU);
    { /* 017B9A 017b9a cmpi.w src=EA(imm r=0 d=0 v=130) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x130U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B9E: ;
    ITR(0x17B9EU);
    { /* 017B9E 017b9e bcc src=None dst=None cc=14 */
        if (COND_14) goto L_017C50;
    }
L_017BA2: ;
    ITR(0x17BA2U);
    { /* 017BA2 017ba2 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_017BA6: ;
    ITR(0x17BA6U);
    { /* 017BA6 017ba6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017BA8: ;
    ITR(0x17BA8U);
    { /* 017BA8 017ba8 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017BAC: ;
    ITR(0x17BACU);
    { /* 017BAC 017bac asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_017BAE: ;
    ITR(0x17BAEU);
    { /* 017BAE 017bae adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_017BB0: ;
    ITR(0x17BB0U);
    { /* 017BB0 017bb0 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_017BB4: ;
    ITR(0x17BB4U);
    { /* 017BB4 017bb4 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_017BB6: ;
    ITR(0x17BB6U);
    { /* 017BB6 017bb6 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017BB8: ;
    ITR(0x17BB8U);
    { /* 017BB8 017bb8 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_017BBA: ;
    ITR(0x17BBAU);
    { /* 017BBA 017bba adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017BBC: ;
    ITR(0x17BBCU);
    { /* 017BBC 017bbc movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10E6U);
    }
L_017BC0: ;
    ITR(0x17BC0U);
    { /* 017BC0 017bc0 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_017BC2: ;
    ITR(0x17BC2U);
    { /* 017BC2 017bc2 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_017BC4: ;
    ITR(0x17BC4U);
    { /* 017BC4 017bc4 movea.l src=EA(d16 r=3 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x4U));
    }
L_017BC8: ;
    ITR(0x17BC8U);
    { /* 017BC8 017bc8 move.w src=EA(d16 r=3 d=2 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x2U));
        SETW(d7, t1);
        }
    }
L_017BCC: ;
    ITR(0x17BCCU);
    { /* 017BCC 017bcc movea.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x90U;
    }
L_017BD0: ;
    ITR(0x17BD0U);
    { /* 017BD0 017bd0 move.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        d6 = t1;
        }
    }
L_017BD6: ;
    ITR(0x17BD6U);
    { /* 017BD6 017bd6 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d6, d5 & 63, 32);
        d6 = t1;
        }
    }
L_017BD8: ;
    ITR(0x17BD8U);
    { /* 017BD8 017bd8 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017BDA: ;
    ITR(0x17BDAU);
    { /* 017BDA 017bda bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017BF0;
    }
L_017BDC: ;
    ITR(0x17BDCU);
    { /* 017BDC 017bdc neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017BDE: ;
    ITR(0x17BDEU);
    { /* 017BDE 017bde sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017BE0: ;
    ITR(0x17BE0U);
    { /* 017BE0 017be0 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017BE2: ;
    ITR(0x17BE2U);
    { /* 017BE2 017be2 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_017BE4: ;
    ITR(0x17BE4U);
    { /* 017BE4 017be4 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_017BE6: ;
    ITR(0x17BE6U);
    { /* 017BE6 017be6 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017BE8: ;
    ITR(0x17BE8U);
    { /* 017BE8 017be8 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017BEA: ;
    ITR(0x17BEAU);
    { /* 017BEA 017bea asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017BEC: ;
    ITR(0x17BECU);
    { /* 017BEC 017bec adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017BEE: ;
    ITR(0x17BEEU);
    { /* 017BEE 017bee bra src=None dst=None cc=0 */
        goto L_017C00;
    }
L_017BF0: ;
    ITR(0x17BF0U);
    { /* 017BF0 017bf0 move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_017BF4: ;
    ITR(0x17BF4U);
    { /* 017BF4 017bf4 sub.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017BF6: ;
    ITR(0x17BF6U);
    { /* 017BF6 017bf6 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017BF8: ;
    ITR(0x17BF8U);
    { /* 017BF8 017bf8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_017C00;
    }
L_017BFA: ;
    ITR(0x17BFAU);
    { /* 017BFA 017bfa sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017BFC: ;
    ITR(0x17BFCU);
    { /* 017BFC 017bfc bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017C00: ;
    ITR(0x17C00U);
    { /* 017C00 017c00 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_017C04: ;
    ITR(0x17C04U);
    { /* 017C04 017c04 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_017C06: ;
    ITR(0x17C06U);
    { /* 017C06 017c06 and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_017C08: ;
    ITR(0x17C08U);
    { /* 017C08 017c08 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_017C0A: ;
    ITR(0x17C0AU);
    { /* 017C0A 017c0a and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_017C0C: ;
    ITR(0x17C0CU);
    { /* 017C0C 017c0c ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_017C0E: ;
    ITR(0x17C0EU);
    { /* 017C0E 017c0e and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d2;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_017C10: ;
    ITR(0x17C10U);
    { /* 017C10 017c10 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_017C12: ;
    ITR(0x17C12U);
    { /* 017C12 017c12 and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d3;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d3 = t3;
        }
    }
L_017C14: ;
    ITR(0x17C14U);
    { /* 017C14 017c14 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_017C16: ;
    ITR(0x17C16U);
    { /* 017C16 017c16 or.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017C18: ;
    ITR(0x17C18U);
    { /* 017C18 017c18 or.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017C1A: ;
    ITR(0x17C1AU);
    { /* 017C1A 017c1a or.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017C1C: ;
    ITR(0x17C1CU);
    { /* 017C1C 017c1c not.l src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = (~t1) & 0xFFFFFFFFU;
        d4 = t2;
        }
    }
L_017C1E: ;
    ITR(0x17C1EU);
    { /* 017C1E 017c1e and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C20: ;
    ITR(0x17C20U);
    { /* 017C20 017c20 or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017C22: ;
    ITR(0x17C22U);
    { /* 017C22 017c22 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C24: ;
    ITR(0x17C24U);
    { /* 017C24 017c24 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017C26: ;
    ITR(0x17C26U);
    { /* 017C26 017c26 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C28: ;
    ITR(0x17C28U);
    { /* 017C28 017c28 or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017C2A: ;
    ITR(0x17C2AU);
    { /* 017C2A 017c2a and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C2C: ;
    ITR(0x17C2CU);
    { /* 017C2C 017c2c or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017C2E: ;
    ITR(0x17C2EU);
    { /* 017C2E 017c2e swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_017C30: ;
    ITR(0x17C30U);
    { /* 017C30 017c30 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_017C32: ;
    ITR(0x17C32U);
    { /* 017C32 017c32 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_017C34: ;
    ITR(0x17C34U);
    { /* 017C34 017c34 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_017C36: ;
    ITR(0x17C36U);
    { /* 017C36 017c36 swap.w src=None dst=EA(dn r=4 d=0 v=0) */
        d4 = (d4 << 16) | (d4 >> 16);
    }
L_017C38: ;
    ITR(0x17C38U);
    { /* 017C38 017c38 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C3A: ;
    ITR(0x17C3AU);
    { /* 017C3A 017c3a or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017C3C: ;
    ITR(0x17C3CU);
    { /* 017C3C 017c3c and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C3E: ;
    ITR(0x17C3EU);
    { /* 017C3E 017c3e or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017C40: ;
    ITR(0x17C40U);
    { /* 017C40 017c40 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C42: ;
    ITR(0x17C42U);
    { /* 017C42 017c42 or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017C44: ;
    ITR(0x17C44U);
    { /* 017C44 017c44 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C46: ;
    ITR(0x17C46U);
    { /* 017C46 017c46 or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_017C48: ;
    ITR(0x17C48U);
    { /* 017C48 017c48 adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_017C4A: ;
    ITR(0x17C4AU);
    { /* 017C4A 017c4a dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17C00U); goto L_017C00; }
        }
    }
L_017C4E: ;
    ITR(0x17C4EU);
    { /* 017C4E 017c4e rts src=None dst=None */
        RTS();
    }
L_017C50: ;
    ITR(0x17C50U);
    { /* 017C50 017c50 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_017C54: ;
    ITR(0x17C54U);
    { /* 017C54 017c54 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017C56: ;
    ITR(0x17C56U);
    { /* 017C56 017c56 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017C5A: ;
    ITR(0x17C5AU);
    { /* 017C5A 017c5a asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_017C5C: ;
    ITR(0x17C5CU);
    { /* 017C5C 017c5c adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_017C5E: ;
    ITR(0x17C5EU);
    { /* 017C5E 017c5e andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_017C62: ;
    ITR(0x17C62U);
    { /* 017C62 017c62 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_017C64: ;
    ITR(0x17C64U);
    { /* 017C64 017c64 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017C66: ;
    ITR(0x17C66U);
    { /* 017C66 017c66 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_017C68: ;
    ITR(0x17C68U);
    { /* 017C68 017c68 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017C6A: ;
    ITR(0x17C6AU);
    { /* 017C6A 017c6a movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10E6U);
    }
L_017C6E: ;
    ITR(0x17C6EU);
    { /* 017C6E 017c6e asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_017C70: ;
    ITR(0x17C70U);
    { /* 017C70 017c70 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_017C72: ;
    ITR(0x17C72U);
    { /* 017C72 017c72 movea.l src=EA(d16 r=3 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x4U));
    }
L_017C76: ;
    ITR(0x17C76U);
    { /* 017C76 017c76 move.w src=EA(d16 r=3 d=2 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x2U));
        SETW(d7, t1);
        }
    }
L_017C7A: ;
    ITR(0x17C7AU);
    { /* 017C7A 017c7a movea.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x90U;
    }
L_017C7E: ;
    ITR(0x17C7EU);
    { /* 017C7E 017c7e move.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        d6 = t1;
        }
    }
L_017C84: ;
    ITR(0x17C84U);
    { /* 017C84 017c84 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d6, d5 & 63, 32);
        d6 = t1;
        }
    }
L_017C86: ;
    ITR(0x17C86U);
    { /* 017C86 017c86 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017C88: ;
    ITR(0x17C88U);
    { /* 017C88 017c88 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017CA0;
    }
L_017C8A: ;
    ITR(0x17C8AU);
    { /* 017C8A 017c8a neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017C8C: ;
    ITR(0x17C8CU);
    { /* 017C8C 017c8c sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017C8E: ;
    ITR(0x17C8EU);
    { /* 017C8E 017c8e bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017C92: ;
    ITR(0x17C92U);
    { /* 017C92 017c92 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_017C94: ;
    ITR(0x17C94U);
    { /* 017C94 017c94 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_017C96: ;
    ITR(0x17C96U);
    { /* 017C96 017c96 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017C98: ;
    ITR(0x17C98U);
    { /* 017C98 017c98 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017C9A: ;
    ITR(0x17C9AU);
    { /* 017C9A 017c9a asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017C9C: ;
    ITR(0x17C9CU);
    { /* 017C9C 017c9c adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017C9E: ;
    ITR(0x17C9EU);
    { /* 017C9E 017c9e bra src=None dst=None cc=0 */
        goto L_017CB0;
    }
L_017CA0: ;
    ITR(0x17CA0U);
    { /* 017CA0 017ca0 move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_017CA4: ;
    ITR(0x17CA4U);
    { /* 017CA4 017ca4 sub.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017CA6: ;
    ITR(0x17CA6U);
    { /* 017CA6 017ca6 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017CA8: ;
    ITR(0x17CA8U);
    { /* 017CA8 017ca8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_017CB0;
    }
L_017CAA: ;
    ITR(0x17CAAU);
    { /* 017CAA 017caa sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017CAC: ;
    ITR(0x17CACU);
    { /* 017CAC 017cac bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017CB0: ;
    ITR(0x17CB0U);
    { /* 017CB0 017cb0 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_017CB4: ;
    ITR(0x17CB4U);
    { /* 017CB4 017cb4 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_017CB6: ;
    ITR(0x17CB6U);
    { /* 017CB6 017cb6 and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_017CB8: ;
    ITR(0x17CB8U);
    { /* 017CB8 017cb8 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_017CBA: ;
    ITR(0x17CBAU);
    { /* 017CBA 017cba and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_017CBC: ;
    ITR(0x17CBCU);
    { /* 017CBC 017cbc ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_017CBE: ;
    ITR(0x17CBEU);
    { /* 017CBE 017cbe and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d2;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_017CC0: ;
    ITR(0x17CC0U);
    { /* 017CC0 017cc0 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_017CC2: ;
    ITR(0x17CC2U);
    { /* 017CC2 017cc2 and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d3;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d3 = t3;
        }
    }
L_017CC4: ;
    ITR(0x17CC4U);
    { /* 017CC4 017cc4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_017CC6: ;
    ITR(0x17CC6U);
    { /* 017CC6 017cc6 or.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017CC8: ;
    ITR(0x17CC8U);
    { /* 017CC8 017cc8 or.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017CCA: ;
    ITR(0x17CCAU);
    { /* 017CCA 017cca or.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017CCC: ;
    ITR(0x17CCCU);
    { /* 017CCC 017ccc not.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017CCE: ;
    ITR(0x17CCEU);
    { /* 017CCE 017cce and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017CD0: ;
    ITR(0x17CD0U);
    { /* 017CD0 017cd0 or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017CD2: ;
    ITR(0x17CD2U);
    { /* 017CD2 017cd2 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017CD4: ;
    ITR(0x17CD4U);
    { /* 017CD4 017cd4 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017CD6: ;
    ITR(0x17CD6U);
    { /* 017CD6 017cd6 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017CD8: ;
    ITR(0x17CD8U);
    { /* 017CD8 017cd8 or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017CDA: ;
    ITR(0x17CDAU);
    { /* 017CDA 017cda and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017CDC: ;
    ITR(0x17CDCU);
    { /* 017CDC 017cdc or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_017CDE: ;
    ITR(0x17CDEU);
    { /* 017CDE 017cde addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8U;
    }
L_017CE0: ;
    ITR(0x17CE0U);
    { /* 017CE0 017ce0 adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_017CE2: ;
    ITR(0x17CE2U);
    { /* 017CE2 017ce2 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17CB0U); goto L_017CB0; }
        }
    }
L_017CE6: ;
    ITR(0x17CE6U);
    { /* 017CE6 017ce6 rts src=None dst=None */
        RTS();
    }
L_017CE8: ;
    ITR(0x17CE8U);
    { /* 017CE8 017ce8 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_017CEC: ;
    ITR(0x17CECU);
    { /* 017CEC 017cec move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017CEE: ;
    ITR(0x17CEEU);
    { /* 017CEE 017cee andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017CF2: ;
    ITR(0x17CF2U);
    { /* 017CF2 017cf2 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_017CF4: ;
    ITR(0x17CF4U);
    { /* 017CF4 017cf4 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_017CF6: ;
    ITR(0x17CF6U);
    { /* 017CF6 017cf6 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_017CFA: ;
    ITR(0x17CFAU);
    { /* 017CFA 017cfa asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_017CFC: ;
    ITR(0x17CFCU);
    { /* 017CFC 017cfc adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017CFE: ;
    ITR(0x17CFEU);
    { /* 017CFE 017cfe asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_017D00: ;
    ITR(0x17D00U);
    { /* 017D00 017d00 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017D02: ;
    ITR(0x17D02U);
    { /* 017D02 017d02 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10E6U);
    }
L_017D06: ;
    ITR(0x17D06U);
    { /* 017D06 017d06 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_017D08: ;
    ITR(0x17D08U);
    { /* 017D08 017d08 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_017D0A: ;
    ITR(0x17D0AU);
    { /* 017D0A 017d0a movea.l src=EA(d16 r=3 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x4U));
    }
L_017D0E: ;
    ITR(0x17D0EU);
    { /* 017D0E 017d0e move.w src=EA(d16 r=3 d=2 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x2U));
        SETW(d7, t1);
        }
    }
L_017D12: ;
    ITR(0x17D12U);
    { /* 017D12 017d12 movea.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x90U;
    }
L_017D16: ;
    ITR(0x17D16U);
    { /* 017D16 017d16 move.l src=EA(imm r=0 d=0 v=ffff0000) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFFFF0000U;
        d6 = t1;
        }
    }
L_017D1C: ;
    ITR(0x17D1CU);
    { /* 017D1C 017d1c ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d6, d5 & 63, 32);
        d6 = t1;
        }
    }
L_017D1E: ;
    ITR(0x17D1EU);
    { /* 017D1E 017d1e tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017D20: ;
    ITR(0x17D20U);
    { /* 017D20 017d20 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017D38;
    }
L_017D22: ;
    ITR(0x17D22U);
    { /* 017D22 017d22 neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017D24: ;
    ITR(0x17D24U);
    { /* 017D24 017d24 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017D26: ;
    ITR(0x17D26U);
    { /* 017D26 017d26 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017D2A: ;
    ITR(0x17D2AU);
    { /* 017D2A 017d2a asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_017D2C: ;
    ITR(0x17D2CU);
    { /* 017D2C 017d2c adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_017D2E: ;
    ITR(0x17D2EU);
    { /* 017D2E 017d2e asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017D30: ;
    ITR(0x17D30U);
    { /* 017D30 017d30 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017D32: ;
    ITR(0x17D32U);
    { /* 017D32 017d32 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017D34: ;
    ITR(0x17D34U);
    { /* 017D34 017d34 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017D36: ;
    ITR(0x17D36U);
    { /* 017D36 017d36 bra src=None dst=None cc=0 */
        goto L_017D48;
    }
L_017D38: ;
    ITR(0x17D38U);
    { /* 017D38 017d38 move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_017D3C: ;
    ITR(0x17D3CU);
    { /* 017D3C 017d3c sub.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017D3E: ;
    ITR(0x17D3EU);
    { /* 017D3E 017d3e sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017D40: ;
    ITR(0x17D40U);
    { /* 017D40 017d40 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_017D48;
    }
L_017D42: ;
    ITR(0x17D42U);
    { /* 017D42 017d42 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017D44: ;
    ITR(0x17D44U);
    { /* 017D44 017d44 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017D48: ;
    ITR(0x17D48U);
    { /* 017D48 017d48 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_017D4C: ;
    ITR(0x17D4CU);
    { /* 017D4C 017d4c swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_017D4E: ;
    ITR(0x17D4EU);
    { /* 017D4E 017d4e swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_017D50: ;
    ITR(0x17D50U);
    { /* 017D50 017d50 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_017D52: ;
    ITR(0x17D52U);
    { /* 017D52 017d52 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_017D54: ;
    ITR(0x17D54U);
    { /* 017D54 017d54 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_017D56: ;
    ITR(0x17D56U);
    { /* 017D56 017d56 and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017D58: ;
    ITR(0x17D58U);
    { /* 017D58 017d58 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_017D5A: ;
    ITR(0x17D5AU);
    { /* 017D5A 017d5a and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_017D5C: ;
    ITR(0x17D5CU);
    { /* 017D5C 017d5c ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_017D5E: ;
    ITR(0x17D5EU);
    { /* 017D5E 017d5e and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_017D60: ;
    ITR(0x17D60U);
    { /* 017D60 017d60 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_017D62: ;
    ITR(0x17D62U);
    { /* 017D62 017d62 and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_017D64: ;
    ITR(0x17D64U);
    { /* 017D64 017d64 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_017D66: ;
    ITR(0x17D66U);
    { /* 017D66 017d66 or.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017D68: ;
    ITR(0x17D68U);
    { /* 017D68 017d68 or.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017D6A: ;
    ITR(0x17D6AU);
    { /* 017D6A 017d6a or.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017D6C: ;
    ITR(0x17D6CU);
    { /* 017D6C 017d6c not.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017D6E: ;
    ITR(0x17D6EU);
    { /* 017D6E 017d6e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8U;
    }
L_017D70: ;
    ITR(0x17D70U);
    { /* 017D70 017d70 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017D72: ;
    ITR(0x17D72U);
    { /* 017D72 017d72 or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017D74: ;
    ITR(0x17D74U);
    { /* 017D74 017d74 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017D76: ;
    ITR(0x17D76U);
    { /* 017D76 017d76 or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017D78: ;
    ITR(0x17D78U);
    { /* 017D78 017d78 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017D7A: ;
    ITR(0x17D7AU);
    { /* 017D7A 017d7a or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_017D7C: ;
    ITR(0x17D7CU);
    { /* 017D7C 017d7c and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017D7E: ;
    ITR(0x17D7EU);
    { /* 017D7E 017d7e or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_017D80: ;
    ITR(0x17D80U);
    { /* 017D80 017d80 adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_017D82: ;
    ITR(0x17D82U);
    { /* 017D82 017d82 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17D48U); goto L_017D48; }
        }
    }
L_017D86: ;
    ITR(0x17D86U);
    { /* 017D86 017d86 rts src=None dst=None */
        RTS();
    }
}

void x_01E55A(void)
{
    FN_ENTER(0x1E55AU);
L_01E55A: ;
    ITR(0x1E55AU);
    { /* 01E55A 01e55a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01E55C: ;
    ITR(0x1E55CU);
    { /* 01E55C 01e55c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E56E;
    }
L_01E560: ;
    ITR(0x1E560U);
    { /* 01E560 01e560 bsr src=None dst=None cc=1 */
        CALL(x_01E930, 0x1E564U);
    }
L_01E564: ;
    ITR(0x1E564U);
    { /* 01E564 01e564 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5A7U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E56C: ;
    ITR(0x1E56CU);
    { /* 01E56C 01e56c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1E55AU); goto L_01E55A; }
    }
L_01E56E: ;
    ITR(0x1E56EU);
    { /* 01E56E 01e56e rts src=None dst=None */
        RTS();
    }
}

void x_01E930(void)
{
    FN_ENTER(0x1E930U);
L_01E930: ;
    ITR(0x1E930U);
    { /* 01E930 01e930 move.l src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01E932: ;
    ITR(0x1E932U);
    { /* 01E932 01e932 move.w src=EA(pcd r=0 d=0 v=1e92e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1E92EU);
        SETW(d0, t1);
        }
    }
L_01E936: ;
    ITR(0x1E936U);
    { /* 01E936 01e936 cmp.w src=EA(pcd r=0 d=0 v=1e92e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1E92EU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01E93A: ;
    ITR(0x1E93AU);
    { /* 01E93A 01e93a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1E936U); goto L_01E936; }
    }
L_01E93C: ;
    ITR(0x1E93CU);
    { /* 01E93C 01e93c move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E93E: ;
    ITR(0x1E93EU);
    { /* 01E93E 01e93e rts src=None dst=None */
        RTS();
    }
}

void x_01EDE2(void)
{
    FN_ENTER(0x1EDE2U);
L_01EDE2: ;
    ITR(0x1EDE2U);
    { /* 01EDE2 01ede2 lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 7, 16);
        SETW(d0, t1);
        }
    }
L_01EDE4: ;
    ITR(0x1EDE4U);
    { /* 01EDE4 01ede4 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EDE6: ;
    ITR(0x1EDE6U);
    { /* 01EDE6 01ede6 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EDE8: ;
    ITR(0x1EDE8U);
    { /* 01EDE8 01ede8 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EDE6U); goto L_01EDE6; }
        }
    }
L_01EDEC: ;
    ITR(0x1EDECU);
    { /* 01EDEC 01edec rts src=None dst=None */
        RTS();
    }
}

void x_01EDEE(void)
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

void x_01EE6C(void)
{
    FN_ENTER(0x1EE6CU);
    goto L_01EE6C;
L_01EE6A: ;
    ITR(0x1EE6AU);
    { /* 01EE6A 01ee6a bsr src=None dst=None cc=1 */
        CALL(x_01EE84, 0x1EE6CU);
    }
L_01EE6C: ;
    ITR(0x1EE6CU);
    { /* 01EE6C 01ee6c bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01EE7E;
    }
L_01EE6E: ;
    ITR(0x1EE6EU);
    { /* 01EE6E 01ee6e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        SETW(d0, t1);
        }
    }
L_01EE72: ;
    ITR(0x1EE72U);
    { /* 01EE72 01ee72 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ff8240) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xFF8240U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EE78: ;
    ITR(0x1EE78U);
    { /* 01EE78 01ee78 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EE72U); goto L_01EE72; }
        }
    }
L_01EE7C: ;
    ITR(0x1EE7CU);
    { /* 01EE7C 01ee7c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1EE6AU); goto L_01EE6A; }
    }
L_01EE7E: ;
    ITR(0x1EE7EU);
    { /* 01EE7E 01ee7e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01EE82: ;
    ITR(0x1EE82U);
    { /* 01EE82 01ee82 rts src=None dst=None */
        RTS();
    }
}

void x_01EE84(void)
{
    FN_ENTER(0x1EE84U);
L_01EE84: ;
    ITR(0x1EE84U);
    { /* 01EE84 01ee84 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01EE88: ;
    ITR(0x1EE88U);
    { /* 01EE88 01ee88 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01EE8C: ;
    ITR(0x1EE8CU);
    { /* 01EE8C 01ee8c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01EE90: ;
    ITR(0x1EE90U);
    { /* 01EE90 01ee90 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01EE94: ;
    ITR(0x1EE94U);
    { /* 01EE94 01ee94 lea.l src=EA(d16 r=1 d=16000 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x3E80U);
    }
L_01EE98: ;
    ITR(0x1EE98U);
    { /* 01EE98 01ee98 clr.l src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 4;
        wr32(t1, 0);
    }
L_01EE9A: ;
    ITR(0x1EE9AU);
    { /* 01EE9A 01ee9a clr.l src=None dst=EA(ind r=1 d=0 v=0) */
        wr32(a1, 0);
    }
L_01EE9C: ;
    ITR(0x1EE9CU);
    { /* 01EE9C 01ee9c move.l src=EA(pcd r=0 d=0 v=1ed1e) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x1ED1EU);
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EEA0: ;
    ITR(0x1EEA0U);
    { /* 01EEA0 01eea0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EFB6;
    }
L_01EEA4: ;
    ITR(0x1EEA4U);
    { /* 01EEA4 01eea4 movea.l src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = d1;
    }
L_01EEA6: ;
    ITR(0x1EEA6U);
    { /* 01EEA6 01eea6 tst.l src=None dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t = rd32(a2);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EEA8: ;
    ITR(0x1EEA8U);
    { /* 01EEA8 01eea8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EFB6;
    }
L_01EEAC: ;
    ITR(0x1EEACU);
    { /* 01EEAC 01eeac move.l src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d7;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EEAE: ;
    ITR(0x1EEAEU);
    { /* 01EEAE 01eeae bsr src=None dst=None cc=1 */
        CALL(x_01EDEE, 0x1EEB2U);
    }
L_01EEB2: ;
    ITR(0x1EEB2U);
    { /* 01EEB2 01eeb2 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01EEBA;
    }
L_01EEB4: ;
    ITR(0x1EEB4U);
    { /* 01EEB4 01eeb4 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d7 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EEB6: ;
    ITR(0x1EEB6U);
    { /* 01EEB6 01eeb6 bra src=None dst=None cc=0 */
        goto L_01EFB6;
    }
L_01EEBA: ;
    ITR(0x1EEBAU);
    { /* 01EEBA 01eeba add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01EEBC: ;
    ITR(0x1EEBCU);
    { /* 01EEBC 01eebc move.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01EEBE: ;
    ITR(0x1EEBEU);
    { /* 01EEBE 01eebe add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01EEC0: ;
    ITR(0x1EEC0U);
    { /* 01EEC0 01eec0 add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EEC2: ;
    ITR(0x1EEC2U);
    { /* 01EEC2 01eec2 movea.l src=EA(pcd r=0 d=0 v=1ed1a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x1ED1AU);
    }
L_01EEC6: ;
    ITR(0x1EEC6U);
    { /* 01EEC6 01eec6 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_01EEC8: ;
    ITR(0x1EEC8U);
    { /* 01EEC8 01eec8 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EECA: ;
    ITR(0x1EECAU);
    { /* 01EECA 01eeca bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EEDE;
    }
L_01EECC: ;
    ITR(0x1EECCU);
    { /* 01EECC 01eecc addq.w src=EA(imm r=0 d=0 v=4) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x4U;
    }
L_01EECE: ;
    ITR(0x1EECEU);
    { /* 01EECE 01eece movea.l src=EA(post r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 4;
        a1 = rd32(t1);
    }
L_01EED0: ;
    ITR(0x1EED0U);
    { /* 01EED0 01eed0 exg.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        { uint32_t t = a0; a0 = a1; a1 = t; }
    }
L_01EED2: ;
    ITR(0x1EED2U);
    { /* 01EED2 01eed2 bsr src=None dst=None cc=1 */
        CALL(x_01EDE2, 0x1EED6U);
    }
L_01EED6: ;
    ITR(0x1EED6U);
    { /* 01EED6 01eed6 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01EEDA: ;
    ITR(0x1EEDAU);
    { /* 01EEDA 01eeda moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01EEDC: ;
    ITR(0x1EEDCU);
    { /* 01EEDC 01eedc rts src=None dst=None */
        RTS();
    }
L_01EEDE: ;
    ITR(0x1EEDEU);
    { /* 01EEDE 01eede lea.l src=EA(d16 r=1 d=-2 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a1 + 0xFFFFFFFEU);
    }
L_01EEE2: ;
    ITR(0x1EEE2U);
    { /* 01EEE2 01eee2 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d7 = t1;
        }
    }
L_01EEE4: ;
    ITR(0x1EEE4U);
    { /* 01EEE4 01eee4 move.l src=EA(imm r=0 d=0 v=1eef2) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x1EEF2U;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EEEA: ;
    ITR(0x1EEEAU);
    { /* 01EEEA 01eeea movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01EEEE: ;
    ITR(0x1EEEEU);
    { /* 01EEEE 01eeee bra src=None dst=None cc=0 */
        goto L_01EFB6;
    }
L_01EEFE: ;
    ITR(0x1EEFEU);
    { /* 01EEFE 01eefe movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01EF02: ;
    ITR(0x1EF02U);
    { /* 01EF02 01ef02 lea.l src=EA(d16 r=1 d=16000 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x3E80U);
    }
L_01EF06: ;
    ITR(0x1EF06U);
    { /* 01EF06 01ef06 move.l src=EA(ind r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(a1);
        d1 = t1;
        }
    }
L_01EF08: ;
    ITR(0x1EF08U);
    { /* 01EF08 01ef08 cmp.l src=EA(pcd r=0 d=0 v=1ed80) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x1ED80U);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_01EF0C: ;
    ITR(0x1EF0CU);
    { /* 01EF0C 01ef0c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EF92;
    }
L_01EF10: ;
    ITR(0x1EF10U);
    { /* 01EF10 01ef10 move.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        SETW(d1, t1);
        }
    }
L_01EF14: ;
    ITR(0x1EF14U);
    { /* 01EF14 01ef14 cmp.w src=EA(pcd r=0 d=0 v=1ed84) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED84U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EF18: ;
    ITR(0x1EF18U);
    { /* 01EF18 01ef18 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EF92;
    }
L_01EF1C: ;
    ITR(0x1EF1CU);
    { /* 01EF1C 01ef1c movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a1;
    }
L_01EF1E: ;
    ITR(0x1EF1EU);
    { /* 01EF1E 01ef1e move.w src=EA(d16 r=2 d=16 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a2 + 0x10U));
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EF22: ;
    ITR(0x1EF22U);
    { /* 01EF22 01ef22 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_01EF24: ;
    ITR(0x1EF24U);
    { /* 01EF24 01ef24 bsr src=None dst=None cc=1 */
        CALL(x_01EDEE, 0x1EF28U);
    }
L_01EF28: ;
    ITR(0x1EF28U);
    { /* 01EF28 01ef28 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01EF8E;
    }
L_01EF2A: ;
    ITR(0x1EF2AU);
    { /* 01EF2A 01ef2a tst.b src=None dst=EA(absl r=0 d=0 v=1ed72) */
        { uint32_t t = rd8(0x1ED72U);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01EF30: ;
    ITR(0x1EF30U);
    { /* 01EF30 01ef30 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EF56;
    }
L_01EF32: ;
    ITR(0x1EF32U);
    { /* 01EF32 01ef32 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01EF36: ;
    ITR(0x1EF36U);
    { /* 01EF36 01ef36 clr.b src=None dst=EA(absl r=0 d=0 v=1ed72) */
        wr8(0x1ED72U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01EF3C: ;
    ITR(0x1EF3CU);
    { /* 01EF3C 01ef3c movea.l src=EA(absw r=0 d=0 v=110e) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110EU);
    }
L_01EF40: ;
    ITR(0x1EF40U);
    { /* 01EF40 01ef40 lea.l src=EA(d16 r=1 d=28160 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x6E00U);
    }
L_01EF44: ;
    ITR(0x1EF44U);
    { /* 01EF44 01ef44 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_01EF48: ;
    ITR(0x1EF48U);
    { /* 01EF48 01ef48 lea.l src=EA(d16 r=0 d=18048 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x4680U);
    }
L_01EF4C: ;
    ITR(0x1EF4CU);
    { /* 01EF4C 01ef4c jsr src=EA(absl r=0 d=0 v=1f054) dst=None */
        CALL(x_01F054, 0x1EF52U);
    }
L_01EF52: ;
    ITR(0x1EF52U);
    { /* 01EF52 01ef52 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01EF56: ;
    ITR(0x1EF56U);
    { /* 01EF56 01ef56 move.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01EF58: ;
    ITR(0x1EF58U);
    { /* 01EF58 01ef58 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EF5A: ;
    ITR(0x1EF5AU);
    { /* 01EF5A 01ef5a add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EF5C: ;
    ITR(0x1EF5CU);
    { /* 01EF5C 01ef5c lea.l src=EA(idx r=1 d=18 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x12U + ((uint32_t)(int32_t)(int16_t)d0));
    }
L_01EF60: ;
    ITR(0x1EF60U);
    { /* 01EF60 01ef60 move.w src=EA(pcd r=0 d=0 v=1ed86) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED86U);
        SETW(d0, t1);
        }
    }
L_01EF64: ;
    ITR(0x1EF64U);
    { /* 01EF64 01ef64 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_01EF66: ;
    ITR(0x1EF66U);
    { /* 01EF66 01ef66 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_01EF68: ;
    ITR(0x1EF68U);
    { /* 01EF68 01ef68 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01EF6A: ;
    ITR(0x1EF6AU);
    { /* 01EF6A 01ef6a move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_01EF6C: ;
    ITR(0x1EF6CU);
    { /* 01EF6C 01ef6c move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed14) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x1ED14U, t1);
        }
    }
L_01EF72: ;
    ITR(0x1EF72U);
    { /* 01EF72 01ef72 move.w src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed16) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x1ED16U, t1);
        }
    }
L_01EF78: ;
    ITR(0x1EF78U);
    { /* 01EF78 01ef78 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01EF7A: ;
    ITR(0x1EF7AU);
    { /* 01EF7A 01ef7a movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01EF7E: ;
    ITR(0x1EF7EU);
    { /* 01EF7E 01ef7e jsr src=EA(absw r=0 d=0 v=6e3a) dst=None */
        CALL(x_006E3A, 0x1EF82U);
    }
L_01EF82: ;
    ITR(0x1EF82U);
    { /* 01EF82 01ef82 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01EF86: ;
    ITR(0x1EF86U);
    { /* 01EF86 01ef86 tst.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01EF88: ;
    ITR(0x1EF88U);
    { /* 01EF88 01ef88 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EF8C;
    }
L_01EF8A: ;
    ITR(0x1EF8AU);
    { /* 01EF8A 01ef8a moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01EF8C: ;
    ITR(0x1EF8CU);
    { /* 01EF8C 01ef8c rts src=None dst=None */
        RTS();
    }
L_01EF8E: ;
    ITR(0x1EF8EU);
    { /* 01EF8E 01ef8e moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
    }
L_01EF90: ;
    ITR(0x1EF90U);
    { /* 01EF90 01ef90 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1EF82U); goto L_01EF82; }
    }
L_01EF92: ;
    ITR(0x1EF92U);
    { /* 01EF92 01ef92 move.w src=EA(pcd r=0 d=0 v=1ed86) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED86U);
        SETW(d0, t1);
        }
    }
L_01EF96: ;
    ITR(0x1EF96U);
    { /* 01EF96 01ef96 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=1ed18) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x1ED18U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EF9E: ;
    ITR(0x1EF9EU);
    { /* 01EF9E 01ef9e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EFA4;
    }
L_01EFA0: ;
    ITR(0x1EFA0U);
    { /* 01EFA0 01efa0 bchg.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        d0 = t2 ^ (1u << t1);
        }
    }
L_01EFA4: ;
    ITR(0x1EFA4U);
    { /* 01EFA4 01efa4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed86) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x1ED86U, t1);
        }
    }
L_01EFAA: ;
    ITR(0x1EFAAU);
    { /* 01EFAA 01efaa cmp.w src=EA(pcd r=0 d=0 v=1ed88) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED88U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EFAE: ;
    ITR(0x1EFAEU);
    { /* 01EFAE 01efae bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EFBE;
    }
L_01EFB0: ;
    ITR(0x1EFB0U);
    { /* 01EFB0 01efb0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed86) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x1ED86U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EFB6: ;
    ITR(0x1EFB6U);
    { /* 01EFB6 01efb6 bsr src=None dst=None cc=1 */
        CALL(x_01F116, 0x1EFBAU);
    }
L_01EFBA: ;
    ITR(0x1EFBAU);
    { /* 01EFBA 01efba bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1EEFEU); goto L_01EEFE; }
    }
L_01EFBE: ;
    ITR(0x1EFBEU);
    { /* 01EFBE 01efbe addq.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1ed48) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1ED48U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_01EFC4: ;
    ITR(0x1EFC4U);
    { /* 01EFC4 01efc4 andi.b src=EA(imm r=0 d=0 v=3) dst=EA(absl r=0 d=0 v=1ed48) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x1ED48U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_01EFCC: ;
    ITR(0x1EFCCU);
    { /* 01EFCC 01efcc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EFE4;
    }
L_01EFCE: ;
    ITR(0x1EFCEU);
    { /* 01EFCE 01efce move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01EFD0: ;
    ITR(0x1EFD0U);
    { /* 01EFD0 01efd0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01EFD2: ;
    ITR(0x1EFD2U);
    { /* 01EFD2 01efd2 move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        }
    }
L_01EFD6: ;
    ITR(0x1EFD6U);
    { /* 01EFD6 01efd6 move.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EFDA: ;
    ITR(0x1EFDAU);
    { /* 01EFDA 01efda jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(x_02006C, 0x1EFE0U);
    }
L_01EFE0: ;
    ITR(0x1EFE0U);
    { /* 01EFE0 01efe0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01EFE2: ;
    ITR(0x1EFE2U);
    { /* 01EFE2 01efe2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01EFE4: ;
    ITR(0x1EFE4U);
    { /* 01EFE4 01efe4 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01EFE8: ;
    ITR(0x1EFE8U);
    { /* 01EFE8 01efe8 tst.b src=None dst=EA(absl r=0 d=0 v=1ed72) */
        { uint32_t t = rd8(0x1ED72U);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01EFEE: ;
    ITR(0x1EFEEU);
    { /* 01EFEE 01efee bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01F020;
    }
L_01EFF0: ;
    ITR(0x1EFF0U);
    { /* 01EFF0 01eff0 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1ed72) */
        { uint32_t t1 = 0x1U;
        wr8(0x1ED72U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01EFF8: ;
    ITR(0x1EFF8U);
    { /* 01EFF8 01eff8 movea.l src=EA(absw r=0 d=0 v=110e) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110EU);
    }
L_01EFFC: ;
    ITR(0x1EFFCU);
    { /* 01EFFC 01effc lea.l src=EA(d16 r=1 d=28160 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x6E00U);
    }
L_01F000: ;
    ITR(0x1F000U);
    { /* 01F000 01f000 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_01F004: ;
    ITR(0x1F004U);
    { /* 01F004 01f004 lea.l src=EA(d16 r=0 d=18048 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x4680U);
    }
L_01F008: ;
    ITR(0x1F008U);
    { /* 01F008 01f008 jsr src=EA(absl r=0 d=0 v=1f066) dst=None */
        CALL(x_01F066, 0x1F00EU);
    }
L_01F00E: ;
    ITR(0x1F00EU);
    { /* 01F00E 01f00e move.w src=EA(imm r=0 d=0 v=b0) dst=EA(absl r=0 d=0 v=13478) */
        { uint32_t t1 = 0xB0U;
        wr16(0x13478U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01F016: ;
    ITR(0x1F016U);
    { /* 01F016 01f016 lea.l src=EA(pcd r=0 d=0 v=1ed5d) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1ED5DU;
    }
L_01F01A: ;
    ITR(0x1F01AU);
    { /* 01F01A 01f01a jsr src=EA(absl r=0 d=0 v=1347a) dst=None */
        CALL(x_01347A, 0x1F020U);
    }
L_01F020: ;
    ITR(0x1F020U);
    { /* 01F020 01f020 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01F024: ;
    ITR(0x1F024U);
    { /* 01F024 01f024 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01F028: ;
    ITR(0x1F028U);
    { /* 01F028 01f028 moveq.l src=EA(imm r=0 d=0 v=64) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x64U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01F02A: ;
    ITR(0x1F02AU);
    { /* 01F02A 01f02a bsr src=None dst=None cc=1 */
        CALL(x_01E55A, 0x1F02EU);
    }
L_01F02E: ;
    ITR(0x1F02EU);
    { /* 01F02E 01f02e movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_01F032: ;
    ITR(0x1F032U);
    { /* 01F032 01f032 lea.l src=EA(d16 r=0 d=16000 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x3E80U);
    }
L_01F036: ;
    ITR(0x1F036U);
    { /* 01F036 01f036 move.w src=EA(pcd r=0 d=0 v=1ed86) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED86U);
        SETW(d0, t1);
        }
    }
L_01F03A: ;
    ITR(0x1F03AU);
    { /* 01F03A 01f03a move.w src=EA(imm r=0 d=0 v=32) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x32U;
        SETW(d1, t1);
        }
    }
L_01F03E: ;
    ITR(0x1F03EU);
    { /* 01F03E 01f03e move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d2, t1);
        }
    }
L_01F042: ;
    ITR(0x1F042U);
    { /* 01F042 01f042 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01F044: ;
    ITR(0x1F044U);
    { /* 01F044 01f044 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01F048: ;
    ITR(0x1F048U);
    { /* 01F048 01f048 jsr src=EA(absw r=0 d=0 v=6e3a) dst=None */
        CALL(x_006E3A, 0x1F04CU);
    }
L_01F04C: ;
    ITR(0x1F04CU);
    { /* 01F04C 01f04c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01F050: ;
    ITR(0x1F050U);
    { /* 01F050 01f050 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1EFB0U); goto L_01EFB0; }
    }
}

void x_01F054(void)
{
    FN_ENTER(0x1F054U);
L_01F054: ;
    ITR(0x1F054U);
    { /* 01F054 01f054 move.w src=EA(imm r=0 d=0 v=9f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9FU;
        SETW(d0, t1);
        }
    }
L_01F058: ;
    ITR(0x1F058U);
    { /* 01F058 01f058 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_01F05A: ;
    ITR(0x1F05AU);
    { /* 01F05A 01f05a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_01F05C: ;
    ITR(0x1F05CU);
    { /* 01F05C 01f05c move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_01F05E: ;
    ITR(0x1F05EU);
    { /* 01F05E 01f05e move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01F060: ;
    ITR(0x1F060U);
    { /* 01F060 01f060 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1F058U); goto L_01F058; }
        }
    }
L_01F064: ;
    ITR(0x1F064U);
    { /* 01F064 01f064 rts src=None dst=None */
        RTS();
    }
}

void x_01F066(void)
{
    FN_ENTER(0x1F066U);
L_01F066: ;
    ITR(0x1F066U);
    { /* 01F066 01f066 move.w src=EA(imm r=0 d=0 v=9f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9FU;
        SETW(d0, t1);
        }
    }
L_01F06A: ;
    ITR(0x1F06AU);
    { /* 01F06A 01f06a move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_01F06C: ;
    ITR(0x1F06CU);
    { /* 01F06C 01f06c move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_01F06E: ;
    ITR(0x1F06EU);
    { /* 01F06E 01f06e move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_01F070: ;
    ITR(0x1F070U);
    { /* 01F070 01f070 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01F072: ;
    ITR(0x1F072U);
    { /* 01F072 01f072 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1F06AU); goto L_01F06A; }
        }
    }
L_01F076: ;
    ITR(0x1F076U);
    { /* 01F076 01f076 rts src=None dst=None */
        RTS();
    }
}

void x_01F116(void)
{
    FN_ENTER(0x1F116U);
L_01F116: ;
    ITR(0x1F116U);
    { /* 01F116 01f116 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01F11A: ;
    ITR(0x1F11AU);
    { /* 01F11A 01f11a movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_01F11E: ;
    ITR(0x1F11EU);
    { /* 01F11E 01f11e lea.l src=EA(d16 r=0 d=16000 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x3E80U);
    }
L_01F122: ;
    ITR(0x1F122U);
    { /* 01F122 01f122 move.w src=EA(pcd r=0 d=0 v=1ed86) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED86U);
        SETW(d0, t1);
        }
    }
L_01F126: ;
    ITR(0x1F126U);
    { /* 01F126 01f126 move.w src=EA(imm r=0 d=0 v=16) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x16U;
        SETW(d1, t1);
        }
    }
L_01F12A: ;
    ITR(0x1F12AU);
    { /* 01F12A 01f12a move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d2, t1);
        }
    }
L_01F12E: ;
    ITR(0x1F12EU);
    { /* 01F12E 01f12e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01F130: ;
    ITR(0x1F130U);
    { /* 01F130 01f130 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01F134: ;
    ITR(0x1F134U);
    { /* 01F134 01f134 jsr src=EA(absw r=0 d=0 v=6e3a) dst=None */
        CALL(x_006E3A, 0x1F138U);
    }
L_01F138: ;
    ITR(0x1F138U);
    { /* 01F138 01f138 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01F13C: ;
    ITR(0x1F13CU);
    { /* 01F13C 01f13c rts src=None dst=None */
        RTS();
    }
}

void x_02006C(void)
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
        CALL(x_0202BC, 0x20106U);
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

void x_02011A(void)
{
    FN_ENTER(0x2011AU);
L_02011A: ;
    ITR(0x2011AU);
    { /* 02011A 02011a ori.b src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_02011E: ;
    ITR(0x2011EU);
    { /* 02011E 02011e movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_020122: ;
    ITR(0x20122U);
    { /* 020122 020122 lea.l src=EA(pcd r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1FF90U;
    }
L_020126: ;
    ITR(0x20126U);
    { /* 020126 020126 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_020128: ;
    ITR(0x20128U);
    { /* 020128 020128 move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d1, t1);
        }
    }
L_02012A: ;
    ITR(0x2012AU);
    { /* 02012A 02012a move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_02012C: ;
    ITR(0x2012CU);
    { /* 02012C 02012c asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_02012E: ;
    ITR(0x2012EU);
    { /* 02012E 02012e add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020130: ;
    ITR(0x20130U);
    { /* 020130 020130 lea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1));
    }
L_020134: ;
    ITR(0x20134U);
    { /* 020134 020134 move.b src=EA(ind r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a1);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_020136: ;
    ITR(0x20136U);
    { /* 020136 020136 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_020214;
    }
L_02013A: ;
    ITR(0x2013AU);
    { /* 02013A 02013a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_020140: ;
    ITR(0x20140U);
    { /* 020140 020140 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_020192;
    }
L_020142: ;
    ITR(0x20142U);
    { /* 020142 020142 move.b src=EA(pcd r=0 d=0 v=1ff8c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0x1FF8CU);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_020146: ;
    ITR(0x20146U);
    { /* 020146 020146 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02016C;
    }
L_020148: ;
    ITR(0x20148U);
    { /* 020148 020148 move.b src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        SETB(d0, t1);
        }
    }
L_02014A: ;
    ITR(0x2014AU);
    { /* 02014A 02014a lsr.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFF), 4, 8);
        SETB(d0, t1);
        }
    }
L_02014C: ;
    ITR(0x2014CU);
    { /* 02014C 02014c or.b src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_02014E: ;
    ITR(0x2014EU);
    { /* 02014E 02014e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_020150: ;
    ITR(0x20150U);
    { /* 020150 020150 move.b src=EA(pcd r=0 d=0 v=1ff8d) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0x1FF8DU);
        SETB(d1, t1);
        }
    }
L_020154: ;
    ITR(0x20154U);
    { /* 020154 020154 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2U;
    }
L_020156: ;
    ITR(0x20156U);
    { /* 020156 020156 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_020158: ;
    ITR(0x20158U);
    { /* 020158 020158 cmpi.b src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_02015C: ;
    ITR(0x2015CU);
    { /* 02015C 02015c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_020160;
    }
L_02015E: ;
    ITR(0x2015EU);
    { /* 02015E 02015e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_020160: ;
    ITR(0x20160U);
    { /* 020160 020160 btst.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_020162: ;
    ITR(0x20162U);
    { /* 020162 020162 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02017C;
    }
L_020164: ;
    ITR(0x20164U);
    { /* 020164 020164 dbcc.w src=None dst=EA(dn r=2 d=0 v=0) cc=1 */
        {
        SETW(d2, d2 - 1); if ((d2 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x20156U); goto L_020156; }
        }
    }
L_020168: ;
    ITR(0x20168U);
    { /* 020168 020168 bra src=None dst=None cc=0 */
        goto L_020214;
    }
L_02016C: ;
    ITR(0x2016CU);
    { /* 02016C 02016c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_02016E: ;
    ITR(0x2016EU);
    { /* 02016E 02016e move.b src=EA(pcd r=0 d=0 v=1ff8d) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0x1FF8DU);
        SETB(d1, t1);
        }
    }
L_020172: ;
    ITR(0x20172U);
    { /* 020172 020172 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_020174: ;
    ITR(0x20174U);
    { /* 020174 020174 cmpi.b src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_020178: ;
    ITR(0x20178U);
    { /* 020178 020178 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_02017C;
    }
L_02017A: ;
    ITR(0x2017AU);
    { /* 02017A 02017a moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_02017C: ;
    ITR(0x2017CU);
    { /* 02017C 02017c move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8d) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0x1FF8DU, t1);
        }
    }
L_020182: ;
    ITR(0x20182U);
    { /* 020182 020182 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_020184: ;
    ITR(0x20184U);
    { /* 020184 020184 move.b src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x2U));
        SETB(d0, t1);
        }
    }
L_020188: ;
    ITR(0x20188U);
    { /* 020188 020188 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_02018A: ;
    ITR(0x2018AU);
    { /* 02018A 02018a bsr src=None dst=None cc=1 */
        CALL(x_02026C, 0x2018EU);
    }
L_02018E: ;
    ITR(0x2018EU);
    { /* 02018E 02018e bra src=None dst=None cc=0 */
        goto L_020244;
    }
L_020192: ;
    ITR(0x20192U);
    { /* 020192 020192 cmpi.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=1 d=1 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a1 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_020198: ;
    ITR(0x20198U);
    { /* 020198 020198 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_020214;
    }
L_02019C: ;
    ITR(0x2019CU);
    { /* 02019C 02019c moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFFFFFFFFU;
    }
L_02019E: ;
    ITR(0x2019EU);
    { /* 02019E 02019e move.b src=EA(pcd r=0 d=0 v=1ff8c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0x1FF8CU);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0201A2: ;
    ITR(0x201A2U);
    { /* 0201A2 0201a2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0201E2;
    }
L_0201A4: ;
    ITR(0x201A4U);
    { /* 0201A4 0201a4 move.b src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        SETB(d0, t1);
        }
    }
L_0201A6: ;
    ITR(0x201A6U);
    { /* 0201A6 0201a6 lsr.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFF), 4, 8);
        SETB(d0, t1);
        }
    }
L_0201A8: ;
    ITR(0x201A8U);
    { /* 0201A8 0201a8 or.b src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0201AA: ;
    ITR(0x201AAU);
    { /* 0201AA 0201aa moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_0201AC: ;
    ITR(0x201ACU);
    { /* 0201AC 0201ac move.b src=EA(pcd r=0 d=0 v=1ff8d) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0x1FF8DU);
        SETB(d1, t1);
        }
    }
L_0201B0: ;
    ITR(0x201B0U);
    { /* 0201B0 0201b0 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x2U;
    }
L_0201B2: ;
    ITR(0x201B2U);
    { /* 0201B2 0201b2 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_0201B4: ;
    ITR(0x201B4U);
    { /* 0201B4 0201b4 cmpi.b src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0201B8: ;
    ITR(0x201B8U);
    { /* 0201B8 0201b8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0201BC;
    }
L_0201BA: ;
    ITR(0x201BAU);
    { /* 0201BA 0201ba moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_0201BC: ;
    ITR(0x201BCU);
    { /* 0201BC 0201bc bset.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        d0 = t2 | (1u << t1);
        }
    }
L_0201BE: ;
    ITR(0x201BEU);
    { /* 0201BE 0201be bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0201C6;
    }
L_0201C0: ;
    ITR(0x201C0U);
    { /* 0201C0 0201c0 dbcc.w src=None dst=EA(dn r=2 d=0 v=0) cc=1 */
        {
        SETW(d2, d2 - 1); if ((d2 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x201B2U); goto L_0201B2; }
        }
    }
L_0201C4: ;
    ITR(0x201C4U);
    { /* 0201C4 0201c4 bra src=None dst=None cc=0 */
        goto L_020214;
    }
L_0201C6: ;
    ITR(0x201C6U);
    { /* 0201C6 0201c6 tst.b src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0201C8: ;
    ITR(0x201C8U);
    { /* 0201C8 0201c8 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0201DE;
    }
L_0201CA: ;
    ITR(0x201CAU);
    { /* 0201CA 0201ca move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0201CC: ;
    ITR(0x201CCU);
    { /* 0201CC 0201cc move.b src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFF);
        SETB(d1, t1);
        }
    }
L_0201CE: ;
    ITR(0x201CEU);
    { /* 0201CE 0201ce moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_0201D0: ;
    ITR(0x201D0U);
    { /* 0201D0 0201d0 bsr src=None dst=None cc=1 */
        CALL(x_0201FA, 0x201D4U);
    }
L_0201D4: ;
    ITR(0x201D4U);
    { /* 0201D4 0201d4 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0201D6: ;
    ITR(0x201D6U);
    { /* 0201D6 0201d6 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_0201D8: ;
    ITR(0x201D8U);
    { /* 0201D8 0201d8 bsr src=None dst=None cc=1 */
        CALL(x_0201FA, 0x201DCU);
    }
L_0201DC: ;
    ITR(0x201DCU);
    { /* 0201DC 0201dc bra src=None dst=None cc=0 */
        goto L_020244;
    }
L_0201DE: ;
    ITR(0x201DEU);
    { /* 0201DE 0201de move.b src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        SETB(d3, t1);
        }
    }
L_0201E0: ;
    ITR(0x201E0U);
    { /* 0201E0 0201e0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x201C0U); goto L_0201C0; }
    }
L_0201E2: ;
    ITR(0x201E2U);
    { /* 0201E2 0201e2 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_0201E4: ;
    ITR(0x201E4U);
    { /* 0201E4 0201e4 bsr src=None dst=None cc=1 */
        CALL(x_0201EA, 0x201E8U);
    }
L_0201E8: ;
    ITR(0x201E8U);
    { /* 0201E8 0201e8 bra src=None dst=None cc=0 */
        goto L_020244;
    }
L_020214: ;
    ITR(0x20214U);
    { /* 020214 020214 move.b src=EA(post r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_020216: ;
    ITR(0x20216U);
    { /* 020216 020216 bclr.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (0x7U) & 31;
        uint32_t t2 = d1;
        fz = !((t2 >> t1) & 1);
        d1 = t2 & ~(1u << t1);
        }
    }
L_02021A: ;
    ITR(0x2021AU);
    { /* 02021A 02021a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02024A;
    }
L_02021C: ;
    ITR(0x2021CU);
    { /* 02021C 02021c lea.l src=EA(pcd r=0 d=0 v=1ff67) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1FF67U;
    }
L_020220: ;
    ITR(0x20220U);
    { /* 020220 020220 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a0; a0 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020222: ;
    ITR(0x20222U);
    { /* 020222 020222 tst.w src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 2;
        { uint32_t t = rd16(t1);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_020224: ;
    ITR(0x20224U);
    { /* 020224 020224 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x20222U); goto L_020222; }
    }
L_020226: ;
    ITR(0x20226U);
    { /* 020226 020226 move.b src=EA(dn r=7 d=0 v=0) dst=EA(d16 r=0 d=-2 v=0) */
        { uint32_t t1 = (d7 & 0xFF);
        wr8((a0 + 0xFFFFFFFEU), t1);
        }
    }
L_02022A: ;
    ITR(0x2022AU);
    { /* 02022A 02022a move.b src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=-1 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8((a0 + 0xFFFFFFFFU), t1);
        }
    }
L_02022E: ;
    ITR(0x2022EU);
    { /* 02022E 02022e cmp.b src=EA(pcd r=0 d=0 v=1ff8e) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0x1FF8EU);
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_020232: ;
    ITR(0x20232U);
    { /* 020232 020232 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_020244;
    }
L_020234: ;
    ITR(0x20234U);
    { /* 020234 020234 move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8e) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0x1FF8EU, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_02023A: ;
    ITR(0x2023AU);
    { /* 02023A 02023a bclr.b src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=1ff8b) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x1FF8BU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_020242: ;
    ITR(0x20242U);
    { /* 020242 020242 bsr src=None dst=None cc=1 */
        CALL(x_02028E, 0x20244U);
    }
L_020244: ;
    ITR(0x20244U);
    { /* 020244 020244 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_020248: ;
    ITR(0x20248U);
    { /* 020248 020248 rts src=None dst=None */
        RTS();
    }
L_02024A: ;
    ITR(0x2024AU);
    { /* 02024A 02024a tst.b src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_02024C: ;
    ITR(0x2024CU);
    { /* 02024C 02024c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02025A;
    }
L_02024E: ;
    ITR(0x2024EU);
    { /* 02024E 02024e cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_020252: ;
    ITR(0x20252U);
    { /* 020252 020252 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x20244U); goto L_020244; }
    }
L_020254: ;
    ITR(0x20254U);
    { /* 020254 020254 cmp.b src=EA(pcd r=0 d=0 v=1ff8e) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0x1FF8EU);
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_020258: ;
    ITR(0x20258U);
    { /* 020258 020258 bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x20244U); goto L_020244; }
    }
L_02025A: ;
    ITR(0x2025AU);
    { /* 02025A 02025a move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8e) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0x1FF8EU, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_020260: ;
    ITR(0x20260U);
    { /* 020260 020260 bset.b src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=1ff8b) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x1FF8BU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_020268: ;
    ITR(0x20268U);
    { /* 020268 020268 bsr src=None dst=None cc=1 */
        CALL(x_02028E, 0x2026AU);
    }
L_02026A: ;
    ITR(0x2026AU);
    { /* 02026A 02026a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x20244U); goto L_020244; }
    }
}

void x_0201EA(void)
{
    FN_ENTER(0x201EAU);
L_0201EA: ;
    ITR(0x201EAU);
    { /* 0201EA 0201ea moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_0201EC: ;
    ITR(0x201ECU);
    { /* 0201EC 0201ec move.b src=EA(pcd r=0 d=0 v=1ff8d) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0x1FF8DU);
        SETB(d1, t1);
        }
    }
L_0201F0: ;
    ITR(0x201F0U);
    { /* 0201F0 0201f0 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_0201F2: ;
    ITR(0x201F2U);
    { /* 0201F2 0201f2 cmpi.b src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0201F6: ;
    ITR(0x201F6U);
    { /* 0201F6 0201f6 bcc src=None dst=None cc=6 */
        if (COND_6) { x_0201FA(); return; }
    }
L_0201F8: ;
    ITR(0x201F8U);
    { /* 0201F8 0201f8 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
        FLAGS_LOGIC(d1, 0xFFFFFFFFU, 0x80000000U);
    }
    { x_0201FA(); return; }
}

void x_0201FA(void)
{
    FN_ENTER(0x201FAU);
L_0201FA: ;
    ITR(0x201FAU);
    { /* 0201FA 0201fa move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8d) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0x1FF8DU, t1);
        }
    }
L_020200: ;
    ITR(0x20200U);
    { /* 020200 020200 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_020202: ;
    ITR(0x20202U);
    { /* 020202 020202 move.b src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x2U));
        SETB(d0, t1);
        }
    }
L_020206: ;
    ITR(0x20206U);
    { /* 020206 020206 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_020208: ;
    ITR(0x20208U);
    { /* 020208 020208 bsr src=None dst=None cc=1 */
        CALL(x_02026C, 0x2020CU);
    }
L_02020C: ;
    ITR(0x2020CU);
    { /* 02020C 02020c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_02020E: ;
    ITR(0x2020EU);
    { /* 02020E 02020e dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { x_0201EA(); return; }
        }
    }
L_020212: ;
    ITR(0x20212U);
    { /* 020212 020212 rts src=None dst=None */
        RTS();
    }
}

void x_02026C(void)
{
    FN_ENTER(0x2026CU);
L_02026C: ;
    ITR(0x2026CU);
    { /* 02026C 02026c scc.b src=None dst=EA(absl r=0 d=0 v=1ff66) cc=0 */
        { uint32_t t2 = 0x1FF66U;
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020272: ;
    ITR(0x20272U);
    { /* 020272 020272 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_020274: ;
    ITR(0x20274U);
    { /* 020274 020274 move.b src=EA(pcd r=0 d=0 v=1ff8d) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0x1FF8DU);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_020278: ;
    ITR(0x20278U);
    { /* 020278 020278 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_02027C: ;
    ITR(0x2027CU);
    { /* 02027C 02027c jsr src=EA(absl r=0 d=0 v=202bc) dst=None */
        CALL(x_0202BC, 0x20282U);
    }
L_020282: ;
    ITR(0x20282U);
    { /* 020282 020282 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_020286: ;
    ITR(0x20286U);
    { /* 020286 020286 clr.b src=None dst=EA(absl r=0 d=0 v=1ff66) */
        wr8(0x1FF66U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_02028C: ;
    ITR(0x2028CU);
    { /* 02028C 02028c rts src=None dst=None */
        RTS();
    }
}

void x_02028E(void)
{
    FN_ENTER(0x2028EU);
L_02028E: ;
    ITR(0x2028EU);
    { /* 02028E 02028e scc.b src=None dst=EA(absl r=0 d=0 v=1ff66) cc=0 */
        { uint32_t t2 = 0x1FF66U;
        wr8(t2, (COND_0) ? 0xFF : 0);
        }
    }
L_020294: ;
    ITR(0x20294U);
    { /* 020294 020294 move.b src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_020296: ;
    ITR(0x20296U);
    { /* 020296 020296 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_020298: ;
    ITR(0x20298U);
    { /* 020298 020298 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_02029A: ;
    ITR(0x2029AU);
    { /* 02029A 02029a ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_02029C: ;
    ITR(0x2029CU);
    { /* 02029C 02029c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_02029E: ;
    ITR(0x2029EU);
    { /* 02029E 02029e move.b src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0202A0: ;
    ITR(0x202A0U);
    { /* 0202A0 0202a0 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_0202A4: ;
    ITR(0x202A4U);
    { /* 0202A4 0202a4 jsr src=EA(absl r=0 d=0 v=202bc) dst=None */
        CALL(x_0202BC, 0x202AAU);
    }
L_0202AA: ;
    ITR(0x202AAU);
    { /* 0202AA 0202aa movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_0202AE: ;
    ITR(0x202AEU);
    { /* 0202AE 0202ae addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0202B0: ;
    ITR(0x202B0U);
    { /* 0202B0 0202b0 dbcc.w src=None dst=EA(dn r=2 d=0 v=0) cc=1 */
        {
        SETW(d2, d2 - 1); if ((d2 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2029AU); goto L_02029A; }
        }
    }
L_0202B4: ;
    ITR(0x202B4U);
    { /* 0202B4 0202b4 clr.b src=None dst=EA(absl r=0 d=0 v=1ff66) */
        wr8(0x1FF66U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0202BA: ;
    ITR(0x202BAU);
    { /* 0202BA 0202ba rts src=None dst=None */
        RTS();
    }
}

void x_0202BC(void)
{
    FN_ENTER(0x202BCU);
L_0202BC: ;
    ITR(0x202BCU);
    { /* 0202BC 0202bc movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, d4);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        }
    }
L_0202C0: ;
    ITR(0x202C0U);
    { /* 0202C0 0202c0 bclr.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (d1) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0202C6: ;
    ITR(0x202C6U);
    { /* 0202C6 0202c6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_0202C8: ;
    ITR(0x202C8U);
    { /* 0202C8 0202c8 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_0202CA: ;
    ITR(0x202CAU);
    { /* 0202CA 0202ca bclr.b src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (d4) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0202D0: ;
    ITR(0x202D0U);
    { /* 0202D0 0202d0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0202D2: ;
    ITR(0x202D2U);
    { /* 0202D2 0202d2 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0202D4: ;
    ITR(0x202D4U);
    { /* 0202D4 0202d4 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0202D6: ;
    ITR(0x202D6U);
    { /* 0202D6 0202d6 movea.l src=EA(pcx r=0 d=0 v=20342) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((0x20342U + ((uint32_t)(int32_t)(int16_t)d1)));
    }
L_0202DA: ;
    ITR(0x202DAU);
    { /* 0202DA 0202da add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0202DC: ;
    ITR(0x202DCU);
    { /* 0202DC 0202dc add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0202DE: ;
    ITR(0x202DEU);
    { /* 0202DE 0202de lea.l src=EA(absl r=0 d=0 v=21718) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x21718U;
    }
L_0202E4: ;
    ITR(0x202E4U);
    { /* 0202E4 0202e4 movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_0202E8: ;
    ITR(0x202E8U);
    { /* 0202E8 0202e8 move.l src=EA(an r=2 d=0 v=0) dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t1 = a2;
        wr32(a4, t1);
        }
    }
L_0202EA: ;
    ITR(0x202EAU);
    { /* 0202EA 0202ea move.l src=EA(an r=2 d=0 v=0) dst=EA(d16 r=4 d=4 v=0) */
        { uint32_t t1 = a2;
        wr32((a4 + 0x4U), t1);
        }
    }
L_0202EE: ;
    ITR(0x202EEU);
    { /* 0202EE 0202ee move.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = a2;
        d3 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0202F0: ;
    ITR(0x202F0U);
    { /* 0202F0 0202f0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02030A;
    }
L_0202F2: ;
    ITR(0x202F2U);
    { /* 0202F2 0202f2 bset.b src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (d2) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_0202F8: ;
    ITR(0x202F8U);
    { /* 0202F8 0202f8 movea.l src=EA(idx r=0 d=4 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a0 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_0202FC: ;
    ITR(0x202FCU);
    { /* 0202FC 0202fc cmpi.b src=EA(imm r=0 d=0 v=82) dst=EA(d16 r=2 d=-1 v=0) */
        { uint32_t t1 = 0x82U;
        uint32_t t4 = (a2 + 0xFFFFFFFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_020302: ;
    ITR(0x20302U);
    { /* 020302 020302 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_02030A;
    }
L_020304: ;
    ITR(0x20304U);
    { /* 020304 020304 bset.b src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (d4) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_02030A: ;
    ITR(0x2030AU);
    { /* 02030A 02030a movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d2 = rd32(ad); ad += 4;
        d3 = rd32(ad); ad += 4;
        d4 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_02030E: ;
    ITR(0x2030EU);
    { /* 02030E 02030e lea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a4 + 0x8U);
    }
L_020312: ;
    ITR(0x20312U);
    { /* 020312 020312 move.w src=EA(imm r=0 d=0 v=2d) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2DU;
        SETW(d1, t1);
        }
    }
L_020316: ;
    ITR(0x20316U);
    { /* 020316 020316 clr.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        wr8(t1, 0);
    }
L_020318: ;
    ITR(0x20318U);
    { /* 020318 020318 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x20316U); goto L_020316; }
        }
    }
L_02031C: ;
    ITR(0x2031CU);
    { /* 02031C 02031c tst.b src=None dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t = rd8(0x1FF8CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020322: ;
    ITR(0x20322U);
    { /* 020322 020322 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_02032A;
    }
L_020324: ;
    ITR(0x20324U);
    { /* 020324 020324 clr.b src=None dst=EA(absl r=0 d=0 v=1ff8e) */
        wr8(0x1FF8EU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_02032A: ;
    ITR(0x2032AU);
    { /* 02032A 02032a rts src=None dst=None */
        RTS();
    }
}
