/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "ei.h"

void ei_000140(void)
{
    FN_ENTER(0x140U);
L_000140: ;
    ITR(0x140U, 12);
    { /* 000140 000140 jmp src=EA(absl r=0 d=0 v=26b6) dst=None */
        { ei_0026B6(); return; }
    }
}

void ei_0026B6(void)
{
    FN_ENTER(0x26B6U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x26BEU: goto L_0026BE;
        case 0x26C2U: goto L_0026C2;
        case 0x26CAU: goto L_0026CA;
        case 0x26D2U: goto L_0026D2;
        case 0x26DAU: goto L_0026DA;
        case 0x26E2U: goto L_0026E2;
        case 0x26EAU: goto L_0026EA;
        case 0x26F2U: goto L_0026F2;
        case 0x26FAU: goto L_0026FA;
        case 0x2702U: goto L_002702;
        case 0x270AU: goto L_00270A;
        case 0x2712U: goto L_002712;
        case 0x271AU: goto L_00271A;
        case 0x2722U: goto L_002722;
        case 0x2728U: goto L_002728;
        case 0x2730U: goto L_002730;
        case 0x2738U: goto L_002738;
        case 0x2740U: goto L_002740;
        case 0x2748U: goto L_002748;
        case 0x2750U: goto L_002750;
        case 0x2758U: goto L_002758;
        case 0x2760U: goto L_002760;
        case 0x2768U: goto L_002768;
        case 0x276CU: goto L_00276C;
        case 0x2770U: goto L_002770;
        case 0x2774U: goto L_002774;
        case 0x2778U: goto L_002778;
        case 0x277CU: goto L_00277C;
        case 0x2782U: goto L_002782;
        case 0x2786U: goto L_002786;
        case 0x278AU: goto L_00278A;
        case 0x278EU: goto L_00278E;
        case 0x2792U: goto L_002792;
        case 0x2798U: goto L_002798;
        case 0x279EU: goto L_00279E;
        case 0x27A4U: goto L_0027A4;
        case 0x27AAU: goto L_0027AA;
        case 0x27B0U: goto L_0027B0;
        case 0x27B6U: goto L_0027B6;
        case 0x27BCU: goto L_0027BC;
        case 0x27C4U: goto L_0027C4;
        case 0x27CCU: goto L_0027CC;
        case 0x27D4U: goto L_0027D4;
        case 0x27DCU: goto L_0027DC;
        case 0x27E0U: goto L_0027E0;
        case 0x27E6U: goto L_0027E6;
        case 0x27ECU: goto L_0027EC;
        case 0x27F0U: goto L_0027F0;
        case 0x27F4U: goto L_0027F4;
        case 0x27F8U: goto L_0027F8;
        case 0x27FEU: goto L_0027FE;
        case 0x2802U: goto L_002802;
        case 0x2806U: goto L_002806;
        case 0x280AU: goto L_00280A;
        case 0x280EU: goto L_00280E;
        case 0x2812U: goto L_002812;
        case 0x2816U: goto L_002816;
        case 0x281AU: goto L_00281A;
        case 0x281EU: goto L_00281E;
        case 0x2822U: goto L_002822;
        case 0x2826U: goto L_002826;
        case 0x282AU: goto L_00282A;
        case 0x282EU: goto L_00282E;
        case 0x2832U: goto L_002832;
        case 0x2836U: goto L_002836;
        case 0x283AU: goto L_00283A;
        case 0x283EU: goto L_00283E;
        case 0x2842U: goto L_002842;
        case 0x2846U: goto L_002846;
        case 0x284AU: goto L_00284A;
        case 0x284EU: goto L_00284E;
        case 0x2852U: goto L_002852;
        case 0x2856U: goto L_002856;
        case 0x285AU: goto L_00285A;
        case 0x2860U: goto L_002860;
        case 0x2868U: goto L_002868;
        case 0x286CU: goto L_00286C;
        case 0x286EU: goto L_00286E;
        case 0x2870U: goto L_002870;
        case 0x2874U: goto L_002874;
        case 0x2876U: goto L_002876;
        case 0x287AU: goto L_00287A;
        case 0x2880U: goto L_002880;
        case 0x2882U: goto L_002882;
        case 0x2884U: goto L_002884;
        case 0x2888U: goto L_002888;
        case 0x288CU: goto L_00288C;
        case 0x288EU: goto L_00288E;
        case 0x2892U: goto L_002892;
        case 0x2896U: goto L_002896;
        case 0x289AU: goto L_00289A;
        case 0x28A0U: goto L_0028A0;
        case 0x28A4U: goto L_0028A4;
        case 0x28A8U: goto L_0028A8;
        case 0x28ACU: goto L_0028AC;
        case 0x28B0U: goto L_0028B0;
        case 0x28B4U: goto L_0028B4;
        case 0x28BAU: goto L_0028BA;
        case 0x28C0U: goto L_0028C0;
        case 0x28C6U: goto L_0028C6;
        case 0x28CCU: goto L_0028CC;
        case 0x28D4U: goto L_0028D4;
        case 0x28D6U: goto L_0028D6;
        case 0x28DEU: goto L_0028DE;
        case 0x28E4U: goto L_0028E4;
        case 0x28EAU: goto L_0028EA;
        case 0x28F0U: goto L_0028F0;
        case 0x28F4U: goto L_0028F4;
        case 0x28F8U: goto L_0028F8;
        case 0x28FCU: goto L_0028FC;
        case 0x2902U: goto L_002902;
        case 0x290AU: goto L_00290A;
        case 0x2912U: goto L_002912;
        case 0x2918U: goto L_002918;
        case 0x291EU: goto L_00291E;
        case 0x2924U: goto L_002924;
        case 0x2928U: goto L_002928;
        case 0x292AU: goto L_00292A;
        case 0x292EU: goto L_00292E;
        case 0x2932U: goto L_002932;
        case 0x2934U: goto L_002934;
        case 0x2936U: goto L_002936;
        case 0x293AU: goto L_00293A;
        case 0x2942U: goto L_002942;
        case 0x2948U: goto L_002948;
        case 0x294CU: goto L_00294C;
        case 0x2950U: goto L_002950;
        case 0x2952U: goto L_002952;
        case 0x2958U: goto L_002958;
        case 0x295EU: goto L_00295E;
        case 0x2962U: goto L_002962;
        default: break; } }
L_0026B6: ;
    ITR(0x26B6U, 24);
    { /* 0026B6 0026b6 move.w src=EA(absw r=0 d=0 v=b0) dst=EA(absl r=0 d=0 v=1ed18) */
        { uint32_t t1 = rd16(0xB0U);
        wr16(0x1ED18U, t1);
        }
    }
L_0026BE: ;
    ITR(0x26BEU, 16);
    { /* 0026BE 0026be move_to_sr.w src=EA(imm r=0 d=0 v=2700) dst=None */
        set_sr(0x2700U);
    }
L_0026C2: ;
    ITR(0x26C2U, 28);
    { /* 0026C2 0026c2 move.l src=EA(imm r=0 d=0 v=3d98) dst=EA(absw r=0 d=0 v=70) */
        { uint32_t t1 = 0x3D98U;
        wr32(0x70U, t1);
        }
    }
L_0026CA: ;
    ITR(0x26CAU, 28);
    { /* 0026CA 0026ca move.l src=EA(imm r=0 d=0 v=3d98) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x3D98U;
        wr32(0x120U, t1);
        }
    }
L_0026D2: ;
    ITR(0x26D2U, 20);
    { /* 0026D2 0026d2 move.w src=EA(imm r=0 d=0 v=4e73) dst=EA(absl r=0 d=0 v=1e924) */
        { uint32_t t1 = 0x4E73U;
        wr16(0x1E924U, t1);
        }
    }
L_0026DA: ;
    ITR(0x26DAU, 20);
    { /* 0026DA 0026da move.b src=EA(imm r=0 d=0 v=81) dst=EA(absl r=0 d=0 v=fffa07) */
        { uint32_t t1 = 0x81U;
        wr8(0xFFFA07U, t1);
        }
    }
L_0026E2: ;
    ITR(0x26E2U, 20);
    { /* 0026E2 0026e2 move.b src=EA(imm r=0 d=0 v=40) dst=EA(absl r=0 d=0 v=fffa09) */
        { uint32_t t1 = 0x40U;
        wr8(0xFFFA09U, t1);
        }
    }
L_0026EA: ;
    ITR(0x26EAU, 20);
    { /* 0026EA 0026ea move.b src=EA(imm r=0 d=0 v=81) dst=EA(absl r=0 d=0 v=fffa13) */
        { uint32_t t1 = 0x81U;
        wr8(0xFFFA13U, t1);
        }
    }
L_0026F2: ;
    ITR(0x26F2U, 20);
    { /* 0026F2 0026f2 move.b src=EA(imm r=0 d=0 v=40) dst=EA(absl r=0 d=0 v=fffa15) */
        { uint32_t t1 = 0x40U;
        wr8(0xFFFA15U, t1);
        }
    }
L_0026FA: ;
    ITR(0x26FAU, 28);
    { /* 0026FA 0026fa move.l src=EA(imm r=0 d=0 v=3d98) dst=EA(absw r=0 d=0 v=100) */
        { uint32_t t1 = 0x3D98U;
        wr32(0x100U, t1);
        }
    }
L_002702: ;
    ITR(0x2702U, 28);
    { /* 002702 002702 move.l src=EA(imm r=0 d=0 v=3d98) dst=EA(absw r=0 d=0 v=104) */
        { uint32_t t1 = 0x3D98U;
        wr32(0x104U, t1);
        }
    }
L_00270A: ;
    ITR(0x270AU, 28);
    { /* 00270A 00270a move.l src=EA(imm r=0 d=0 v=3d98) dst=EA(absw r=0 d=0 v=108) */
        { uint32_t t1 = 0x3D98U;
        wr32(0x108U, t1);
        }
    }
L_002712: ;
    ITR(0x2712U, 28);
    { /* 002712 002712 move.l src=EA(imm r=0 d=0 v=3d98) dst=EA(absw r=0 d=0 v=110) */
        { uint32_t t1 = 0x3D98U;
        wr32(0x110U, t1);
        }
    }
L_00271A: ;
    ITR(0x271AU, 28);
    { /* 00271A 00271a move.l src=EA(imm r=0 d=0 v=3d98) dst=EA(absw r=0 d=0 v=114) */
        { uint32_t t1 = 0x3D98U;
        wr32(0x114U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002722: ;
    ITR(0x2722U, 20);
    { /* 002722 002722 jsr src=EA(absl r=0 d=0 v=1e5dc) dst=None */
        CALL(ei_01E5DC, 0x2728U);
    }
L_002728: ;
    ITR(0x2728U, 28);
    { /* 002728 002728 move.l src=EA(imm r=0 d=0 v=3d98) dst=EA(absw r=0 d=0 v=11c) */
        { uint32_t t1 = 0x3D98U;
        wr32(0x11CU, t1);
        }
    }
L_002730: ;
    ITR(0x2730U, 28);
    { /* 002730 002730 move.l src=EA(imm r=0 d=0 v=3d98) dst=EA(absw r=0 d=0 v=124) */
        { uint32_t t1 = 0x3D98U;
        wr32(0x124U, t1);
        }
    }
L_002738: ;
    ITR(0x2738U, 28);
    { /* 002738 002738 move.l src=EA(imm r=0 d=0 v=3d98) dst=EA(absw r=0 d=0 v=128) */
        { uint32_t t1 = 0x3D98U;
        wr32(0x128U, t1);
        }
    }
L_002740: ;
    ITR(0x2740U, 28);
    { /* 002740 002740 move.l src=EA(imm r=0 d=0 v=3d98) dst=EA(absw r=0 d=0 v=12c) */
        { uint32_t t1 = 0x3D98U;
        wr32(0x12CU, t1);
        }
    }
L_002748: ;
    ITR(0x2748U, 28);
    { /* 002748 002748 move.l src=EA(imm r=0 d=0 v=3d98) dst=EA(absw r=0 d=0 v=130) */
        { uint32_t t1 = 0x3D98U;
        wr32(0x130U, t1);
        }
    }
L_002750: ;
    ITR(0x2750U, 28);
    { /* 002750 002750 move.l src=EA(imm r=0 d=0 v=3d98) dst=EA(absw r=0 d=0 v=134) */
        { uint32_t t1 = 0x3D98U;
        wr32(0x134U, t1);
        }
    }
L_002758: ;
    ITR(0x2758U, 28);
    { /* 002758 002758 move.l src=EA(imm r=0 d=0 v=3d98) dst=EA(absw r=0 d=0 v=138) */
        { uint32_t t1 = 0x3D98U;
        wr32(0x138U, t1);
        }
    }
L_002760: ;
    ITR(0x2760U, 28);
    { /* 002760 002760 move.l src=EA(imm r=0 d=0 v=3d98) dst=EA(absw r=0 d=0 v=13c) */
        { uint32_t t1 = 0x3D98U;
        wr32(0x13CU, t1);
        }
    }
L_002768: ;
    ITR(0x2768U, 16);
    { /* 002768 002768 move_to_sr.w src=EA(imm r=0 d=0 v=2300) dst=None */
        set_sr(0x2300U);
    }
L_00276C: ;
    ITR(0x276CU, 16);
    { /* 00276C 00276c clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
    }
L_002770: ;
    ITR(0x2770U, 16);
    { /* 002770 002770 clr.w src=None dst=EA(absw r=0 d=0 v=4fa) */
        wr16(0x4FAU, 0);
    }
L_002774: ;
    ITR(0x2774U, 16);
    { /* 002774 002774 clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_002778: ;
    ITR(0x2778U, 24);
    { /* 002778 002778 clr.l src=None dst=EA(absw r=0 d=0 v=dd0) */
        wr32(0xDD0U, 0);
    }
L_00277C: ;
    ITR(0x277CU, 20);
    { /* 00277C 00277c clr.w src=None dst=EA(absl r=0 d=0 v=54f0) */
        wr16(0x54F0U, 0);
    }
L_002782: ;
    ITR(0x2782U, 24);
    { /* 002782 002782 clr.l src=None dst=EA(absw r=0 d=0 v=f8c) */
        wr32(0xF8CU, 0);
    }
L_002786: ;
    ITR(0x2786U, 16);
    { /* 002786 002786 clr.w src=None dst=EA(absw r=0 d=0 v=3be) */
        wr16(0x3BEU, 0);
    }
L_00278A: ;
    ITR(0x278AU, 16);
    { /* 00278A 00278a clr.w src=None dst=EA(absw r=0 d=0 v=474) */
        wr16(0x474U, 0);
    }
L_00278E: ;
    ITR(0x278EU, 16);
    { /* 00278E 00278e clr.w src=None dst=EA(absw r=0 d=0 v=516) */
        wr16(0x516U, 0);
    }
L_002792: ;
    ITR(0x2792U, 16);
    { /* 002792 002792 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=3ba) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x3BAU, t1);
        }
    }
L_002798: ;
    ITR(0x2798U, 16);
    { /* 002798 002798 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3c6) */
        { uint32_t t1 = 0x1U;
        wr16(0x3C6U, t1);
        }
    }
L_00279E: ;
    ITR(0x279EU, 20);
    { /* 00279E 00279e clr.w src=None dst=EA(absl r=0 d=0 v=20114) */
        wr16(0x20114U, 0);
    }
L_0027A4: ;
    ITR(0x27A4U, 20);
    { /* 0027A4 0027a4 clr.w src=None dst=EA(absl r=0 d=0 v=20116) */
        wr16(0x20116U, 0);
    }
L_0027AA: ;
    ITR(0x27AAU, 20);
    { /* 0027AA 0027aa clr.w src=None dst=EA(absl r=0 d=0 v=20118) */
        wr16(0x20118U, 0);
    }
L_0027B0: ;
    ITR(0x27B0U, 20);
    { /* 0027B0 0027b0 clr.b src=None dst=EA(absl r=0 d=0 v=1ff8c) */
        wr8(0x1FF8CU, 0);
    }
L_0027B6: ;
    ITR(0x27B6U, 12);
    { /* 0027B6 0027b6 movea.l src=EA(imm r=0 d=0 v=26b6) dst=EA(an r=7 d=0 v=0) */
        a7 = 0x26B6U;
    }
L_0027BC: ;
    ITR(0x27BCU, 24);
    { /* 0027BC 0027bc bset.b src=EA(imm r=0 d=0 v=5) dst=EA(absl r=0 d=0 v=fffa15) */
        { uint32_t t1 = (0x5U) & 7;
        uint32_t t3 = 0xFFFA15U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_0027C4: ;
    ITR(0x27C4U, 24);
    { /* 0027C4 0027c4 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa07) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA07U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0027CC: ;
    ITR(0x27CCU, 24);
    { /* 0027CC 0027cc bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa13) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA13U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0027D4: ;
    ITR(0x27D4U, 28);
    { /* 0027D4 0027d4 move.l src=EA(imm r=0 d=0 v=536a) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x536AU;
        wr32(0x120U, t1);
        }
    }
L_0027DC: ;
    ITR(0x27DCU, 16);
    { /* 0027DC 0027dc move_to_sr.w src=EA(imm r=0 d=0 v=2300) dst=None */
        set_sr(0x2300U);
    }
L_0027E0: ;
    ITR(0x27E0U, 16);
    { /* 0027E0 0027e0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=470) */
        { uint32_t t1 = 0x1U;
        wr16(0x470U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0027E6: ;
    ITR(0x27E6U, 20);
    { /* 0027E6 0027e6 jsr src=EA(absl r=0 d=0 v=1e390) dst=None */
        CALL(ei_01E390, 0x27ECU);
    }
L_0027EC: ;
    ITR(0x27ECU, 20);
    { /* 0027EC 0027ec andi_sr.w src=EA(imm r=0 d=0 v=f8ff) dst=None */
        set_sr(get_sr() & 0xF8FF); host_sr_changed();
    }
L_0027F0: ;
    ITR(0x27F0U, 16);
    { /* 0027F0 0027f0 movea.l src=EA(absw r=0 d=0 v=1106) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x1106U);
    }
L_0027F4: ;
    ITR(0x27F4U, 20);
    { /* 0027F4 0027f4 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f54) */
        { uint32_t t1 = a0;
        wr32(0xF54U, t1);
        }
    }
L_0027F8: ;
    ITR(0x27F8U, 14);
    { /* 0027F8 0027f8 adda.l src=EA(imm r=0 d=0 v=140) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x140U;
    }
L_0027FE: ;
    ITR(0x27FEU, 20);
    { /* 0027FE 0027fe move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e30) */
        { uint32_t t1 = a0;
        wr32(0xE30U, t1);
        }
    }
L_002802: ;
    ITR(0x2802U, 12);
    { /* 002802 002802 adda.w src=EA(imm r=0 d=0 v=4000) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x4000U;
    }
L_002806: ;
    ITR(0x2806U, 20);
    { /* 002806 002806 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f6c) */
        { uint32_t t1 = a0;
        wr32(0xF6CU, t1);
        }
    }
L_00280A: ;
    ITR(0x280AU, 12);
    { /* 00280A 00280a adda.w src=EA(imm r=0 d=0 v=200) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x200U;
    }
L_00280E: ;
    ITR(0x280EU, 20);
    { /* 00280E 00280e move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f84) */
        { uint32_t t1 = a0;
        wr32(0xF84U, t1);
        }
    }
L_002812: ;
    ITR(0x2812U, 12);
    { /* 002812 002812 adda.w src=EA(imm r=0 d=0 v=c0) dst=EA(an r=0 d=0 v=0) */
        a0 += 0xC0U;
    }
L_002816: ;
    ITR(0x2816U, 20);
    { /* 002816 002816 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=fa4) */
        { uint32_t t1 = a0;
        wr32(0xFA4U, t1);
        }
    }
L_00281A: ;
    ITR(0x281AU, 12);
    { /* 00281A 00281a adda.w src=EA(imm r=0 d=0 v=3e8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x3E8U;
    }
L_00281E: ;
    ITR(0x281EU, 20);
    { /* 00281E 00281e move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f60) */
        { uint32_t t1 = a0;
        wr32(0xF60U, t1);
        }
    }
L_002822: ;
    ITR(0x2822U, 12);
    { /* 002822 002822 adda.w src=EA(imm r=0 d=0 v=960) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x960U;
    }
L_002826: ;
    ITR(0x2826U, 20);
    { /* 002826 002826 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f64) */
        { uint32_t t1 = a0;
        wr32(0xF64U, t1);
        }
    }
L_00282A: ;
    ITR(0x282AU, 12);
    { /* 00282A 00282a adda.w src=EA(imm r=0 d=0 v=50) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x50U;
    }
L_00282E: ;
    ITR(0x282EU, 20);
    { /* 00282E 00282e move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e78) */
        { uint32_t t1 = a0;
        wr32(0xE78U, t1);
        }
    }
L_002832: ;
    ITR(0x2832U, 12);
    { /* 002832 002832 adda.w src=EA(imm r=0 d=0 v=a) dst=EA(an r=0 d=0 v=0) */
        a0 += 0xAU;
    }
L_002836: ;
    ITR(0x2836U, 20);
    { /* 002836 002836 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f78) */
        { uint32_t t1 = a0;
        wr32(0xF78U, t1);
        }
    }
L_00283A: ;
    ITR(0x283AU, 12);
    { /* 00283A 00283a adda.w src=EA(imm r=0 d=0 v=a0) dst=EA(an r=0 d=0 v=0) */
        a0 += 0xA0U;
    }
L_00283E: ;
    ITR(0x283EU, 20);
    { /* 00283E 00283e move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f48) */
        { uint32_t t1 = a0;
        wr32(0xF48U, t1);
        }
    }
L_002842: ;
    ITR(0x2842U, 12);
    { /* 002842 002842 adda.w src=EA(imm r=0 d=0 v=258) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x258U;
    }
L_002846: ;
    ITR(0x2846U, 20);
    { /* 002846 002846 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e5c) */
        { uint32_t t1 = a0;
        wr32(0xE5CU, t1);
        }
    }
L_00284A: ;
    ITR(0x284AU, 12);
    { /* 00284A 00284a adda.w src=EA(imm r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x0U;
    }
L_00284E: ;
    ITR(0x284EU, 20);
    { /* 00284E 00284e move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=10ee) */
        { uint32_t t1 = a0;
        wr32(0x10EEU, t1);
        }
    }
L_002852: ;
    ITR(0x2852U, 12);
    { /* 002852 002852 adda.w src=EA(imm r=0 d=0 v=300) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x300U;
    }
L_002856: ;
    ITR(0x2856U, 20);
    { /* 002856 002856 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=1106) */
        { uint32_t t1 = a0;
        wr32(0x1106U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00285A: ;
    ITR(0x285AU, 20);
    { /* 00285A 00285a jsr src=EA(absl r=0 d=0 v=1be8a) dst=None */
        CALL(ei_01BE8A, 0x2860U);
    }
L_002860: ;
    ITR(0x2860U, 28);
    { /* 002860 002860 move.l src=EA(imm r=0 d=0 v=1da0c) dst=EA(absw r=0 d=0 v=f9c) */
        { uint32_t t1 = 0x1DA0CU;
        wr32(0xF9CU, t1);
        }
    }
L_002868: ;
    ITR(0x2868U, 8);
    { /* 002868 002868 lea.l src=EA(absw r=0 d=0 v=fa4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFA4U;
    }
L_00286C: ;
    ITR(0x286CU, 12);
    { /* 00286C 00286c movea.l src=EA(post r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        a1 = rd32(t1);
    }
L_00286E: ;
    ITR(0x286EU, 4);
    { /* 00286E 00286e moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x3U;
    }
L_002870: ;
    ITR(0x2870U, 12);
    { /* 002870 002870 adda.w src=EA(imm r=0 d=0 v=c8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0xC8U;
    }
L_002874: ;
    ITR(0x2874U, 12);
    { /* 002874 002874 move.l src=EA(an r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = a1;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_002876: ;
    ITR(0x2876U, 10);
    { /* 002876 002876 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2870U); goto L_002870; }
        }
    }
L_00287A: ;
    ITR(0x287AU, 12);
    { /* 00287A 00287a lea.l src=EA(absl r=0 d=0 v=1adfa) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1ADFAU;
    }
L_002880: ;
    ITR(0x2880U, 12);
    { /* 002880 002880 movea.l src=EA(ind r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(a0);
    }
L_002882: ;
    ITR(0x2882U, 4);
    { /* 002882 002882 moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x8U;
    }
L_002884: ;
    ITR(0x2884U, 8);
    { /* 002884 002884 lea.l src=EA(d16 r=0 d=36 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x24U);
    }
L_002888: ;
    ITR(0x2888U, 12);
    { /* 002888 002888 adda.w src=EA(imm r=0 d=0 v=8c) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8CU;
    }
L_00288C: ;
    ITR(0x288CU, 12);
    { /* 00288C 00288c move.l src=EA(an r=1 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = a1;
        wr32(a0, t1);
        }
    }
L_00288E: ;
    ITR(0x288EU, 8);
    { /* 00288E 00288e lea.l src=EA(d16 r=0 d=36 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x24U);
    }
L_002892: ;
    ITR(0x2892U, 10);
    { /* 002892 002892 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2888U); goto L_002888; }
        }
    }
L_002896: ;
    ITR(0x2896U, 16);
    { /* 002896 002896 clr.w src=None dst=EA(absw r=0 d=0 v=352) */
        wr16(0x352U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00289A: ;
    ITR(0x289AU, 20);
    { /* 00289A 00289a jsr src=EA(absl r=0 d=0 v=1f348) dst=None */
        CALL(ei_01F348, 0x28A0U);
    }
L_0028A0: ;
    ITR(0x28A0U, 16);
    { /* 0028A0 0028a0 clr.w src=None dst=EA(absw r=0 d=0 v=3da) */
        wr16(0x3DAU, 0);
    }
L_0028A4: ;
    ITR(0x28A4U, 16);
    { /* 0028A4 0028a4 clr.w src=None dst=EA(absw r=0 d=0 v=3e4) */
        wr16(0x3E4U, 0);
    }
L_0028A8: ;
    ITR(0x28A8U, 16);
    { /* 0028A8 0028a8 clr.w src=None dst=EA(absw r=0 d=0 v=502) */
        wr16(0x502U, 0);
    }
L_0028AC: ;
    ITR(0x28ACU, 16);
    { /* 0028AC 0028ac clr.w src=None dst=EA(absw r=0 d=0 v=3f6) */
        wr16(0x3F6U, 0);
    }
L_0028B0: ;
    ITR(0x28B0U, 16);
    { /* 0028B0 0028b0 clr.w src=None dst=EA(absw r=0 d=0 v=3f8) */
        wr16(0x3F8U, 0);
    }
L_0028B4: ;
    ITR(0x28B4U, 12);
    { /* 0028B4 0028b4 movea.l src=EA(imm r=0 d=0 v=a33e) dst=EA(an r=5 d=0 v=0) */
        a5 = 0xA33EU;
    }
L_0028BA: ;
    ITR(0x28BAU, 12);
    { /* 0028BA 0028ba move.l src=EA(imm r=0 d=0 v=454f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x454FU;
        d3 = t1;
        }
    }
L_0028C0: ;
    ITR(0x28C0U, 12);
    { /* 0028C0 0028c0 move.l src=EA(imm r=0 d=0 v=671711) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x671711U;
        d4 = t1;
        }
    }
L_0028C6: ;
    ITR(0x28C6U, 16);
    { /* 0028C6 0028c6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x1U;
        wr16(0x352U, t1);
        }
    }
L_0028CC: ;
    ITR(0x28CCU, 20);
    { /* 0028CC 0028cc move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=2e1a) */
        { uint32_t t1 = 0x1U;
        wr16(0x2E1AU, t1);
        }
    }
L_0028D4: ;
    ITR(0x28D4U, 4);
    { /* 0028D4 0028d4 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
    }
L_0028D6: ;
    ITR(0x28D6U, 20);
    { /* 0028D6 0028d6 move.w src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ffff8240) */
        { uint32_t t1 = 0x0U;
        wr16(0xFFFF8240U, t1);
        }
    }
L_0028DE: ;
    ITR(0x28DEU, 20);
    { /* 0028DE 0028de bset.b src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x4U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_0028E4: ;
    ITR(0x28E4U, 16);
    { /* 0028E4 0028e4 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=3ba) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x3BAU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0028EA: ;
    ITR(0x28EAU, 12);
    { /* 0028EA 0028ea lea.l src=EA(absl r=0 d=0 v=1ab24) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1AB24U;
    }
L_0028F0: ;
    ITR(0x28F0U, 8);
    { /* 0028F0 0028f0 lea.l src=EA(absw r=0 d=0 v=2b2) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x2B2U;
    }
L_0028F4: ;
    ITR(0x28F4U, 16);
    { /* 0028F4 0028f4 movea.l src=EA(absw r=0 d=0 v=10ea) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10EAU);
    }
L_0028F8: ;
    ITR(0x28F8U, 16);
    { /* 0028F8 0028f8 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x10E6U);
    }
L_0028FC: ;
    ITR(0x28FCU, 20);
    { /* 0028FC 0028fc jsr src=EA(absl r=0 d=0 v=1f7e4) dst=None */
        CALL(ei_01F7E4, 0x2902U);
    }
L_002902: ;
    ITR(0x2902U, 40);
    { /* 002902 002902 move.l src=EA(absw r=0 d=0 v=fe8) dst=EA(absl r=0 d=0 v=2e1c) */
        { uint32_t t1 = rd32(0xFE8U);
        wr32(0x2E1CU, t1);
        }
    }
L_00290A: ;
    ITR(0x290AU, 40);
    { /* 00290A 00290a move.l src=EA(absw r=0 d=0 v=fe4) dst=EA(absl r=0 d=0 v=2e20) */
        { uint32_t t1 = rd32(0xFE4U);
        wr32(0x2E20U, t1);
        }
    }
L_002912: ;
    ITR(0x2912U, 32);
    { /* 002912 002912 move.l src=EA(absw r=0 d=0 v=fe8) dst=EA(absw r=0 d=0 v=f4c) */
        { uint32_t t1 = rd32(0xFE8U);
        wr32(0xF4CU, t1);
        }
    }
L_002918: ;
    ITR(0x2918U, 32);
    { /* 002918 002918 move.l src=EA(absw r=0 d=0 v=fe4) dst=EA(absw r=0 d=0 v=f50) */
        { uint32_t t1 = rd32(0xFE4U);
        wr32(0xF50U, t1);
        }
    }
L_00291E: ;
    ITR(0x291EU, 20);
    { /* 00291E 00291e clr.w src=None dst=EA(absl r=0 d=0 v=2e1a) */
        wr16(0x2E1AU, 0);
    }
L_002924: ;
    ITR(0x2924U, 16);
    { /* 002924 002924 movea.l src=EA(absw r=0 d=0 v=fe8) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xFE8U);
    }
L_002928: ;
    ITR(0x2928U, 4);
    { /* 002928 002928 move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = a0;
        d1 = t1;
        }
    }
L_00292A: ;
    ITR(0x292AU, 16);
    { /* 00292A 00292a movea.l src=EA(absw r=0 d=0 v=fe4) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xFE4U);
    }
L_00292E: ;
    ITR(0x292EU, 16);
    { /* 00292E 00292e move.l src=EA(d16 r=1 d=-4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32((a1 + 0xFFFFFFFCU));
        d0 = t1;
        }
    }
L_002932: ;
    ITR(0x2932U, 6);
    { /* 002932 002932 sub.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d1 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_002934: ;
    ITR(0x2934U, 6);
    { /* 002934 002934 suba.l src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 -= d1;
    }
L_002936: ;
    ITR(0x2936U, 20);
    { /* 002936 002936 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=fe8) */
        { uint32_t t1 = a0;
        wr32(0xFE8U, t1);
        }
    }
L_00293A: ;
    ITR(0x293AU, 40);
    { /* 00293A 00293a move.l src=EA(absw r=0 d=0 v=fe8) dst=EA(absl r=0 d=0 v=2e1c) */
        { uint32_t t1 = rd32(0xFE8U);
        wr32(0x2E1CU, t1);
        }
    }
L_002942: ;
    ITR(0x2942U, 28);
    { /* 002942 002942 move.l src=EA(an r=7 d=0 v=0) dst=EA(absl r=0 d=0 v=2e24) */
        { uint32_t t1 = a7;
        wr32(0x2E24U, t1);
        }
    }
L_002948: ;
    ITR(0x2948U, 24);
    { /* 002948 002948 move.l src=EA(absw r=0 d=0 v=e00) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0xE00U);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00294C: ;
    ITR(0x294CU, 12);
    { /* 00294C 00294c tst.w src=None dst=EA(absw r=0 d=0 v=2c) */
        { uint32_t t = rd16(0x2CU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_002950: ;
    ITR(0x2950U, 8);
    { /* 002950 002950 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002958;
    }
L_002952: ;
    ITR(0x2952U, 20);
    { /* 002952 002952 jsr src=EA(absl r=0 d=0 v=2eb6) dst=None */
        CALL(ei_002EB6, 0x2958U);
    }
L_002958: ;
    ITR(0x2958U, 12);
    { /* 002958 002958 movea.l src=EA(imm r=0 d=0 v=1ab18) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AB18U;
    }
L_00295E: ;
    ITR(0x295EU, 16);
    { /* 00295E 00295e move.l src=EA(absw r=0 d=0 v=e00) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xE00U);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002962: ;
    ITR(0x2962U, 12);
    { /* 002962 002962 jmp src=EA(absl r=0 d=0 v=2c32) dst=None */
        { ei_002C32(); return; }
    }
}

void ei_002C32(void)
{
    FN_ENTER(0x2C32U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2C36U: goto L_002C36;
        case 0x2C3AU: goto L_002C3A;
        case 0x2C3EU: goto L_002C3E;
        case 0x2C40U: goto L_002C40;
        case 0x2C42U: goto L_002C42;
        case 0x2C44U: goto L_002C44;
        case 0x2C46U: goto L_002C46;
        case 0x2C48U: goto L_002C48;
        case 0x2C4CU: goto L_002C4C;
        case 0x2C52U: goto L_002C52;
        case 0x2C56U: goto L_002C56;
        case 0x2C58U: goto L_002C58;
        case 0x2C5CU: goto L_002C5C;
        case 0x2C5EU: goto L_002C5E;
        case 0x2C62U: goto L_002C62;
        case 0x2C68U: goto L_002C68;
        case 0x2C6AU: goto L_002C6A;
        case 0x2C6EU: goto L_002C6E;
        case 0x2C70U: goto L_002C70;
        case 0x2C72U: goto L_002C72;
        case 0x2C74U: goto L_002C74;
        case 0x2C76U: goto L_002C76;
        case 0x2C7AU: goto L_002C7A;
        case 0x2C7CU: goto L_002C7C;
        case 0x2C80U: goto L_002C80;
        default: break; } }
L_002C32: ;
    ITR(0x2C32U, 40);
    { /* 002C32 002c32 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_002C36: ;
    ITR(0x2C36U, 16);
    { /* 002C36 002c36 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x526U);
    }
L_002C3A: ;
    ITR(0x2C3AU, 12);
    { /* 002C3A 002c3a move.b src=EA(imm r=0 d=0 v=63) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x63U;
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_002C3E: ;
    ITR(0x2C3EU, 8);
    { /* 002C3E 002c3e tst.b src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd8(a0);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_002C40: ;
    ITR(0x2C40U, 8);
    { /* 002C40 002c40 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002C46;
    }
L_002C42: ;
    ITR(0x2C42U, 12);
    { /* 002C42 002c42 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        }
    }
L_002C44: ;
    ITR(0x2C44U, 10);
    { /* 002C44 002c44 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x2C3EU); goto L_002C3E; }
    }
L_002C46: ;
    ITR(0x2C46U, 12);
    { /* 002C46 002c46 clr.b src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 1;
        wr8(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_002C48: ;
    ITR(0x2C48U, 16);
    { /* 002C48 002c48 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x526U);
    }
L_002C4C: ;
    ITR(0x2C4CU, 20);
    { /* 002C4C 002c4c jsr src=EA(absl r=0 d=0 v=1ecea) dst=None */
        CALL(ei_01ECEA, 0x2C52U);
    }
L_002C52: ;
    ITR(0x2C52U, 44);
    { /* 002C52 002c52 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_002C56: ;
    ITR(0x2C56U, 8);
    { /* 002C56 002c56 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_002C80;
    }
L_002C58: ;
    { uint32_t h_ = host_prot_skip(); if (h_ == 1u) { RTS(); } if (h_) { call_dynamic(h_); return; } }
    ITR(0x2C58U, 128);
    { /* 002C58 002c58 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_002C5C: ;
    ITR(0x2C5CU, 4);
    { /* 002C5C 002c5c movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = d0;
    }
L_002C5E: ;
    ITR(0x2C5EU, 16);
    { /* 002C5E 002c5e movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_002C62: ;
    ITR(0x2C62U, 20);
    { /* 002C62 002c62 jsr src=EA(absl r=0 d=0 v=1e338) dst=None */
        CALL(ei_01E338, 0x2C68U);
    }
L_002C68: ;
    ITR(0x2C68U, 4);
    { /* 002C68 002c68 move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        d7 = t1;
        }
    }
L_002C6A: ;
    ITR(0x2C6AU, 16);
    { /* 002C6A 002c6a movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_002C6E: ;
    ITR(0x2C6EU, 6);
    { /* 002C6E 002c6e sub.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        uint32_t t2 = d7;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d7 = t3;
        }
    }
L_002C70: ;
    ITR(0x2C70U, 12);
    { /* 002C70 002c70 movea.l src=EA(ind r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(a7);
    }
L_002C72: ;
    ITR(0x2C72U, 4);
    { /* 002C72 002c72 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_002C74: ;
    ITR(0x2C74U, 12);
    { /* 002C74 002c74 move.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a1; a1 += 1;
        wr8(t3, t1);
        }
    }
L_002C76: ;
    ITR(0x2C76U, 10);
    { /* 002C76 002c76 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2C74U); goto L_002C74; }
        }
    }
L_002C7A: ;
    ITR(0x2C7AU, 4);
    { /* 002C7A 002c7a clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_002C7C: ;
    ITR(0x2C7CU, 132);
    { /* 002C7C 002c7c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_002C80: ;
    ITR(0x2C80U, 16);
    { /* 002C80 002c80 rts src=None dst=None */
        RTS();
    }
}

void ei_002EB6(void)
{
    FN_ENTER(0x2EB6U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2EBCU: goto L_002EBC;
        case 0x2EC0U: goto L_002EC0;
        case 0x2EC2U: goto L_002EC2;
        case 0x2EC6U: goto L_002EC6;
        case 0x2ECCU: goto L_002ECC;
        case 0x2ED2U: goto L_002ED2;
        case 0x2ED6U: goto L_002ED6;
        case 0x2EDCU: goto L_002EDC;
        case 0x2EE0U: goto L_002EE0;
        case 0x2EE2U: goto L_002EE2;
        case 0x2EE6U: goto L_002EE6;
        default: break; } }
L_002EB6: ;
    ITR(0x2EB6U, 20);
    { /* 002EB6 002eb6 jsr src=EA(absl r=0 d=0 v=1ed8c) dst=None */
        CALL(ei_01ED8C, 0x2EBCU);
    }
L_002EBC: ;
    ITR(0x2EBCU, 16);
    { /* 002EBC 002ebc tst.l src=None dst=EA(absw r=0 d=0 v=2c) */
        { uint32_t t = rd32(0x2CU);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002EC0: ;
    ITR(0x2EC0U, 8);
    { /* 002EC0 002ec0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_002EE6;
    }
L_002EC2: ;
    ITR(0x2EC2U, 16);
    { /* 002EC2 002ec2 move.l src=EA(absw r=0 d=0 v=300) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x300U);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002EC6: ;
    ITR(0x2EC6U, 12);
    { /* 002EC6 002ec6 lea.l src=EA(absl r=0 d=0 v=1ab4c) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AB4CU;
    }
L_002ECC: ;
    ITR(0x2ECCU, 20);
    { /* 002ECC 002ecc jsr src=EA(absl r=0 d=0 v=1ecea) dst=None */
        CALL(ei_01ECEA, 0x2ED2U);
    }
L_002ED2: ;
    ITR(0x2ED2U, 16);
    { /* 002ED2 002ed2 movea.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x300U);
    }
L_002ED6: ;
    ITR(0x2ED6U, 20);
    { /* 002ED6 002ed6 movea.l src=EA(absl r=0 d=0 v=1ed1e) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x1ED1EU);
    }
L_002EDC: ;
    ITR(0x2EDCU, 8);
    { /* 002EDC 002edc move.w src=EA(imm r=0 d=0 v=1ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FFU;
        SETW(d0, t1);
        }
    }
L_002EE0: ;
    ITR(0x2EE0U, 20);
    { /* 002EE0 002ee0 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_002EE2: ;
    ITR(0x2EE2U, 10);
    { /* 002EE2 002ee2 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2EE0U); goto L_002EE0; }
        }
    }
L_002EE6: ;
    ITR(0x2EE6U, 16);
    { /* 002EE6 002ee6 rts src=None dst=None */
        RTS();
    }
}

void ei_003D98(void)
{
    FN_ENTER(0x3D98U);
L_003D98: ;
    ITR(0x3D98U, 20);
    { /* 003D98 003d98 rte src=None dst=None */
        RTE();
    }
}

void ei_004120(void)
{
    FN_ENTER(0x4120U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x4122U: goto L_004122;
        case 0x4124U: goto L_004124;
        case 0x4126U: goto L_004126;
        case 0x412AU: goto L_00412A;
        case 0x412CU: goto L_00412C;
        case 0x4130U: goto L_004130;
        case 0x4134U: goto L_004134;
        case 0x413AU: goto L_00413A;
        case 0x413EU: goto L_00413E;
        case 0x4142U: goto L_004142;
        case 0x4144U: goto L_004144;
        default: break; } }
L_004120: ;
    ITR(0x4120U, 8);
    { /* 004120 004120 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_004122: ;
    ITR(0x4122U, 4);
    { /* 004122 004122 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
        FLAGS_LOGIC((d2 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_004124: ;
    ITR(0x4124U, 8);
    { /* 004124 004124 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_004144;
    }
L_004126: ;
    ITR(0x4126U, 8);
    { /* 004126 004126 cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00412A: ;
    ITR(0x412AU, 8);
    { /* 00412A 00412a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00413E;
    }
L_00412C: ;
    ITR(0x412CU, 8);
    { /* 00412C 00412c addi.w src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3FU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004130: ;
    ITR(0x4130U, 32);
    { /* 004130 004130 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_004134: ;
    ITR(0x4134U, 20);
    { /* 004134 004134 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(ei_017B7A, 0x413AU);
    }
L_00413A: ;
    ITR(0x413AU, 36);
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
    ITR(0x413EU, 8);
    { /* 00413E 00413e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_004142: ;
    ITR(0x4142U, 10);
    { /* 004142 004142 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x4120U); goto L_004120; }
    }
L_004144: ;
    ITR(0x4144U, 16);
    { /* 004144 004144 rts src=None dst=None */
        RTS();
    }
}

void ei_0051FC(void)
{
    FN_ENTER(0x51FCU);
L_0051FC: ;
    ITR(0x51FCU, 16);
    { /* 0051FC 0051fc rts src=None dst=None */
        RTS();
    }
}

void ei_005298(void)
{
    FN_ENTER(0x5298U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x529AU: goto L_00529A;
        case 0x52A0U: goto L_0052A0;
        case 0x52A6U: goto L_0052A6;
        case 0x52ACU: goto L_0052AC;
        case 0x52AEU: goto L_0052AE;
        case 0x52B6U: goto L_0052B6;
        case 0x52BCU: goto L_0052BC;
        case 0x52BEU: goto L_0052BE;
        case 0x52C6U: goto L_0052C6;
        case 0x52CEU: goto L_0052CE;
        case 0x52D0U: goto L_0052D0;
        case 0x52D8U: goto L_0052D8;
        case 0x52E0U: goto L_0052E0;
        case 0x52E8U: goto L_0052E8;
        default: break; } }
L_005298: ;
    ITR(0x5298U, 12);
    { /* 005298 005298 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00529A: ;
    ITR(0x529AU, 20);
    { /* 00529A 00529a movea.l src=EA(absl r=0 d=0 v=54ea) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x54EAU);
    }
L_0052A0: ;
    ITR(0x52A0U, 20);
    { /* 0052A0 0052a0 move.w src=EA(ind r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ffff8242) */
        { uint32_t t1 = rd16(a0);
        wr16(0xFFFF8242U, t1);
        }
    }
L_0052A6: ;
    ITR(0x52A6U, 28);
    { /* 0052A6 0052a6 addq.l src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=54ea) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x54EAU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0052AC: ;
    ITR(0x52ACU, 12);
    { /* 0052AC 0052ac movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_0052AE: ;
    ITR(0x52AEU, 24);
    { /* 0052AE 0052ae move.b src=EA(absw r=0 d=0 v=36d) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = rd8(0x36DU);
        wr8(0xFFFA21U, t1);
        }
    }
L_0052B6: ;
    ITR(0x52B6U, 16);
    { /* 0052B6 0052b6 tst.w src=None dst=EA(absl r=0 d=0 v=5500) */
        { uint32_t t = rd16(0x5500U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0052BC: ;
    ITR(0x52BCU, 8);
    { /* 0052BC 0052bc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0052D0;
    }
L_0052BE: ;
    ITR(0x52BEU, 28);
    { /* 0052BE 0052be move.l src=EA(imm r=0 d=0 v=52ea) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x52EAU;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0052C6: ;
    ITR(0x52C6U, 24);
    { /* 0052C6 0052c6 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0052CE: ;
    ITR(0x52CEU, 20);
    { /* 0052CE 0052ce rte src=None dst=None */
        RTE();
    }
L_0052D0: ;
    ITR(0x52D0U, 28);
    { /* 0052D0 0052d0 move.l src=EA(imm r=0 d=0 v=538c) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x538CU;
        wr32(0x120U, t1);
        }
    }
L_0052D8: ;
    ITR(0x52D8U, 20);
    { /* 0052D8 0052d8 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0052E0: ;
    ITR(0x52E0U, 24);
    { /* 0052E0 0052e0 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0052E8: ;
    ITR(0x52E8U, 20);
    { /* 0052E8 0052e8 rte src=None dst=None */
        RTE();
    }
}

void ei_0052EA(void)
{
    FN_ENTER(0x52EAU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x52ECU: goto L_0052EC;
        case 0x52F2U: goto L_0052F2;
        case 0x52F8U: goto L_0052F8;
        case 0x52FEU: goto L_0052FE;
        case 0x5306U: goto L_005306;
        case 0x5308U: goto L_005308;
        case 0x530EU: goto L_00530E;
        case 0x5314U: goto L_005314;
        case 0x5316U: goto L_005316;
        case 0x531AU: goto L_00531A;
        case 0x531CU: goto L_00531C;
        case 0x5324U: goto L_005324;
        case 0x532EU: goto L_00532E;
        case 0x5330U: goto L_005330;
        case 0x5332U: goto L_005332;
        case 0x533AU: goto L_00533A;
        default: break; } }
L_0052EA: ;
    ITR(0x52EAU, 12);
    { /* 0052EA 0052ea move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0052EC: ;
    ITR(0x52ECU, 20);
    { /* 0052EC 0052ec movea.l src=EA(absl r=0 d=0 v=54ea) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x54EAU);
    }
L_0052F2: ;
    ITR(0x52F2U, 20);
    { /* 0052F2 0052f2 move.w src=EA(post r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ffff8242) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0xFFFF8242U, t1);
        }
    }
L_0052F8: ;
    ITR(0x52F8U, 28);
    { /* 0052F8 0052f8 addq.l src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=54ea) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x54EAU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0052FE: ;
    ITR(0x52FEU, 24);
    { /* 0052FE 0052fe move.b src=EA(absw r=0 d=0 v=36d) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = rd8(0x36DU);
        wr8(0xFFFA21U, t1);
        }
    }
L_005306: ;
    ITR(0x5306U, 8);
    { /* 005306 005306 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_005308: ;
    ITR(0x5308U, 20);
    { /* 005308 005308 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=54ee) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x54EEU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00530E: ;
    ITR(0x530EU, 16);
    { /* 00530E 00530e move.w src=EA(absl r=0 d=0 v=54ee) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x54EEU);
        SETW(d0, t1);
        }
    }
L_005314: ;
    ITR(0x5314U, 4);
    { /* 005314 005314 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005316: ;
    ITR(0x5316U, 12);
    { /* 005316 005316 cmp.w src=EA(absw r=0 d=0 v=36a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x36AU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00531A: ;
    ITR(0x531AU, 8);
    { /* 00531A 00531a bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00532E;
    }
L_00531C: ;
    ITR(0x531CU, 28);
    { /* 00531C 00531c move.l src=EA(imm r=0 d=0 v=533c) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x533CU;
        wr32(0x120U, t1);
        }
    }
L_005324: ;
    ITR(0x5324U, 28);
    { /* 005324 005324 move.b src=EA(absl r=0 d=0 v=5502) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = rd8(0x5502U);
        wr8(0xFFFA21U, t1);
        }
    }
L_00532E: ;
    ITR(0x532EU, 8);
    { /* 00532E 00532e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005330: ;
    ITR(0x5330U, 12);
    { /* 005330 005330 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_005332: ;
    ITR(0x5332U, 24);
    { /* 005332 005332 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00533A: ;
    ITR(0x533AU, 20);
    { /* 00533A 00533a rte src=None dst=None */
        RTE();
    }
}

void ei_00533C(void)
{
    FN_ENTER(0x533CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x533EU: goto L_00533E;
        case 0x5344U: goto L_005344;
        case 0x534AU: goto L_00534A;
        case 0x5350U: goto L_005350;
        case 0x5358U: goto L_005358;
        case 0x5360U: goto L_005360;
        case 0x5362U: goto L_005362;
        default: break; } }
L_00533C: ;
    ITR(0x533CU, 12);
    { /* 00533C 00533c move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00533E: ;
    ITR(0x533EU, 20);
    { /* 00533E 00533e movea.l src=EA(absl r=0 d=0 v=54ea) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x54EAU);
    }
L_005344: ;
    ITR(0x5344U, 20);
    { /* 005344 005344 move.w src=EA(post r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ffff8242) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0xFFFF8242U, t1);
        }
    }
L_00534A: ;
    ITR(0x534AU, 28);
    { /* 00534A 00534a addq.l src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=54ea) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x54EAU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_005350: ;
    ITR(0x5350U, 20);
    { /* 005350 005350 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_005358: ;
    ITR(0x5358U, 28);
    { /* 005358 005358 move.l src=EA(imm r=0 d=0 v=538c) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x538CU;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_005360: ;
    ITR(0x5360U, 12);
    { /* 005360 005360 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_005362: ;
    ITR(0x5362U, 24);
    { /* 005362 005362 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
    { ei_00536A(); return; }
}

void ei_00536A(void)
{
    FN_ENTER(0x536AU);
L_00536A: ;
    ITR(0x536AU, 20);
    { /* 00536A 00536a rte src=None dst=None */
        RTE();
    }
}

void ei_00538C(void)
{
    FN_ENTER(0x538CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x5394U: goto L_005394;
        case 0x539CU: goto L_00539C;
        case 0x53A4U: goto L_0053A4;
        case 0x53ACU: goto L_0053AC;
        default: break; } }
L_00538C: ;
    ITR(0x538CU, 24);
    { /* 00538C 00538c move.w src=EA(absw r=0 d=0 v=5374) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x5374U);
        wr16(0xFFFF8248U, t1);
        }
    }
L_005394: ;
    ITR(0x5394U, 20);
    { /* 005394 005394 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_00539C: ;
    ITR(0x539CU, 28);
    { /* 00539C 00539c move.l src=EA(imm r=0 d=0 v=53ae) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x53AEU;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0053A4: ;
    ITR(0x53A4U, 24);
    { /* 0053A4 0053a4 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0053AC: ;
    ITR(0x53ACU, 20);
    { /* 0053AC 0053ac rte src=None dst=None */
        RTE();
    }
}

void ei_0053AE(void)
{
    FN_ENTER(0x53AEU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x53B6U: goto L_0053B6;
        case 0x53BEU: goto L_0053BE;
        case 0x53C6U: goto L_0053C6;
        case 0x53CEU: goto L_0053CE;
        case 0x53D6U: goto L_0053D6;
        default: break; } }
L_0053AE: ;
    ITR(0x53AEU, 24);
    { /* 0053AE 0053ae move.w src=EA(absw r=0 d=0 v=5374) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x5374U);
        wr16(0xFFFF8248U, t1);
        }
    }
L_0053B6: ;
    ITR(0x53B6U, 24);
    { /* 0053B6 0053b6 move.w src=EA(absw r=0 d=0 v=536c) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd16(0x536CU);
        wr16(0xFFFF824CU, t1);
        }
    }
L_0053BE: ;
    ITR(0x53BEU, 20);
    { /* 0053BE 0053be move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_0053C6: ;
    ITR(0x53C6U, 28);
    { /* 0053C6 0053c6 move.l src=EA(imm r=0 d=0 v=53d8) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x53D8U;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0053CE: ;
    ITR(0x53CEU, 24);
    { /* 0053CE 0053ce bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0053D6: ;
    ITR(0x53D6U, 20);
    { /* 0053D6 0053d6 rte src=None dst=None */
        RTE();
    }
}

void ei_0053D8(void)
{
    FN_ENTER(0x53D8U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x53E0U: goto L_0053E0;
        case 0x53E8U: goto L_0053E8;
        case 0x53F0U: goto L_0053F0;
        case 0x53F8U: goto L_0053F8;
        case 0x5400U: goto L_005400;
        default: break; } }
L_0053D8: ;
    ITR(0x53D8U, 24);
    { /* 0053D8 0053d8 move.w src=EA(absw r=0 d=0 v=5376) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x5376U);
        wr16(0xFFFF8248U, t1);
        }
    }
L_0053E0: ;
    ITR(0x53E0U, 24);
    { /* 0053E0 0053e0 move.w src=EA(absw r=0 d=0 v=536e) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd16(0x536EU);
        wr16(0xFFFF824CU, t1);
        }
    }
L_0053E8: ;
    ITR(0x53E8U, 20);
    { /* 0053E8 0053e8 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_0053F0: ;
    ITR(0x53F0U, 28);
    { /* 0053F0 0053f0 move.l src=EA(imm r=0 d=0 v=5402) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x5402U;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0053F8: ;
    ITR(0x53F8U, 24);
    { /* 0053F8 0053f8 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_005400: ;
    ITR(0x5400U, 20);
    { /* 005400 005400 rte src=None dst=None */
        RTE();
    }
}

void ei_005402(void)
{
    FN_ENTER(0x5402U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x540AU: goto L_00540A;
        case 0x5412U: goto L_005412;
        case 0x541AU: goto L_00541A;
        case 0x5422U: goto L_005422;
        case 0x542AU: goto L_00542A;
        default: break; } }
L_005402: ;
    ITR(0x5402U, 24);
    { /* 005402 005402 move.w src=EA(absw r=0 d=0 v=5378) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x5378U);
        wr16(0xFFFF8248U, t1);
        }
    }
L_00540A: ;
    ITR(0x540AU, 24);
    { /* 00540A 00540a move.w src=EA(absw r=0 d=0 v=5370) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd16(0x5370U);
        wr16(0xFFFF824CU, t1);
        }
    }
L_005412: ;
    ITR(0x5412U, 20);
    { /* 005412 005412 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_00541A: ;
    ITR(0x541AU, 28);
    { /* 00541A 00541a move.l src=EA(imm r=0 d=0 v=542c) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x542CU;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_005422: ;
    ITR(0x5422U, 24);
    { /* 005422 005422 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00542A: ;
    ITR(0x542AU, 20);
    { /* 00542A 00542a rte src=None dst=None */
        RTE();
    }
}

void ei_00542C(void)
{
    FN_ENTER(0x542CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x5434U: goto L_005434;
        case 0x543CU: goto L_00543C;
        case 0x5444U: goto L_005444;
        case 0x544CU: goto L_00544C;
        case 0x5454U: goto L_005454;
        default: break; } }
L_00542C: ;
    ITR(0x542CU, 24);
    { /* 00542C 00542c move.w src=EA(absw r=0 d=0 v=537a) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x537AU);
        wr16(0xFFFF8248U, t1);
        }
    }
L_005434: ;
    ITR(0x5434U, 24);
    { /* 005434 005434 move.w src=EA(absw r=0 d=0 v=5372) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd16(0x5372U);
        wr16(0xFFFF824CU, t1);
        }
    }
L_00543C: ;
    ITR(0x543CU, 20);
    { /* 00543C 00543c move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_005444: ;
    ITR(0x5444U, 28);
    { /* 005444 005444 move.l src=EA(imm r=0 d=0 v=5456) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x5456U;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00544C: ;
    ITR(0x544CU, 24);
    { /* 00544C 00544c bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_005454: ;
    ITR(0x5454U, 20);
    { /* 005454 005454 rte src=None dst=None */
        RTE();
    }
}

void ei_005456(void)
{
    FN_ENTER(0x5456U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x545EU: goto L_00545E;
        case 0x5466U: goto L_005466;
        case 0x546EU: goto L_00546E;
        case 0x5476U: goto L_005476;
        case 0x547EU: goto L_00547E;
        default: break; } }
L_005456: ;
    ITR(0x5456U, 24);
    { /* 005456 005456 move.w src=EA(absw r=0 d=0 v=5378) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x5378U);
        wr16(0xFFFF8248U, t1);
        }
    }
L_00545E: ;
    ITR(0x545EU, 24);
    { /* 00545E 00545e move.w src=EA(absw r=0 d=0 v=5370) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd16(0x5370U);
        wr16(0xFFFF824CU, t1);
        }
    }
L_005466: ;
    ITR(0x5466U, 20);
    { /* 005466 005466 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_00546E: ;
    ITR(0x546EU, 28);
    { /* 00546E 00546e move.l src=EA(imm r=0 d=0 v=5480) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x5480U;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_005476: ;
    ITR(0x5476U, 24);
    { /* 005476 005476 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00547E: ;
    ITR(0x547EU, 20);
    { /* 00547E 00547e rte src=None dst=None */
        RTE();
    }
}

void ei_005480(void)
{
    FN_ENTER(0x5480U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x5488U: goto L_005488;
        case 0x5490U: goto L_005490;
        case 0x5498U: goto L_005498;
        case 0x54A0U: goto L_0054A0;
        case 0x54A8U: goto L_0054A8;
        default: break; } }
L_005480: ;
    ITR(0x5480U, 24);
    { /* 005480 005480 move.w src=EA(absw r=0 d=0 v=5376) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x5376U);
        wr16(0xFFFF8248U, t1);
        }
    }
L_005488: ;
    ITR(0x5488U, 24);
    { /* 005488 005488 move.w src=EA(absw r=0 d=0 v=536e) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd16(0x536EU);
        wr16(0xFFFF824CU, t1);
        }
    }
L_005490: ;
    ITR(0x5490U, 20);
    { /* 005490 005490 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_005498: ;
    ITR(0x5498U, 28);
    { /* 005498 005498 move.l src=EA(imm r=0 d=0 v=54aa) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x54AAU;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0054A0: ;
    ITR(0x54A0U, 24);
    { /* 0054A0 0054a0 bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0054A8: ;
    ITR(0x54A8U, 20);
    { /* 0054A8 0054a8 rte src=None dst=None */
        RTE();
    }
}

void ei_0054AA(void)
{
    FN_ENTER(0x54AAU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x54B2U: goto L_0054B2;
        case 0x54BAU: goto L_0054BA;
        case 0x54C2U: goto L_0054C2;
        case 0x54CAU: goto L_0054CA;
        case 0x54D2U: goto L_0054D2;
        default: break; } }
L_0054AA: ;
    ITR(0x54AAU, 24);
    { /* 0054AA 0054aa move.w src=EA(absw r=0 d=0 v=5374) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd16(0x5374U);
        wr16(0xFFFF8248U, t1);
        }
    }
L_0054B2: ;
    ITR(0x54B2U, 24);
    { /* 0054B2 0054b2 move.w src=EA(absw r=0 d=0 v=536c) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd16(0x536CU);
        wr16(0xFFFF824CU, t1);
        }
    }
L_0054BA: ;
    ITR(0x54BAU, 20);
    { /* 0054BA 0054ba move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        }
    }
L_0054C2: ;
    ITR(0x54C2U, 28);
    { /* 0054C2 0054c2 move.l src=EA(imm r=0 d=0 v=54d4) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x54D4U;
        wr32(0x120U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0054CA: ;
    ITR(0x54CAU, 24);
    { /* 0054CA 0054ca bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0054D2: ;
    ITR(0x54D2U, 20);
    { /* 0054D2 0054d2 rte src=None dst=None */
        RTE();
    }
}

void ei_0054D4(void)
{
    FN_ENTER(0x54D4U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x54DCU: goto L_0054DC;
        case 0x54E4U: goto L_0054E4;
        default: break; } }
L_0054D4: ;
    ITR(0x54D4U, 20);
    { /* 0054D4 0054d4 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0x1U;
        wr8(0xFFFA21U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0054DC: ;
    ITR(0x54DCU, 24);
    { /* 0054DC 0054dc bclr.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffa0f) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0xFFFA0FU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0054E4: ;
    ITR(0x54E4U, 20);
    { /* 0054E4 0054e4 rte src=None dst=None */
        RTE();
    }
}

void ei_006E3A(void)
{
    FN_ENTER(0x6E3AU);
    host_flop_driver();
    RTS();
}

void ei_01347A(void)
{
    FN_ENTER(0x1347AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1347EU: goto L_01347E;
        case 0x13484U: goto L_013484;
        case 0x13486U: goto L_013486;
        case 0x1348AU: goto L_01348A;
        default: break; } }
L_01347A: ;
    ITR(0x1347AU, 24);
    { /* 01347A 01347a move.l src=EA(absw r=0 d=0 v=110a) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x110AU);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01347E: ;
    ITR(0x1347EU, 32);
    { /* 01347E 01347e move.l src=EA(absw r=0 d=0 v=110e) dst=EA(absw r=0 d=0 v=110a) */
        { uint32_t t1 = rd32(0x110EU);
        wr32(0x110AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_013484: ;
    ITR(0x13484U, 18);
    { /* 013484 013484 bsr src=None dst=None cc=1 */
        CALL(ei_0134AE, 0x13486U);
    }
L_013486: ;
    ITR(0x13486U, 28);
    { /* 013486 013486 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=110a) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x110AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01348A: ;
    ITR(0x1348AU, 16);
    { /* 01348A 01348a rts src=None dst=None */
        RTS();
    }
}

void ei_0134AE(void)
{
    FN_ENTER(0x134AEU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x134B0U: goto L_0134B0;
        case 0x134B2U: goto L_0134B2;
        case 0x134B4U: goto L_0134B4;
        case 0x134B6U: goto L_0134B6;
        case 0x134B8U: goto L_0134B8;
        case 0x134BAU: goto L_0134BA;
        case 0x134BEU: goto L_0134BE;
        case 0x134C0U: goto L_0134C0;
        case 0x134C2U: goto L_0134C2;
        case 0x134C6U: goto L_0134C6;
        case 0x134CAU: goto L_0134CA;
        default: break; } }
L_0134AE: ;
    ITR(0x134AEU, 4);
    { /* 0134AE 0134ae move.l src=EA(an r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        d0 = t1;
        }
    }
L_0134B0: ;
    ITR(0x134B0U, 4);
    { /* 0134B0 0134b0 moveq.l src=EA(imm r=0 d=0 v=fffffff8) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFFFFFFF8U;
    }
L_0134B2: ;
    ITR(0x134B2U, 4);
    { /* 0134B2 0134b2 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0134B4: ;
    ITR(0x134B4U, 8);
    { /* 0134B4 0134b4 tst.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0134B6: ;
    ITR(0x134B6U, 10);
    { /* 0134B6 0134b6 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x134B2U); goto L_0134B2; }
    }
L_0134B8: ;
    ITR(0x134B8U, 4);
    { /* 0134B8 0134b8 movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d0;
    }
L_0134BA: ;
    ITR(0x134BAU, 8);
    { /* 0134BA 0134ba move.w src=EA(imm r=0 d=0 v=a0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xA0U;
        SETW(d0, t1);
        }
    }
L_0134BE: ;
    ITR(0x134BEU, 4);
    { /* 0134BE 0134be sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0134C0: ;
    ITR(0x134C0U, 4);
    { /* 0134C0 0134c0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_0134C2: ;
    ITR(0x134C2U, 12);
    { /* 0134C2 0134c2 move.w src=EA(pcd r=0 d=0 v=13478) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x13478U);
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0134C6: ;
    ITR(0x134C6U, 18);
    { /* 0134C6 0134c6 jsr src=EA(absw r=0 d=0 v=4120) dst=None */
        CALL(ei_004120, 0x134CAU);
    }
L_0134CA: ;
    ITR(0x134CAU, 16);
    { /* 0134CA 0134ca rts src=None dst=None */
        RTS();
    }
}

void ei_0142FC(void)
{
    FN_ENTER(0x142FCU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x14300U: goto L_014300;
        case 0x14302U: goto L_014302;
        case 0x14304U: goto L_014304;
        case 0x14306U: goto L_014306;
        case 0x1430AU: goto L_01430A;
        case 0x1430EU: goto L_01430E;
        default: break; } }
L_0142FC: ;
    ITR(0x142FCU, 16);
    { /* 0142FC 0142fc movea.l src=EA(absw r=0 d=0 v=e1c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE1CU);
    }
L_014300: ;
    ITR(0x14300U, 4);
    { /* 014300 014300 moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x8U;
    }
L_014302: ;
    ITR(0x14302U, 4);
    { /* 014302 014302 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xFU;
    }
L_014304: ;
    ITR(0x14304U, 20);
    { /* 014304 014304 clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_014306: ;
    ITR(0x14306U, 10);
    { /* 014306 014306 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14304U); goto L_014304; }
        }
    }
L_01430A: ;
    ITR(0x1430AU, 10);
    { /* 01430A 01430a dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14302U); goto L_014302; }
        }
    }
L_01430E: ;
    ITR(0x1430EU, 16);
    { /* 01430E 01430e rts src=None dst=None */
        RTS();
    }
}

void ei_014310(void)
{
    FN_ENTER(0x14310U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x14314U: goto L_014314;
        case 0x14318U: goto L_014318;
        case 0x1431CU: goto L_01431C;
        case 0x1431EU: goto L_01431E;
        case 0x14320U: goto L_014320;
        case 0x14322U: goto L_014322;
        case 0x14324U: goto L_014324;
        case 0x14328U: goto L_014328;
        case 0x1432CU: goto L_01432C;
        case 0x14330U: goto L_014330;
        case 0x14334U: goto L_014334;
        case 0x1433AU: goto L_01433A;
        case 0x1433EU: goto L_01433E;
        case 0x14342U: goto L_014342;
        case 0x14344U: goto L_014344;
        case 0x14348U: goto L_014348;
        case 0x1434CU: goto L_01434C;
        case 0x14350U: goto L_014350;
        case 0x14354U: goto L_014354;
        case 0x14358U: goto L_014358;
        case 0x1435CU: goto L_01435C;
        case 0x14360U: goto L_014360;
        case 0x14364U: goto L_014364;
        default: break; } }
L_014310: ;
    ITR(0x14310U, 16);
    { /* 014310 014310 movea.l src=EA(absw r=0 d=0 v=e1c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE1CU);
    }
L_014314: ;
    ITR(0x14314U, 16);
    { /* 014314 014314 movea.l src=EA(absw r=0 d=0 v=110e) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110EU);
    }
L_014318: ;
    ITR(0x14318U, 8);
    { /* 014318 014318 lea.l src=EA(d16 r=1 d=28056 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x6D98U);
    }
L_01431C: ;
    ITR(0x1431CU, 4);
    { /* 01431C 01431c moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x8U;
    }
L_01431E: ;
    ITR(0x1431EU, 4);
    { /* 01431E 01431e moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x7U;
    }
L_014320: ;
    ITR(0x14320U, 20);
    { /* 014320 014320 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_014322: ;
    ITR(0x14322U, 20);
    { /* 014322 014322 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_014324: ;
    ITR(0x14324U, 10);
    { /* 014324 014324 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14320U); goto L_014320; }
        }
    }
L_014328: ;
    ITR(0x14328U, 8);
    { /* 014328 014328 lea.l src=EA(d16 r=1 d=96 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x60U);
    }
L_01432C: ;
    ITR(0x1432CU, 10);
    { /* 01432C 01432c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1431EU); goto L_01431E; }
        }
    }
L_014330: ;
    ITR(0x14330U, 24);
    { /* 014330 014330 move.l src=EA(absw r=0 d=0 v=110a) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0x110AU);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_014334: ;
    ITR(0x14334U, 32);
    { /* 014334 014334 move.l src=EA(absw r=0 d=0 v=110e) dst=EA(absw r=0 d=0 v=110a) */
        { uint32_t t1 = rd32(0x110EU);
        wr32(0x110AU, t1);
        }
    }
L_01433A: ;
    ITR(0x1433AU, 12);
    { /* 01433A 01433a move.w src=EA(absw r=0 d=0 v=410) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x410U);
        SETW(d2, t1);
        }
    }
L_01433E: ;
    ITR(0x1433EU, 8);
    { /* 01433E 01433e addi.w src=EA(imm r=0 d=0 v=29) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x29U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014342: ;
    ITR(0x14342U, 4);
    { /* 014342 014342 moveq.l src=EA(imm r=0 d=0 v=70) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x70U;
    }
L_014344: ;
    ITR(0x14344U, 8);
    { /* 014344 014344 move.w src=EA(imm r=0 d=0 v=ae) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xAEU;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014348: ;
    ITR(0x14348U, 18);
    { /* 014348 014348 bsr src=None dst=None cc=1 */
        CALL(ei_017B7A, 0x1434CU);
    }
L_01434C: ;
    ITR(0x1434CU, 12);
    { /* 01434C 01434c move.w src=EA(absw r=0 d=0 v=410) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x410U);
        SETW(d2, t1);
        }
    }
L_014350: ;
    ITR(0x14350U, 8);
    { /* 014350 014350 addi.w src=EA(imm r=0 d=0 v=2a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x2AU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014354: ;
    ITR(0x14354U, 8);
    { /* 014354 014354 move.w src=EA(imm r=0 d=0 v=e0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xE0U;
        SETW(d0, t1);
        }
    }
L_014358: ;
    ITR(0x14358U, 8);
    { /* 014358 014358 move.w src=EA(imm r=0 d=0 v=ae) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xAEU;
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01435C: ;
    ITR(0x1435CU, 18);
    { /* 01435C 01435c bsr src=None dst=None cc=1 */
        CALL(ei_017B7A, 0x14360U);
    }
L_014360: ;
    ITR(0x14360U, 28);
    { /* 014360 014360 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=110a) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x110AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_014364: ;
    ITR(0x14364U, 16);
    { /* 014364 014364 rts src=None dst=None */
        RTS();
    }
}

void ei_014366(void)
{
    FN_ENTER(0x14366U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1436AU: goto L_01436A;
        case 0x1436CU: goto L_01436C;
        case 0x1436EU: goto L_01436E;
        case 0x14370U: goto L_014370;
        case 0x14374U: goto L_014374;
        case 0x14378U: goto L_014378;
        case 0x1437CU: goto L_01437C;
        case 0x14380U: goto L_014380;
        case 0x14384U: goto L_014384;
        case 0x14388U: goto L_014388;
        case 0x1438CU: goto L_01438C;
        case 0x14390U: goto L_014390;
        case 0x14392U: goto L_014392;
        case 0x14394U: goto L_014394;
        case 0x14398U: goto L_014398;
        case 0x1439AU: goto L_01439A;
        case 0x1439EU: goto L_01439E;
        case 0x143A2U: goto L_0143A2;
        default: break; } }
L_014366: ;
    ITR(0x14366U, 16);
    { /* 014366 014366 movea.l src=EA(absw r=0 d=0 v=e1c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE1CU);
    }
L_01436A: ;
    ITR(0x1436AU, 4);
    { /* 01436A 01436a moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x8U;
    }
L_01436C: ;
    ITR(0x1436CU, 12);
    { /* 01436C 01436c move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01436E: ;
    ITR(0x1436EU, 4);
    { /* 01436E 01436e moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x3U;
        FLAGS_LOGIC(d6, 0xFFFFFFFFU, 0x80000000U);
    }
L_014370: ;
    ITR(0x14370U, 20);
    { /* 014370 014370 andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_014374: ;
    ITR(0x14374U, 16);
    { /* 014374 014374 roxl.w src=None dst=EA(d16 r=0 d=56 v=0) */
        { uint32_t t1 = (a0 + 0x38U);
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_014378: ;
    ITR(0x14378U, 16);
    { /* 014378 014378 roxl.w src=None dst=EA(d16 r=0 d=48 v=0) */
        { uint32_t t1 = (a0 + 0x30U);
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_01437C: ;
    ITR(0x1437CU, 16);
    { /* 01437C 01437c roxl.w src=None dst=EA(d16 r=0 d=40 v=0) */
        { uint32_t t1 = (a0 + 0x28U);
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_014380: ;
    ITR(0x14380U, 16);
    { /* 014380 014380 roxl.w src=None dst=EA(d16 r=0 d=32 v=0) */
        { uint32_t t1 = (a0 + 0x20U);
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_014384: ;
    ITR(0x14384U, 16);
    { /* 014384 014384 roxl.w src=None dst=EA(d16 r=0 d=24 v=0) */
        { uint32_t t1 = (a0 + 0x18U);
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_014388: ;
    ITR(0x14388U, 16);
    { /* 014388 014388 roxl.w src=None dst=EA(d16 r=0 d=16 v=0) */
        { uint32_t t1 = (a0 + 0x10U);
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_01438C: ;
    ITR(0x1438CU, 16);
    { /* 01438C 01438c roxl.w src=None dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = (a0 + 0x8U);
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_014390: ;
    ITR(0x14390U, 12);
    { /* 014390 014390 roxl.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_014392: ;
    ITR(0x14392U, 8);
    { /* 014392 014392 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2U;
    }
L_014394: ;
    ITR(0x14394U, 10);
    { /* 014394 014394 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14370U); goto L_014370; }
        }
    }
L_014398: ;
    ITR(0x14398U, 12);
    { /* 014398 014398 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_01439A: ;
    ITR(0x1439AU, 8);
    { /* 01439A 01439a lea.l src=EA(d16 r=0 d=64 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x40U);
    }
L_01439E: ;
    ITR(0x1439EU, 10);
    { /* 01439E 01439e dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1436CU); goto L_01436C; }
        }
    }
L_0143A2: ;
    ITR(0x143A2U, 16);
    { /* 0143A2 0143a2 rts src=None dst=None */
        RTS();
    }
}

void ei_0143EC(void)
{
    FN_ENTER(0x143ECU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x143F0U: goto L_0143F0;
        case 0x143F4U: goto L_0143F4;
        case 0x143F8U: goto L_0143F8;
        case 0x143FCU: goto L_0143FC;
        case 0x14400U: goto L_014400;
        default: break; } }
L_0143EC: ;
    ITR(0x143ECU, 18);
    { /* 0143EC 0143ec bsr src=None dst=None cc=1 */
        CALL(ei_014366, 0x143F0U);
    }
L_0143F0: ;
    ITR(0x143F0U, 18);
    { /* 0143F0 0143f0 bsr src=None dst=None cc=1 */
        CALL(ei_014402, 0x143F4U);
    }
L_0143F4: ;
    ITR(0x143F4U, 18);
    { /* 0143F4 0143f4 bsr src=None dst=None cc=1 */
        CALL(ei_014366, 0x143F8U);
    }
L_0143F8: ;
    ITR(0x143F8U, 18);
    { /* 0143F8 0143f8 bsr src=None dst=None cc=1 */
        CALL(ei_014402, 0x143FCU);
    }
L_0143FC: ;
    ITR(0x143FCU, 18);
    { /* 0143FC 0143fc bsr src=None dst=None cc=1 */
        CALL(ei_014310, 0x14400U);
    }
L_014400: ;
    ITR(0x14400U, 16);
    { /* 014400 014400 rts src=None dst=None */
        RTS();
    }
}

void ei_014402(void)
{
    FN_ENTER(0x14402U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x14404U: goto L_014404;
        case 0x14408U: goto L_014408;
        case 0x1440CU: goto L_01440C;
        case 0x14410U: goto L_014410;
        case 0x14412U: goto L_014412;
        case 0x14416U: goto L_014416;
        case 0x14418U: goto L_014418;
        case 0x1441AU: goto L_01441A;
        case 0x1441CU: goto L_01441C;
        case 0x1441EU: goto L_01441E;
        case 0x14420U: goto L_014420;
        case 0x14424U: goto L_014424;
        case 0x14426U: goto L_014426;
        case 0x14428U: goto L_014428;
        case 0x1442CU: goto L_01442C;
        case 0x14430U: goto L_014430;
        case 0x14432U: goto L_014432;
        case 0x14436U: goto L_014436;
        case 0x1443AU: goto L_01443A;
        case 0x1443CU: goto L_01443C;
        case 0x14440U: goto L_014440;
        case 0x14444U: goto L_014444;
        case 0x14448U: goto L_014448;
        case 0x1444CU: goto L_01444C;
        case 0x1444EU: goto L_01444E;
        case 0x14450U: goto L_014450;
        case 0x14452U: goto L_014452;
        case 0x14454U: goto L_014454;
        case 0x14456U: goto L_014456;
        case 0x14458U: goto L_014458;
        case 0x1445AU: goto L_01445A;
        case 0x1445EU: goto L_01445E;
        case 0x14460U: goto L_014460;
        case 0x14462U: goto L_014462;
        case 0x14464U: goto L_014464;
        case 0x14468U: goto L_014468;
        case 0x1446AU: goto L_01446A;
        case 0x1446CU: goto L_01446C;
        case 0x1446EU: goto L_01446E;
        case 0x14472U: goto L_014472;
        case 0x14476U: goto L_014476;
        case 0x1447AU: goto L_01447A;
        case 0x1447EU: goto L_01447E;
        case 0x14480U: goto L_014480;
        case 0x14486U: goto L_014486;
        case 0x1448AU: goto L_01448A;
        case 0x1448EU: goto L_01448E;
        case 0x14490U: goto L_014490;
        case 0x14494U: goto L_014494;
        case 0x1449AU: goto L_01449A;
        case 0x1449CU: goto L_01449C;
        case 0x1449EU: goto L_01449E;
        case 0x144A2U: goto L_0144A2;
        case 0x144A6U: goto L_0144A6;
        case 0x144AAU: goto L_0144AA;
        case 0x144AEU: goto L_0144AE;
        case 0x144B2U: goto L_0144B2;
        default: break; } }
L_014402: ;
    ITR(0x14402U, 4);
    { /* 014402 014402 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_014404: ;
    ITR(0x14404U, 12);
    { /* 014404 014404 move.w src=EA(absw r=0 d=0 v=de2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xDE2U);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014408: ;
    ITR(0x14408U, 8);
    { /* 014408 014408 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_014490;
    }
L_01440C: ;
    ITR(0x1440CU, 16);
    { /* 01440C 01440c movea.l src=EA(absw r=0 d=0 v=dd8) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xDD8U);
    }
L_014410: ;
    ITR(0x14410U, 4);
    { /* 014410 014410 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_014412: ;
    ITR(0x14412U, 144);
    { /* 014412 014412 divu.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d0, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d0 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_014416: ;
    ITR(0x14416U, 8);
    { /* 014416 014416 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_014418: ;
    ITR(0x14418U, 4);
    { /* 014418 014418 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0xFU;
    }
L_01441A: ;
    ITR(0x1441AU, 4);
    { /* 01441A 01441a swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_01441C: ;
    ITR(0x1441CU, 4);
    { /* 01441C 01441c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_01441E: ;
    ITR(0x1441EU, 4);
    { /* 01441E 01441e sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_014420: ;
    ITR(0x14420U, 8);
    { /* 014420 014420 move.w src=EA(imm r=0 d=0 v=8000) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x8000U;
        SETW(d3, t1);
        }
    }
L_014424: ;
    ITR(0x14424U, 14);
    { /* 014424 014424 lsr.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), d1 & 63, 16);
        SETW(d3, t1);
        }
    }
L_014426: ;
    ITR(0x14426U, 8);
    { /* 014426 014426 move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_014428: ;
    ITR(0x14428U, 8);
    { /* 014428 014428 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_014480;
    }
L_01442C: ;
    ITR(0x1442CU, 16);
    { /* 01442C 01442c movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_014430: ;
    ITR(0x14430U, 4);
    { /* 014430 014430 ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_014432: ;
    ITR(0x14432U, 12);
    { /* 014432 014432 add.w src=EA(absw r=0 d=0 v=410) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x410U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_014436: ;
    ITR(0x14436U, 8);
    { /* 014436 014436 addi.w src=EA(imm r=0 d=0 v=2b) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2BU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01443A: ;
    ITR(0x1443AU, 12);
    { /* 01443A 01443a asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_01443C: ;
    ITR(0x1443CU, 14);
    { /* 01443C 01443c move.w src=EA(idx r=0 d=2 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U + ((uint32_t)(int32_t)(int16_t)d1)));
        SETW(d6, t1);
        }
    }
L_014440: ;
    ITR(0x14440U, 18);
    { /* 014440 014440 movea.l src=EA(idx r=0 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x4U + ((uint32_t)(int32_t)(int16_t)d1)));
    }
L_014444: ;
    ITR(0x14444U, 16);
    { /* 014444 014444 movea.l src=EA(absw r=0 d=0 v=e1c) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE1CU);
    }
L_014448: ;
    ITR(0x14448U, 8);
    { /* 014448 014448 lea.l src=EA(d16 r=1 d=56 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x38U);
    }
L_01444C: ;
    ITR(0x1444CU, 8);
    { /* 01444C 01444c move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01444E: ;
    ITR(0x1444EU, 4);
    { /* 01444E 01444e and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014450: ;
    ITR(0x14450U, 14);
    { /* 014450 014450 lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_014452: ;
    ITR(0x14452U, 12);
    { /* 014452 014452 or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_014454: ;
    ITR(0x14454U, 8);
    { /* 014454 014454 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_014456: ;
    ITR(0x14456U, 4);
    { /* 014456 014456 and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014458: ;
    ITR(0x14458U, 14);
    { /* 014458 014458 lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_01445A: ;
    ITR(0x1445AU, 16);
    { /* 01445A 01445a or.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a1 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01445E: ;
    ITR(0x1445EU, 8);
    { /* 01445E 01445e move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_014460: ;
    ITR(0x14460U, 4);
    { /* 014460 014460 and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014462: ;
    ITR(0x14462U, 14);
    { /* 014462 014462 lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_014464: ;
    ITR(0x14464U, 16);
    { /* 014464 014464 or.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a1 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_014468: ;
    ITR(0x14468U, 8);
    { /* 014468 014468 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01446A: ;
    ITR(0x1446AU, 4);
    { /* 01446A 01446a and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01446C: ;
    ITR(0x1446CU, 14);
    { /* 01446C 01446c lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_01446E: ;
    ITR(0x1446EU, 16);
    { /* 01446E 01446e or.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a1 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_014472: ;
    ITR(0x14472U, 8);
    { /* 014472 014472 lea.l src=EA(d16 r=1 d=64 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x40U);
    }
L_014476: ;
    ITR(0x14476U, 10);
    { /* 014476 014476 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1444CU); goto L_01444C; }
        }
    }
L_01447A: ;
    ITR(0x1447AU, 16);
    { /* 01447A 01447a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=de2) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xDE2U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01447E: ;
    ITR(0x1447EU, 16);
    { /* 01447E 01447e rts src=None dst=None */
        RTS();
    }
L_014480: ;
    ITR(0x14480U, 16);
    { /* 014480 014480 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=de2) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0xDE2U, t1);
        }
    }
L_014486: ;
    ITR(0x14486U, 16);
    { /* 014486 014486 clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_01448A: ;
    ITR(0x1448AU, 16);
    { /* 01448A 01448a clr.w src=None dst=EA(absw r=0 d=0 v=de0) */
        wr16(0xDE0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01448E: ;
    ITR(0x1448EU, 16);
    { /* 01448E 01448e rts src=None dst=None */
        RTS();
    }
L_014490: ;
    ITR(0x14490U, 16);
    { /* 014490 014490 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=de0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xDE0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014494: ;
    ITR(0x14494U, 16);
    { /* 014494 014494 cmpi.w src=EA(imm r=0 d=0 v=8c) dst=EA(absw r=0 d=0 v=de0) */
        { uint32_t t1 = 0x8CU;
        uint32_t t4 = 0xDE0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01449A: ;
    ITR(0x1449AU, 8);
    { /* 01449A 01449a bcc src=None dst=None cc=12 */
        if (COND_12) goto L_01449E;
    }
L_01449C: ;
    ITR(0x1449CU, 16);
    { /* 01449C 01449c rts src=None dst=None */
        RTS();
    }
L_01449E: ;
    ITR(0x1449EU, 16);
    { /* 01449E 01449e clr.w src=None dst=EA(absw r=0 d=0 v=de0) */
        wr16(0xDE0U, 0);
    }
L_0144A2: ;
    ITR(0x144A2U, 16);
    { /* 0144A2 0144a2 clr.w src=None dst=EA(absw r=0 d=0 v=de2) */
        wr16(0xDE2U, 0);
    }
L_0144A6: ;
    ITR(0x144A6U, 16);
    { /* 0144A6 0144a6 clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_0144AA: ;
    ITR(0x144AAU, 16);
    { /* 0144AA 0144aa clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0144AE: ;
    ITR(0x144AEU, 18);
    { /* 0144AE 0144ae bsr src=None dst=None cc=1 */
        CALL(ei_0142FC, 0x144B2U);
    }
L_0144B2: ;
    ITR(0x144B2U, 16);
    { /* 0144B2 0144b2 rts src=None dst=None */
        RTS();
    }
}

void ei_0171B4(void)
{
    FN_ENTER(0x171B4U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x171B8U: goto L_0171B8;
        case 0x171BAU: goto L_0171BA;
        case 0x171C0U: goto L_0171C0;
        case 0x171C4U: goto L_0171C4;
        case 0x171C8U: goto L_0171C8;
        case 0x171D0U: goto L_0171D0;
        case 0x171D4U: goto L_0171D4;
        case 0x171D6U: goto L_0171D6;
        case 0x171DAU: goto L_0171DA;
        case 0x171DCU: goto L_0171DC;
        case 0x171E2U: goto L_0171E2;
        case 0x171E6U: goto L_0171E6;
        case 0x171ECU: goto L_0171EC;
        case 0x171F2U: goto L_0171F2;
        case 0x171FAU: goto L_0171FA;
        case 0x171FCU: goto L_0171FC;
        case 0x17202U: goto L_017202;
        case 0x17208U: goto L_017208;
        case 0x1720CU: goto L_01720C;
        case 0x17212U: goto L_017212;
        case 0x17216U: goto L_017216;
        case 0x17218U: goto L_017218;
        case 0x1721CU: goto L_01721C;
        case 0x17220U: goto L_017220;
        case 0x17222U: goto L_017222;
        case 0x17224U: goto L_017224;
        case 0x17228U: goto L_017228;
        case 0x1722CU: goto L_01722C;
        case 0x17234U: goto L_017234;
        case 0x1723CU: goto L_01723C;
        case 0x17244U: goto L_017244;
        case 0x1724CU: goto L_01724C;
        case 0x17254U: goto L_017254;
        case 0x1725CU: goto L_01725C;
        case 0x17264U: goto L_017264;
        case 0x1726CU: goto L_01726C;
        case 0x17270U: goto L_017270;
        case 0x17272U: goto L_017272;
        case 0x17278U: goto L_017278;
        case 0x1727CU: goto L_01727C;
        case 0x17280U: goto L_017280;
        case 0x17282U: goto L_017282;
        case 0x17286U: goto L_017286;
        case 0x1728AU: goto L_01728A;
        case 0x1728CU: goto L_01728C;
        case 0x17290U: goto L_017290;
        case 0x17294U: goto L_017294;
        case 0x17298U: goto L_017298;
        case 0x1729AU: goto L_01729A;
        case 0x1729EU: goto L_01729E;
        case 0x172A0U: goto L_0172A0;
        case 0x172A4U: goto L_0172A4;
        case 0x172A6U: goto L_0172A6;
        case 0x172ACU: goto L_0172AC;
        case 0x172AEU: goto L_0172AE;
        case 0x172B2U: goto L_0172B2;
        case 0x172B6U: goto L_0172B6;
        case 0x172BAU: goto L_0172BA;
        case 0x172BEU: goto L_0172BE;
        case 0x172C0U: goto L_0172C0;
        case 0x172C4U: goto L_0172C4;
        case 0x172C8U: goto L_0172C8;
        case 0x172CAU: goto L_0172CA;
        case 0x172CEU: goto L_0172CE;
        default: break; } }
L_0171B4: ;
    ITR(0x171B4U, 12);
    { /* 0171B4 0171b4 tst.w src=None dst=EA(absw r=0 d=0 v=470) */
        { uint32_t t = rd16(0x470U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0171B8: ;
    ITR(0x171B8U, 8);
    { /* 0171B8 0171b8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0171C0;
    }
L_0171BA: ;
    ITR(0x171BAU, 20);
    { /* 0171BA 0171ba clr.w src=None dst=EA(absl r=0 d=0 v=ffff8242) */
        wr16(0xFFFF8242U, 0);
    }
L_0171C0: ;
    ITR(0x171C0U, 12);
    { /* 0171C0 0171c0 tst.w src=None dst=EA(absw r=0 d=0 v=54f0) */
        { uint32_t t = rd16(0x54F0U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0171C4: ;
    ITR(0x171C4U, 8);
    { /* 0171C4 0171c4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01726C;
    }
L_0171C8: ;
    ITR(0x171C8U, 28);
    { /* 0171C8 0171c8 move.l src=EA(imm r=0 d=0 v=5298) dst=EA(absw r=0 d=0 v=120) */
        { uint32_t t1 = 0x5298U;
        wr32(0x120U, t1);
        }
    }
L_0171D0: ;
    ITR(0x171D0U, 12);
    { /* 0171D0 0171d0 tst.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        { extern int host_force_raster; uint32_t t = host_force_raster ? 0 : rd16(0x3B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0171D4: ;
    ITR(0x171D4U, 8);
    { /* 0171D4 0171d4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0171DC;
    }
L_0171D6: ;
    ITR(0x171D6U, 12);
    { /* 0171D6 0171d6 tst.w src=None dst=EA(absw r=0 d=0 v=3da) */
        { uint32_t t = rd16(0x3DAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0171DA: ;
    ITR(0x171DAU, 8);
    { /* 0171DA 0171da bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0171FC;
    }
L_0171DC: ;
    ITR(0x171DCU, 32);
    { /* 0171DC 0171dc move.l src=EA(absw r=0 d=0 v=f84) dst=EA(absw r=0 d=0 v=54ea) */
        { uint32_t t1 = rd32(0xF84U);
        wr32(0x54EAU, t1);
        }
    }
L_0171E2: ;
    ITR(0x171E2U, 16);
    { /* 0171E2 0171e2 movea.l src=EA(absw r=0 d=0 v=f84) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF84U);
    }
L_0171E6: ;
    ITR(0x171E6U, 20);
    { /* 0171E6 0171e6 move.w src=EA(ind r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ffff8242) */
        { uint32_t t1 = rd16(a0);
        wr16(0xFFFF8242U, t1);
        }
    }
L_0171EC: ;
    ITR(0x171ECU, 16);
    { /* 0171EC 0171ec move.w src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=5500) */
        { uint32_t t1 = 0x0U;
        wr16(0x5500U, t1);
        }
    }
L_0171F2: ;
    ITR(0x171F2U, 20);
    { /* 0171F2 0171f2 move.b src=EA(imm r=0 d=0 v=bf) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = 0xBFU;
        wr8(0xFFFA21U, t1);
        }
    }
L_0171FA: ;
    ITR(0x171FAU, 10);
    { /* 0171FA 0171fa bra src=None dst=None cc=0 */
        goto L_017234;
    }
L_0171FC: ;
    ITR(0x171FCU, 16);
    { /* 0171FC 0171fc move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=5500) */
        { uint32_t t1 = 0x1U;
        wr16(0x5500U, t1);
        }
    }
L_017202: ;
    ITR(0x17202U, 32);
    { /* 017202 017202 move.l src=EA(absw r=0 d=0 v=f84) dst=EA(absw r=0 d=0 v=54ea) */
        { uint32_t t1 = rd32(0xF84U);
        wr32(0x54EAU, t1);
        }
    }
L_017208: ;
    ITR(0x17208U, 16);
    { /* 017208 017208 movea.l src=EA(absw r=0 d=0 v=f84) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF84U);
    }
L_01720C: ;
    ITR(0x1720CU, 20);
    { /* 01720C 01720c move.w src=EA(ind r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ffff8242) */
        { uint32_t t1 = rd16(a0);
        wr16(0xFFFF8242U, t1);
        }
    }
L_017212: ;
    ITR(0x17212U, 12);
    { /* 017212 017212 move.w src=EA(absw r=0 d=0 v=36a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x36AU);
        SETW(d0, t1);
        }
    }
L_017216: ;
    ITR(0x17216U, 4);
    { /* 017216 017216 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017218: ;
    ITR(0x17218U, 78);
    { /* 017218 017218 muls.w src=EA(absw r=0 d=0 v=36c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d0 * (int32_t)(int16_t)rd16(0x36CU));
        d0 = t1;
        }
    }
L_01721C: ;
    ITR(0x1721CU, 8);
    { /* 01721C 01721c move.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        SETW(d1, t1);
        }
    }
L_017220: ;
    ITR(0x17220U, 4);
    { /* 017220 017220 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_017222: ;
    ITR(0x17222U, 4);
    { /* 017222 017222 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017224: ;
    ITR(0x17224U, 12);
    { /* 017224 017224 move.b src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=5502) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0x5502U, t1);
        }
    }
L_017228: ;
    ITR(0x17228U, 16);
    { /* 017228 017228 clr.w src=None dst=EA(absw r=0 d=0 v=54ee) */
        wr16(0x54EEU, 0);
    }
L_01722C: ;
    ITR(0x1722CU, 24);
    { /* 01722C 01722c move.b src=EA(absw r=0 d=0 v=36d) dst=EA(absl r=0 d=0 v=fffa21) */
        { uint32_t t1 = rd8(0x36DU);
        wr8(0xFFFA21U, t1);
        }
    }
L_017234: ;
    ITR(0x17234U, 40);
    { /* 017234 017234 move.l src=EA(absw r=0 d=0 v=10be) dst=EA(absl r=0 d=0 v=ffff8244) */
        { uint32_t t1 = rd32(0x10BEU);
        wr32(0xFFFF8244U, t1);
        }
    }
L_01723C: ;
    ITR(0x1723CU, 40);
    { /* 01723C 01723c move.l src=EA(absw r=0 d=0 v=10c2) dst=EA(absl r=0 d=0 v=ffff8248) */
        { uint32_t t1 = rd32(0x10C2U);
        wr32(0xFFFF8248U, t1);
        }
    }
L_017244: ;
    ITR(0x17244U, 40);
    { /* 017244 017244 move.l src=EA(absw r=0 d=0 v=10c6) dst=EA(absl r=0 d=0 v=ffff824c) */
        { uint32_t t1 = rd32(0x10C6U);
        wr32(0xFFFF824CU, t1);
        }
    }
L_01724C: ;
    ITR(0x1724CU, 40);
    { /* 01724C 01724c move.l src=EA(absw r=0 d=0 v=10ca) dst=EA(absl r=0 d=0 v=ffff8250) */
        { uint32_t t1 = rd32(0x10CAU);
        wr32(0xFFFF8250U, t1);
        }
    }
L_017254: ;
    ITR(0x17254U, 40);
    { /* 017254 017254 move.l src=EA(absw r=0 d=0 v=10ce) dst=EA(absl r=0 d=0 v=ffff8254) */
        { uint32_t t1 = rd32(0x10CEU);
        wr32(0xFFFF8254U, t1);
        }
    }
L_01725C: ;
    ITR(0x1725CU, 40);
    { /* 01725C 01725c move.l src=EA(absw r=0 d=0 v=10d2) dst=EA(absl r=0 d=0 v=ffff8258) */
        { uint32_t t1 = rd32(0x10D2U);
        wr32(0xFFFF8258U, t1);
        }
    }
L_017264: ;
    ITR(0x17264U, 40);
    { /* 017264 017264 move.l src=EA(absw r=0 d=0 v=10d6) dst=EA(absl r=0 d=0 v=ffff825c) */
        { uint32_t t1 = rd32(0x10D6U);
        wr32(0xFFFF825CU, t1);
        }
    }
L_01726C: ;
    ITR(0x1726CU, 12);
    { /* 01726C 01726c tst.w src=None dst=EA(absw r=0 d=0 v=474) */
        { uint32_t t = rd16(0x474U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017270: ;
    ITR(0x17270U, 8);
    { /* 017270 017270 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_017278;
    }
L_017272: ;
    { uint32_t h_ = host_snd_tick(); if (h_ == 1u) { RTS(); } if (h_) { call_dynamic(h_); return; } }
    ITR(0x17272U, 20);
    { /* 017272 017272 jsr src=EA(absl r=0 d=0 v=2032c) dst=None */
        CALL(ei_02032C, 0x17278U);
    }
L_017278: ;
    ITR(0x17278U, 24);
    { /* 017278 017278 addq.l src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=f8c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xF8CU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_01727C: ;
    ITR(0x1727CU, 12);
    { /* 01727C 01727c tst.w src=None dst=EA(absw r=0 d=0 v=39e) */
        { uint32_t t = rd16(0x39EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017280: ;
    ITR(0x17280U, 8);
    { /* 017280 017280 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_017286;
    }
L_017282: ;
    ITR(0x17282U, 16);
    { /* 017282 017282 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=39e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x39EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017286: ;
    ITR(0x17286U, 12);
    { /* 017286 017286 tst.w src=None dst=EA(absw r=0 d=0 v=472) */
        { uint32_t t = rd16(0x472U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01728A: ;
    ITR(0x1728AU, 8);
    { /* 01728A 01728a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0172C8;
    }
L_01728C: ;
    ITR(0x1728CU, 12);
    { /* 01728C 01728c tst.w src=None dst=EA(absw r=0 d=0 v=508) */
        { uint32_t t = rd16(0x508U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017290: ;
    ITR(0x17290U, 8);
    { /* 017290 017290 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0172CA;
    }
L_017294: ;
    ITR(0x17294U, 12);
    { /* 017294 017294 tst.w src=None dst=EA(absw r=0 d=0 v=414) */
        { uint32_t t = rd16(0x414U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017298: ;
    ITR(0x17298U, 8);
    { /* 017298 017298 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0172C4;
    }
L_01729A: ;
    ITR(0x1729AU, 12);
    { /* 01729A 01729a tst.w src=None dst=EA(absw r=0 d=0 v=dd4) */
        { uint32_t t = rd16(0xDD4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01729E: ;
    ITR(0x1729EU, 8);
    { /* 01729E 01729e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0172C4;
    }
L_0172A0: ;
    ITR(0x172A0U, 12);
    { /* 0172A0 0172a0 tst.w src=None dst=EA(absw r=0 d=0 v=3ea) */
        { uint32_t t = rd16(0x3EAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0172A4: ;
    ITR(0x172A4U, 8);
    { /* 0172A4 0172a4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0172C4;
    }
L_0172A6: ;
    ITR(0x172A6U, 16);
    { /* 0172A6 0172a6 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3e2) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3E2U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0172AC: ;
    ITR(0x172ACU, 8);
    { /* 0172AC 0172ac bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0172BA;
    }
L_0172AE: ;
    ITR(0x172AEU, 16);
    { /* 0172AE 0172ae movea.l src=EA(absw r=0 d=0 v=f54) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF54U);
    }
L_0172B2: ;
    ITR(0x172B2U, 18);
    { /* 0172B2 0172b2 bsr src=None dst=None cc=1 */
        CALL(ei_017694, 0x172B6U);
    }
L_0172B6: ;
    ITR(0x172B6U, 18);
    { /* 0172B6 0172b6 bsr src=None dst=None cc=1 */
        CALL(ei_0172D0, 0x172BAU);
    }
L_0172BA: ;
    ITR(0x172BAU, 16);
    { /* 0172BA 0172ba subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3e2) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3E2U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0172BE: ;
    ITR(0x172BEU, 8);
    { /* 0172BE 0172be bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0172C4;
    }
L_0172C0: ;
    ITR(0x172C0U, 16);
    { /* 0172C0 0172c0 clr.w src=None dst=EA(absw r=0 d=0 v=3e2) */
        wr16(0x3E2U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0172C4: ;
    ITR(0x172C4U, 18);
    { /* 0172C4 0172c4 bsr src=None dst=None cc=1 */
        CALL(ei_0173A0, 0x172C8U);
    }
L_0172C8: ;
    ITR(0x172C8U, 16);
    { /* 0172C8 0172c8 rts src=None dst=None */
        RTS();
    }
L_0172CA: ;
    ITR(0x172CAU, 18);
    { /* 0172CA 0172ca jsr src=EA(pcd r=0 d=0 v=143ec) dst=None */
        CALL(ei_0143EC, 0x172CEU);
    }
L_0172CE: ;
    ITR(0x172CEU, 10);
    { /* 0172CE 0172ce bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x172C8U); goto L_0172C8; }
    }
}

void ei_0172D0(void)
{
    FN_ENTER(0x172D0U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x172D4U: goto L_0172D4;
        case 0x172D8U: goto L_0172D8;
        case 0x172DCU: goto L_0172DC;
        case 0x172DEU: goto L_0172DE;
        case 0x172E2U: goto L_0172E2;
        case 0x172E4U: goto L_0172E4;
        case 0x172E6U: goto L_0172E6;
        case 0x172EAU: goto L_0172EA;
        case 0x172ECU: goto L_0172EC;
        case 0x172EEU: goto L_0172EE;
        case 0x172F2U: goto L_0172F2;
        case 0x172F4U: goto L_0172F4;
        case 0x172F6U: goto L_0172F6;
        case 0x172F8U: goto L_0172F8;
        case 0x172FAU: goto L_0172FA;
        case 0x172FEU: goto L_0172FE;
        case 0x17304U: goto L_017304;
        case 0x17306U: goto L_017306;
        case 0x1730AU: goto L_01730A;
        case 0x1730EU: goto L_01730E;
        case 0x17312U: goto L_017312;
        case 0x17314U: goto L_017314;
        case 0x17316U: goto L_017316;
        case 0x17318U: goto L_017318;
        case 0x1731AU: goto L_01731A;
        case 0x1731EU: goto L_01731E;
        case 0x17320U: goto L_017320;
        case 0x17322U: goto L_017322;
        case 0x17324U: goto L_017324;
        case 0x17326U: goto L_017326;
        case 0x1732AU: goto L_01732A;
        case 0x1732CU: goto L_01732C;
        case 0x1732EU: goto L_01732E;
        case 0x17330U: goto L_017330;
        case 0x17332U: goto L_017332;
        case 0x17336U: goto L_017336;
        case 0x17338U: goto L_017338;
        case 0x1733AU: goto L_01733A;
        case 0x1733CU: goto L_01733C;
        case 0x1733EU: goto L_01733E;
        case 0x17342U: goto L_017342;
        case 0x17344U: goto L_017344;
        case 0x17346U: goto L_017346;
        case 0x17348U: goto L_017348;
        case 0x1734AU: goto L_01734A;
        case 0x1734EU: goto L_01734E;
        case 0x17350U: goto L_017350;
        case 0x17352U: goto L_017352;
        case 0x17354U: goto L_017354;
        case 0x17356U: goto L_017356;
        case 0x1735AU: goto L_01735A;
        case 0x1735CU: goto L_01735C;
        case 0x1735EU: goto L_01735E;
        case 0x17360U: goto L_017360;
        case 0x17362U: goto L_017362;
        case 0x17366U: goto L_017366;
        case 0x1736AU: goto L_01736A;
        case 0x1736CU: goto L_01736C;
        case 0x17370U: goto L_017370;
        case 0x17376U: goto L_017376;
        case 0x1737AU: goto L_01737A;
        case 0x1737EU: goto L_01737E;
        case 0x17380U: goto L_017380;
        case 0x17384U: goto L_017384;
        case 0x1738AU: goto L_01738A;
        case 0x1738CU: goto L_01738C;
        case 0x1738EU: goto L_01738E;
        case 0x17392U: goto L_017392;
        case 0x17396U: goto L_017396;
        case 0x1739AU: goto L_01739A;
        case 0x1739EU: goto L_01739E;
        default: break; } }
L_0172D0: ;
    ITR(0x172D0U, 12);
    { /* 0172D0 0172d0 move.w src=EA(absw r=0 d=0 v=de2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xDE2U);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0172D4: ;
    ITR(0x172D4U, 8);
    { /* 0172D4 0172d4 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_017380;
    }
L_0172D8: ;
    ITR(0x172D8U, 16);
    { /* 0172D8 0172d8 movea.l src=EA(absw r=0 d=0 v=dd8) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xDD8U);
    }
L_0172DC: ;
    ITR(0x172DCU, 4);
    { /* 0172DC 0172dc move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_0172DE: ;
    ITR(0x172DEU, 8);
    { /* 0172DE 0172de andi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0172E2: ;
    ITR(0x172E2U, 12);
    { /* 0172E2 0172e2 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_0172E4: ;
    ITR(0x172E4U, 8);
    { /* 0172E4 0172e4 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_0172E6: ;
    ITR(0x172E6U, 8);
    { /* 0172E6 0172e6 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0172EA: ;
    ITR(0x172EAU, 4);
    { /* 0172EA 0172ea moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x7U;
    }
L_0172EC: ;
    ITR(0x172ECU, 4);
    { /* 0172EC 0172ec sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0172EE: ;
    ITR(0x172EEU, 8);
    { /* 0172EE 0172ee move.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        SETW(d3, t1);
        }
    }
L_0172F2: ;
    ITR(0x172F2U, 14);
    { /* 0172F2 0172f2 lsr.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), d1 & 63, 16);
        SETW(d3, t1);
        }
    }
L_0172F4: ;
    ITR(0x172F4U, 8);
    { /* 0172F4 0172f4 move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d1, t1);
        }
    }
L_0172F6: ;
    ITR(0x172F6U, 4);
    { /* 0172F6 0172f6 ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_0172F8: ;
    ITR(0x172F8U, 12);
    { /* 0172F8 0172f8 lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_0172FA: ;
    ITR(0x172FAU, 8);
    { /* 0172FA 0172fa bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01736C;
    }
L_0172FE: ;
    ITR(0x172FEU, 12);
    { /* 0172FE 0172fe lea.l src=EA(absl r=0 d=0 v=1f3e4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1F3E4U;
    }
L_017304: ;
    ITR(0x17304U, 8);
    { /* 017304 017304 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d1 & 0xFFFF));
    }
L_017306: ;
    ITR(0x17306U, 16);
    { /* 017306 017306 movea.l src=EA(absw r=0 d=0 v=f54) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF54U);
    }
L_01730A: ;
    ITR(0x1730AU, 8);
    { /* 01730A 01730a lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_01730E: ;
    ITR(0x1730EU, 8);
    { /* 01730E 01730e lea.l src=EA(d16 r=1 d=38 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x26U);
    }
L_017312: ;
    ITR(0x17312U, 8);
    { /* 017312 017312 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_017314: ;
    ITR(0x17314U, 4);
    { /* 017314 017314 and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017316: ;
    ITR(0x17316U, 14);
    { /* 017316 017316 lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_017318: ;
    ITR(0x17318U, 12);
    { /* 017318 017318 or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01731A: ;
    ITR(0x1731AU, 8);
    { /* 01731A 01731a lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_01731E: ;
    ITR(0x1731EU, 8);
    { /* 01731E 01731e move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_017320: ;
    ITR(0x17320U, 4);
    { /* 017320 017320 and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017322: ;
    ITR(0x17322U, 14);
    { /* 017322 017322 lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_017324: ;
    ITR(0x17324U, 12);
    { /* 017324 017324 or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017326: ;
    ITR(0x17326U, 8);
    { /* 017326 017326 lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_01732A: ;
    ITR(0x1732AU, 8);
    { /* 01732A 01732a move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_01732C: ;
    ITR(0x1732CU, 4);
    { /* 01732C 01732c and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01732E: ;
    ITR(0x1732EU, 14);
    { /* 01732E 01732e lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_017330: ;
    ITR(0x17330U, 12);
    { /* 017330 017330 or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017332: ;
    ITR(0x17332U, 8);
    { /* 017332 017332 lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_017336: ;
    ITR(0x17336U, 8);
    { /* 017336 017336 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_017338: ;
    ITR(0x17338U, 4);
    { /* 017338 017338 and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01733A: ;
    ITR(0x1733AU, 14);
    { /* 01733A 01733a lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_01733C: ;
    ITR(0x1733CU, 12);
    { /* 01733C 01733c or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01733E: ;
    ITR(0x1733EU, 8);
    { /* 01733E 01733e lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_017342: ;
    ITR(0x17342U, 8);
    { /* 017342 017342 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_017344: ;
    ITR(0x17344U, 4);
    { /* 017344 017344 and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017346: ;
    ITR(0x17346U, 14);
    { /* 017346 017346 lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_017348: ;
    ITR(0x17348U, 12);
    { /* 017348 017348 or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01734A: ;
    ITR(0x1734AU, 8);
    { /* 01734A 01734a lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_01734E: ;
    ITR(0x1734EU, 8);
    { /* 01734E 01734e move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_017350: ;
    ITR(0x17350U, 4);
    { /* 017350 017350 and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017352: ;
    ITR(0x17352U, 14);
    { /* 017352 017352 lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_017354: ;
    ITR(0x17354U, 12);
    { /* 017354 017354 or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017356: ;
    ITR(0x17356U, 8);
    { /* 017356 017356 lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_01735A: ;
    ITR(0x1735AU, 8);
    { /* 01735A 01735a move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_01735C: ;
    ITR(0x1735CU, 4);
    { /* 01735C 01735c and.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01735E: ;
    ITR(0x1735EU, 14);
    { /* 01735E 01735e lsr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_017360: ;
    ITR(0x17360U, 12);
    { /* 017360 017360 or.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017362: ;
    ITR(0x17362U, 8);
    { /* 017362 017362 lea.l src=EA(d16 r=1 d=40 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x28U);
    }
L_017366: ;
    ITR(0x17366U, 16);
    { /* 017366 017366 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=de2) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xDE2U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01736A: ;
    ITR(0x1736AU, 16);
    { /* 01736A 01736a rts src=None dst=None */
        RTS();
    }
L_01736C: ;
    ITR(0x1736CU, 16);
    { /* 01736C 01736c clr.w src=None dst=EA(absw r=0 d=0 v=de0) */
        wr16(0xDE0U, 0);
    }
L_017370: ;
    ITR(0x17370U, 16);
    { /* 017370 017370 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=de2) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0xDE2U, t1);
        }
    }
L_017376: ;
    ITR(0x17376U, 16);
    { /* 017376 017376 clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_01737A: ;
    ITR(0x1737AU, 16);
    { /* 01737A 01737a clr.w src=None dst=EA(absw r=0 d=0 v=3b4) */
        wr16(0x3B4U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01737E: ;
    ITR(0x1737EU, 16);
    { /* 01737E 01737e rts src=None dst=None */
        RTS();
    }
L_017380: ;
    ITR(0x17380U, 16);
    { /* 017380 017380 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=de0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xDE0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017384: ;
    ITR(0x17384U, 16);
    { /* 017384 017384 cmpi.w src=EA(imm r=0 d=0 v=148) dst=EA(absw r=0 d=0 v=de0) */
        { uint32_t t1 = 0x148U;
        uint32_t t4 = 0xDE0U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01738A: ;
    ITR(0x1738AU, 8);
    { /* 01738A 01738a bcc src=None dst=None cc=12 */
        if (COND_12) goto L_01738E;
    }
L_01738C: ;
    ITR(0x1738CU, 16);
    { /* 01738C 01738c rts src=None dst=None */
        RTS();
    }
L_01738E: ;
    ITR(0x1738EU, 16);
    { /* 01738E 01738e clr.w src=None dst=EA(absw r=0 d=0 v=de0) */
        wr16(0xDE0U, 0);
    }
L_017392: ;
    ITR(0x17392U, 16);
    { /* 017392 017392 clr.w src=None dst=EA(absw r=0 d=0 v=de2) */
        wr16(0xDE2U, 0);
    }
L_017396: ;
    ITR(0x17396U, 16);
    { /* 017396 017396 clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_01739A: ;
    ITR(0x1739AU, 16);
    { /* 01739A 01739a clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01739E: ;
    ITR(0x1739EU, 16);
    { /* 01739E 01739e rts src=None dst=None */
        RTS();
    }
}

void ei_0173A0(void)
{
    FN_ENTER(0x173A0U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x173A4U: goto L_0173A4;
        case 0x173A8U: goto L_0173A8;
        case 0x173ACU: goto L_0173AC;
        case 0x173AEU: goto L_0173AE;
        case 0x173B0U: goto L_0173B0;
        case 0x173B4U: goto L_0173B4;
        case 0x173B8U: goto L_0173B8;
        case 0x173BCU: goto L_0173BC;
        case 0x173C0U: goto L_0173C0;
        case 0x173C4U: goto L_0173C4;
        case 0x173C8U: goto L_0173C8;
        case 0x173CCU: goto L_0173CC;
        case 0x173D0U: goto L_0173D0;
        case 0x173D4U: goto L_0173D4;
        case 0x173D8U: goto L_0173D8;
        case 0x173DCU: goto L_0173DC;
        case 0x173E0U: goto L_0173E0;
        case 0x173E4U: goto L_0173E4;
        case 0x173E8U: goto L_0173E8;
        case 0x173ECU: goto L_0173EC;
        case 0x173F0U: goto L_0173F0;
        case 0x173F4U: goto L_0173F4;
        case 0x173F8U: goto L_0173F8;
        case 0x173FCU: goto L_0173FC;
        case 0x17400U: goto L_017400;
        case 0x17404U: goto L_017404;
        default: break; } }
L_0173A0: ;
    ITR(0x173A0U, 16);
    { /* 0173A0 0173a0 movea.l src=EA(absw r=0 d=0 v=110e) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110EU);
    }
L_0173A4: ;
    ITR(0x173A4U, 8);
    { /* 0173A4 0173a4 lea.l src=EA(d16 r=0 d=30722 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x7802U);
    }
L_0173A8: ;
    ITR(0x173A8U, 16);
    { /* 0173A8 0173a8 movea.l src=EA(absw r=0 d=0 v=f54) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF54U);
    }
L_0173AC: ;
    ITR(0x173ACU, 4);
    { /* 0173AC 0173ac moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x7U;
    }
L_0173AE: ;
    ITR(0x173AEU, 12);
    { /* 0173AE 0173ae move.w src=EA(post r=1 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(a0, t1);
        }
    }
L_0173B0: ;
    ITR(0x173B0U, 16);
    { /* 0173B0 0173b0 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=8 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x8U), t1);
        }
    }
L_0173B4: ;
    ITR(0x173B4U, 16);
    { /* 0173B4 0173b4 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=16 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x10U), t1);
        }
    }
L_0173B8: ;
    ITR(0x173B8U, 16);
    { /* 0173B8 0173b8 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=24 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x18U), t1);
        }
    }
L_0173BC: ;
    ITR(0x173BCU, 16);
    { /* 0173BC 0173bc move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=32 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x20U), t1);
        }
    }
L_0173C0: ;
    ITR(0x173C0U, 16);
    { /* 0173C0 0173c0 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=40 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x28U), t1);
        }
    }
L_0173C4: ;
    ITR(0x173C4U, 16);
    { /* 0173C4 0173c4 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=48 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x30U), t1);
        }
    }
L_0173C8: ;
    ITR(0x173C8U, 16);
    { /* 0173C8 0173c8 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=56 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x38U), t1);
        }
    }
L_0173CC: ;
    ITR(0x173CCU, 16);
    { /* 0173CC 0173cc move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=64 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x40U), t1);
        }
    }
L_0173D0: ;
    ITR(0x173D0U, 16);
    { /* 0173D0 0173d0 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=72 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x48U), t1);
        }
    }
L_0173D4: ;
    ITR(0x173D4U, 16);
    { /* 0173D4 0173d4 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=80 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x50U), t1);
        }
    }
L_0173D8: ;
    ITR(0x173D8U, 16);
    { /* 0173D8 0173d8 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=88 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x58U), t1);
        }
    }
L_0173DC: ;
    ITR(0x173DCU, 16);
    { /* 0173DC 0173dc move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=96 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x60U), t1);
        }
    }
L_0173E0: ;
    ITR(0x173E0U, 16);
    { /* 0173E0 0173e0 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=104 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x68U), t1);
        }
    }
L_0173E4: ;
    ITR(0x173E4U, 16);
    { /* 0173E4 0173e4 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=112 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x70U), t1);
        }
    }
L_0173E8: ;
    ITR(0x173E8U, 16);
    { /* 0173E8 0173e8 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=120 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x78U), t1);
        }
    }
L_0173EC: ;
    ITR(0x173ECU, 16);
    { /* 0173EC 0173ec move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=128 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x80U), t1);
        }
    }
L_0173F0: ;
    ITR(0x173F0U, 16);
    { /* 0173F0 0173f0 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=136 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x88U), t1);
        }
    }
L_0173F4: ;
    ITR(0x173F4U, 16);
    { /* 0173F4 0173f4 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=144 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x90U), t1);
        }
    }
L_0173F8: ;
    ITR(0x173F8U, 16);
    { /* 0173F8 0173f8 move.w src=EA(post r=1 d=0 v=0) dst=EA(d16 r=0 d=152 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a0 + 0x98U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0173FC: ;
    ITR(0x173FCU, 8);
    { /* 0173FC 0173fc lea.l src=EA(d16 r=0 d=160 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xA0U);
    }
L_017400: ;
    ITR(0x17400U, 10);
    { /* 017400 017400 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x173AEU); goto L_0173AE; }
        }
    }
L_017404: ;
    ITR(0x17404U, 16);
    { /* 017404 017404 rts src=None dst=None */
        RTS();
    }
}

void ei_017694(void)
{
    FN_ENTER(0x17694U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x17698U: goto L_017698;
        case 0x1769AU: goto L_01769A;
        case 0x1769EU: goto L_01769E;
        case 0x176A0U: goto L_0176A0;
        case 0x176A2U: goto L_0176A2;
        case 0x176A4U: goto L_0176A4;
        case 0x176A6U: goto L_0176A6;
        case 0x176A8U: goto L_0176A8;
        case 0x176AAU: goto L_0176AA;
        case 0x176ACU: goto L_0176AC;
        case 0x176AEU: goto L_0176AE;
        case 0x176B0U: goto L_0176B0;
        case 0x176B2U: goto L_0176B2;
        case 0x176B4U: goto L_0176B4;
        case 0x176B6U: goto L_0176B6;
        case 0x176B8U: goto L_0176B8;
        case 0x176BAU: goto L_0176BA;
        case 0x176BCU: goto L_0176BC;
        case 0x176BEU: goto L_0176BE;
        case 0x176C0U: goto L_0176C0;
        case 0x176C2U: goto L_0176C2;
        case 0x176C4U: goto L_0176C4;
        case 0x176C6U: goto L_0176C6;
        case 0x176CAU: goto L_0176CA;
        default: break; } }
L_017694: ;
    ITR(0x17694U, 8);
    { /* 017694 017694 lea.l src=EA(d16 r=0 d=320 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x140U);
    }
L_017698: ;
    ITR(0x17698U, 4);
    { /* 017698 017698 moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x6U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01769A: ;
    ITR(0x1769AU, 20);
    { /* 01769A 01769a andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_01769E: ;
    ITR(0x1769EU, 14);
    { /* 01769E 01769e roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176A0: ;
    ITR(0x176A0U, 14);
    { /* 0176A0 0176a0 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176A2: ;
    ITR(0x176A2U, 14);
    { /* 0176A2 0176a2 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176A4: ;
    ITR(0x176A4U, 14);
    { /* 0176A4 0176a4 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176A6: ;
    ITR(0x176A6U, 14);
    { /* 0176A6 0176a6 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176A8: ;
    ITR(0x176A8U, 14);
    { /* 0176A8 0176a8 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176AA: ;
    ITR(0x176AAU, 14);
    { /* 0176AA 0176aa roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176AC: ;
    ITR(0x176ACU, 14);
    { /* 0176AC 0176ac roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176AE: ;
    ITR(0x176AEU, 14);
    { /* 0176AE 0176ae roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176B0: ;
    ITR(0x176B0U, 14);
    { /* 0176B0 0176b0 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176B2: ;
    ITR(0x176B2U, 14);
    { /* 0176B2 0176b2 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176B4: ;
    ITR(0x176B4U, 14);
    { /* 0176B4 0176b4 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176B6: ;
    ITR(0x176B6U, 14);
    { /* 0176B6 0176b6 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176B8: ;
    ITR(0x176B8U, 14);
    { /* 0176B8 0176b8 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176BA: ;
    ITR(0x176BAU, 14);
    { /* 0176BA 0176ba roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176BC: ;
    ITR(0x176BCU, 14);
    { /* 0176BC 0176bc roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176BE: ;
    ITR(0x176BEU, 14);
    { /* 0176BE 0176be roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176C0: ;
    ITR(0x176C0U, 14);
    { /* 0176C0 0176c0 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176C2: ;
    ITR(0x176C2U, 14);
    { /* 0176C2 0176c2 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176C4: ;
    ITR(0x176C4U, 14);
    { /* 0176C4 0176c4 roxl.w src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 2;
        { uint32_t t1 = a0;
        wr16(t1, shift_op(2, 1, rd16(t1), 1, 16)); }
    }
L_0176C6: ;
    ITR(0x176C6U, 10);
    { /* 0176C6 0176c6 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1769AU); goto L_01769A; }
        }
    }
L_0176CA: ;
    ITR(0x176CAU, 16);
    { /* 0176CA 0176ca rts src=None dst=None */
        RTS();
    }
}

void ei_017B7A(void)
{
    FN_ENTER(0x17B7AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x17B78U: goto L_017B78;
        case 0x17B7CU: goto L_017B7C;
        case 0x17B80U: goto L_017B80;
        case 0x17B82U: goto L_017B82;
        case 0x17B86U: goto L_017B86;
        case 0x17B88U: goto L_017B88;
        case 0x17B8CU: goto L_017B8C;
        case 0x17B8EU: goto L_017B8E;
        case 0x17B92U: goto L_017B92;
        case 0x17B94U: goto L_017B94;
        case 0x17B96U: goto L_017B96;
        case 0x17B9AU: goto L_017B9A;
        case 0x17B9EU: goto L_017B9E;
        case 0x17BA2U: goto L_017BA2;
        case 0x17BA6U: goto L_017BA6;
        case 0x17BA8U: goto L_017BA8;
        case 0x17BACU: goto L_017BAC;
        case 0x17BAEU: goto L_017BAE;
        case 0x17BB0U: goto L_017BB0;
        case 0x17BB4U: goto L_017BB4;
        case 0x17BB6U: goto L_017BB6;
        case 0x17BB8U: goto L_017BB8;
        case 0x17BBAU: goto L_017BBA;
        case 0x17BBCU: goto L_017BBC;
        case 0x17BC0U: goto L_017BC0;
        case 0x17BC2U: goto L_017BC2;
        case 0x17BC4U: goto L_017BC4;
        case 0x17BC8U: goto L_017BC8;
        case 0x17BCCU: goto L_017BCC;
        case 0x17BD0U: goto L_017BD0;
        case 0x17BD6U: goto L_017BD6;
        case 0x17BD8U: goto L_017BD8;
        case 0x17BDAU: goto L_017BDA;
        case 0x17BDCU: goto L_017BDC;
        case 0x17BDEU: goto L_017BDE;
        case 0x17BE0U: goto L_017BE0;
        case 0x17BE2U: goto L_017BE2;
        case 0x17BE4U: goto L_017BE4;
        case 0x17BE6U: goto L_017BE6;
        case 0x17BE8U: goto L_017BE8;
        case 0x17BEAU: goto L_017BEA;
        case 0x17BECU: goto L_017BEC;
        case 0x17BEEU: goto L_017BEE;
        case 0x17BF0U: goto L_017BF0;
        case 0x17BF4U: goto L_017BF4;
        case 0x17BF6U: goto L_017BF6;
        case 0x17BF8U: goto L_017BF8;
        case 0x17BFAU: goto L_017BFA;
        case 0x17BFCU: goto L_017BFC;
        case 0x17C00U: goto L_017C00;
        case 0x17C04U: goto L_017C04;
        case 0x17C06U: goto L_017C06;
        case 0x17C08U: goto L_017C08;
        case 0x17C0AU: goto L_017C0A;
        case 0x17C0CU: goto L_017C0C;
        case 0x17C0EU: goto L_017C0E;
        case 0x17C10U: goto L_017C10;
        case 0x17C12U: goto L_017C12;
        case 0x17C14U: goto L_017C14;
        case 0x17C16U: goto L_017C16;
        case 0x17C18U: goto L_017C18;
        case 0x17C1AU: goto L_017C1A;
        case 0x17C1CU: goto L_017C1C;
        case 0x17C1EU: goto L_017C1E;
        case 0x17C20U: goto L_017C20;
        case 0x17C22U: goto L_017C22;
        case 0x17C24U: goto L_017C24;
        case 0x17C26U: goto L_017C26;
        case 0x17C28U: goto L_017C28;
        case 0x17C2AU: goto L_017C2A;
        case 0x17C2CU: goto L_017C2C;
        case 0x17C2EU: goto L_017C2E;
        case 0x17C30U: goto L_017C30;
        case 0x17C32U: goto L_017C32;
        case 0x17C34U: goto L_017C34;
        case 0x17C36U: goto L_017C36;
        case 0x17C38U: goto L_017C38;
        case 0x17C3AU: goto L_017C3A;
        case 0x17C3CU: goto L_017C3C;
        case 0x17C3EU: goto L_017C3E;
        case 0x17C40U: goto L_017C40;
        case 0x17C42U: goto L_017C42;
        case 0x17C44U: goto L_017C44;
        case 0x17C46U: goto L_017C46;
        case 0x17C48U: goto L_017C48;
        case 0x17C4AU: goto L_017C4A;
        case 0x17C4EU: goto L_017C4E;
        case 0x17C50U: goto L_017C50;
        case 0x17C54U: goto L_017C54;
        case 0x17C56U: goto L_017C56;
        case 0x17C5AU: goto L_017C5A;
        case 0x17C5CU: goto L_017C5C;
        case 0x17C5EU: goto L_017C5E;
        case 0x17C62U: goto L_017C62;
        case 0x17C64U: goto L_017C64;
        case 0x17C66U: goto L_017C66;
        case 0x17C68U: goto L_017C68;
        case 0x17C6AU: goto L_017C6A;
        case 0x17C6EU: goto L_017C6E;
        case 0x17C70U: goto L_017C70;
        case 0x17C72U: goto L_017C72;
        case 0x17C76U: goto L_017C76;
        case 0x17C7AU: goto L_017C7A;
        case 0x17C7EU: goto L_017C7E;
        case 0x17C84U: goto L_017C84;
        case 0x17C86U: goto L_017C86;
        case 0x17C88U: goto L_017C88;
        case 0x17C8AU: goto L_017C8A;
        case 0x17C8CU: goto L_017C8C;
        case 0x17C8EU: goto L_017C8E;
        case 0x17C92U: goto L_017C92;
        case 0x17C94U: goto L_017C94;
        case 0x17C96U: goto L_017C96;
        case 0x17C98U: goto L_017C98;
        case 0x17C9AU: goto L_017C9A;
        case 0x17C9CU: goto L_017C9C;
        case 0x17C9EU: goto L_017C9E;
        case 0x17CA0U: goto L_017CA0;
        case 0x17CA4U: goto L_017CA4;
        case 0x17CA6U: goto L_017CA6;
        case 0x17CA8U: goto L_017CA8;
        case 0x17CAAU: goto L_017CAA;
        case 0x17CACU: goto L_017CAC;
        case 0x17CB0U: goto L_017CB0;
        case 0x17CB4U: goto L_017CB4;
        case 0x17CB6U: goto L_017CB6;
        case 0x17CB8U: goto L_017CB8;
        case 0x17CBAU: goto L_017CBA;
        case 0x17CBCU: goto L_017CBC;
        case 0x17CBEU: goto L_017CBE;
        case 0x17CC0U: goto L_017CC0;
        case 0x17CC2U: goto L_017CC2;
        case 0x17CC4U: goto L_017CC4;
        case 0x17CC6U: goto L_017CC6;
        case 0x17CC8U: goto L_017CC8;
        case 0x17CCAU: goto L_017CCA;
        case 0x17CCCU: goto L_017CCC;
        case 0x17CCEU: goto L_017CCE;
        case 0x17CD0U: goto L_017CD0;
        case 0x17CD2U: goto L_017CD2;
        case 0x17CD4U: goto L_017CD4;
        case 0x17CD6U: goto L_017CD6;
        case 0x17CD8U: goto L_017CD8;
        case 0x17CDAU: goto L_017CDA;
        case 0x17CDCU: goto L_017CDC;
        case 0x17CDEU: goto L_017CDE;
        case 0x17CE0U: goto L_017CE0;
        case 0x17CE2U: goto L_017CE2;
        case 0x17CE6U: goto L_017CE6;
        case 0x17CE8U: goto L_017CE8;
        case 0x17CECU: goto L_017CEC;
        case 0x17CEEU: goto L_017CEE;
        case 0x17CF2U: goto L_017CF2;
        case 0x17CF4U: goto L_017CF4;
        case 0x17CF6U: goto L_017CF6;
        case 0x17CFAU: goto L_017CFA;
        case 0x17CFCU: goto L_017CFC;
        case 0x17CFEU: goto L_017CFE;
        case 0x17D00U: goto L_017D00;
        case 0x17D02U: goto L_017D02;
        case 0x17D06U: goto L_017D06;
        case 0x17D08U: goto L_017D08;
        case 0x17D0AU: goto L_017D0A;
        case 0x17D0EU: goto L_017D0E;
        case 0x17D12U: goto L_017D12;
        case 0x17D16U: goto L_017D16;
        case 0x17D1CU: goto L_017D1C;
        case 0x17D1EU: goto L_017D1E;
        case 0x17D20U: goto L_017D20;
        case 0x17D22U: goto L_017D22;
        case 0x17D24U: goto L_017D24;
        case 0x17D26U: goto L_017D26;
        case 0x17D2AU: goto L_017D2A;
        case 0x17D2CU: goto L_017D2C;
        case 0x17D2EU: goto L_017D2E;
        case 0x17D30U: goto L_017D30;
        case 0x17D32U: goto L_017D32;
        case 0x17D34U: goto L_017D34;
        case 0x17D36U: goto L_017D36;
        case 0x17D38U: goto L_017D38;
        case 0x17D3CU: goto L_017D3C;
        case 0x17D3EU: goto L_017D3E;
        case 0x17D40U: goto L_017D40;
        case 0x17D42U: goto L_017D42;
        case 0x17D44U: goto L_017D44;
        case 0x17D48U: goto L_017D48;
        case 0x17D4CU: goto L_017D4C;
        case 0x17D4EU: goto L_017D4E;
        case 0x17D50U: goto L_017D50;
        case 0x17D52U: goto L_017D52;
        case 0x17D54U: goto L_017D54;
        case 0x17D56U: goto L_017D56;
        case 0x17D58U: goto L_017D58;
        case 0x17D5AU: goto L_017D5A;
        case 0x17D5CU: goto L_017D5C;
        case 0x17D5EU: goto L_017D5E;
        case 0x17D60U: goto L_017D60;
        case 0x17D62U: goto L_017D62;
        case 0x17D64U: goto L_017D64;
        case 0x17D66U: goto L_017D66;
        case 0x17D68U: goto L_017D68;
        case 0x17D6AU: goto L_017D6A;
        case 0x17D6CU: goto L_017D6C;
        case 0x17D6EU: goto L_017D6E;
        case 0x17D70U: goto L_017D70;
        case 0x17D72U: goto L_017D72;
        case 0x17D74U: goto L_017D74;
        case 0x17D76U: goto L_017D76;
        case 0x17D78U: goto L_017D78;
        case 0x17D7AU: goto L_017D7A;
        case 0x17D7CU: goto L_017D7C;
        case 0x17D7EU: goto L_017D7E;
        case 0x17D80U: goto L_017D80;
        case 0x17D82U: goto L_017D82;
        case 0x17D86U: goto L_017D86;
        default: break; } }
    goto L_017B7A;
L_017B78: ;
    ITR(0x17B78U, 16);
    { /* 017B78 017b78 rts src=None dst=None */
        RTS();
    }
L_017B7A: ;
    { uint32_t h_ = host_spr_17b7a(); if (h_ == 1u) { RTS(); } if (h_) { call_dynamic(h_); return; } }
    ITR(0x17B7AU, 4);
    { /* 017B7A 017b7a move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_017B7C: ;
    ITR(0x17B7CU, 8);
    { /* 017B7C 017b7c cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B80: ;
    ITR(0x17B80U, 10);
    { /* 017B80 017b80 bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017B82: ;
    ITR(0x17B82U, 8);
    { /* 017B82 017b82 cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B86: ;
    ITR(0x17B86U, 10);
    { /* 017B86 017b86 bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017B88: ;
    ITR(0x17B88U, 8);
    { /* 017B88 017b88 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B8C: ;
    ITR(0x17B8CU, 10);
    { /* 017B8C 017b8c bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017B8E: ;
    ITR(0x17B8EU, 8);
    { /* 017B8E 017b8e cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B92: ;
    ITR(0x17B92U, 10);
    { /* 017B92 017b92 bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017B94: ;
    ITR(0x17B94U, 4);
    { /* 017B94 017b94 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017B96: ;
    ITR(0x17B96U, 8);
    { /* 017B96 017b96 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_017CE8;
    }
L_017B9A: ;
    ITR(0x17B9AU, 8);
    { /* 017B9A 017b9a cmpi.w src=EA(imm r=0 d=0 v=130) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x130U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017B9E: ;
    ITR(0x17B9EU, 8);
    { /* 017B9E 017b9e bcc src=None dst=None cc=14 */
        if (COND_14) goto L_017C50;
    }
L_017BA2: ;
    ITR(0x17BA2U, 16);
    { /* 017BA2 017ba2 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_017BA6: ;
    ITR(0x17BA6U, 4);
    { /* 017BA6 017ba6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017BA8: ;
    ITR(0x17BA8U, 8);
    { /* 017BA8 017ba8 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017BAC: ;
    ITR(0x17BACU, 8);
    { /* 017BAC 017bac asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_017BAE: ;
    ITR(0x17BAEU, 8);
    { /* 017BAE 017bae adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_017BB0: ;
    ITR(0x17BB0U, 8);
    { /* 017BB0 017bb0 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_017BB4: ;
    ITR(0x17BB4U, 16);
    { /* 017BB4 017bb4 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_017BB6: ;
    ITR(0x17BB6U, 8);
    { /* 017BB6 017bb6 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017BB8: ;
    ITR(0x17BB8U, 10);
    { /* 017BB8 017bb8 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_017BBA: ;
    ITR(0x17BBAU, 8);
    { /* 017BBA 017bba adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017BBC: ;
    ITR(0x17BBCU, 16);
    { /* 017BBC 017bbc movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10E6U);
    }
L_017BC0: ;
    ITR(0x17BC0U, 12);
    { /* 017BC0 017bc0 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_017BC2: ;
    ITR(0x17BC2U, 8);
    { /* 017BC2 017bc2 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_017BC4: ;
    ITR(0x17BC4U, 16);
    { /* 017BC4 017bc4 movea.l src=EA(d16 r=3 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x4U));
    }
L_017BC8: ;
    ITR(0x17BC8U, 12);
    { /* 017BC8 017bc8 move.w src=EA(d16 r=3 d=2 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x2U));
        SETW(d7, t1);
        }
    }
L_017BCC: ;
    ITR(0x17BCCU, 8);
    { /* 017BCC 017bcc movea.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x90U;
    }
L_017BD0: ;
    ITR(0x17BD0U, 12);
    { /* 017BD0 017bd0 move.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        d6 = t1;
        }
    }
L_017BD6: ;
    ITR(0x17BD6U, 16);
    { /* 017BD6 017bd6 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d6, d5 & 63, 32);
        d6 = t1;
        }
    }
L_017BD8: ;
    ITR(0x17BD8U, 4);
    { /* 017BD8 017bd8 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017BDA: ;
    ITR(0x17BDAU, 8);
    { /* 017BDA 017bda bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017BF0;
    }
L_017BDC: ;
    ITR(0x17BDCU, 4);
    { /* 017BDC 017bdc neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017BDE: ;
    ITR(0x17BDEU, 4);
    { /* 017BDE 017bde sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017BE0: ;
    ITR(0x17BE0U, 10);
    { /* 017BE0 017be0 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017BE2: ;
    ITR(0x17BE2U, 12);
    { /* 017BE2 017be2 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_017BE4: ;
    ITR(0x17BE4U, 8);
    { /* 017BE4 017be4 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_017BE6: ;
    ITR(0x17BE6U, 10);
    { /* 017BE6 017be6 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017BE8: ;
    ITR(0x17BE8U, 8);
    { /* 017BE8 017be8 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017BEA: ;
    ITR(0x17BEAU, 10);
    { /* 017BEA 017bea asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017BEC: ;
    ITR(0x17BECU, 8);
    { /* 017BEC 017bec adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017BEE: ;
    ITR(0x17BEEU, 10);
    { /* 017BEE 017bee bra src=None dst=None cc=0 */
        goto L_017C00;
    }
L_017BF0: ;
    ITR(0x17BF0U, 8);
    { /* 017BF0 017bf0 move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_017BF4: ;
    ITR(0x17BF4U, 4);
    { /* 017BF4 017bf4 sub.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017BF6: ;
    ITR(0x17BF6U, 4);
    { /* 017BF6 017bf6 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017BF8: ;
    ITR(0x17BF8U, 8);
    { /* 017BF8 017bf8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_017C00;
    }
L_017BFA: ;
    ITR(0x17BFAU, 4);
    { /* 017BFA 017bfa sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017BFC: ;
    ITR(0x17BFCU, 10);
    { /* 017BFC 017bfc bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017C00: ;
    ITR(0x17C00U, 28);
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
    ITR(0x17C04U, 16);
    { /* 017C04 017c04 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_017C06: ;
    ITR(0x17C06U, 6);
    { /* 017C06 017c06 and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_017C08: ;
    ITR(0x17C08U, 16);
    { /* 017C08 017c08 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_017C0A: ;
    ITR(0x17C0AU, 6);
    { /* 017C0A 017c0a and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_017C0C: ;
    ITR(0x17C0CU, 16);
    { /* 017C0C 017c0c ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_017C0E: ;
    ITR(0x17C0EU, 6);
    { /* 017C0E 017c0e and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d2;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_017C10: ;
    ITR(0x17C10U, 16);
    { /* 017C10 017c10 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_017C12: ;
    ITR(0x17C12U, 6);
    { /* 017C12 017c12 and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d3;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d3 = t3;
        }
    }
L_017C14: ;
    ITR(0x17C14U, 4);
    { /* 017C14 017c14 move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        d4 = t1;
        }
    }
L_017C16: ;
    ITR(0x17C16U, 6);
    { /* 017C16 017c16 or.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017C18: ;
    ITR(0x17C18U, 6);
    { /* 017C18 017c18 or.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d2;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017C1A: ;
    ITR(0x17C1AU, 6);
    { /* 017C1A 017c1a or.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d3;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_017C1C: ;
    ITR(0x17C1CU, 6);
    { /* 017C1C 017c1c not.l src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = (~t1) & 0xFFFFFFFFU;
        d4 = t2;
        }
    }
L_017C1E: ;
    ITR(0x17C1EU, 12);
    { /* 017C1E 017c1e and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C20: ;
    ITR(0x17C20U, 12);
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
    ITR(0x17C22U, 12);
    { /* 017C22 017c22 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C24: ;
    ITR(0x17C24U, 12);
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
    ITR(0x17C26U, 12);
    { /* 017C26 017c26 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C28: ;
    ITR(0x17C28U, 12);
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
    ITR(0x17C2AU, 12);
    { /* 017C2A 017c2a and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C2C: ;
    ITR(0x17C2CU, 12);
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
    ITR(0x17C2EU, 4);
    { /* 017C2E 017c2e swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_017C30: ;
    ITR(0x17C30U, 4);
    { /* 017C30 017c30 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_017C32: ;
    ITR(0x17C32U, 4);
    { /* 017C32 017c32 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_017C34: ;
    ITR(0x17C34U, 4);
    { /* 017C34 017c34 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_017C36: ;
    ITR(0x17C36U, 4);
    { /* 017C36 017c36 swap.w src=None dst=EA(dn r=4 d=0 v=0) */
        d4 = (d4 << 16) | (d4 >> 16);
    }
L_017C38: ;
    ITR(0x17C38U, 12);
    { /* 017C38 017c38 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C3A: ;
    ITR(0x17C3AU, 12);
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
    ITR(0x17C3CU, 12);
    { /* 017C3C 017c3c and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C3E: ;
    ITR(0x17C3EU, 12);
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
    ITR(0x17C40U, 12);
    { /* 017C40 017c40 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C42: ;
    ITR(0x17C42U, 12);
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
    ITR(0x17C44U, 12);
    { /* 017C44 017c44 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017C46: ;
    ITR(0x17C46U, 12);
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
    ITR(0x17C48U, 8);
    { /* 017C48 017c48 adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_017C4A: ;
    ITR(0x17C4AU, 10);
    { /* 017C4A 017c4a dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17C00U); goto L_017C00; }
        }
    }
L_017C4E: ;
    ITR(0x17C4EU, 16);
    { /* 017C4E 017c4e rts src=None dst=None */
        RTS();
    }
L_017C50: ;
    ITR(0x17C50U, 16);
    { /* 017C50 017c50 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_017C54: ;
    ITR(0x17C54U, 4);
    { /* 017C54 017c54 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017C56: ;
    ITR(0x17C56U, 8);
    { /* 017C56 017c56 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017C5A: ;
    ITR(0x17C5AU, 8);
    { /* 017C5A 017c5a asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_017C5C: ;
    ITR(0x17C5CU, 8);
    { /* 017C5C 017c5c adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_017C5E: ;
    ITR(0x17C5EU, 8);
    { /* 017C5E 017c5e andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_017C62: ;
    ITR(0x17C62U, 16);
    { /* 017C62 017c62 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_017C64: ;
    ITR(0x17C64U, 8);
    { /* 017C64 017c64 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017C66: ;
    ITR(0x17C66U, 10);
    { /* 017C66 017c66 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_017C68: ;
    ITR(0x17C68U, 8);
    { /* 017C68 017c68 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017C6A: ;
    ITR(0x17C6AU, 16);
    { /* 017C6A 017c6a movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10E6U);
    }
L_017C6E: ;
    ITR(0x17C6EU, 12);
    { /* 017C6E 017c6e asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_017C70: ;
    ITR(0x17C70U, 8);
    { /* 017C70 017c70 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_017C72: ;
    ITR(0x17C72U, 16);
    { /* 017C72 017c72 movea.l src=EA(d16 r=3 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x4U));
    }
L_017C76: ;
    ITR(0x17C76U, 12);
    { /* 017C76 017c76 move.w src=EA(d16 r=3 d=2 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x2U));
        SETW(d7, t1);
        }
    }
L_017C7A: ;
    ITR(0x17C7AU, 8);
    { /* 017C7A 017c7a movea.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x90U;
    }
L_017C7E: ;
    ITR(0x17C7EU, 12);
    { /* 017C7E 017c7e move.l src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        d6 = t1;
        }
    }
L_017C84: ;
    ITR(0x17C84U, 16);
    { /* 017C84 017c84 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d6, d5 & 63, 32);
        d6 = t1;
        }
    }
L_017C86: ;
    ITR(0x17C86U, 4);
    { /* 017C86 017c86 tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017C88: ;
    ITR(0x17C88U, 8);
    { /* 017C88 017c88 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017CA0;
    }
L_017C8A: ;
    ITR(0x17C8AU, 4);
    { /* 017C8A 017c8a neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017C8C: ;
    ITR(0x17C8CU, 4);
    { /* 017C8C 017c8c sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017C8E: ;
    ITR(0x17C8EU, 10);
    { /* 017C8E 017c8e bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017C92: ;
    ITR(0x17C92U, 12);
    { /* 017C92 017c92 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_017C94: ;
    ITR(0x17C94U, 8);
    { /* 017C94 017c94 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_017C96: ;
    ITR(0x17C96U, 10);
    { /* 017C96 017c96 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017C98: ;
    ITR(0x17C98U, 8);
    { /* 017C98 017c98 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017C9A: ;
    ITR(0x17C9AU, 10);
    { /* 017C9A 017c9a asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017C9C: ;
    ITR(0x17C9CU, 8);
    { /* 017C9C 017c9c adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017C9E: ;
    ITR(0x17C9EU, 10);
    { /* 017C9E 017c9e bra src=None dst=None cc=0 */
        goto L_017CB0;
    }
L_017CA0: ;
    ITR(0x17CA0U, 8);
    { /* 017CA0 017ca0 move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_017CA4: ;
    ITR(0x17CA4U, 4);
    { /* 017CA4 017ca4 sub.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017CA6: ;
    ITR(0x17CA6U, 4);
    { /* 017CA6 017ca6 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017CA8: ;
    ITR(0x17CA8U, 8);
    { /* 017CA8 017ca8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_017CB0;
    }
L_017CAA: ;
    ITR(0x17CAAU, 4);
    { /* 017CAA 017caa sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017CAC: ;
    ITR(0x17CACU, 10);
    { /* 017CAC 017cac bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017CB0: ;
    ITR(0x17CB0U, 28);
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
    ITR(0x17CB4U, 16);
    { /* 017CB4 017cb4 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_017CB6: ;
    ITR(0x17CB6U, 6);
    { /* 017CB6 017cb6 and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_017CB8: ;
    ITR(0x17CB8U, 16);
    { /* 017CB8 017cb8 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_017CBA: ;
    ITR(0x17CBAU, 6);
    { /* 017CBA 017cba and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_017CBC: ;
    ITR(0x17CBCU, 16);
    { /* 017CBC 017cbc ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_017CBE: ;
    ITR(0x17CBEU, 6);
    { /* 017CBE 017cbe and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d2;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_017CC0: ;
    ITR(0x17CC0U, 16);
    { /* 017CC0 017cc0 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_017CC2: ;
    ITR(0x17CC2U, 6);
    { /* 017CC2 017cc2 and.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = d3;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d3 = t3;
        }
    }
L_017CC4: ;
    ITR(0x17CC4U, 4);
    { /* 017CC4 017cc4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_017CC6: ;
    ITR(0x17CC6U, 4);
    { /* 017CC6 017cc6 or.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017CC8: ;
    ITR(0x17CC8U, 4);
    { /* 017CC8 017cc8 or.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017CCA: ;
    ITR(0x17CCAU, 4);
    { /* 017CCA 017cca or.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017CCC: ;
    ITR(0x17CCCU, 4);
    { /* 017CCC 017ccc not.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017CCE: ;
    ITR(0x17CCEU, 12);
    { /* 017CCE 017cce and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017CD0: ;
    ITR(0x17CD0U, 12);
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
    ITR(0x17CD2U, 12);
    { /* 017CD2 017cd2 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017CD4: ;
    ITR(0x17CD4U, 12);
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
    ITR(0x17CD6U, 12);
    { /* 017CD6 017cd6 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017CD8: ;
    ITR(0x17CD8U, 12);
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
    ITR(0x17CDAU, 12);
    { /* 017CDA 017cda and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017CDC: ;
    ITR(0x17CDCU, 12);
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
    ITR(0x17CDEU, 8);
    { /* 017CDE 017cde addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8U;
    }
L_017CE0: ;
    ITR(0x17CE0U, 8);
    { /* 017CE0 017ce0 adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_017CE2: ;
    ITR(0x17CE2U, 10);
    { /* 017CE2 017ce2 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17CB0U); goto L_017CB0; }
        }
    }
L_017CE6: ;
    ITR(0x17CE6U, 16);
    { /* 017CE6 017ce6 rts src=None dst=None */
        RTS();
    }
L_017CE8: ;
    ITR(0x17CE8U, 16);
    { /* 017CE8 017ce8 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_017CEC: ;
    ITR(0x17CECU, 4);
    { /* 017CEC 017cec move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017CEE: ;
    ITR(0x17CEEU, 8);
    { /* 017CEE 017cee andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017CF2: ;
    ITR(0x17CF2U, 8);
    { /* 017CF2 017cf2 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_017CF4: ;
    ITR(0x17CF4U, 8);
    { /* 017CF4 017cf4 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_017CF6: ;
    ITR(0x17CF6U, 8);
    { /* 017CF6 017cf6 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_017CFA: ;
    ITR(0x17CFAU, 16);
    { /* 017CFA 017cfa asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_017CFC: ;
    ITR(0x17CFCU, 8);
    { /* 017CFC 017cfc adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017CFE: ;
    ITR(0x17CFEU, 10);
    { /* 017CFE 017cfe asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_017D00: ;
    ITR(0x17D00U, 8);
    { /* 017D00 017d00 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_017D02: ;
    ITR(0x17D02U, 16);
    { /* 017D02 017d02 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0x10E6U);
    }
L_017D06: ;
    ITR(0x17D06U, 12);
    { /* 017D06 017d06 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_017D08: ;
    ITR(0x17D08U, 8);
    { /* 017D08 017d08 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_017D0A: ;
    ITR(0x17D0AU, 16);
    { /* 017D0A 017d0a movea.l src=EA(d16 r=3 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a3 + 0x4U));
    }
L_017D0E: ;
    ITR(0x17D0EU, 12);
    { /* 017D0E 017d0e move.w src=EA(d16 r=3 d=2 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a3 + 0x2U));
        SETW(d7, t1);
        }
    }
L_017D12: ;
    ITR(0x17D12U, 8);
    { /* 017D12 017d12 movea.w src=EA(imm r=0 d=0 v=90) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x90U;
    }
L_017D16: ;
    ITR(0x17D16U, 12);
    { /* 017D16 017d16 move.l src=EA(imm r=0 d=0 v=ffff0000) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xFFFF0000U;
        d6 = t1;
        }
    }
L_017D1C: ;
    ITR(0x17D1CU, 16);
    { /* 017D1C 017d1c ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d6, d5 & 63, 32);
        d6 = t1;
        }
    }
L_017D1E: ;
    ITR(0x17D1EU, 4);
    { /* 017D1E 017d1e tst.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t = (d4 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017D20: ;
    ITR(0x17D20U, 8);
    { /* 017D20 017d20 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017D38;
    }
L_017D22: ;
    ITR(0x17D22U, 4);
    { /* 017D22 017d22 neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017D24: ;
    ITR(0x17D24U, 4);
    { /* 017D24 017d24 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017D26: ;
    ITR(0x17D26U, 10);
    { /* 017D26 017d26 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017D2A: ;
    ITR(0x17D2AU, 12);
    { /* 017D2A 017d2a asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_017D2C: ;
    ITR(0x17D2CU, 8);
    { /* 017D2C 017d2c adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_017D2E: ;
    ITR(0x17D2EU, 10);
    { /* 017D2E 017d2e asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017D30: ;
    ITR(0x17D30U, 8);
    { /* 017D30 017d30 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017D32: ;
    ITR(0x17D32U, 10);
    { /* 017D32 017d32 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 2, 16);
        SETW(d4, t1);
        }
    }
L_017D34: ;
    ITR(0x17D34U, 8);
    { /* 017D34 017d34 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d4 & 0xFFFF));
    }
L_017D36: ;
    ITR(0x17D36U, 10);
    { /* 017D36 017d36 bra src=None dst=None cc=0 */
        goto L_017D48;
    }
L_017D38: ;
    ITR(0x17D38U, 8);
    { /* 017D38 017d38 move.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        SETW(d0, t1);
        }
    }
L_017D3C: ;
    ITR(0x17D3CU, 4);
    { /* 017D3C 017d3c sub.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017D3E: ;
    ITR(0x17D3EU, 4);
    { /* 017D3E 017d3e sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017D40: ;
    ITR(0x17D40U, 8);
    { /* 017D40 017d40 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_017D48;
    }
L_017D42: ;
    ITR(0x17D42U, 4);
    { /* 017D42 017d42 sub.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017D44: ;
    ITR(0x17D44U, 10);
    { /* 017D44 017d44 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x17B78U); goto L_017B78; }
    }
L_017D48: ;
    ITR(0x17D48U, 28);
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
    ITR(0x17D4CU, 4);
    { /* 017D4C 017d4c swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_017D4E: ;
    ITR(0x17D4EU, 4);
    { /* 017D4E 017d4e swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_017D50: ;
    ITR(0x17D50U, 4);
    { /* 017D50 017d50 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_017D52: ;
    ITR(0x17D52U, 4);
    { /* 017D52 017d52 swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_017D54: ;
    ITR(0x17D54U, 16);
    { /* 017D54 017d54 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_017D56: ;
    ITR(0x17D56U, 4);
    { /* 017D56 017d56 and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017D58: ;
    ITR(0x17D58U, 16);
    { /* 017D58 017d58 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_017D5A: ;
    ITR(0x17D5AU, 4);
    { /* 017D5A 017d5a and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_017D5C: ;
    ITR(0x17D5CU, 16);
    { /* 017D5C 017d5c ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_017D5E: ;
    ITR(0x17D5EU, 4);
    { /* 017D5E 017d5e and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_017D60: ;
    ITR(0x17D60U, 16);
    { /* 017D60 017d60 ror.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(3, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_017D62: ;
    ITR(0x17D62U, 4);
    { /* 017D62 017d62 and.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_017D64: ;
    ITR(0x17D64U, 4);
    { /* 017D64 017d64 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_017D66: ;
    ITR(0x17D66U, 4);
    { /* 017D66 017d66 or.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017D68: ;
    ITR(0x17D68U, 4);
    { /* 017D68 017d68 or.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017D6A: ;
    ITR(0x17D6AU, 4);
    { /* 017D6A 017d6a or.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_017D6C: ;
    ITR(0x17D6CU, 4);
    { /* 017D6C 017d6c not.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_017D6E: ;
    ITR(0x17D6EU, 8);
    { /* 017D6E 017d6e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x8U;
    }
L_017D70: ;
    ITR(0x17D70U, 12);
    { /* 017D70 017d70 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017D72: ;
    ITR(0x17D72U, 12);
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
    ITR(0x17D74U, 12);
    { /* 017D74 017d74 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017D76: ;
    ITR(0x17D76U, 12);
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
    ITR(0x17D78U, 12);
    { /* 017D78 017d78 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017D7A: ;
    ITR(0x17D7AU, 12);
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
    ITR(0x17D7CU, 12);
    { /* 017D7C 017d7c and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_017D7E: ;
    ITR(0x17D7EU, 12);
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
    ITR(0x17D80U, 8);
    { /* 017D80 017d80 adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_017D82: ;
    ITR(0x17D82U, 10);
    { /* 017D82 017d82 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17D48U); goto L_017D48; }
        }
    }
L_017D86: ;
    ITR(0x17D86U, 16);
    { /* 017D86 017d86 rts src=None dst=None */
        RTS();
    }
}

void ei_01BE8A(void)
{
    FN_ENTER(0x1BE8AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1BE92U: goto L_01BE92;
        case 0x1BE9AU: goto L_01BE9A;
        case 0x1BEA2U: goto L_01BEA2;
        case 0x1BEAAU: goto L_01BEAA;
        case 0x1BEB2U: goto L_01BEB2;
        default: break; } }
L_01BE8A: ;
    ITR(0x1BE8AU, 28);
    { /* 01BE8A 01be8a move.l src=EA(imm r=0 d=0 v=1beb4) dst=EA(absw r=0 d=0 v=f5c) */
        { uint32_t t1 = 0x1BEB4U;
        wr32(0xF5CU, t1);
        }
    }
L_01BE92: ;
    ITR(0x1BE92U, 28);
    { /* 01BE92 01be92 move.l src=EA(imm r=0 d=0 v=1c1d8) dst=EA(absw r=0 d=0 v=f68) */
        { uint32_t t1 = 0x1C1D8U;
        wr32(0xF68U, t1);
        }
    }
L_01BE9A: ;
    ITR(0x1BE9AU, 28);
    { /* 01BE9A 01be9a move.l src=EA(imm r=0 d=0 v=1c5cc) dst=EA(absw r=0 d=0 v=fb8) */
        { uint32_t t1 = 0x1C5CCU;
        wr32(0xFB8U, t1);
        }
    }
L_01BEA2: ;
    ITR(0x1BEA2U, 28);
    { /* 01BEA2 01bea2 move.l src=EA(imm r=0 d=0 v=1cc0c) dst=EA(absw r=0 d=0 v=f90) */
        { uint32_t t1 = 0x1CC0CU;
        wr32(0xF90U, t1);
        }
    }
L_01BEAA: ;
    ITR(0x1BEAAU, 28);
    { /* 01BEAA 01beaa move.l src=EA(imm r=0 d=0 v=1d750) dst=EA(absw r=0 d=0 v=f44) */
        { uint32_t t1 = 0x1D750U;
        wr32(0xF44U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01BEB2: ;
    ITR(0x1BEB2U, 16);
    { /* 01BEB2 01beb2 rts src=None dst=None */
        RTS();
    }
}

void ei_01E338(void)
{
    FN_ENTER(0x1E338U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1E33AU: goto L_01E33A;
        case 0x1E33CU: goto L_01E33C;
        case 0x1E340U: goto L_01E340;
        case 0x1E342U: goto L_01E342;
        case 0x1E344U: goto L_01E344;
        case 0x1E346U: goto L_01E346;
        case 0x1E348U: goto L_01E348;
        case 0x1E34AU: goto L_01E34A;
        case 0x1E34CU: goto L_01E34C;
        case 0x1E34EU: goto L_01E34E;
        case 0x1E350U: goto L_01E350;
        case 0x1E352U: goto L_01E352;
        case 0x1E354U: goto L_01E354;
        case 0x1E356U: goto L_01E356;
        case 0x1E358U: goto L_01E358;
        case 0x1E35AU: goto L_01E35A;
        case 0x1E35EU: goto L_01E35E;
        case 0x1E360U: goto L_01E360;
        case 0x1E364U: goto L_01E364;
        case 0x1E366U: goto L_01E366;
        case 0x1E36AU: goto L_01E36A;
        case 0x1E36EU: goto L_01E36E;
        case 0x1E370U: goto L_01E370;
        case 0x1E372U: goto L_01E372;
        case 0x1E374U: goto L_01E374;
        case 0x1E378U: goto L_01E378;
        case 0x1E37AU: goto L_01E37A;
        case 0x1E37CU: goto L_01E37C;
        case 0x1E380U: goto L_01E380;
        case 0x1E382U: goto L_01E382;
        case 0x1E386U: goto L_01E386;
        case 0x1E388U: goto L_01E388;
        case 0x1E38AU: goto L_01E38A;
        case 0x1E38CU: goto L_01E38C;
        case 0x1E38EU: goto L_01E38E;
        default: break; } }
L_01E338: ;
    ITR(0x1E338U, 4);
    { /* 01E338 01e338 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01E33A: ;
    ITR(0x1E33AU, 4);
    { /* 01E33A 01e33a movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_01E33C: ;
    ITR(0x1E33CU, 12);
    { /* 01E33C 01e33c move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d0, t1);
        }
    }
L_01E340: ;
    ITR(0x1E340U, 22);
    { /* 01E340 01e340 lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_01E342: ;
    ITR(0x1E342U, 8);
    { /* 01E342 01e342 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d0, t1);
        }
    }
L_01E344: ;
    ITR(0x1E344U, 8);
    { /* 01E344 01e344 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_01E346: ;
    ITR(0x1E346U, 4);
    { /* 01E346 01e346 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01E348: ;
    ITR(0x1E348U, 8);
    { /* 01E348 01e348 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E38E;
    }
L_01E34A: ;
    ITR(0x1E34AU, 6);
    { /* 01E34A 01e34a add.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a2;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01E34C: ;
    ITR(0x1E34CU, 6);
    { /* 01E34C 01e34c cmp.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = a2;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_01E34E: ;
    ITR(0x1E34EU, 10);
    { /* 01E34E 01e34e bcc src=None dst=None cc=3 */
        if (COND_3) { BUDGET_CHECK(0x1E338U); goto L_01E338; }
    }
L_01E350: ;
    ITR(0x1E350U, 4);
    { /* 01E350 01e350 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_01E352: ;
    ITR(0x1E352U, 8);
    { /* 01E352 01e352 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01E354: ;
    ITR(0x1E354U, 8);
    { /* 01E354 01e354 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01E360;
    }
L_01E356: ;
    ITR(0x1E356U, 4);
    { /* 01E356 01e356 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01E358: ;
    ITR(0x1E358U, 12);
    { /* 01E358 01e358 move.b src=EA(post r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_01E35A: ;
    ITR(0x1E35AU, 10);
    { /* 01E35A 01e35a dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1E358U); goto L_01E358; }
        }
    }
L_01E35E: ;
    ITR(0x1E35EU, 10);
    { /* 01E35E 01e35e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1E34CU); goto L_01E34C; }
    }
L_01E360: ;
    ITR(0x1E360U, 8);
    { /* 01E360 01e360 cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01E364: ;
    ITR(0x1E364U, 8);
    { /* 01E364 01e364 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E382;
    }
L_01E366: ;
    ITR(0x1E366U, 8);
    { /* 01E366 01e366 andi.b src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_01E36A: ;
    ITR(0x1E36AU, 12);
    { /* 01E36A 01e36a move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d2, t1);
        }
    }
L_01E36E: ;
    ITR(0x1E36EU, 22);
    { /* 01E36E 01e36e lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 8, 16);
        SETW(d2, t1);
        }
    }
L_01E370: ;
    ITR(0x1E370U, 8);
    { /* 01E370 01e370 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d2, t1);
        }
    }
L_01E372: ;
    ITR(0x1E372U, 8);
    { /* 01E372 01e372 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_01E374: ;
    ITR(0x1E374U, 12);
    { /* 01E374 01e374 lea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2));
    }
L_01E378: ;
    ITR(0x1E378U, 4);
    { /* 01E378 01e378 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01E37A: ;
    ITR(0x1E37AU, 12);
    { /* 01E37A 01e37a move.b src=EA(post r=3 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_01E37C: ;
    ITR(0x1E37CU, 10);
    { /* 01E37C 01e37c dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1E37AU); goto L_01E37A; }
        }
    }
L_01E380: ;
    ITR(0x1E380U, 10);
    { /* 01E380 01e380 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1E34CU); goto L_01E34C; }
    }
L_01E382: ;
    ITR(0x1E382U, 12);
    { /* 01E382 01e382 move.b src=EA(d16 r=2 d=1 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1U));
        SETB(d1, t1);
        }
    }
L_01E386: ;
    ITR(0x1E386U, 22);
    { /* 01E386 01e386 lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 8, 16);
        SETW(d1, t1);
        }
    }
L_01E388: ;
    ITR(0x1E388U, 8);
    { /* 01E388 01e388 move.b src=EA(ind r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a2);
        SETB(d1, t1);
        }
    }
L_01E38A: ;
    ITR(0x1E38AU, 8);
    { /* 01E38A 01e38a addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x2U;
    }
L_01E38C: ;
    ITR(0x1E38CU, 10);
    { /* 01E38C 01e38c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1E36AU); goto L_01E36A; }
    }
L_01E38E: ;
    ITR(0x1E38EU, 16);
    { /* 01E38E 01e38e rts src=None dst=None */
        RTS();
    }
}

void ei_01E390(void)
{
    FN_ENTER(0x1E390U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1E394U: goto L_01E394;
        case 0x1E398U: goto L_01E398;
        case 0x1E39CU: goto L_01E39C;
        case 0x1E3A0U: goto L_01E3A0;
        case 0x1E3A2U: goto L_01E3A2;
        case 0x1E3A6U: goto L_01E3A6;
        case 0x1E3A8U: goto L_01E3A8;
        case 0x1E3ACU: goto L_01E3AC;
        case 0x1E3B2U: goto L_01E3B2;
        case 0x1E3B4U: goto L_01E3B4;
        case 0x1E3B6U: goto L_01E3B6;
        case 0x1E3BAU: goto L_01E3BA;
        case 0x1E3C0U: goto L_01E3C0;
        case 0x1E3C4U: goto L_01E3C4;
        case 0x1E3CAU: goto L_01E3CA;
        case 0x1E3CEU: goto L_01E3CE;
        case 0x1E3D0U: goto L_01E3D0;
        case 0x1E3D2U: goto L_01E3D2;
        case 0x1E3D6U: goto L_01E3D6;
        case 0x1E3DCU: goto L_01E3DC;
        case 0x1E3E2U: goto L_01E3E2;
        case 0x1E3E6U: goto L_01E3E6;
        case 0x1E3E8U: goto L_01E3E8;
        case 0x1E3EAU: goto L_01E3EA;
        case 0x1E3F0U: goto L_01E3F0;
        case 0x1E3F6U: goto L_01E3F6;
        default: break; } }
L_01E390: ;
    ITR(0x1E390U, 18);
    { /* 01E390 01e390 bsr src=None dst=None cc=1 */
        CALL(ei_01E42C, 0x1E394U);
    }
L_01E394: ;
    ITR(0x1E394U, 18);
    { /* 01E394 01e394 bsr src=None dst=None cc=1 */
        CALL(ei_01E434, 0x1E398U);
    }
L_01E398: ;
    ITR(0x1E398U, 18);
    { /* 01E398 01e398 bsr src=None dst=None cc=1 */
        CALL(ei_01E40E, 0x1E39CU);
    }
L_01E39C: ;
    ITR(0x1E39CU, 18);
    { /* 01E39C 01e39c bsr src=None dst=None cc=1 */
        CALL(ei_01E45A, 0x1E3A0U);
    }
L_01E3A0: ;
    ITR(0x1E3A0U, 12);
    { /* 01E3A0 01e3a0 movea.l src=EA(ind r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(a7);
    }
L_01E3A2: ;
    ITR(0x1E3A2U, 16);
    { /* 01E3A2 01e3a2 movea.l src=EA(absw r=0 d=0 v=10e2) dst=EA(an r=7 d=0 v=0) */
        a7 = rd32(0x10E2U);
    }
L_01E3A6: ;
    ITR(0x1E3A6U, 12);
    { /* 01E3A6 01e3a6 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E3A8: ;
    ITR(0x1E3A8U, 18);
    { /* 01E3A8 01e3a8 bsr src=None dst=None cc=1 */
        CALL(ei_01FF3E, 0x1E3ACU);
    }
L_01E3AC: ;
    ITR(0x1E3ACU, 12);
    { /* 01E3AC 01e3ac movea.l src=EA(imm r=0 d=0 v=ff8205) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFF8205U;
    }
L_01E3B2: ;
    ITR(0x1E3B2U, 8);
    { /* 01E3B2 01e3b2 move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d0, t1);
        }
    }
L_01E3B4: ;
    ITR(0x1E3B4U, 22);
    { /* 01E3B4 01e3b4 lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_01E3B6: ;
    ITR(0x1E3B6U, 12);
    { /* 01E3B6 01e3b6 move.b src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        SETB(d0, t1);
        }
    }
L_01E3BA: ;
    ITR(0x1E3BAU, 16);
    { /* 01E3BA 01e3ba move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e986) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x1E986U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01E3C0: ;
    ITR(0x1E3C0U, 18);
    { /* 01E3C0 01e3c0 bsr src=None dst=None cc=1 */
        CALL(ei_01E930, 0x1E3C4U);
    }
L_01E3C4: ;
    ITR(0x1E3C4U, 16);
    { /* 01E3C4 01e3c4 move.b src=EA(absl r=0 d=0 v=ff8265) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0xFF8265U);
        SETB(d0, t1);
        }
    }
L_01E3CA: ;
    ITR(0x1E3CAU, 8);
    { /* 01E3CA 01e3ca andi.b src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_01E3CE: ;
    ITR(0x1E3CEU, 4);
    { /* 01E3CE 01e3ce move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d1, t1);
        }
    }
L_01E3D0: ;
    ITR(0x1E3D0U, 4);
    { /* 01E3D0 01e3d0 not.b src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = (~t1) & 0xFFU;
        SETB(d1, t2);
        }
    }
L_01E3D2: ;
    ITR(0x1E3D2U, 8);
    { /* 01E3D2 01e3d2 andi.b src=EA(imm r=0 d=0 v=f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d1, t3);
        }
    }
L_01E3D6: ;
    ITR(0x1E3D6U, 16);
    { /* 01E3D6 01e3d6 move.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=ff8265) */
        { uint32_t t1 = (d1 & 0xFF);
        wr8(0xFF8265U, t1);
        }
    }
L_01E3DC: ;
    ITR(0x1E3DCU, 16);
    { /* 01E3DC 01e3dc move.b src=EA(absl r=0 d=0 v=ff8265) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0xFF8265U);
        SETB(d2, t1);
        }
    }
L_01E3E2: ;
    ITR(0x1E3E2U, 16);
    { /* 01E3E2 01e3e2 clr.w src=None dst=EA(absw r=0 d=0 v=614) */
        wr16(0x614U, 0);
    }
L_01E3E6: ;
    ITR(0x1E3E6U, 4);
    { /* 01E3E6 01e3e6 cmp.b src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01E3E8: ;
    ITR(0x1E3E8U, 8);
    { /* 01E3E8 01e3e8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01E3F0;
    }
L_01E3EA: ;
    ITR(0x1E3EAU, 16);
    { /* 01E3EA 01e3ea move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=614) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x614U, t1);
        }
    }
L_01E3F0: ;
    ITR(0x1E3F0U, 16);
    { /* 01E3F0 01e3f0 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ff8265) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFF8265U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01E3F6: ;
    ITR(0x1E3F6U, 16);
    { /* 01E3F6 01e3f6 rts src=None dst=None */
        RTS();
    }
}

void ei_01E40E(void)
{
    FN_ENTER(0x1E40EU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1E414U: goto L_01E414;
        case 0x1E41AU: goto L_01E41A;
        case 0x1E422U: goto L_01E422;
        case 0x1E426U: goto L_01E426;
        default: break; } }
L_01E40E: ;
    ITR(0x1E40EU, 12);
    { /* 01E40E 01e40e movea.l src=EA(imm r=0 d=0 v=70) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x70U;
    }
L_01E414: ;
    ITR(0x1E414U, 36);
    { /* 01E414 01e414 move.l src=EA(ind r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e428) */
        { uint32_t t1 = rd32(a0);
        wr32(0x1E428U, t1);
        }
    }
L_01E41A: ;
    ITR(0x1E41AU, 28);
    { /* 01E41A 01e41a move.l src=EA(imm r=0 d=0 v=1e8e2) dst=EA(absw r=0 d=0 v=70) */
        { uint32_t t1 = 0x1E8E2U;
        wr32(0x70U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E422: ;
    ITR(0x1E422U, 20);
    { /* 01E422 01e422 andi_sr.w src=EA(imm r=0 d=0 v=f8ff) dst=None */
        set_sr(get_sr() & 0xF8FF); host_sr_changed();
    }
L_01E426: ;
    ITR(0x1E426U, 16);
    { /* 01E426 01e426 rts src=None dst=None */
        RTS();
    }
}

void ei_01E42C(void)
{
    FN_ENTER(0x1E42CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1E432U: goto L_01E432;
        default: break; } }
L_01E42C: ;
    ITR(0x1E42CU, 20);
    { /* 01E42C 01e42c clr.w src=None dst=EA(absl r=0 d=0 v=ff8260) */
        wr16(0xFF8260U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01E432: ;
    ITR(0x1E432U, 16);
    { /* 01E432 01e432 rts src=None dst=None */
        RTS();
    }
}

void ei_01E434(void)
{
    FN_ENTER(0x1E434U);
L_01E434: ;
    ITR(0x1E434U, 16);
    { /* 01E434 01e434 rts src=None dst=None */
        RTS();
    }
}

void ei_01E45A(void)
{
    FN_ENTER(0x1E45AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1E460U: goto L_01E460;
        case 0x1E466U: goto L_01E466;
        case 0x1E46AU: goto L_01E46A;
        case 0x1E46CU: goto L_01E46C;
        case 0x1E470U: goto L_01E470;
        case 0x1E476U: goto L_01E476;
        case 0x1E47AU: goto L_01E47A;
        case 0x1E47EU: goto L_01E47E;
        case 0x1E482U: goto L_01E482;
        case 0x1E486U: goto L_01E486;
        case 0x1E48AU: goto L_01E48A;
        case 0x1E48EU: goto L_01E48E;
        case 0x1E492U: goto L_01E492;
        case 0x1E496U: goto L_01E496;
        case 0x1E49CU: goto L_01E49C;
        case 0x1E4A0U: goto L_01E4A0;
        case 0x1E4A4U: goto L_01E4A4;
        case 0x1E4AAU: goto L_01E4AA;
        case 0x1E4AEU: goto L_01E4AE;
        case 0x1E4B4U: goto L_01E4B4;
        case 0x1E4B8U: goto L_01E4B8;
        case 0x1E4BEU: goto L_01E4BE;
        case 0x1E4C2U: goto L_01E4C2;
        case 0x1E4C4U: goto L_01E4C4;
        case 0x1E4CAU: goto L_01E4CA;
        case 0x1E4CEU: goto L_01E4CE;
        case 0x1E4D4U: goto L_01E4D4;
        case 0x1E4D8U: goto L_01E4D8;
        case 0x1E4DEU: goto L_01E4DE;
        case 0x1E4E2U: goto L_01E4E2;
        default: break; } }
L_01E45A: ;
    ITR(0x1E45AU, 12);
    { /* 01E45A 01e45a lea.l src=EA(absl r=0 d=0 v=21b18) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x21B18U;
    }
L_01E460: ;
    ITR(0x1E460U, 14);
    { /* 01E460 01e460 adda.l src=EA(imm r=0 d=0 v=2bc) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2BCU;
    }
L_01E466: ;
    ITR(0x1E466U, 20);
    { /* 01E466 01e466 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=10e2) */
        { uint32_t t1 = a0;
        wr32(0x10E2U, t1);
        }
    }
L_01E46A: ;
    ITR(0x1E46AU, 8);
    { /* 01E46A 01e46a addq.w src=EA(imm r=0 d=0 v=4) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x4U;
    }
L_01E46C: ;
    ITR(0x1E46CU, 20);
    { /* 01E46C 01e46c move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=10ea) */
        { uint32_t t1 = a0;
        wr32(0x10EAU, t1);
        }
    }
L_01E470: ;
    ITR(0x1E470U, 14);
    { /* 01E470 01e470 adda.l src=EA(imm r=0 d=0 v=220ec) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x220ECU;
    }
L_01E476: ;
    ITR(0x1E476U, 20);
    { /* 01E476 01e476 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e04) */
        { uint32_t t1 = a0;
        wr32(0xE04U, t1);
        }
    }
L_01E47A: ;
    ITR(0x1E47AU, 20);
    { /* 01E47A 01e47a move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=526) */
        { uint32_t t1 = a0;
        wr32(0x526U, t1);
        }
    }
L_01E47E: ;
    ITR(0x1E47EU, 12);
    { /* 01E47E 01e47e adda.w src=EA(imm r=0 d=0 v=640) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x640U;
    }
L_01E482: ;
    ITR(0x1E482U, 20);
    { /* 01E482 01e482 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e08) */
        { uint32_t t1 = a0;
        wr32(0xE08U, t1);
        }
    }
L_01E486: ;
    ITR(0x1E486U, 20);
    { /* 01E486 01e486 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=52a) */
        { uint32_t t1 = a0;
        wr32(0x52AU, t1);
        }
    }
L_01E48A: ;
    ITR(0x1E48AU, 12);
    { /* 01E48A 01e48a adda.w src=EA(imm r=0 d=0 v=190) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x190U;
    }
L_01E48E: ;
    ITR(0x1E48EU, 20);
    { /* 01E48E 01e48e move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f94) */
        { uint32_t t1 = a0;
        wr32(0xF94U, t1);
        }
    }
L_01E492: ;
    ITR(0x1E492U, 20);
    { /* 01E492 01e492 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=dfc) */
        { uint32_t t1 = a0;
        wr32(0xDFCU, t1);
        }
    }
L_01E496: ;
    ITR(0x1E496U, 14);
    { /* 01E496 01e496 adda.l src=EA(imm r=0 d=0 v=960) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x960U;
    }
L_01E49C: ;
    ITR(0x1E49CU, 20);
    { /* 01E49C 01e49c move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e00) */
        { uint32_t t1 = a0;
        wr32(0xE00U, t1);
        }
    }
L_01E4A0: ;
    ITR(0x1E4A0U, 20);
    { /* 01E4A0 01e4a0 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=300) */
        { uint32_t t1 = a0;
        wr32(0x300U, t1);
        }
    }
L_01E4A4: ;
    ITR(0x1E4A4U, 14);
    { /* 01E4A4 01e4a4 adda.l src=EA(imm r=0 d=0 v=21000) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x21000U;
    }
L_01E4AA: ;
    ITR(0x1E4AAU, 20);
    { /* 01E4AA 01e4aa move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f58) */
        { uint32_t t1 = a0;
        wr32(0xF58U, t1);
        }
    }
L_01E4AE: ;
    ITR(0x1E4AEU, 14);
    { /* 01E4AE 01e4ae adda.l src=EA(imm r=0 d=0 v=1518) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1518U;
    }
L_01E4B4: ;
    ITR(0x1E4B4U, 20);
    { /* 01E4B4 01e4b4 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f98) */
        { uint32_t t1 = a0;
        wr32(0xF98U, t1);
        }
    }
L_01E4B8: ;
    ITR(0x1E4B8U, 14);
    { /* 01E4B8 01e4b8 adda.l src=EA(imm r=0 d=0 v=960) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x960U;
    }
L_01E4BE: ;
    ITR(0x1E4BEU, 8);
    { /* 01E4BE 01e4be lea.l src=EA(pcd r=0 d=0 v=1adfa) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x1ADFAU;
    }
L_01E4C2: ;
    ITR(0x1E4C2U, 12);
    { /* 01E4C2 01e4c2 move.l src=EA(an r=0 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = a0;
        wr32(a2, t1);
        }
    }
L_01E4C4: ;
    ITR(0x1E4C4U, 14);
    { /* 01E4C4 01e4c4 adda.l src=EA(imm r=0 d=0 v=578) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x578U;
    }
L_01E4CA: ;
    ITR(0x1E4CAU, 20);
    { /* 01E4CA 01e4ca move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f70) */
        { uint32_t t1 = a0;
        wr32(0xF70U, t1);
        }
    }
L_01E4CE: ;
    ITR(0x1E4CEU, 14);
    { /* 01E4CE 01e4ce adda.l src=EA(imm r=0 d=0 v=200) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x200U;
    }
L_01E4D4: ;
    ITR(0x1E4D4U, 20);
    { /* 01E4D4 01e4d4 move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=10e6) */
        { uint32_t t1 = a0;
        wr32(0x10E6U, t1);
        }
    }
L_01E4D8: ;
    ITR(0x1E4D8U, 14);
    { /* 01E4D8 01e4d8 adda.l src=EA(imm r=0 d=0 v=1450) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1450U;
    }
L_01E4DE: ;
    ITR(0x1E4DEU, 20);
    { /* 01E4DE 01e4de move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=1106) */
        { uint32_t t1 = a0;
        wr32(0x1106U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E4E2: ;
    ITR(0x1E4E2U, 16);
    { /* 01E4E2 01e4e2 rts src=None dst=None */
        RTS();
    }
}

void ei_01E55A(void)
{
    FN_ENTER(0x1E55AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1E55CU: goto L_01E55C;
        case 0x1E560U: goto L_01E560;
        case 0x1E564U: goto L_01E564;
        case 0x1E56CU: goto L_01E56C;
        case 0x1E56EU: goto L_01E56E;
        default: break; } }
L_01E55A: ;
    ITR(0x1E55AU, 4);
    { /* 01E55A 01e55a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01E55C: ;
    ITR(0x1E55CU, 8);
    { /* 01E55C 01e55c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E56E;
    }
L_01E560: ;
    ITR(0x1E560U, 18);
    { /* 01E560 01e560 bsr src=None dst=None cc=1 */
        CALL(ei_01E930, 0x1E564U);
    }
L_01E564: ;
    ITR(0x1E564U, 20);
    { /* 01E564 01e564 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5A7U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E56C: ;
    ITR(0x1E56CU, 10);
    { /* 01E56C 01e56c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1E55AU); goto L_01E55A; }
    }
L_01E56E: ;
    ITR(0x1E56EU, 16);
    { /* 01E56E 01e56e rts src=None dst=None */
        RTS();
    }
}

void ei_01E5DC(void)
{
    FN_ENTER(0x1E5DCU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1E5E4U: goto L_01E5E4;
        case 0x1E5ECU: goto L_01E5EC;
        case 0x1E5F4U: goto L_01E5F4;
        case 0x1E5FCU: goto L_01E5FC;
        case 0x1E602U: goto L_01E602;
        case 0x1E606U: goto L_01E606;
        case 0x1E60AU: goto L_01E60A;
        case 0x1E60EU: goto L_01E60E;
        case 0x1E614U: goto L_01E614;
        default: break; } }
L_01E5DC: ;
    ITR(0x1E5DCU, 40);
    { /* 01E5DC 01e5dc move.l src=EA(absw r=0 d=0 v=118) dst=EA(absl r=0 d=0 v=1e636) */
        { uint32_t t1 = rd32(0x118U);
        wr32(0x1E636U, t1);
        }
    }
L_01E5E4: ;
    ITR(0x1E5E4U, 28);
    { /* 01E5E4 01e5e4 move.l src=EA(imm r=0 d=0 v=1e63a) dst=EA(absw r=0 d=0 v=118) */
        { uint32_t t1 = 0x1E63AU;
        wr32(0x118U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E5EC: ;
    ITR(0x1E5ECU, 24);
    { /* 01E5EC 01e5ec bset.b src=EA(imm r=0 d=0 v=6) dst=EA(absl r=0 d=0 v=fffa09) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = 0xFFFA09U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_01E5F4: ;
    ITR(0x1E5F4U, 24);
    { /* 01E5F4 01e5f4 bset.b src=EA(imm r=0 d=0 v=6) dst=EA(absl r=0 d=0 v=fffa15) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = 0xFFFA15U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_01E5FC: ;
    ITR(0x1E5FCU, 12);
    { /* 01E5FC 01e5fc lea.l src=EA(absl r=0 d=0 v=1e616) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1E616U;
    }
L_01E602: ;
    ITR(0x1E602U, 18);
    { /* 01E602 01e602 bsr src=None dst=None cc=1 */
        CALL(ei_01E76A, 0x1E606U);
    }
L_01E606: ;
    ITR(0x1E606U, 16);
    { /* 01E606 01e606 clr.w src=None dst=EA(absw r=0 d=0 v=61a) */
        wr16(0x61AU, 0);
    }
L_01E60A: ;
    ITR(0x1E60AU, 16);
    { /* 01E60A 01e60a clr.w src=None dst=EA(absw r=0 d=0 v=618) */
        wr16(0x618U, 0);
    }
L_01E60E: ;
    ITR(0x1E60EU, 28);
    { /* 01E60E 01e60e clr.l src=None dst=EA(absl r=0 d=0 v=1e5d8) */
        wr32(0x1E5D8U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01E614: ;
    ITR(0x1E614U, 16);
    { /* 01E614 01e614 rts src=None dst=None */
        RTS();
    }
}

void ei_01E63A(void)
{
    FN_ENTER(0x1E63AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1E63EU: goto L_01E63E;
        case 0x1E644U: goto L_01E644;
        case 0x1E646U: goto L_01E646;
        case 0x1E64AU: goto L_01E64A;
        case 0x1E64CU: goto L_01E64C;
        case 0x1E650U: goto L_01E650;
        case 0x1E652U: goto L_01E652;
        case 0x1E656U: goto L_01E656;
        case 0x1E65CU: goto L_01E65C;
        case 0x1E660U: goto L_01E660;
        case 0x1E666U: goto L_01E666;
        case 0x1E668U: goto L_01E668;
        case 0x1E66EU: goto L_01E66E;
        case 0x1E672U: goto L_01E672;
        default: break; } }
L_01E63A: ;
    ITR(0x1E63AU, 80);
    { /* 01E63A 01e63a movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, a3);
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d2);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_01E63E: ;
    ITR(0x1E63EU, 12);
    { /* 01E63E 01e63e lea.l src=EA(absl r=0 d=0 v=fffc00) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xFFFC00U;
    }
L_01E644: ;
    ITR(0x1E644U, 8);
    { /* 01E644 01e644 move.b src=EA(ind r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a1);
        SETB(d2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01E646: ;
    ITR(0x1E646U, 10);
    { /* 01E646 01e646 btst.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x7U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E64A: ;
    ITR(0x1E64AU, 8);
    { /* 01E64A 01e64a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E660;
    }
L_01E64C: ;
    ITR(0x1E64CU, 10);
    { /* 01E64C 01e64c btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E650: ;
    ITR(0x1E650U, 8);
    { /* 01E650 01e650 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E660;
    }
L_01E652: ;
    ITR(0x1E652U, 12);
    { /* 01E652 01e652 move.b src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x2U));
        SETB(d0, t1);
        }
    }
L_01E656: ;
    ITR(0x1E656U, 16);
    { /* 01E656 01e656 andi.l src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 & t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_LOGIC(t3, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E65C: ;
    ITR(0x1E65CU, 18);
    { /* 01E65C 01e65c bsr src=None dst=None cc=1 */
        CALL(ei_01E674, 0x1E660U);
    }
L_01E660: ;
    ITR(0x1E660U, 16);
    { /* 01E660 01e660 btst.b src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=fffffa01) */
        { uint32_t t1 = (0x4U) & 7;
        uint32_t t3 = 0xFFFFFA01U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E666: ;
    ITR(0x1E666U, 10);
    { /* 01E666 01e666 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1E63EU); goto L_01E63E; }
    }
L_01E668: ;
    ITR(0x1E668U, 20);
    { /* 01E668 01e668 bclr.b src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=fffffa11) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = 0xFFFFFA11U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_01E66E: ;
    ITR(0x1E66EU, 84);
    { /* 01E66E 01e66e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        d2 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a3 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01E672: ;
    ITR(0x1E672U, 20);
    { /* 01E672 01e672 rte src=None dst=None */
        RTE();
    }
}

void ei_01E674(void)
{
    FN_ENTER(0x1E674U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1E67AU: goto L_01E67A;
        case 0x1E67EU: goto L_01E67E;
        case 0x1E684U: goto L_01E684;
        case 0x1E688U: goto L_01E688;
        case 0x1E68CU: goto L_01E68C;
        case 0x1E690U: goto L_01E690;
        case 0x1E692U: goto L_01E692;
        case 0x1E694U: goto L_01E694;
        case 0x1E69AU: goto L_01E69A;
        case 0x1E6A2U: goto L_01E6A2;
        case 0x1E6A6U: goto L_01E6A6;
        case 0x1E6A8U: goto L_01E6A8;
        case 0x1E6AEU: goto L_01E6AE;
        case 0x1E6B4U: goto L_01E6B4;
        case 0x1E6CAU: goto L_01E6CA;
        case 0x1E6D0U: goto L_01E6D0;
        case 0x1E6D6U: goto L_01E6D6;
        case 0x1E6DAU: goto L_01E6DA;
        case 0x1E6E0U: goto L_01E6E0;
        case 0x1E6E4U: goto L_01E6E4;
        case 0x1E6E8U: goto L_01E6E8;
        case 0x1E6EEU: goto L_01E6EE;
        case 0x1E6F6U: goto L_01E6F6;
        case 0x1E6FEU: goto L_01E6FE;
        case 0x1E700U: goto L_01E700;
        case 0x1E706U: goto L_01E706;
        case 0x1E70AU: goto L_01E70A;
        case 0x1E70EU: goto L_01E70E;
        case 0x1E714U: goto L_01E714;
        case 0x1E716U: goto L_01E716;
        case 0x1E71CU: goto L_01E71C;
        case 0x1E720U: goto L_01E720;
        case 0x1E728U: goto L_01E728;
        case 0x1E72CU: goto L_01E72C;
        case 0x1E734U: goto L_01E734;
        case 0x1E738U: goto L_01E738;
        case 0x1E73AU: goto L_01E73A;
        case 0x1E740U: goto L_01E740;
        case 0x1E744U: goto L_01E744;
        case 0x1E746U: goto L_01E746;
        case 0x1E74CU: goto L_01E74C;
        case 0x1E750U: goto L_01E750;
        case 0x1E754U: goto L_01E754;
        case 0x1E75AU: goto L_01E75A;
        case 0x1E75CU: goto L_01E75C;
        case 0x1E760U: goto L_01E760;
        case 0x1E762U: goto L_01E762;
        case 0x1E768U: goto L_01E768;
        default: break; } }
L_01E674: ;
    ITR(0x1E674U, 16);
    { /* 01E674 01e674 tst.b src=None dst=EA(absl r=0 d=0 v=1e59c) */
        { uint32_t t = rd8(0x1E59CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01E67A: ;
    ITR(0x1E67AU, 8);
    { /* 01E67A 01e67a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01E716;
    }
L_01E67E: ;
    ITR(0x1E67EU, 16);
    { /* 01E67E 01e67e move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e596) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x1E596U, t1);
        }
    }
L_01E684: ;
    ITR(0x1E684U, 8);
    { /* 01E684 01e684 cmpi.b src=EA(imm r=0 d=0 v=f6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF6U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01E688: ;
    ITR(0x1E688U, 8);
    { /* 01E688 01e688 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_01E6CA;
    }
L_01E68C: ;
    ITR(0x1E68CU, 8);
    { /* 01E68C 01e68c subi.b src=EA(imm r=0 d=0 v=f6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xF6U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_01E690: ;
    ITR(0x1E690U, 4);
    { /* 01E690 01e690 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_01E692: ;
    ITR(0x1E692U, 4);
    { /* 01E692 01e692 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01E694: ;
    ITR(0x1E694U, 12);
    { /* 01E694 01e694 lea.l src=EA(absl r=0 d=0 v=1e6b6) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1E6B6U;
    }
L_01E69A: ;
    ITR(0x1E69AU, 26);
    { /* 01E69A 01e69a move.b src=EA(idx r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e59c) */
        { uint32_t t1 = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr8(0x1E59CU, t1);
        }
    }
L_01E6A2: ;
    ITR(0x1E6A2U, 14);
    { /* 01E6A2 01e6a2 move.b src=EA(idx r=0 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d0, t1);
        }
    }
L_01E6A6: ;
    ITR(0x1E6A6U, 4);
    { /* 01E6A6 01e6a6 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_01E6A8: ;
    ITR(0x1E6A8U, 16);
    { /* 01E6A8 01e6a8 addi.l src=EA(imm r=0 d=0 v=1e59f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1E59FU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_01E6AE: ;
    ITR(0x1E6AEU, 28);
    { /* 01E6AE 01e6ae move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e598) */
        { uint32_t t1 = d0;
        wr32(0x1E598U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E6B4: ;
    ITR(0x1E6B4U, 16);
    { /* 01E6B4 01e6b4 rts src=None dst=None */
        RTS();
    }
L_01E6CA: ;
    ITR(0x1E6CAU, 12);
    { /* 01E6CA 01e6ca lea.l src=EA(absl r=0 d=0 v=1e7fe) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x1E7FEU;
    }
L_01E6D0: ;
    ITR(0x1E6D0U, 12);
    { /* 01E6D0 01e6d0 lea.l src=EA(absl r=0 d=0 v=1e790) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x1E790U;
    }
L_01E6D6: ;
    ITR(0x1E6D6U, 8);
    { /* 01E6D6 01e6d6 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01E6DA: ;
    ITR(0x1E6DAU, 16);
    { /* 01E6DA 01e6da move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5d8) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x1E5D8U, t1);
        }
    }
L_01E6E0: ;
    ITR(0x1E6E0U, 10);
    { /* 01E6E0 01e6e0 btst.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x7U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E6E4: ;
    ITR(0x1E6E4U, 8);
    { /* 01E6E4 01e6e4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01E700;
    }
L_01E6E8: ;
    ITR(0x1E6E8U, 18);
    { /* 01E6E8 01e6e8 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(idx r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a5 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), t1);
        }
    }
L_01E6EE: ;
    ITR(0x1E6EEU, 26);
    { /* 01E6EE 01e6ee move.b src=EA(idx r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5db) */
        { uint32_t t1 = rd8((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr8(0x1E5DBU, t1);
        }
    }
L_01E6F6: ;
    ITR(0x1E6F6U, 20);
    { /* 01E6F6 01e6f6 move.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e59c) */
        { uint32_t t1 = 0x0U;
        wr8(0x1E59CU, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01E6FE: ;
    ITR(0x1E6FEU, 16);
    { /* 01E6FE 01e6fe rts src=None dst=None */
        RTS();
    }
L_01E700: ;
    ITR(0x1E700U, 20);
    { /* 01E700 01e700 clr.w src=None dst=EA(absl r=0 d=0 v=1e5d8) */
        wr16(0x1E5D8U, 0);
    }
L_01E706: ;
    ITR(0x1E706U, 8);
    { /* 01E706 01e706 andi.b src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_01E70A: ;
    ITR(0x1E70AU, 18);
    { /* 01E70A 01e70a clr.b src=None dst=EA(idx r=5 d=0 v=0) */
        wr8((a5 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)), 0);
    }
L_01E70E: ;
    ITR(0x1E70EU, 20);
    { /* 01E70E 01e70e clr.b src=None dst=EA(absl r=0 d=0 v=1e5db) */
        wr8(0x1E5DBU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01E714: ;
    ITR(0x1E714U, 16);
    { /* 01E714 01e714 rts src=None dst=None */
        RTS();
    }
L_01E716: ;
    ITR(0x1E716U, 20);
    { /* 01E716 01e716 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1e59c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1E59CU;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_01E71C: ;
    ITR(0x1E71CU, 8);
    { /* 01E71C 01e71c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01E75C;
    }
L_01E720: ;
    ITR(0x1E720U, 20);
    { /* 01E720 01e720 cmpi.b src=EA(imm r=0 d=0 v=f8) dst=EA(absl r=0 d=0 v=1e596) */
        { uint32_t t1 = 0xF8U;
        uint32_t t4 = 0x1E596U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01E728: ;
    ITR(0x1E728U, 8);
    { /* 01E728 01e728 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01E75C;
    }
L_01E72C: ;
    ITR(0x1E72CU, 20);
    { /* 01E72C 01e72c cmpi.b src=EA(imm r=0 d=0 v=fb) dst=EA(absl r=0 d=0 v=1e596) */
        { uint32_t t1 = 0xFBU;
        uint32_t t4 = 0x1E596U;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01E734: ;
    ITR(0x1E734U, 8);
    { /* 01E734 01e734 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01E75C;
    }
L_01E738: ;
    ITR(0x1E738U, 4);
    { /* 01E738 01e738 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_01E73A: ;
    ITR(0x1E73AU, 20);
    { /* 01E73A 01e73a add.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5aa) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x1E5AAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01E740: ;
    ITR(0x1E740U, 12);
    { /* 01E740 01e740 move.b src=EA(pcd r=0 d=0 v=1e5af) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x1E5AFU);
        SETB(d0, t1);
        }
    }
L_01E744: ;
    ITR(0x1E744U, 4);
    { /* 01E744 01e744 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_01E746: ;
    ITR(0x1E746U, 20);
    { /* 01E746 01e746 add.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a8) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x1E5A8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01E74C: ;
    ITR(0x1E74CU, 12);
    { /* 01E74C 01e74c move.b src=EA(pcd r=0 d=0 v=1e596) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x1E596U);
        SETB(d0, t1);
        }
    }
L_01E750: ;
    ITR(0x1E750U, 8);
    { /* 01E750 01e750 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01E754: ;
    ITR(0x1E754U, 16);
    { /* 01E754 01e754 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x1E5A7U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01E75A: ;
    ITR(0x1E75AU, 16);
    { /* 01E75A 01e75a rts src=None dst=None */
        RTS();
    }
L_01E75C: ;
    ITR(0x1E75CU, 16);
    { /* 01E75C 01e75c movea.l src=EA(pcd r=0 d=0 v=1e598) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x1E598U);
    }
L_01E760: ;
    ITR(0x1E760U, 8);
    { /* 01E760 01e760 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        }
    }
L_01E762: ;
    ITR(0x1E762U, 28);
    { /* 01E762 01e762 move.l src=EA(an r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e598) */
        { uint32_t t1 = a0;
        wr32(0x1E598U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E768: ;
    ITR(0x1E768U, 16);
    { /* 01E768 01e768 rts src=None dst=None */
        RTS();
    }
}

void ei_01E76A(void)
{
    FN_ENTER(0x1E76AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1E76CU: goto L_01E76C;
        case 0x1E770U: goto L_01E770;
        case 0x1E774U: goto L_01E774;
        case 0x1E778U: goto L_01E778;
        case 0x1E77AU: goto L_01E77A;
        default: break; } }
L_01E76A: ;
    ITR(0x1E76AU, 8);
    { /* 01E76A 01e76a move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_01E76C: ;
    ITR(0x1E76CU, 8);
    { /* 01E76C 01e76c cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01E770: ;
    ITR(0x1E770U, 8);
    { /* 01E770 01e770 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E77A;
    }
L_01E774: ;
    ITR(0x1E774U, 18);
    { /* 01E774 01e774 bsr src=None dst=None cc=1 */
        CALL(ei_01E77C, 0x1E778U);
    }
L_01E778: ;
    ITR(0x1E778U, 10);
    { /* 01E778 01e778 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1E76AU); goto L_01E76A; }
    }
L_01E77A: ;
    ITR(0x1E77AU, 16);
    { /* 01E77A 01e77a rts src=None dst=None */
        RTS();
    }
}

void ei_01E77C(void)
{
    FN_ENTER(0x1E77CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1E782U: goto L_01E782;
        case 0x1E786U: goto L_01E786;
        case 0x1E788U: goto L_01E788;
        case 0x1E78EU: goto L_01E78E;
        default: break; } }
L_01E77C: ;
    ITR(0x1E77CU, 16);
    { /* 01E77C 01e77c move.b src=EA(absl r=0 d=0 v=fffc00) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0xFFFC00U);
        SETB(d2, t1);
        }
    }
L_01E782: ;
    ITR(0x1E782U, 10);
    { /* 01E782 01e782 btst.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x1U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E786: ;
    ITR(0x1E786U, 10);
    { /* 01E786 01e786 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1E77CU); goto L_01E77C; }
    }
L_01E788: ;
    ITR(0x1E788U, 16);
    { /* 01E788 01e788 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=fffc02) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0xFFFC02U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01E78E: ;
    ITR(0x1E78EU, 16);
    { /* 01E78E 01e78e rts src=None dst=None */
        RTS();
    }
}

void ei_01E8E2(void)
{
    FN_ENTER(0x1E8E2U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1E8E6U: goto L_01E8E6;
        case 0x1E8EAU: goto L_01E8EA;
        case 0x1E8EEU: goto L_01E8EE;
        case 0x1E8F0U: goto L_01E8F0;
        case 0x1E8F4U: goto L_01E8F4;
        case 0x1E8F8U: goto L_01E8F8;
        case 0x1E8FEU: goto L_01E8FE;
        case 0x1E902U: goto L_01E902;
        case 0x1E906U: goto L_01E906;
        case 0x1E90CU: goto L_01E90C;
        case 0x1E912U: goto L_01E912;
        case 0x1E914U: goto L_01E914;
        case 0x1E91CU: goto L_01E91C;
        case 0x1E920U: goto L_01E920;
        case 0x1E924U: goto L_01E924;
        default: break; } }
L_01E8E2: ;
    ITR(0x1E8E2U, 128);
    { /* 01E8E2 01e8e2 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01E8E6: ;
    ITR(0x1E8E6U, 16);
    { /* 01E8E6 01e8e6 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=618) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x618U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01E8EA: ;
    ITR(0x1E8EAU, 12);
    { /* 01E8EA 01e8ea tst.w src=None dst=EA(absw r=0 d=0 v=10b8) */
        { uint32_t t = rd16(0x10B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01E8EE: ;
    ITR(0x1E8EEU, 8);
    { /* 01E8EE 01e8ee bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E906;
    }
L_01E8F0: ;
    ITR(0x1E8F0U, 16);
    { /* 01E8F0 01e8f0 clr.w src=None dst=EA(absw r=0 d=0 v=10b8) */
        wr16(0x10B8U, 0);
    }
L_01E8F4: ;
    ITR(0x1E8F4U, 8);
    { /* 01E8F4 01e8f4 lea.l src=EA(absw r=0 d=0 v=10ba) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x10BAU;
    }
L_01E8F8: ;
    ITR(0x1E8F8U, 12);
    { /* 01E8F8 01e8f8 movea.l src=EA(imm r=0 d=0 v=ff8240) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xFF8240U;
    }
L_01E8FE: ;
    ITR(0x1E8FEU, 76);
    { /* 01E8FE 01e8fe movem_to_reg.l src=EA(ind r=0 d=0 v=0) dst=None */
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
L_01E902: ;
    ITR(0x1E902U, 72);
    { /* 01E902 01e902 movem_to_mem.l src=None dst=EA(ind r=1 d=0 v=0) */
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
L_01E906: ;
    ITR(0x1E906U, 20);
    { /* 01E906 01e906 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1e92e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1E92EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01E90C: ;
    ITR(0x1E90CU, 20);
    { /* 01E90C 01e90c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1e92c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x1E92CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01E912: ;
    ITR(0x1E912U, 8);
    { /* 01E912 01e912 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01E91C;
    }
L_01E914: ;
    ITR(0x1E914U, 20);
    { /* 01E914 01e914 move.w src=EA(imm r=0 d=0 v=7fff) dst=EA(absl r=0 d=0 v=1e92c) */
        { uint32_t t1 = 0x7FFFU;
        wr16(0x1E92CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01E91C: ;
    ITR(0x1E91CU, 18);
    { /* 01E91C 01e91c jsr src=EA(pcd r=0 d=0 v=171b4) dst=None */
        CALL(ei_0171B4, 0x1E920U);
    }
L_01E920: ;
    ITR(0x1E920U, 132);
    { /* 01E920 01e920 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01E924: ;
    ITR(0x1E924U, 20);
    { /* 01E924 01e924 rte src=None dst=None */
        RTE();
    }
}

void ei_01E930(void)
{
    FN_ENTER(0x1E930U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1E932U: goto L_01E932;
        case 0x1E936U: goto L_01E936;
        case 0x1E93AU: goto L_01E93A;
        case 0x1E93CU: goto L_01E93C;
        case 0x1E93EU: goto L_01E93E;
        default: break; } }
L_01E930: ;
    ITR(0x1E930U, 12);
    { /* 01E930 01e930 move.l src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01E932: ;
    ITR(0x1E932U, 12);
    { /* 01E932 01e932 move.w src=EA(pcd r=0 d=0 v=1e92e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1E92EU);
        SETW(d0, t1);
        }
    }
L_01E936: ;
    ITR(0x1E936U, 12);
    { /* 01E936 01e936 cmp.w src=EA(pcd r=0 d=0 v=1e92e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1E92EU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01E93A: ;
    ITR(0x1E93AU, 10);
    { /* 01E93A 01e93a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1E936U); goto L_01E936; }
    }
L_01E93C: ;
    ITR(0x1E93CU, 12);
    { /* 01E93C 01e93c move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01E93E: ;
    ITR(0x1E93EU, 16);
    { /* 01E93E 01e93e rts src=None dst=None */
        RTS();
    }
}

void ei_01ECEA(void)
{
    FN_ENTER(0x1ECEAU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1ECEEU: goto L_01ECEE;
        case 0x1ECF0U: goto L_01ECF0;
        case 0x1ECF6U: goto L_01ECF6;
        case 0x1ECFAU: goto L_01ECFA;
        case 0x1ECFCU: goto L_01ECFC;
        case 0x1ECFEU: goto L_01ECFE;
        case 0x1ED04U: goto L_01ED04;
        default: break; } }
L_01ECEA: ;
    ITR(0x1ECEAU, 128);
    { /* 01ECEA 01ecea movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01ECEE: ;
    ITR(0x1ECEEU, 6);
    { /* 01ECEE 01ecee exg.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t = d0; d0 = a0; a0 = t; }
    }
L_01ECF0: ;
    ITR(0x1ECF0U, 20);
    { /* 01ECF0 01ecf0 jsr src=EA(absl r=0 d=0 v=1ee34) dst=None */
        CALL(ei_01EE34, 0x1ECF6U);
    }
L_01ECF6: ;
    ITR(0x1ECF6U, 132);
    { /* 01ECF6 01ecf6 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01ECFA: ;
    ITR(0x1ECFAU, 8);
    { /* 01ECFA 01ecfa bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01ECFE;
    }
L_01ECFC: ;
    ITR(0x1ECFCU, 16);
    { /* 01ECFC 01ecfc rts src=None dst=None */
        RTS();
    }
L_01ECFE: ;
    ITR(0x1ECFEU, 20);
    { /* 01ECFE 01ecfe move.w src=EA(absw r=0 d=0 v=f8e) dst=EA(absw r=0 d=0 v=ffff8240) */
        { uint32_t t1 = rd16(0xF8EU);
        wr16(0xFFFF8240U, t1);
        }
    }
L_01ED04: ;
    ITR(0x1ED04U, 10);
    { /* 01ED04 01ed04 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1ECFEU); goto L_01ECFE; }
    }
}

void ei_01ED8C(void)
{
    FN_ENTER(0x1ED8CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1ED90U: goto L_01ED90;
        case 0x1ED96U: goto L_01ED96;
        case 0x1ED9CU: goto L_01ED9C;
        case 0x1ED9EU: goto L_01ED9E;
        case 0x1EDA0U: goto L_01EDA0;
        case 0x1EDA4U: goto L_01EDA4;
        case 0x1EDAAU: goto L_01EDAA;
        case 0x1EDB0U: goto L_01EDB0;
        case 0x1EDB2U: goto L_01EDB2;
        case 0x1EDB6U: goto L_01EDB6;
        case 0x1EDBCU: goto L_01EDBC;
        case 0x1EDC0U: goto L_01EDC0;
        case 0x1EDC2U: goto L_01EDC2;
        case 0x1EDC6U: goto L_01EDC6;
        default: break; } }
L_01ED8C: ;
    ITR(0x1ED8CU, 16);
    { /* 01ED8C 01ed8c move.l src=EA(absw r=0 d=0 v=2c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x2CU);
        d0 = t1;
        }
    }
L_01ED90: ;
    ITR(0x1ED90U, 28);
    { /* 01ED90 01ed90 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed22) */
        { uint32_t t1 = d0;
        wr32(0x1ED22U, t1);
        }
    }
L_01ED96: ;
    ITR(0x1ED96U, 28);
    { /* 01ED96 01ed96 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed1e) */
        { uint32_t t1 = d0;
        wr32(0x1ED1EU, t1);
        }
    }
L_01ED9C: ;
    ITR(0x1ED9CU, 4);
    { /* 01ED9C 01ed9c movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d0;
    }
L_01ED9E: ;
    ITR(0x1ED9EU, 20);
    { /* 01ED9E 01ed9e clr.l src=None dst=EA(ind r=0 d=0 v=0) */
        wr32(a0, 0);
    }
L_01EDA0: ;
    ITR(0x1EDA0U, 8);
    { /* 01EDA0 01eda0 addi.w src=EA(imm r=0 d=0 v=800) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x800U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EDA4: ;
    ITR(0x1EDA4U, 28);
    { /* 01EDA4 01eda4 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed26) */
        { uint32_t t1 = d0;
        wr32(0x1ED26U, t1);
        }
    }
L_01EDAA: ;
    ITR(0x1EDAAU, 28);
    { /* 01EDAA 01edaa move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed1a) */
        { uint32_t t1 = d0;
        wr32(0x1ED1AU, t1);
        }
    }
L_01EDB0: ;
    ITR(0x1EDB0U, 4);
    { /* 01EDB0 01edb0 movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d0;
    }
L_01EDB2: ;
    ITR(0x1EDB2U, 8);
    { /* 01EDB2 01edb2 addi.w src=EA(imm r=0 d=0 v=800) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x800U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EDB6: ;
    ITR(0x1EDB6U, 28);
    { /* 01EDB6 01edb6 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed2a) */
        { uint32_t t1 = d0;
        wr32(0x1ED2AU, t1);
        }
    }
L_01EDBC: ;
    ITR(0x1EDBCU, 8);
    { /* 01EDBC 01edbc move.w src=EA(imm r=0 d=0 v=1ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FFU;
        SETW(d0, t1);
        }
    }
L_01EDC0: ;
    ITR(0x1EDC0U, 20);
    { /* 01EDC0 01edc0 clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01EDC2: ;
    ITR(0x1EDC2U, 10);
    { /* 01EDC2 01edc2 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EDC0U); goto L_01EDC0; }
        }
    }
L_01EDC6: ;
    ITR(0x1EDC6U, 16);
    { /* 01EDC6 01edc6 rts src=None dst=None */
        RTS();
    }
}

void ei_01EDE2(void)
{
    FN_ENTER(0x1EDE2U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1EDE4U: goto L_01EDE4;
        case 0x1EDE6U: goto L_01EDE6;
        case 0x1EDE8U: goto L_01EDE8;
        case 0x1EDECU: goto L_01EDEC;
        default: break; } }
L_01EDE2: ;
    ITR(0x1EDE2U, 20);
    { /* 01EDE2 01ede2 lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 7, 16);
        SETW(d0, t1);
        }
    }
L_01EDE4: ;
    ITR(0x1EDE4U, 4);
    { /* 01EDE4 01ede4 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EDE6: ;
    ITR(0x1EDE6U, 20);
    { /* 01EDE6 01ede6 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EDE8: ;
    ITR(0x1EDE8U, 10);
    { /* 01EDE8 01ede8 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EDE6U); goto L_01EDE6; }
        }
    }
L_01EDEC: ;
    ITR(0x1EDECU, 16);
    { /* 01EDEC 01edec rts src=None dst=None */
        RTS();
    }
}

void ei_01EDEE(void)
{
    FN_ENTER(0x1EDEEU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1EDF2U: goto L_01EDF2;
        case 0x1EDF4U: goto L_01EDF4;
        case 0x1EDF8U: goto L_01EDF8;
        case 0x1EDFAU: goto L_01EDFA;
        case 0x1EDFCU: goto L_01EDFC;
        case 0x1EDFEU: goto L_01EDFE;
        case 0x1EE00U: goto L_01EE00;
        case 0x1EE02U: goto L_01EE02;
        case 0x1EE04U: goto L_01EE04;
        case 0x1EE06U: goto L_01EE06;
        case 0x1EE08U: goto L_01EE08;
        case 0x1EE0AU: goto L_01EE0A;
        case 0x1EE0CU: goto L_01EE0C;
        case 0x1EE0EU: goto L_01EE0E;
        case 0x1EE10U: goto L_01EE10;
        case 0x1EE12U: goto L_01EE12;
        case 0x1EE14U: goto L_01EE14;
        case 0x1EE16U: goto L_01EE16;
        case 0x1EE18U: goto L_01EE18;
        case 0x1EE1AU: goto L_01EE1A;
        case 0x1EE1CU: goto L_01EE1C;
        case 0x1EE1EU: goto L_01EE1E;
        case 0x1EE20U: goto L_01EE20;
        case 0x1EE22U: goto L_01EE22;
        case 0x1EE24U: goto L_01EE24;
        case 0x1EE28U: goto L_01EE28;
        case 0x1EE2AU: goto L_01EE2A;
        case 0x1EE2CU: goto L_01EE2C;
        case 0x1EE2EU: goto L_01EE2E;
        case 0x1EE32U: goto L_01EE32;
        default: break; } }
L_01EDEE: ;
    ITR(0x1EDEEU, 72);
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
    ITR(0x1EDF2U, 4);
    { /* 01EDF2 01edf2 movea.l src=EA(dn r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d7;
    }
L_01EDF4: ;
    ITR(0x1EDF4U, 12);
    { /* 01EDF4 01edf4 cmpi.b src=EA(imm r=0 d=0 v=5c) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x5CU;
        uint32_t t4 = a0;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01EDF8: ;
    ITR(0x1EDF8U, 8);
    { /* 01EDF8 01edf8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EDFE;
    }
L_01EDFA: ;
    ITR(0x1EDFAU, 8);
    { /* 01EDFA 01edfa addq.l src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1U;
    }
L_01EDFC: ;
    ITR(0x1EDFCU, 8);
    { /* 01EDFC 01edfc addq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d7;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d7 = t3;
        }
    }
L_01EDFE: ;
    ITR(0x1EDFEU, 4);
    { /* 01EDFE 01edfe moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
    }
L_01EE00: ;
    ITR(0x1EE00U, 4);
    { /* 01EE00 01ee00 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0xFFFFFFFFU;
    }
L_01EE02: ;
    ITR(0x1EE02U, 4);
    { /* 01EE02 01ee02 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EE04: ;
    ITR(0x1EE04U, 8);
    { /* 01EE04 01ee04 tst.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01EE06: ;
    ITR(0x1EE06U, 10);
    { /* 01EE06 01ee06 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1EE02U); goto L_01EE02; }
    }
L_01EE08: ;
    ITR(0x1EE08U, 4);
    { /* 01EE08 01ee08 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EE0A: ;
    ITR(0x1EE0AU, 4);
    { /* 01EE0A 01ee0a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EE0C: ;
    ITR(0x1EE0CU, 4);
    { /* 01EE0C 01ee0c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_01EE0E: ;
    ITR(0x1EE0EU, 8);
    { /* 01EE0E 01ee0e move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01EE10: ;
    ITR(0x1EE10U, 8);
    { /* 01EE10 01ee10 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01EE2E;
    }
L_01EE12: ;
    ITR(0x1EE12U, 4);
    { /* 01EE12 01ee12 cmp.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01EE14: ;
    ITR(0x1EE14U, 8);
    { /* 01EE14 01ee14 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EE1A;
    }
L_01EE16: ;
    ITR(0x1EE16U, 8);
    { /* 01EE16 01ee16 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d1 & 0xFFFF));
    }
L_01EE18: ;
    ITR(0x1EE18U, 10);
    { /* 01EE18 01ee18 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1EE0AU); goto L_01EE0A; }
    }
L_01EE1A: ;
    ITR(0x1EE1AU, 4);
    { /* 01EE1A 01ee1a move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_01EE1C: ;
    ITR(0x1EE1CU, 4);
    { /* 01EE1C 01ee1c subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EE1E: ;
    ITR(0x1EE1EU, 4);
    { /* 01EE1E 01ee1e movea.l src=EA(dn r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = d7;
    }
L_01EE20: ;
    ITR(0x1EE20U, 4);
    { /* 01EE20 01ee20 movea.l src=EA(an r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a2;
    }
L_01EE22: ;
    ITR(0x1EE22U, 12);
    { /* 01EE22 01ee22 cmpm.b src=EA(post r=3 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t4 = a3; a3 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t5 = a0; a0 += 1;
        uint32_t t2 = rd8(t5); uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01EE24: ;
    ITR(0x1EE24U, 10);
    { /* 01EE24 01ee24 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=6 */
        {
        if (!(COND_6)) {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EE22U); goto L_01EE22; }
        }
        }
    }
L_01EE28: ;
    ITR(0x1EE28U, 10);
    { /* 01EE28 01ee28 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1EE16U); goto L_01EE16; }
    }
L_01EE2A: ;
    ITR(0x1EE2AU, 4);
    { /* 01EE2A 01ee2a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_01EE2C: ;
    ITR(0x1EE2CU, 4);
    { /* 01EE2C 01ee2c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01EE2E: ;
    ITR(0x1EE2EU, 76);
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
    ITR(0x1EE32U, 16);
    { /* 01EE32 01ee32 rts src=None dst=None */
        RTS();
    }
}

void ei_01EE34(void)
{
    FN_ENTER(0x1EE34U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1EE3AU: goto L_01EE3A;
        case 0x1EE3CU: goto L_01EE3C;
        case 0x1EE44U: goto L_01EE44;
        case 0x1EE46U: goto L_01EE46;
        case 0x1EE4AU: goto L_01EE4A;
        case 0x1EE4CU: goto L_01EE4C;
        case 0x1EE4EU: goto L_01EE4E;
        case 0x1EE54U: goto L_01EE54;
        case 0x1EE5CU: goto L_01EE5C;
        case 0x1EE60U: goto L_01EE60;
        case 0x1EE64U: goto L_01EE64;
        case 0x1EE6AU: goto L_01EE6A;
        case 0x1EE6CU: goto L_01EE6C;
        case 0x1EE6EU: goto L_01EE6E;
        case 0x1EE72U: goto L_01EE72;
        case 0x1EE78U: goto L_01EE78;
        case 0x1EE7CU: goto L_01EE7C;
        case 0x1EE7EU: goto L_01EE7E;
        case 0x1EE82U: goto L_01EE82;
        default: break; } }
L_01EE34: ;
    ITR(0x1EE34U, 16);
    { /* 01EE34 01ee34 btst.b src=EA(imm r=0 d=0 v=6) dst=EA(pcd r=0 d=0 v=1ed8a) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = 0x1ED8AU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01EE3A: ;
    ITR(0x1EE3AU, 8);
    { /* 01EE3A 01ee3a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EE4A;
    }
L_01EE3C: ;
    ITR(0x1EE3CU, 24);
    { /* 01EE3C 01ee3c bclr.b src=EA(imm r=0 d=0 v=7) dst=EA(absl r=0 d=0 v=1ed8a) */
        { uint32_t t1 = (0x7U) & 7;
        uint32_t t3 = 0x1ED8AU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_01EE44: ;
    ITR(0x1EE44U, 8);
    { /* 01EE44 01ee44 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EE4A;
    }
L_01EE46: ;
    ITR(0x1EE46U, 18);
    { /* 01EE46 01ee46 bsr src=None dst=None cc=1 */
        CALL(ei_01F13E, 0x1EE4AU);
    }
L_01EE4A: ;
    ITR(0x1EE4AU, 12);
    { /* 01EE4A 01ee4a move.l src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d7;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01EE4C: ;
    ITR(0x1EE4CU, 4);
    { /* 01EE4C 01ee4c move.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        d7 = t1;
        }
    }
L_01EE4E: ;
    ITR(0x1EE4EU, 20);
    { /* 01EE4E 01ee4e clr.b src=None dst=EA(absl r=0 d=0 v=1ed72) */
        wr8(0x1ED72U, 0);
    }
L_01EE54: ;
    ITR(0x1EE54U, 24);
    { /* 01EE54 01ee54 move.w src=EA(pcd r=0 d=0 v=1ed86) dst=EA(absl r=0 d=0 v=1ed88) */
        { uint32_t t1 = rd16(0x1ED86U);
        wr16(0x1ED88U, t1);
        }
    }
L_01EE5C: ;
    ITR(0x1EE5CU, 12);
    { /* 01EE5C 01ee5c move.b src=EA(pcd r=0 d=0 v=1ed85) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x1ED85U);
        SETB(d0, t1);
        }
    }
L_01EE60: ;
    ITR(0x1EE60U, 8);
    { /* 01EE60 01ee60 addi.b src=EA(imm r=0 d=0 v=2d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2DU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_01EE64: ;
    ITR(0x1EE64U, 16);
    { /* 01EE64 01ee64 move.b src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed70) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(0x1ED70U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01EE6A: ;
    ITR(0x1EE6AU, 18);
    { /* 01EE6A 01ee6a bsr src=None dst=None cc=1 */
        CALL(ei_01EE84, 0x1EE6CU);
    }
L_01EE6C: ;
    ITR(0x1EE6CU, 8);
    { /* 01EE6C 01ee6c bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01EE7E;
    }
L_01EE6E: ;
    ITR(0x1EE6EU, 8);
    { /* 01EE6E 01ee6e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        SETW(d0, t1);
        }
    }
L_01EE72: ;
    ITR(0x1EE72U, 16);
    { /* 01EE72 01ee72 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ff8240) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xFF8240U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EE78: ;
    ITR(0x1EE78U, 10);
    { /* 01EE78 01ee78 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EE72U); goto L_01EE72; }
        }
    }
L_01EE7C: ;
    ITR(0x1EE7CU, 10);
    { /* 01EE7C 01ee7c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1EE6AU); goto L_01EE6A; }
    }
L_01EE7E: ;
    ITR(0x1EE7EU, 20);
    { /* 01EE7E 01ee7e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01EE82: ;
    ITR(0x1EE82U, 16);
    { /* 01EE82 01ee82 rts src=None dst=None */
        RTS();
    }
}

void ei_01EE84(void)
{
    FN_ENTER(0x1EE84U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1EE88U: goto L_01EE88;
        case 0x1EE8CU: goto L_01EE8C;
        case 0x1EE90U: goto L_01EE90;
        case 0x1EE94U: goto L_01EE94;
        case 0x1EE98U: goto L_01EE98;
        case 0x1EE9AU: goto L_01EE9A;
        case 0x1EE9CU: goto L_01EE9C;
        case 0x1EEA0U: goto L_01EEA0;
        case 0x1EEA4U: goto L_01EEA4;
        case 0x1EEA6U: goto L_01EEA6;
        case 0x1EEA8U: goto L_01EEA8;
        case 0x1EEACU: goto L_01EEAC;
        case 0x1EEAEU: goto L_01EEAE;
        case 0x1EEB2U: goto L_01EEB2;
        case 0x1EEB4U: goto L_01EEB4;
        case 0x1EEB6U: goto L_01EEB6;
        case 0x1EEBAU: goto L_01EEBA;
        case 0x1EEBCU: goto L_01EEBC;
        case 0x1EEBEU: goto L_01EEBE;
        case 0x1EEC0U: goto L_01EEC0;
        case 0x1EEC2U: goto L_01EEC2;
        case 0x1EEC6U: goto L_01EEC6;
        case 0x1EEC8U: goto L_01EEC8;
        case 0x1EECAU: goto L_01EECA;
        case 0x1EECCU: goto L_01EECC;
        case 0x1EECEU: goto L_01EECE;
        case 0x1EED0U: goto L_01EED0;
        case 0x1EED2U: goto L_01EED2;
        case 0x1EED6U: goto L_01EED6;
        case 0x1EEDAU: goto L_01EEDA;
        case 0x1EEDCU: goto L_01EEDC;
        case 0x1EEDEU: goto L_01EEDE;
        case 0x1EEE2U: goto L_01EEE2;
        case 0x1EEE4U: goto L_01EEE4;
        case 0x1EEEAU: goto L_01EEEA;
        case 0x1EEEEU: goto L_01EEEE;
        case 0x1EEFEU: goto L_01EEFE;
        case 0x1EF02U: goto L_01EF02;
        case 0x1EF06U: goto L_01EF06;
        case 0x1EF08U: goto L_01EF08;
        case 0x1EF0CU: goto L_01EF0C;
        case 0x1EF10U: goto L_01EF10;
        case 0x1EF14U: goto L_01EF14;
        case 0x1EF18U: goto L_01EF18;
        case 0x1EF1CU: goto L_01EF1C;
        case 0x1EF1EU: goto L_01EF1E;
        case 0x1EF22U: goto L_01EF22;
        case 0x1EF24U: goto L_01EF24;
        case 0x1EF28U: goto L_01EF28;
        case 0x1EF2AU: goto L_01EF2A;
        case 0x1EF30U: goto L_01EF30;
        case 0x1EF32U: goto L_01EF32;
        case 0x1EF36U: goto L_01EF36;
        case 0x1EF3CU: goto L_01EF3C;
        case 0x1EF40U: goto L_01EF40;
        case 0x1EF44U: goto L_01EF44;
        case 0x1EF48U: goto L_01EF48;
        case 0x1EF4CU: goto L_01EF4C;
        case 0x1EF52U: goto L_01EF52;
        case 0x1EF56U: goto L_01EF56;
        case 0x1EF58U: goto L_01EF58;
        case 0x1EF5AU: goto L_01EF5A;
        case 0x1EF5CU: goto L_01EF5C;
        case 0x1EF60U: goto L_01EF60;
        case 0x1EF64U: goto L_01EF64;
        case 0x1EF66U: goto L_01EF66;
        case 0x1EF68U: goto L_01EF68;
        case 0x1EF6AU: goto L_01EF6A;
        case 0x1EF6CU: goto L_01EF6C;
        case 0x1EF72U: goto L_01EF72;
        case 0x1EF78U: goto L_01EF78;
        case 0x1EF7AU: goto L_01EF7A;
        case 0x1EF7EU: goto L_01EF7E;
        case 0x1EF82U: goto L_01EF82;
        case 0x1EF86U: goto L_01EF86;
        case 0x1EF88U: goto L_01EF88;
        case 0x1EF8AU: goto L_01EF8A;
        case 0x1EF8CU: goto L_01EF8C;
        case 0x1EF8EU: goto L_01EF8E;
        case 0x1EF90U: goto L_01EF90;
        case 0x1EF92U: goto L_01EF92;
        case 0x1EF96U: goto L_01EF96;
        case 0x1EF9EU: goto L_01EF9E;
        case 0x1EFA0U: goto L_01EFA0;
        case 0x1EFA4U: goto L_01EFA4;
        case 0x1EFAAU: goto L_01EFAA;
        case 0x1EFAEU: goto L_01EFAE;
        case 0x1EFB0U: goto L_01EFB0;
        case 0x1EFB6U: goto L_01EFB6;
        case 0x1EFBAU: goto L_01EFBA;
        case 0x1EFBEU: goto L_01EFBE;
        case 0x1EFC4U: goto L_01EFC4;
        case 0x1EFCCU: goto L_01EFCC;
        case 0x1EFCEU: goto L_01EFCE;
        case 0x1EFD0U: goto L_01EFD0;
        case 0x1EFD2U: goto L_01EFD2;
        case 0x1EFD6U: goto L_01EFD6;
        case 0x1EFDAU: goto L_01EFDA;
        case 0x1EFE0U: goto L_01EFE0;
        case 0x1EFE2U: goto L_01EFE2;
        case 0x1EFE4U: goto L_01EFE4;
        case 0x1EFE8U: goto L_01EFE8;
        case 0x1EFEEU: goto L_01EFEE;
        case 0x1EFF0U: goto L_01EFF0;
        case 0x1EFF8U: goto L_01EFF8;
        case 0x1EFFCU: goto L_01EFFC;
        case 0x1F000U: goto L_01F000;
        case 0x1F004U: goto L_01F004;
        case 0x1F008U: goto L_01F008;
        case 0x1F00EU: goto L_01F00E;
        case 0x1F016U: goto L_01F016;
        case 0x1F01AU: goto L_01F01A;
        case 0x1F020U: goto L_01F020;
        case 0x1F024U: goto L_01F024;
        case 0x1F028U: goto L_01F028;
        case 0x1F02AU: goto L_01F02A;
        case 0x1F02EU: goto L_01F02E;
        case 0x1F032U: goto L_01F032;
        case 0x1F036U: goto L_01F036;
        case 0x1F03AU: goto L_01F03A;
        case 0x1F03EU: goto L_01F03E;
        case 0x1F042U: goto L_01F042;
        case 0x1F044U: goto L_01F044;
        case 0x1F048U: goto L_01F048;
        case 0x1F04CU: goto L_01F04C;
        case 0x1F050U: goto L_01F050;
        default: break; } }
L_01EE84: ;
    ITR(0x1EE84U, 120);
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
    ITR(0x1EE88U, 128);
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
    ITR(0x1EE8CU, 132);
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
    ITR(0x1EE90U, 16);
    { /* 01EE90 01ee90 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01EE94: ;
    ITR(0x1EE94U, 8);
    { /* 01EE94 01ee94 lea.l src=EA(d16 r=1 d=16000 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x3E80U);
    }
L_01EE98: ;
    ITR(0x1EE98U, 20);
    { /* 01EE98 01ee98 clr.l src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 4;
        wr32(t1, 0);
    }
L_01EE9A: ;
    ITR(0x1EE9AU, 20);
    { /* 01EE9A 01ee9a clr.l src=None dst=EA(ind r=1 d=0 v=0) */
        wr32(a1, 0);
    }
L_01EE9C: ;
    ITR(0x1EE9CU, 16);
    { /* 01EE9C 01ee9c move.l src=EA(pcd r=0 d=0 v=1ed1e) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x1ED1EU);
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EEA0: ;
    ITR(0x1EEA0U, 8);
    { /* 01EEA0 01eea0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EFB6;
    }
L_01EEA4: ;
    ITR(0x1EEA4U, 4);
    { /* 01EEA4 01eea4 movea.l src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = d1;
    }
L_01EEA6: ;
    ITR(0x1EEA6U, 12);
    { /* 01EEA6 01eea6 tst.l src=None dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t = rd32(a2);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EEA8: ;
    ITR(0x1EEA8U, 8);
    { /* 01EEA8 01eea8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EFB6;
    }
L_01EEAC: ;
    ITR(0x1EEACU, 12);
    { /* 01EEAC 01eeac move.l src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d7;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EEAE: ;
    ITR(0x1EEAEU, 18);
    { /* 01EEAE 01eeae bsr src=None dst=None cc=1 */
        CALL(ei_01EDEE, 0x1EEB2U);
    }
L_01EEB2: ;
    ITR(0x1EEB2U, 8);
    { /* 01EEB2 01eeb2 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01EEBA;
    }
L_01EEB4: ;
    ITR(0x1EEB4U, 12);
    { /* 01EEB4 01eeb4 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d7 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EEB6: ;
    ITR(0x1EEB6U, 10);
    { /* 01EEB6 01eeb6 bra src=None dst=None cc=0 */
        goto L_01EFB6;
    }
L_01EEBA: ;
    ITR(0x1EEBAU, 4);
    { /* 01EEBA 01eeba add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01EEBC: ;
    ITR(0x1EEBCU, 4);
    { /* 01EEBC 01eebc move.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01EEBE: ;
    ITR(0x1EEBEU, 4);
    { /* 01EEBE 01eebe add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01EEC0: ;
    ITR(0x1EEC0U, 4);
    { /* 01EEC0 01eec0 add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EEC2: ;
    ITR(0x1EEC2U, 16);
    { /* 01EEC2 01eec2 movea.l src=EA(pcd r=0 d=0 v=1ed1a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x1ED1AU);
    }
L_01EEC6: ;
    ITR(0x1EEC6U, 8);
    { /* 01EEC6 01eec6 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_01EEC8: ;
    ITR(0x1EEC8U, 8);
    { /* 01EEC8 01eec8 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EECA: ;
    ITR(0x1EECAU, 8);
    { /* 01EECA 01eeca bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EEDE;
    }
L_01EECC: ;
    ITR(0x1EECCU, 8);
    { /* 01EECC 01eecc addq.w src=EA(imm r=0 d=0 v=4) dst=EA(an r=7 d=0 v=0) */
        a7 += 0x4U;
    }
L_01EECE: ;
    ITR(0x1EECEU, 12);
    { /* 01EECE 01eece movea.l src=EA(post r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 4;
        a1 = rd32(t1);
    }
L_01EED0: ;
    ITR(0x1EED0U, 6);
    { /* 01EED0 01eed0 exg.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        { uint32_t t = a0; a0 = a1; a1 = t; }
    }
L_01EED2: ;
    ITR(0x1EED2U, 18);
    { /* 01EED2 01eed2 bsr src=None dst=None cc=1 */
        CALL(ei_01EDE2, 0x1EED6U);
    }
L_01EED6: ;
    ITR(0x1EED6U, 124);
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
    ITR(0x1EEDAU, 4);
    { /* 01EEDA 01eeda moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01EEDC: ;
    ITR(0x1EEDCU, 16);
    { /* 01EEDC 01eedc rts src=None dst=None */
        RTS();
    }
L_01EEDE: ;
    ITR(0x1EEDEU, 8);
    { /* 01EEDE 01eede lea.l src=EA(d16 r=1 d=-2 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a1 + 0xFFFFFFFEU);
    }
L_01EEE2: ;
    ITR(0x1EEE2U, 12);
    { /* 01EEE2 01eee2 move.l src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        d7 = t1;
        }
    }
L_01EEE4: ;
    ITR(0x1EEE4U, 20);
    { /* 01EEE4 01eee4 move.l src=EA(imm r=0 d=0 v=1eef2) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x1EEF2U;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01EEEA: ;
    ITR(0x1EEEAU, 120);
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
    ITR(0x1EEEEU, 10);
    { /* 01EEEE 01eeee bra src=None dst=None cc=0 */
        goto L_01EFB6;
    }
L_01EEFE: ;
    ITR(0x1EEFEU, 16);
    { /* 01EEFE 01eefe movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01EF02: ;
    ITR(0x1EF02U, 8);
    { /* 01EF02 01ef02 lea.l src=EA(d16 r=1 d=16000 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x3E80U);
    }
L_01EF06: ;
    ITR(0x1EF06U, 12);
    { /* 01EF06 01ef06 move.l src=EA(ind r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(a1);
        d1 = t1;
        }
    }
L_01EF08: ;
    ITR(0x1EF08U, 18);
    { /* 01EF08 01ef08 cmp.l src=EA(pcd r=0 d=0 v=1ed80) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x1ED80U);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_01EF0C: ;
    ITR(0x1EF0CU, 8);
    { /* 01EF0C 01ef0c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EF92;
    }
L_01EF10: ;
    ITR(0x1EF10U, 12);
    { /* 01EF10 01ef10 move.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        SETW(d1, t1);
        }
    }
L_01EF14: ;
    ITR(0x1EF14U, 12);
    { /* 01EF14 01ef14 cmp.w src=EA(pcd r=0 d=0 v=1ed84) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED84U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EF18: ;
    ITR(0x1EF18U, 8);
    { /* 01EF18 01ef18 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EF92;
    }
L_01EF1C: ;
    ITR(0x1EF1CU, 4);
    { /* 01EF1C 01ef1c movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a1;
    }
L_01EF1E: ;
    ITR(0x1EF1EU, 12);
    { /* 01EF1E 01ef1e move.w src=EA(d16 r=2 d=16 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a2 + 0x10U));
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EF22: ;
    ITR(0x1EF22U, 8);
    { /* 01EF22 01ef22 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_01EF24: ;
    ITR(0x1EF24U, 18);
    { /* 01EF24 01ef24 bsr src=None dst=None cc=1 */
        CALL(ei_01EDEE, 0x1EF28U);
    }
L_01EF28: ;
    ITR(0x1EF28U, 8);
    { /* 01EF28 01ef28 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01EF8E;
    }
L_01EF2A: ;
    ITR(0x1EF2AU, 16);
    { /* 01EF2A 01ef2a tst.b src=None dst=EA(absl r=0 d=0 v=1ed72) */
        { uint32_t t = rd8(0x1ED72U);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01EF30: ;
    ITR(0x1EF30U, 8);
    { /* 01EF30 01ef30 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EF56;
    }
L_01EF32: ;
    ITR(0x1EF32U, 128);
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
    ITR(0x1EF36U, 20);
    { /* 01EF36 01ef36 clr.b src=None dst=EA(absl r=0 d=0 v=1ed72) */
        wr8(0x1ED72U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01EF3C: ;
    ITR(0x1EF3CU, 16);
    { /* 01EF3C 01ef3c movea.l src=EA(absw r=0 d=0 v=110e) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110EU);
    }
L_01EF40: ;
    ITR(0x1EF40U, 8);
    { /* 01EF40 01ef40 lea.l src=EA(d16 r=1 d=28160 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x6E00U);
    }
L_01EF44: ;
    ITR(0x1EF44U, 16);
    { /* 01EF44 01ef44 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_01EF48: ;
    ITR(0x1EF48U, 8);
    { /* 01EF48 01ef48 lea.l src=EA(d16 r=0 d=18048 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x4680U);
    }
L_01EF4C: ;
    ITR(0x1EF4CU, 20);
    { /* 01EF4C 01ef4c jsr src=EA(absl r=0 d=0 v=1f054) dst=None */
        CALL(ei_01F054, 0x1EF52U);
    }
L_01EF52: ;
    ITR(0x1EF52U, 132);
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
    ITR(0x1EF56U, 4);
    { /* 01EF56 01ef56 move.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01EF58: ;
    ITR(0x1EF58U, 4);
    { /* 01EF58 01ef58 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EF5A: ;
    ITR(0x1EF5AU, 4);
    { /* 01EF5A 01ef5a add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01EF5C: ;
    ITR(0x1EF5CU, 12);
    { /* 01EF5C 01ef5c lea.l src=EA(idx r=1 d=18 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x12U + ((uint32_t)(int32_t)(int16_t)d0));
    }
L_01EF60: ;
    ITR(0x1EF60U, 12);
    { /* 01EF60 01ef60 move.w src=EA(pcd r=0 d=0 v=1ed86) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED86U);
        SETW(d0, t1);
        }
    }
L_01EF64: ;
    ITR(0x1EF64U, 4);
    { /* 01EF64 01ef64 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_01EF66: ;
    ITR(0x1EF66U, 4);
    { /* 01EF66 01ef66 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_01EF68: ;
    ITR(0x1EF68U, 8);
    { /* 01EF68 01ef68 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01EF6A: ;
    ITR(0x1EF6AU, 8);
    { /* 01EF6A 01ef6a move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_01EF6C: ;
    ITR(0x1EF6CU, 16);
    { /* 01EF6C 01ef6c move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed14) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x1ED14U, t1);
        }
    }
L_01EF72: ;
    ITR(0x1EF72U, 16);
    { /* 01EF72 01ef72 move.w src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed16) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x1ED16U, t1);
        }
    }
L_01EF78: ;
    ITR(0x1EF78U, 4);
    { /* 01EF78 01ef78 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01EF7A: ;
    ITR(0x1EF7AU, 16);
    { /* 01EF7A 01ef7a movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01EF7E: ;
    ITR(0x1EF7EU, 18);
    { /* 01EF7E 01ef7e jsr src=EA(absw r=0 d=0 v=6e3a) dst=None */
        CALL(ei_006E3A, 0x1EF82U);
    }
L_01EF82: ;
    ITR(0x1EF82U, 124);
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
    ITR(0x1EF86U, 4);
    { /* 01EF86 01ef86 tst.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01EF88: ;
    ITR(0x1EF88U, 8);
    { /* 01EF88 01ef88 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EF8C;
    }
L_01EF8A: ;
    ITR(0x1EF8AU, 4);
    { /* 01EF8A 01ef8a moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01EF8C: ;
    ITR(0x1EF8CU, 16);
    { /* 01EF8C 01ef8c rts src=None dst=None */
        RTS();
    }
L_01EF8E: ;
    ITR(0x1EF8EU, 4);
    { /* 01EF8E 01ef8e moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
    }
L_01EF90: ;
    ITR(0x1EF90U, 10);
    { /* 01EF90 01ef90 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1EF82U); goto L_01EF82; }
    }
L_01EF92: ;
    ITR(0x1EF92U, 12);
    { /* 01EF92 01ef92 move.w src=EA(pcd r=0 d=0 v=1ed86) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED86U);
        SETW(d0, t1);
        }
    }
L_01EF96: ;
    ITR(0x1EF96U, 20);
    { /* 01EF96 01ef96 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=1ed18) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x1ED18U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EF9E: ;
    ITR(0x1EF9EU, 8);
    { /* 01EF9E 01ef9e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EFA4;
    }
L_01EFA0: ;
    ITR(0x1EFA0U, 12);
    { /* 01EFA0 01efa0 bchg.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        d0 = t2 ^ (1u << t1);
        }
    }
L_01EFA4: ;
    ITR(0x1EFA4U, 16);
    { /* 01EFA4 01efa4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed86) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x1ED86U, t1);
        }
    }
L_01EFAA: ;
    ITR(0x1EFAAU, 12);
    { /* 01EFAA 01efaa cmp.w src=EA(pcd r=0 d=0 v=1ed88) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED88U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EFAE: ;
    ITR(0x1EFAEU, 8);
    { /* 01EFAE 01efae bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EFBE;
    }
L_01EFB0: ;
    ITR(0x1EFB0U, 16);
    { /* 01EFB0 01efb0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1ed86) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x1ED86U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EFB6: ;
    ITR(0x1EFB6U, 18);
    { /* 01EFB6 01efb6 bsr src=None dst=None cc=1 */
        CALL(ei_01F116, 0x1EFBAU);
    }
L_01EFBA: ;
    ITR(0x1EFBAU, 10);
    { /* 01EFBA 01efba bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1EEFEU); goto L_01EEFE; }
    }
L_01EFBE: ;
    ITR(0x1EFBEU, 20);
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
    ITR(0x1EFC4U, 24);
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
    ITR(0x1EFCCU, 8);
    { /* 01EFCC 01efcc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EFE4;
    }
L_01EFCE: ;
    ITR(0x1EFCEU, 8);
    { /* 01EFCE 01efce move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01EFD0: ;
    ITR(0x1EFD0U, 8);
    { /* 01EFD0 01efd0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01EFD2: ;
    ITR(0x1EFD2U, 8);
    { /* 01EFD2 01efd2 move.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        SETW(d1, t1);
        }
    }
L_01EFD6: ;
    ITR(0x1EFD6U, 8);
    { /* 01EFD6 01efd6 move.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EFDA: ;
    ITR(0x1EFDAU, 20);
    { /* 01EFDA 01efda jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(ei_02006C, 0x1EFE0U);
    }
L_01EFE0: ;
    ITR(0x1EFE0U, 8);
    { /* 01EFE0 01efe0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01EFE2: ;
    ITR(0x1EFE2U, 8);
    { /* 01EFE2 01efe2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01EFE4: ;
    ITR(0x1EFE4U, 128);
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
    ITR(0x1EFE8U, 16);
    { /* 01EFE8 01efe8 tst.b src=None dst=EA(absl r=0 d=0 v=1ed72) */
        { uint32_t t = rd8(0x1ED72U);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01EFEE: ;
    ITR(0x1EFEEU, 8);
    { /* 01EFEE 01efee bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01F020;
    }
L_01EFF0: ;
    ITR(0x1EFF0U, 20);
    { /* 01EFF0 01eff0 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1ed72) */
        { uint32_t t1 = 0x1U;
        wr8(0x1ED72U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01EFF8: ;
    ITR(0x1EFF8U, 16);
    { /* 01EFF8 01eff8 movea.l src=EA(absw r=0 d=0 v=110e) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110EU);
    }
L_01EFFC: ;
    ITR(0x1EFFCU, 8);
    { /* 01EFFC 01effc lea.l src=EA(d16 r=1 d=28160 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x6E00U);
    }
L_01F000: ;
    ITR(0x1F000U, 16);
    { /* 01F000 01f000 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_01F004: ;
    ITR(0x1F004U, 8);
    { /* 01F004 01f004 lea.l src=EA(d16 r=0 d=18048 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x4680U);
    }
L_01F008: ;
    ITR(0x1F008U, 20);
    { /* 01F008 01f008 jsr src=EA(absl r=0 d=0 v=1f066) dst=None */
        CALL(ei_01F066, 0x1F00EU);
    }
L_01F00E: ;
    ITR(0x1F00EU, 20);
    { /* 01F00E 01f00e move.w src=EA(imm r=0 d=0 v=b0) dst=EA(absl r=0 d=0 v=13478) */
        { uint32_t t1 = 0xB0U;
        wr16(0x13478U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01F016: ;
    ITR(0x1F016U, 8);
    { /* 01F016 01f016 lea.l src=EA(pcd r=0 d=0 v=1ed5d) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1ED5DU;
    }
L_01F01A: ;
    ITR(0x1F01AU, 20);
    { /* 01F01A 01f01a jsr src=EA(absl r=0 d=0 v=1347a) dst=None */
        CALL(ei_01347A, 0x1F020U);
    }
L_01F020: ;
    ITR(0x1F020U, 132);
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
    ITR(0x1F024U, 128);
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
    ITR(0x1F028U, 4);
    { /* 01F028 01f028 moveq.l src=EA(imm r=0 d=0 v=64) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x64U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_01F02A: ;
    ITR(0x1F02AU, 18);
    { /* 01F02A 01f02a bsr src=None dst=None cc=1 */
        CALL(ei_01E55A, 0x1F02EU);
    }
L_01F02E: ;
    ITR(0x1F02EU, 16);
    { /* 01F02E 01f02e movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_01F032: ;
    ITR(0x1F032U, 8);
    { /* 01F032 01f032 lea.l src=EA(d16 r=0 d=16000 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x3E80U);
    }
L_01F036: ;
    ITR(0x1F036U, 12);
    { /* 01F036 01f036 move.w src=EA(pcd r=0 d=0 v=1ed86) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED86U);
        SETW(d0, t1);
        }
    }
L_01F03A: ;
    ITR(0x1F03AU, 8);
    { /* 01F03A 01f03a move.w src=EA(imm r=0 d=0 v=32) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x32U;
        SETW(d1, t1);
        }
    }
L_01F03E: ;
    ITR(0x1F03EU, 8);
    { /* 01F03E 01f03e move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d2, t1);
        }
    }
L_01F042: ;
    ITR(0x1F042U, 4);
    { /* 01F042 01f042 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01F044: ;
    ITR(0x1F044U, 16);
    { /* 01F044 01f044 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01F048: ;
    ITR(0x1F048U, 18);
    { /* 01F048 01f048 jsr src=EA(absw r=0 d=0 v=6e3a) dst=None */
        CALL(ei_006E3A, 0x1F04CU);
    }
L_01F04C: ;
    ITR(0x1F04CU, 132);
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
    ITR(0x1F050U, 10);
    { /* 01F050 01f050 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1EFB0U); goto L_01EFB0; }
    }
}

void ei_01F054(void)
{
    FN_ENTER(0x1F054U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1F058U: goto L_01F058;
        case 0x1F05AU: goto L_01F05A;
        case 0x1F05CU: goto L_01F05C;
        case 0x1F05EU: goto L_01F05E;
        case 0x1F060U: goto L_01F060;
        case 0x1F064U: goto L_01F064;
        default: break; } }
L_01F054: ;
    ITR(0x1F054U, 8);
    { /* 01F054 01f054 move.w src=EA(imm r=0 d=0 v=9f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9FU;
        SETW(d0, t1);
        }
    }
L_01F058: ;
    ITR(0x1F058U, 20);
    { /* 01F058 01f058 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_01F05A: ;
    ITR(0x1F05AU, 20);
    { /* 01F05A 01f05a move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_01F05C: ;
    ITR(0x1F05CU, 20);
    { /* 01F05C 01f05c move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_01F05E: ;
    ITR(0x1F05EU, 20);
    { /* 01F05E 01f05e move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01F060: ;
    ITR(0x1F060U, 10);
    { /* 01F060 01f060 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1F058U); goto L_01F058; }
        }
    }
L_01F064: ;
    ITR(0x1F064U, 16);
    { /* 01F064 01f064 rts src=None dst=None */
        RTS();
    }
}

void ei_01F066(void)
{
    FN_ENTER(0x1F066U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1F06AU: goto L_01F06A;
        case 0x1F06CU: goto L_01F06C;
        case 0x1F06EU: goto L_01F06E;
        case 0x1F070U: goto L_01F070;
        case 0x1F072U: goto L_01F072;
        case 0x1F076U: goto L_01F076;
        default: break; } }
L_01F066: ;
    ITR(0x1F066U, 8);
    { /* 01F066 01f066 move.w src=EA(imm r=0 d=0 v=9f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9FU;
        SETW(d0, t1);
        }
    }
L_01F06A: ;
    ITR(0x1F06AU, 20);
    { /* 01F06A 01f06a move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_01F06C: ;
    ITR(0x1F06CU, 20);
    { /* 01F06C 01f06c move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_01F06E: ;
    ITR(0x1F06EU, 20);
    { /* 01F06E 01f06e move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_01F070: ;
    ITR(0x1F070U, 20);
    { /* 01F070 01f070 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01F072: ;
    ITR(0x1F072U, 10);
    { /* 01F072 01f072 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1F06AU); goto L_01F06A; }
        }
    }
L_01F076: ;
    ITR(0x1F076U, 16);
    { /* 01F076 01f076 rts src=None dst=None */
        RTS();
    }
}

void ei_01F116(void)
{
    FN_ENTER(0x1F116U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1F11AU: goto L_01F11A;
        case 0x1F11EU: goto L_01F11E;
        case 0x1F122U: goto L_01F122;
        case 0x1F126U: goto L_01F126;
        case 0x1F12AU: goto L_01F12A;
        case 0x1F12EU: goto L_01F12E;
        case 0x1F130U: goto L_01F130;
        case 0x1F134U: goto L_01F134;
        case 0x1F138U: goto L_01F138;
        case 0x1F13CU: goto L_01F13C;
        default: break; } }
L_01F116: ;
    ITR(0x1F116U, 120);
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
    ITR(0x1F11AU, 16);
    { /* 01F11A 01f11a movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_01F11E: ;
    ITR(0x1F11EU, 8);
    { /* 01F11E 01f11e lea.l src=EA(d16 r=0 d=16000 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x3E80U);
    }
L_01F122: ;
    ITR(0x1F122U, 12);
    { /* 01F122 01f122 move.w src=EA(pcd r=0 d=0 v=1ed86) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x1ED86U);
        SETW(d0, t1);
        }
    }
L_01F126: ;
    ITR(0x1F126U, 8);
    { /* 01F126 01f126 move.w src=EA(imm r=0 d=0 v=16) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x16U;
        SETW(d1, t1);
        }
    }
L_01F12A: ;
    ITR(0x1F12AU, 8);
    { /* 01F12A 01f12a move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d2, t1);
        }
    }
L_01F12E: ;
    ITR(0x1F12EU, 4);
    { /* 01F12E 01f12e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01F130: ;
    ITR(0x1F130U, 16);
    { /* 01F130 01f130 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_01F134: ;
    ITR(0x1F134U, 18);
    { /* 01F134 01f134 jsr src=EA(absw r=0 d=0 v=6e3a) dst=None */
        CALL(ei_006E3A, 0x1F138U);
    }
L_01F138: ;
    ITR(0x1F138U, 124);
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
    ITR(0x1F13CU, 16);
    { /* 01F13C 01f13c rts src=None dst=None */
        RTS();
    }
}

void ei_01F13E(void)
{
    FN_ENTER(0x1F13EU);
L_01F13E: ;
    ITR(0x1F13EU, 16);
    { /* 01F13E 01f13e rts src=None dst=None */
        RTS();
    }
}

void ei_01F348(void)
{
    FN_ENTER(0x1F348U);
L_01F348: ;
    ITR(0x1F348U, 16);
    { /* 01F348 01f348 rts src=None dst=None */
        RTS();
    }
}

void ei_01F7E4(void)
{
    FN_ENTER(0x1F7E4U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1F982U: goto L_01F982;
        case 0x1F986U: goto L_01F986;
        case 0x1F98AU: goto L_01F98A;
        case 0x1F98EU: goto L_01F98E;
        case 0x1F990U: goto L_01F990;
        case 0x1F994U: goto L_01F994;
        case 0x1F996U: goto L_01F996;
        case 0x1F998U: goto L_01F998;
        case 0x1F99CU: goto L_01F99C;
        case 0x1F9A0U: goto L_01F9A0;
        case 0x1F9A2U: goto L_01F9A2;
        case 0x1F9A4U: goto L_01F9A4;
        case 0x1F9A8U: goto L_01F9A8;
        case 0x1F9AAU: goto L_01F9AA;
        case 0x1F9AEU: goto L_01F9AE;
        case 0x1F9B0U: goto L_01F9B0;
        case 0x1F9B2U: goto L_01F9B2;
        case 0x1F9B4U: goto L_01F9B4;
        case 0x1F9B6U: goto L_01F9B6;
        case 0x1F9B8U: goto L_01F9B8;
        case 0x1F9BCU: goto L_01F9BC;
        case 0x1F9BEU: goto L_01F9BE;
        case 0x1F9C2U: goto L_01F9C2;
        case 0x1F9C4U: goto L_01F9C4;
        case 0x1F9C8U: goto L_01F9C8;
        case 0x1F9CCU: goto L_01F9CC;
        case 0x1F9D2U: goto L_01F9D2;
        case 0x1F9D8U: goto L_01F9D8;
        case 0x1F9DEU: goto L_01F9DE;
        case 0x1F9E2U: goto L_01F9E2;
        case 0x1F9E6U: goto L_01F9E6;
        case 0x1F9ECU: goto L_01F9EC;
        case 0x1F9F0U: goto L_01F9F0;
        case 0x1F9F4U: goto L_01F9F4;
        case 0x1F9F6U: goto L_01F9F6;
        case 0x1F9FAU: goto L_01F9FA;
        case 0x1F9FCU: goto L_01F9FC;
        case 0x1FA00U: goto L_01FA00;
        case 0x1FA02U: goto L_01FA02;
        case 0x1FA06U: goto L_01FA06;
        case 0x1FA08U: goto L_01FA08;
        case 0x1FA0CU: goto L_01FA0C;
        case 0x1FA0EU: goto L_01FA0E;
        case 0x1FA12U: goto L_01FA12;
        case 0x1FA16U: goto L_01FA16;
        case 0x1FA1CU: goto L_01FA1C;
        case 0x1FA22U: goto L_01FA22;
        case 0x1FA26U: goto L_01FA26;
        case 0x1FA2AU: goto L_01FA2A;
        case 0x1FA2EU: goto L_01FA2E;
        case 0x1FA30U: goto L_01FA30;
        case 0x1FA32U: goto L_01FA32;
        case 0x1FA34U: goto L_01FA34;
        case 0x1FA38U: goto L_01FA38;
        case 0x1FA3CU: goto L_01FA3C;
        case 0x1FA3EU: goto L_01FA3E;
        case 0x1FA40U: goto L_01FA40;
        case 0x1FA44U: goto L_01FA44;
        case 0x1FA46U: goto L_01FA46;
        case 0x1FA48U: goto L_01FA48;
        case 0x1FA4AU: goto L_01FA4A;
        case 0x1FA4CU: goto L_01FA4C;
        case 0x1FA4EU: goto L_01FA4E;
        case 0x1FA52U: goto L_01FA52;
        case 0x1FA54U: goto L_01FA54;
        case 0x1FA58U: goto L_01FA58;
        case 0x1FA5AU: goto L_01FA5A;
        case 0x1FA5CU: goto L_01FA5C;
        case 0x1FA60U: goto L_01FA60;
        case 0x1FA64U: goto L_01FA64;
        case 0x1FA66U: goto L_01FA66;
        case 0x1FA6AU: goto L_01FA6A;
        case 0x1FA6EU: goto L_01FA6E;
        case 0x1FA72U: goto L_01FA72;
        case 0x1FA78U: goto L_01FA78;
        case 0x1FA7AU: goto L_01FA7A;
        case 0x1FA7CU: goto L_01FA7C;
        case 0x1FA7EU: goto L_01FA7E;
        case 0x1FA80U: goto L_01FA80;
        case 0x1FA82U: goto L_01FA82;
        case 0x1FA84U: goto L_01FA84;
        case 0x1FA88U: goto L_01FA88;
        case 0x1FA8CU: goto L_01FA8C;
        case 0x1FA90U: goto L_01FA90;
        case 0x1FA92U: goto L_01FA92;
        case 0x1FA94U: goto L_01FA94;
        case 0x1FA96U: goto L_01FA96;
        case 0x1FA98U: goto L_01FA98;
        case 0x1FA9CU: goto L_01FA9C;
        case 0x1FAA2U: goto L_01FAA2;
        case 0x1FAA4U: goto L_01FAA4;
        case 0x1FAA6U: goto L_01FAA6;
        case 0x1FAA8U: goto L_01FAA8;
        case 0x1FAAAU: goto L_01FAAA;
        case 0x1FAACU: goto L_01FAAC;
        case 0x1FAAEU: goto L_01FAAE;
        case 0x1FAB0U: goto L_01FAB0;
        case 0x1FAB2U: goto L_01FAB2;
        case 0x1FAB6U: goto L_01FAB6;
        case 0x1FAB8U: goto L_01FAB8;
        case 0x1FABCU: goto L_01FABC;
        case 0x1FAC0U: goto L_01FAC0;
        case 0x1FAC4U: goto L_01FAC4;
        default: break; } }
L_01F7E4: ;
    ITR(0x1F7E4U, 12);
    { /* 01F7E4 01f7e4 jmp src=EA(absl r=0 d=0 v=1f982) dst=None */
        goto L_01F982;
    }
L_01F982: ;
    ITR(0x1F982U, 112);
    { /* 01F982 01f982 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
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
L_01F986: ;
    ITR(0x1F986U, 20);
    { /* 01F986 01f986 move.l src=EA(an r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=fe8) */
        { uint32_t t1 = a3;
        wr32(0xFE8U, t1);
        }
    }
L_01F98A: ;
    ITR(0x1F98AU, 20);
    { /* 01F98A 01f98a move.l src=EA(an r=4 d=0 v=0) dst=EA(absw r=0 d=0 v=fe4) */
        { uint32_t t1 = a4;
        wr32(0xFE4U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01F98E: ;
    ITR(0x1F98EU, 4);
    { /* 01F98E 01f98e movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a1;
    }
L_01F990: ;
    ITR(0x1F990U, 18);
    { /* 01F990 01f990 bsr src=None dst=None cc=1 */
        CALL(ei_01F7EA, 0x1F994U);
    }
L_01F994: ;
    ITR(0x1F994U, 8);
    { /* 01F994 01f994 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01F9A4;
    }
L_01F996: ;
    ITR(0x1F996U, 4);
    { /* 01F996 01f996 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_01F998: ;
    ITR(0x1F998U, 20);
    { /* 01F998 01f998 move.l src=EA(an r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=fe8) */
        { uint32_t t1 = a3;
        wr32(0xFE8U, t1);
        }
    }
L_01F99C: ;
    ITR(0x1F99CU, 20);
    { /* 01F99C 01f99c move.l src=EA(an r=4 d=0 v=0) dst=EA(absw r=0 d=0 v=fe4) */
        { uint32_t t1 = a4;
        wr32(0xFE4U, t1);
        }
    }
L_01F9A0: ;
    ITR(0x1F9A0U, 8);
    { /* 01F9A0 01f9a0 tst.b src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd8(a1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01F9A2: ;
    ITR(0x1F9A2U, 8);
    { /* 01F9A2 01f9a2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01F9AA;
    }
L_01F9A4: ;
    ITR(0x1F9A4U, 116);
    { /* 01F9A4 01f9a4 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01F9A8: ;
    ITR(0x1F9A8U, 16);
    { /* 01F9A8 01f9a8 rts src=None dst=None */
        RTS();
    }
L_01F9AA: ;
    ITR(0x1F9AAU, 8);
    { /* 01F9AA 01f9aa lea.l src=EA(absw r=0 d=0 v=fc8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFC8U;
    }
L_01F9AE: ;
    ITR(0x1F9AEU, 12);
    { /* 01F9AE 01f9ae move.b src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_01F9B0: ;
    ITR(0x1F9B0U, 8);
    { /* 01F9B0 01f9b0 tst.b src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd8(a1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01F9B2: ;
    ITR(0x1F9B2U, 10);
    { /* 01F9B2 01f9b2 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1F9AEU); goto L_01F9AE; }
    }
L_01F9B4: ;
    ITR(0x1F9B4U, 12);
    { /* 01F9B4 01f9b4 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01F9B6: ;
    ITR(0x1F9B6U, 8);
    { /* 01F9B6 01f9b6 addq.l src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_01F9B8: ;
    ITR(0x1F9B8U, 8);
    { /* 01F9B8 01f9b8 lea.l src=EA(absw r=0 d=0 v=fd8) dst=EA(an r=5 d=0 v=0) */
        a5 = 0xFD8U;
    }
L_01F9BC: ;
    ITR(0x1F9BCU, 12);
    { /* 01F9BC 01f9bc move.b src=EA(post r=5 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a5; a5 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_01F9BE: ;
    ITR(0x1F9BEU, 12);
    { /* 01F9BE 01f9be tst.b src=None dst=EA(d16 r=5 d=-1 v=0) */
        { uint32_t t = rd8((a5 + 0xFFFFFFFFU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01F9C2: ;
    ITR(0x1F9C2U, 10);
    { /* 01F9C2 01f9c2 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1F9BCU); goto L_01F9BC; }
    }
L_01F9C4: ;
    ITR(0x1F9C4U, 8);
    { /* 01F9C4 01f9c4 lea.l src=EA(absw r=0 d=0 v=fc8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFC8U;
    }
L_01F9C8: ;
    ITR(0x1F9C8U, 16);
    { /* 01F9C8 01f9c8 move.l src=EA(absw r=0 d=0 v=e00) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xE00U);
        d0 = t1;
        }
    }
L_01F9CC: ;
    ITR(0x1F9CCU, 16);
    { /* 01F9CC 01f9cc addi.l src=EA(imm r=0 d=0 v=11000) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x11000U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01F9D2: ;
    ITR(0x1F9D2U, 16);
    { /* 01F9D2 01f9d2 subi.l src=EA(imm r=0 d=0 v=22) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x22U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_01F9D8: ;
    ITR(0x1F9D8U, 12);
    { /* 01F9D8 01f9d8 move.l src=EA(imm r=0 d=0 v=7d22) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7D22U;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01F9DE: ;
    ITR(0x1F9DEU, 18);
    { /* 01F9DE 01f9de jsr src=EA(absw r=0 d=0 v=2c32) dst=None */
        CALL(ei_002C32, 0x1F9E2U);
    }
L_01F9E2: ;
    ITR(0x1F9E2U, 16);
    { /* 01F9E2 01f9e2 movea.l src=EA(absw r=0 d=0 v=e00) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE00U);
    }
L_01F9E6: ;
    ITR(0x1F9E6U, 14);
    { /* 01F9E6 01f9e6 adda.l src=EA(imm r=0 d=0 v=11000) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x11000U;
    }
L_01F9EC: ;
    ITR(0x1F9ECU, 8);
    { /* 01F9EC 01f9ec lea.l src=EA(d16 r=0 d=-34 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xFFFFFFDEU);
    }
L_01F9F0: ;
    ITR(0x1F9F0U, 16);
    { /* 01F9F0 01f9f0 move.w src=EA(post r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=fec) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0xFECU, t1);
        }
    }
L_01F9F4: ;
    ITR(0x1F9F4U, 4);
    { /* 01F9F4 01f9f4 movea.l src=EA(an r=2 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = a2;
    }
L_01F9F6: ;
    ITR(0x1F9F6U, 8);
    { /* 01F9F6 01f9f6 move.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        SETW(d0, t1);
        }
    }
L_01F9FA: ;
    ITR(0x1F9FAU, 20);
    { /* 01F9FA 01f9fa move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a6; a6 += 4;
        wr32(t3, t1);
        }
    }
L_01F9FC: ;
    ITR(0x1F9FCU, 10);
    { /* 01F9FC 01f9fc dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1F9FAU); goto L_01F9FA; }
        }
    }
L_01FA00: ;
    ITR(0x1FA00U, 12);
    { /* 01FA00 01fa00 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_01FA02: ;
    ITR(0x1FA02U, 8);
    { /* 01FA02 01fa02 lea.l src=EA(absw r=0 d=0 v=fde) dst=EA(an r=5 d=0 v=0) */
        a5 = 0xFDEU;
    }
L_01FA06: ;
    ITR(0x1FA06U, 12);
    { /* 01FA06 01fa06 move.b src=EA(post r=5 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a5; a5 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a0; a0 += 1;
        wr8(t3, t1);
        }
    }
L_01FA08: ;
    ITR(0x1FA08U, 12);
    { /* 01FA08 01fa08 tst.b src=None dst=EA(d16 r=5 d=-1 v=0) */
        { uint32_t t = rd8((a5 + 0xFFFFFFFFU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01FA0C: ;
    ITR(0x1FA0CU, 10);
    { /* 01FA0C 01fa0c bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1FA06U); goto L_01FA06; }
    }
L_01FA0E: ;
    ITR(0x1FA0EU, 8);
    { /* 01FA0E 01fa0e lea.l src=EA(absw r=0 d=0 v=fc8) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xFC8U;
    }
L_01FA12: ;
    ITR(0x1FA12U, 16);
    { /* 01FA12 01fa12 move.l src=EA(absw r=0 d=0 v=f94) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xF94U);
        d0 = t1;
        }
    }
L_01FA16: ;
    ITR(0x1FA16U, 16);
    { /* 01FA16 01fa16 addi.l src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_01FA1C: ;
    ITR(0x1FA1CU, 12);
    { /* 01FA1C 01fa1c move.l src=EA(imm r=0 d=0 v=7d0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7D0U;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01FA22: ;
    ITR(0x1FA22U, 18);
    { /* 01FA22 01fa22 bsr src=None dst=None cc=1 */
        CALL(ei_01ECEA, 0x1FA26U);
    }
L_01FA26: ;
    ITR(0x1FA26U, 16);
    { /* 01FA26 01fa26 movea.l src=EA(absw r=0 d=0 v=f94) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xF94U);
    }
L_01FA2A: ;
    ITR(0x1FA2AU, 12);
    { /* 01FA2A 01fa2a adda.w src=EA(imm r=0 d=0 v=14) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x14U;
    }
L_01FA2E: ;
    ITR(0x1FA2EU, 8);
    { /* 01FA2E 01fa2e move.w src=EA(post r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_01FA30: ;
    ITR(0x1FA30U, 4);
    { /* 01FA30 01fa30 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01FA32: ;
    ITR(0x1FA32U, 4);
    { /* 01FA32 01fa32 movea.l src=EA(an r=6 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a6;
    }
L_01FA34: ;
    ITR(0x1FA34U, 20);
    { /* 01FA34 01fa34 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d5 = SX16(rd16(ad)); ad += 2;
        d6 = SX16(rd16(ad)); ad += 2;
        }
    }
L_01FA38: ;
    ITR(0x1FA38U, 12);
    { /* 01FA38 01fa38 move.w src=EA(d16 r=0 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        SETW(d0, t1);
        }
    }
L_01FA3C: ;
    ITR(0x1FA3CU, 4);
    { /* 01FA3C 01fa3c ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_01FA3E: ;
    ITR(0x1FA3EU, 8);
    { /* 01FA3E 01fa3e lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_01FA40: ;
    ITR(0x1FA40U, 12);
    { /* 01FA40 01fa40 move.w src=EA(d16 r=0 d=8 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x8U));
        SETW(d1, t1);
        }
    }
L_01FA44: ;
    ITR(0x1FA44U, 16);
    { /* 01FA44 01fa44 lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 5, 16);
        SETW(d1, t1);
        }
    }
L_01FA46: ;
    ITR(0x1FA46U, 4);
    { /* 01FA46 01fa46 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01FA48: ;
    ITR(0x1FA48U, 10);
    { /* 01FA48 01fa48 lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_01FA4A: ;
    ITR(0x1FA4AU, 4);
    { /* 01FA4A 01fa4a add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01FA4C: ;
    ITR(0x1FA4CU, 4);
    { /* 01FA4C 01fa4c add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01FA4E: ;
    ITR(0x1FA4EU, 12);
    { /* 01FA4E 01fa4e tst.w src=None dst=EA(absw r=0 d=0 v=3ba) */
        { uint32_t t = rd16(0x3BAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01FA52: ;
    ITR(0x1FA52U, 8);
    { /* 01FA52 01fa52 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01FA90;
    }
L_01FA54: ;
    ITR(0x1FA54U, 16);
    { /* 01FA54 01fa54 move.l src=EA(absw r=0 d=0 v=e64) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd32(0xE64U);
        d4 = t1;
        }
    }
L_01FA58: ;
    ITR(0x1FA58U, 10);
    { /* 01FA58 01fa58 lsl.l src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d4, 1, 32);
        d4 = t1;
        }
    }
L_01FA5A: ;
    ITR(0x1FA5AU, 12);
    { /* 01FA5A 01fa5a move_from_sr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, get_sr());
    }
L_01FA5C: ;
    ITR(0x1FA5CU, 20);
    { /* 01FA5C 01fa5c move.l src=EA(dn r=4 d=0 v=0) dst=EA(absw r=0 d=0 v=e64) */
        { uint32_t t1 = d4;
        wr32(0xE64U, t1);
        }
    }
L_01FA60: ;
    ITR(0x1FA60U, 16);
    { /* 01FA60 01fa60 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3bc) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3BCU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01FA64: ;
    ITR(0x1FA64U, 8);
    { /* 01FA64 01fa64 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_01FA78;
    }
L_01FA66: ;
    ITR(0x1FA66U, 16);
    { /* 01FA66 01fa66 movea.l src=EA(absw r=0 d=0 v=e68) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE68U);
    }
L_01FA6A: ;
    ITR(0x1FA6AU, 28);
    { /* 01FA6A 01fa6a move.l src=EA(post r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e64) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0xE64U, t1);
        }
    }
L_01FA6E: ;
    ITR(0x1FA6EU, 20);
    { /* 01FA6E 01fa6e move.l src=EA(an r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e68) */
        { uint32_t t1 = a0;
        wr32(0xE68U, t1);
        }
    }
L_01FA72: ;
    ITR(0x1FA72U, 16);
    { /* 01FA72 01fa72 move.w src=EA(imm r=0 d=0 v=1f) dst=EA(absw r=0 d=0 v=3bc) */
        { uint32_t t1 = 0x1FU;
        wr16(0x3BCU, t1);
        }
    }
L_01FA78: ;
    ITR(0x1FA78U, 16);
    { /* 01FA78 01fa78 move_to_sr.w src=EA(post r=7 d=0 v=0) dst=None */
        uint32_t t1 = a7; a7 += 2;
        set_sr(rd16(t1));
    }
L_01FA7A: ;
    ITR(0x1FA7AU, 8);
    { /* 01FA7A 01fa7a bcc src=None dst=None cc=5 */
        if (COND_5) goto L_01FA90;
    }
L_01FA7C: ;
    ITR(0x1FA7CU, 8);
    { /* 01FA7C 01fa7c move.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16(a4, t1);
        }
    }
L_01FA7E: ;
    ITR(0x1FA7EU, 12);
    { /* 01FA7E 01fa7e neg.w src=None dst=EA(post r=4 d=0 v=0) */
        uint32_t t4 = a4; a4 += 2;
        { uint32_t t3 = t4;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        wr16(t3, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01FA80: ;
    ITR(0x1FA80U, 8);
    { /* 01FA80 01fa80 move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_01FA82: ;
    ITR(0x1FA82U, 12);
    { /* 01FA82 01fa82 move.l src=EA(an r=3 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = a3;
        uint32_t t2 = a4; a4 += 4;
        wr32(t2, t1);
        }
    }
L_01FA84: ;
    ITR(0x1FA84U, 8);
    { /* 01FA84 01fa84 lea.l src=EA(d16 r=6 d=10 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0xAU);
    }
L_01FA88: ;
    ITR(0x1FA88U, 10);
    { /* 01FA88 01fa88 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FA32U); goto L_01FA32; }
        }
    }
L_01FA8C: ;
    ITR(0x1FA8CU, 10);
    { /* 01FA8C 01fa8c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1F998U); goto L_01F998; }
    }
L_01FA90: ;
    ITR(0x1FA90U, 8);
    { /* 01FA90 01fa90 move.w src=EA(dn r=5 d=0 v=0) dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16(a4, t1);
        }
    }
L_01FA92: ;
    ITR(0x1FA92U, 12);
    { /* 01FA92 01fa92 neg.w src=None dst=EA(post r=4 d=0 v=0) */
        uint32_t t4 = a4; a4 += 2;
        { uint32_t t3 = t4;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_01FA94: ;
    ITR(0x1FA94U, 8);
    { /* 01FA94 01fa94 move.w src=EA(dn r=6 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_01FA96: ;
    ITR(0x1FA96U, 12);
    { /* 01FA96 01fa96 move.l src=EA(an r=3 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = a3;
        uint32_t t2 = a4; a4 += 4;
        wr32(t2, t1);
        }
    }
L_01FA98: ;
    ITR(0x1FA98U, 16);
    { /* 01FA98 01fa98 movea.l src=EA(absw r=0 d=0 v=e00) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE00U);
    }
L_01FA9C: ;
    ITR(0x1FA9CU, 14);
    { /* 01FA9C 01fa9c adda.l src=EA(imm r=0 d=0 v=11000) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x11000U;
    }
L_01FAA2: ;
    ITR(0x1FAA2U, 8);
    { /* 01FAA2 01faa2 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_01FAA4: ;
    ITR(0x1FAA4U, 14);
    { /* 01FAA4 01faa4 lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 4, 16);
        SETW(d5, t1);
        }
    }
L_01FAA6: ;
    ITR(0x1FAA6U, 4);
    { /* 01FAA6 01faa6 moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x13U;
    }
L_01FAA8: ;
    ITR(0x1FAA8U, 4);
    { /* 01FAA8 01faa8 sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01FAAA: ;
    ITR(0x1FAAAU, 12);
    { /* 01FAAA 01faaa lsl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_01FAAC: ;
    ITR(0x1FAACU, 4);
    { /* 01FAAC 01faac move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_01FAAE: ;
    ITR(0x1FAAEU, 20);
    { /* 01FAAE 01faae move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a3; a3 += 4;
        wr32(t3, t1);
        }
    }
L_01FAB0: ;
    ITR(0x1FAB0U, 20);
    { /* 01FAB0 01fab0 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a3; a3 += 4;
        wr32(t3, t1);
        }
    }
L_01FAB2: ;
    ITR(0x1FAB2U, 10);
    { /* 01FAB2 01fab2 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FAAEU); goto L_01FAAE; }
        }
    }
L_01FAB6: ;
    ITR(0x1FAB6U, 8);
    { /* 01FAB6 01fab6 adda.w src=EA(dn r=4 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d4 & 0xFFFF));
    }
L_01FAB8: ;
    ITR(0x1FAB8U, 10);
    { /* 01FAB8 01fab8 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FAACU); goto L_01FAAC; }
        }
    }
L_01FABC: ;
    ITR(0x1FABCU, 8);
    { /* 01FABC 01fabc lea.l src=EA(d16 r=6 d=10 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0xAU);
    }
L_01FAC0: ;
    ITR(0x1FAC0U, 10);
    { /* 01FAC0 01fac0 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FA32U); goto L_01FA32; }
        }
    }
L_01FAC4: ;
    ITR(0x1FAC4U, 10);
    { /* 01FAC4 01fac4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1F998U); goto L_01F998; }
    }
}

void ei_01F7EA(void)
{
    FN_ENTER(0x1F7EAU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1F7EEU: goto L_01F7EE;
        case 0x1F7F4U: goto L_01F7F4;
        case 0x1F7F6U: goto L_01F7F6;
        case 0x1F7F8U: goto L_01F7F8;
        case 0x1F7FAU: goto L_01F7FA;
        case 0x1F7FCU: goto L_01F7FC;
        case 0x1F7FEU: goto L_01F7FE;
        case 0x1F800U: goto L_01F800;
        case 0x1F802U: goto L_01F802;
        case 0x1F804U: goto L_01F804;
        case 0x1F806U: goto L_01F806;
        case 0x1F808U: goto L_01F808;
        case 0x1F80AU: goto L_01F80A;
        case 0x1F80CU: goto L_01F80C;
        case 0x1F80EU: goto L_01F80E;
        case 0x1F810U: goto L_01F810;
        case 0x1F812U: goto L_01F812;
        case 0x1F818U: goto L_01F818;
        case 0x1F81CU: goto L_01F81C;
        case 0x1F820U: goto L_01F820;
        case 0x1F822U: goto L_01F822;
        case 0x1F824U: goto L_01F824;
        case 0x1F828U: goto L_01F828;
        case 0x1F82CU: goto L_01F82C;
        default: break; } }
L_01F7EA: ;
    ITR(0x1F7EAU, 32);
    { /* 01F7EA 01f7ea movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_01F7EE: ;
    ITR(0x1F7EEU, 12);
    { /* 01F7EE 01f7ee lea.l src=EA(absl r=0 d=0 v=1f82e) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1F82EU;
    }
L_01F7F4: ;
    ITR(0x1F7F4U, 4);
    { /* 01F7F4 01f7f4 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_01F7F6: ;
    ITR(0x1F7F6U, 12);
    { /* 01F7F6 01f7f6 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01F7F8: ;
    ITR(0x1F7F8U, 8);
    { /* 01F7F8 01f7f8 tst.b src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd8(a1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01F7FA: ;
    ITR(0x1F7FAU, 8);
    { /* 01F7FA 01f7fa bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01F80E;
    }
L_01F7FC: ;
    ITR(0x1F7FCU, 8);
    { /* 01F7FC 01f7fc bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01F80E;
    }
L_01F7FE: ;
    ITR(0x1F7FEU, 12);
    { /* 01F7FE 01f7fe cmpm.b src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t4 = a0; a0 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t5 = a1; a1 += 1;
        uint32_t t2 = rd8(t5); uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01F800: ;
    ITR(0x1F800U, 10);
    { /* 01F800 01f800 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1F7F8U); goto L_01F7F8; }
    }
L_01F802: ;
    ITR(0x1F802U, 12);
    { /* 01F802 01f802 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_01F804: ;
    ITR(0x1F804U, 8);
    { /* 01F804 01f804 tst.b src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 1;
        { uint32_t t = rd8(t1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01F806: ;
    ITR(0x1F806U, 8);
    { /* 01F806 01f806 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01F824;
    }
L_01F808: ;
    ITR(0x1F808U, 10);
    { /* 01F808 01f808 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1F804U); goto L_01F804; }
    }
L_01F80A: ;
    ITR(0x1F80AU, 4);
    { /* 01F80A 01f80a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01F80C: ;
    ITR(0x1F80CU, 10);
    { /* 01F80C 01f80c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1F7F6U); goto L_01F7F6; }
    }
L_01F80E: ;
    ITR(0x1F80EU, 12);
    { /* 01F80E 01f80e movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_01F810: ;
    ITR(0x1F810U, 10);
    { /* 01F810 01f810 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_01F812: ;
    ITR(0x1F812U, 12);
    { /* 01F812 01f812 lea.l src=EA(absl r=0 d=0 v=1f884) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1F884U;
    }
L_01F818: ;
    ITR(0x1F818U, 18);
    { /* 01F818 01f818 movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_01F81C: ;
    ITR(0x1F81CU, 36);
    { /* 01F81C 01f81c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01F820: ;
    ITR(0x1F820U, 14);
    { /* 01F820 01f820 clr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01F822: ;
    ITR(0x1F822U, 20);
    { /* 01F822 01f822 rtr src=None dst=None */
        RTR();
    }
L_01F824: ;
    ITR(0x1F824U, 36);
    { /* 01F824 01f824 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01F828: ;
    ITR(0x1F828U, 12);
    { /* 01F828 01f828 move.w src=EA(imm r=0 d=0 v=8) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01F82C: ;
    ITR(0x1F82CU, 20);
    { /* 01F82C 01f82c rtr src=None dst=None */
        RTR();
    }
}

void ei_01FF3E(void)
{
    FN_ENTER(0x1FF3EU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x1FF42U: goto L_01FF42;
        case 0x1FF48U: goto L_01FF48;
        case 0x1FF4CU: goto L_01FF4C;
        case 0x1FF52U: goto L_01FF52;
        default: break; } }
L_01FF3E: ;
    ITR(0x1FF3EU, 16);
    { /* 01FF3E 01ff3e clr.w src=None dst=EA(absw r=0 d=0 v=1092) */
        wr16(0x1092U, 0);
    }
L_01FF42: ;
    ITR(0x1FF42U, 32);
    { /* 01FF42 01ff42 move.l src=EA(absw r=0 d=0 v=10fa) dst=EA(absw r=0 d=0 v=108e) */
        { uint32_t t1 = rd32(0x10FAU);
        wr32(0x108EU, t1);
        }
    }
L_01FF48: ;
    ITR(0x1FF48U, 16);
    { /* 01FF48 01ff48 clr.w src=None dst=EA(absw r=0 d=0 v=1098) */
        wr16(0x1098U, 0);
    }
L_01FF4C: ;
    ITR(0x1FF4CU, 32);
    { /* 01FF4C 01ff4c move.l src=EA(absw r=0 d=0 v=1102) dst=EA(absw r=0 d=0 v=1094) */
        { uint32_t t1 = rd32(0x1102U);
        wr32(0x1094U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01FF52: ;
    ITR(0x1FF52U, 16);
    { /* 01FF52 01ff52 rts src=None dst=None */
        RTS();
    }
}

void ei_02006C(void)
{
    FN_ENTER(0x2006CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x20070U: goto L_020070;
        case 0x20074U: goto L_020074;
        case 0x20076U: goto L_020076;
        case 0x20078U: goto L_020078;
        case 0x2007AU: goto L_02007A;
        case 0x2007CU: goto L_02007C;
        case 0x20080U: goto L_020080;
        case 0x20082U: goto L_020082;
        case 0x20088U: goto L_020088;
        case 0x2008EU: goto L_02008E;
        case 0x20090U: goto L_020090;
        case 0x20092U: goto L_020092;
        case 0x20094U: goto L_020094;
        case 0x20096U: goto L_020096;
        case 0x2009CU: goto L_02009C;
        case 0x2009EU: goto L_02009E;
        case 0x200A4U: goto L_0200A4;
        case 0x200A6U: goto L_0200A6;
        case 0x200A8U: goto L_0200A8;
        case 0x200AAU: goto L_0200AA;
        case 0x200B0U: goto L_0200B0;
        case 0x200B2U: goto L_0200B2;
        case 0x200B8U: goto L_0200B8;
        case 0x200BAU: goto L_0200BA;
        case 0x200BEU: goto L_0200BE;
        case 0x200C0U: goto L_0200C0;
        case 0x200C6U: goto L_0200C6;
        case 0x200C8U: goto L_0200C8;
        case 0x200CEU: goto L_0200CE;
        case 0x200D0U: goto L_0200D0;
        case 0x200D4U: goto L_0200D4;
        case 0x200D6U: goto L_0200D6;
        case 0x200D8U: goto L_0200D8;
        case 0x200DAU: goto L_0200DA;
        case 0x200DCU: goto L_0200DC;
        case 0x200DEU: goto L_0200DE;
        case 0x200E0U: goto L_0200E0;
        case 0x200E6U: goto L_0200E6;
        case 0x200E8U: goto L_0200E8;
        case 0x200EEU: goto L_0200EE;
        case 0x200F0U: goto L_0200F0;
        case 0x200F2U: goto L_0200F2;
        case 0x200F4U: goto L_0200F4;
        case 0x200F6U: goto L_0200F6;
        case 0x200F8U: goto L_0200F8;
        case 0x200FAU: goto L_0200FA;
        case 0x200FEU: goto L_0200FE;
        case 0x20102U: goto L_020102;
        case 0x20106U: goto L_020106;
        case 0x2010AU: goto L_02010A;
        case 0x2010EU: goto L_02010E;
        case 0x20112U: goto L_020112;
        default: break; } }
L_02006C: ;
    ITR(0x2006CU, 104);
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
    ITR(0x20070U, 8);
    { /* 020070 020070 lea.l src=EA(pcd r=0 d=0 v=1ff90) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1FF90U;
    }
L_020074: ;
    ITR(0x20074U, 10);
    { /* 020074 020074 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_020076: ;
    ITR(0x20076U, 8);
    { /* 020076 020076 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_020078: ;
    ITR(0x20078U, 8);
    { /* 020078 020078 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d7, t1);
        }
    }
L_02007A: ;
    ITR(0x2007AU, 4);
    { /* 02007A 02007a ext.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, SX8(d7));
        FLAGS_LOGIC((d7 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_02007C: ;
    ITR(0x2007CU, 8);
    { /* 02007C 02007c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_02010E;
    }
L_020080: ;
    ITR(0x20080U, 4);
    { /* 020080 020080 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020082: ;
    ITR(0x20082U, 12);
    { /* 020082 020082 lea.l src=EA(absl r=0 d=0 v=2011a) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x2011AU;
    }
L_020088: ;
    ITR(0x20088U, 20);
    { /* 020088 020088 move.l src=EA(imm r=0 d=0 v=10200) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x10200U;
        wr32(a1, t1);
        }
    }
L_02008E: ;
    ITR(0x2008EU, 4);
    { /* 02008E 02008e moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x3U;
    }
L_020090: ;
    ITR(0x20090U, 4);
    { /* 020090 020090 tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_020092: ;
    ITR(0x20092U, 8);
    { /* 020092 020092 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200DA;
    }
L_020094: ;
    ITR(0x20094U, 4);
    { /* 020094 020094 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_020096: ;
    ITR(0x20096U, 16);
    { /* 020096 020096 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(pcd r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_02009C: ;
    ITR(0x2009CU, 8);
    { /* 02009C 02009c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200A6;
    }
L_02009E: ;
    ITR(0x2009EU, 16);
    { /* 02009E 02009e cmp.w src=EA(absl r=0 d=0 v=20114) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x20114U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0200A4: ;
    ITR(0x200A4U, 8);
    { /* 0200A4 0200a4 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0200AA;
    }
L_0200A6: ;
    ITR(0x200A6U, 12);
    { /* 0200A6 0200a6 clr.b src=None dst=EA(post r=1 d=0 v=0) */
        uint32_t t1 = a1; a1 += 1;
        wr8(t1, 0);
    }
L_0200A8: ;
    ITR(0x200A8U, 4);
    { /* 0200A8 0200a8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0200AA: ;
    ITR(0x200AAU, 16);
    { /* 0200AA 0200aa btst.b src=EA(imm r=0 d=0 v=1) dst=EA(pcd r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0200B0: ;
    ITR(0x200B0U, 8);
    { /* 0200B0 0200b0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200BA;
    }
L_0200B2: ;
    ITR(0x200B2U, 16);
    { /* 0200B2 0200b2 cmp.w src=EA(absl r=0 d=0 v=20116) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x20116U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0200B8: ;
    ITR(0x200B8U, 8);
    { /* 0200B8 0200b8 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0200C0;
    }
L_0200BA: ;
    ITR(0x200BAU, 12);
    { /* 0200BA 0200ba move.b src=EA(imm r=0 d=0 v=1) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_0200BE: ;
    ITR(0x200BEU, 4);
    { /* 0200BE 0200be addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0200C0: ;
    ITR(0x200C0U, 16);
    { /* 0200C0 0200c0 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(pcd r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0200C6: ;
    ITR(0x200C6U, 8);
    { /* 0200C6 0200c6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0200D0;
    }
L_0200C8: ;
    ITR(0x200C8U, 16);
    { /* 0200C8 0200c8 cmp.w src=EA(absl r=0 d=0 v=20118) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x20118U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0200CE: ;
    ITR(0x200CEU, 8);
    { /* 0200CE 0200ce bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0200D6;
    }
L_0200D0: ;
    ITR(0x200D0U, 12);
    { /* 0200D0 0200d0 move.b src=EA(imm r=0 d=0 v=2) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_0200D4: ;
    ITR(0x200D4U, 4);
    { /* 0200D4 0200d4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0200D6: ;
    ITR(0x200D6U, 4);
    { /* 0200D6 0200d6 tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0200D8: ;
    ITR(0x200D8U, 8);
    { /* 0200D8 0200d8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02010E;
    }
L_0200DA: ;
    ITR(0x200DAU, 4);
    { /* 0200DA 0200da subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0200DC: ;
    ITR(0x200DCU, 4);
    { /* 0200DC 0200dc cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0200DE: ;
    ITR(0x200DEU, 8);
    { /* 0200DE 0200de bcc src=None dst=None cc=14 */
        if (COND_14) goto L_02010E;
    }
L_0200E0: ;
    ITR(0x200E0U, 12);
    { /* 0200E0 0200e0 lea.l src=EA(absl r=0 d=0 v=2011a) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x2011AU;
    }
L_0200E6: ;
    ITR(0x200E6U, 4);
    { /* 0200E6 0200e6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_0200E8: ;
    ITR(0x200E8U, 12);
    { /* 0200E8 0200e8 lea.l src=EA(absl r=0 d=0 v=20114) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x20114U;
    }
L_0200EE: ;
    ITR(0x200EEU, 8);
    { /* 0200EE 0200ee move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_0200F0: ;
    ITR(0x200F0U, 8);
    { /* 0200F0 0200f0 move.b src=EA(post r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a1; a1 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d1, t1);
        }
    }
L_0200F2: ;
    ITR(0x200F2U, 4);
    { /* 0200F2 0200f2 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_0200F4: ;
    ITR(0x200F4U, 4);
    { /* 0200F4 0200f4 ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_0200F6: ;
    ITR(0x200F6U, 4);
    { /* 0200F6 0200f6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0200F8: ;
    ITR(0x200F8U, 8);
    { /* 0200F8 0200f8 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0200FA: ;
    ITR(0x200FAU, 14);
    { /* 0200FA 0200fa move.w src=EA(dn r=5 d=0 v=0) dst=EA(idx r=2 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0200FE: ;
    ITR(0x200FEU, 32);
    { /* 0200FE 0200fe movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_020102: ;
    ITR(0x20102U, 18);
    { /* 020102 020102 bsr src=None dst=None cc=1 */
        CALL(ei_0202BC, 0x20106U);
    }
L_020106: ;
    ITR(0x20106U, 36);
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
    ITR(0x2010AU, 10);
    { /* 02010A 02010a dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x200EEU); goto L_0200EE; }
        }
    }
L_02010E: ;
    ITR(0x2010EU, 108);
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
    ITR(0x20112U, 16);
    { /* 020112 020112 rts src=None dst=None */
        RTS();
    }
}

void ei_0202BC(void)
{
    FN_ENTER(0x202BCU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x202C0U: goto L_0202C0;
        case 0x202C6U: goto L_0202C6;
        case 0x202C8U: goto L_0202C8;
        case 0x202CAU: goto L_0202CA;
        case 0x202D0U: goto L_0202D0;
        case 0x202D2U: goto L_0202D2;
        case 0x202D4U: goto L_0202D4;
        case 0x202D6U: goto L_0202D6;
        case 0x202DAU: goto L_0202DA;
        case 0x202DCU: goto L_0202DC;
        case 0x202DEU: goto L_0202DE;
        case 0x202E4U: goto L_0202E4;
        case 0x202E8U: goto L_0202E8;
        case 0x202EAU: goto L_0202EA;
        case 0x202EEU: goto L_0202EE;
        case 0x202F0U: goto L_0202F0;
        case 0x202F2U: goto L_0202F2;
        case 0x202F8U: goto L_0202F8;
        case 0x202FCU: goto L_0202FC;
        case 0x20302U: goto L_020302;
        case 0x20304U: goto L_020304;
        case 0x2030AU: goto L_02030A;
        case 0x2030EU: goto L_02030E;
        case 0x20312U: goto L_020312;
        case 0x20316U: goto L_020316;
        case 0x20318U: goto L_020318;
        case 0x2031CU: goto L_02031C;
        case 0x20322U: goto L_020322;
        case 0x20324U: goto L_020324;
        case 0x2032AU: goto L_02032A;
        default: break; } }
L_0202BC: ;
    ITR(0x202BCU, 40);
    { /* 0202BC 0202bc movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, d4);
        a7 -= 4; wr32(a7, d3);
        a7 -= 4; wr32(a7, d2);
        }
    }
L_0202C0: ;
    ITR(0x202C0U, 20);
    { /* 0202C0 0202c0 bclr.b src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (d1) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0202C6: ;
    ITR(0x202C6U, 4);
    { /* 0202C6 0202c6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_0202C8: ;
    ITR(0x202C8U, 4);
    { /* 0202C8 0202c8 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_0202CA: ;
    ITR(0x202CAU, 20);
    { /* 0202CA 0202ca bclr.b src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (d4) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0202D0: ;
    ITR(0x202D0U, 4);
    { /* 0202D0 0202d0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0202D2: ;
    ITR(0x202D2U, 4);
    { /* 0202D2 0202d2 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0202D4: ;
    ITR(0x202D4U, 4);
    { /* 0202D4 0202d4 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0202D6: ;
    ITR(0x202D6U, 18);
    { /* 0202D6 0202d6 movea.l src=EA(pcx r=0 d=0 v=20342) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((0x20342U + ((uint32_t)(int32_t)(int16_t)d1)));
    }
L_0202DA: ;
    ITR(0x202DAU, 4);
    { /* 0202DA 0202da add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0202DC: ;
    ITR(0x202DCU, 4);
    { /* 0202DC 0202dc add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0202DE: ;
    ITR(0x202DEU, 12);
    { /* 0202DE 0202de lea.l src=EA(absl r=0 d=0 v=21718) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x21718U;
    }
L_0202E4: ;
    ITR(0x202E4U, 18);
    { /* 0202E4 0202e4 movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_0202E8: ;
    ITR(0x202E8U, 12);
    { /* 0202E8 0202e8 move.l src=EA(an r=2 d=0 v=0) dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t1 = a2;
        wr32(a4, t1);
        }
    }
L_0202EA: ;
    ITR(0x202EAU, 20);
    { /* 0202EA 0202ea move.l src=EA(an r=2 d=0 v=0) dst=EA(d16 r=4 d=4 v=0) */
        { uint32_t t1 = a2;
        wr32((a4 + 0x4U), t1);
        }
    }
L_0202EE: ;
    ITR(0x202EEU, 4);
    { /* 0202EE 0202ee move.l src=EA(an r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = a2;
        d3 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0202F0: ;
    ITR(0x202F0U, 8);
    { /* 0202F0 0202f0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02030A;
    }
L_0202F2: ;
    ITR(0x202F2U, 20);
    { /* 0202F2 0202f2 bset.b src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (d2) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_0202F8: ;
    ITR(0x202F8U, 18);
    { /* 0202F8 0202f8 movea.l src=EA(idx r=0 d=4 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a0 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_0202FC: ;
    ITR(0x202FCU, 16);
    { /* 0202FC 0202fc cmpi.b src=EA(imm r=0 d=0 v=82) dst=EA(d16 r=2 d=-1 v=0) */
        { uint32_t t1 = 0x82U;
        uint32_t t4 = (a2 + 0xFFFFFFFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_020302: ;
    ITR(0x20302U, 8);
    { /* 020302 020302 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_02030A;
    }
L_020304: ;
    ITR(0x20304U, 20);
    { /* 020304 020304 bset.b src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t1 = (d4) & 7;
        uint32_t t3 = 0x1FF8CU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_02030A: ;
    ITR(0x2030AU, 44);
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
    ITR(0x2030EU, 8);
    { /* 02030E 02030e lea.l src=EA(d16 r=4 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a4 + 0x8U);
    }
L_020312: ;
    ITR(0x20312U, 8);
    { /* 020312 020312 move.w src=EA(imm r=0 d=0 v=2d) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2DU;
        SETW(d1, t1);
        }
    }
L_020316: ;
    ITR(0x20316U, 12);
    { /* 020316 020316 clr.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        wr8(t1, 0);
    }
L_020318: ;
    ITR(0x20318U, 10);
    { /* 020318 020318 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x20316U); goto L_020316; }
        }
    }
L_02031C: ;
    ITR(0x2031CU, 16);
    { /* 02031C 02031c tst.b src=None dst=EA(absl r=0 d=0 v=1ff8c) */
        { uint32_t t = rd8(0x1FF8CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020322: ;
    ITR(0x20322U, 8);
    { /* 020322 020322 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_02032A;
    }
L_020324: ;
    ITR(0x20324U, 20);
    { /* 020324 020324 clr.b src=None dst=EA(absl r=0 d=0 v=1ff8e) */
        wr8(0x1FF8EU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_02032A: ;
    ITR(0x2032AU, 16);
    { /* 02032A 02032a rts src=None dst=None */
        RTS();
    }
}

void ei_02032C(void)
{
    FN_ENTER(0x2032CU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x20330U: goto L_020330;
        case 0x20336U: goto L_020336;
        case 0x20338U: goto L_020338;
        case 0x2033CU: goto L_02033C;
        case 0x20340U: goto L_020340;
        default: break; } }
L_02032C: ;
    ITR(0x2032CU, 128);
    { /* 02032C 02032c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_020330: ;
    ITR(0x20330U, 16);
    { /* 020330 020330 tst.b src=None dst=EA(absl r=0 d=0 v=1ff66) */
        { uint32_t t = rd8(0x1FF66U);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020336: ;
    ITR(0x20336U, 8);
    { /* 020336 020336 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_02033C;
    }
L_020338: ;
    ITR(0x20338U, 18);
    { /* 020338 020338 bsr src=None dst=None cc=1 */
        CALL(ei_02034E, 0x2033CU);
    }
L_02033C: ;
    ITR(0x2033CU, 132);
    { /* 02033C 02033c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_020340: ;
    ITR(0x20340U, 16);
    { /* 020340 020340 rts src=None dst=None */
        RTS();
    }
}

void ei_02034E(void)
{
    FN_ENTER(0x2034EU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x20352U: goto L_020352;
        case 0x20356U: goto L_020356;
        case 0x2035AU: goto L_02035A;
        case 0x2035EU: goto L_02035E;
        case 0x20366U: goto L_020366;
        case 0x2036AU: goto L_02036A;
        case 0x2036EU: goto L_02036E;
        case 0x20370U: goto L_020370;
        case 0x20374U: goto L_020374;
        case 0x20378U: goto L_020378;
        case 0x2037CU: goto L_02037C;
        case 0x2037EU: goto L_02037E;
        case 0x20380U: goto L_020380;
        case 0x20382U: goto L_020382;
        case 0x20384U: goto L_020384;
        case 0x20388U: goto L_020388;
        case 0x2038AU: goto L_02038A;
        case 0x2038CU: goto L_02038C;
        case 0x20390U: goto L_020390;
        case 0x20392U: goto L_020392;
        case 0x203D8U: goto L_0203D8;
        case 0x203DCU: goto L_0203DC;
        case 0x203DEU: goto L_0203DE;
        case 0x203E2U: goto L_0203E2;
        case 0x203E8U: goto L_0203E8;
        case 0x203ECU: goto L_0203EC;
        case 0x203F0U: goto L_0203F0;
        case 0x203F4U: goto L_0203F4;
        case 0x203F8U: goto L_0203F8;
        case 0x203FCU: goto L_0203FC;
        case 0x20400U: goto L_020400;
        case 0x20404U: goto L_020404;
        case 0x2040AU: goto L_02040A;
        case 0x2040EU: goto L_02040E;
        case 0x20410U: goto L_020410;
        case 0x20412U: goto L_020412;
        case 0x20414U: goto L_020414;
        case 0x20418U: goto L_020418;
        case 0x2041AU: goto L_02041A;
        case 0x2041EU: goto L_02041E;
        case 0x20420U: goto L_020420;
        case 0x20422U: goto L_020422;
        case 0x20426U: goto L_020426;
        case 0x20428U: goto L_020428;
        case 0x2042CU: goto L_02042C;
        case 0x20430U: goto L_020430;
        case 0x20434U: goto L_020434;
        case 0x2043AU: goto L_02043A;
        case 0x2043CU: goto L_02043C;
        case 0x2043EU: goto L_02043E;
        case 0x20440U: goto L_020440;
        case 0x20444U: goto L_020444;
        case 0x20446U: goto L_020446;
        case 0x20448U: goto L_020448;
        case 0x2044CU: goto L_02044C;
        case 0x20452U: goto L_020452;
        case 0x20454U: goto L_020454;
        case 0x20458U: goto L_020458;
        case 0x2045AU: goto L_02045A;
        case 0x2045CU: goto L_02045C;
        case 0x2045EU: goto L_02045E;
        case 0x20462U: goto L_020462;
        case 0x20464U: goto L_020464;
        case 0x20468U: goto L_020468;
        case 0x2046AU: goto L_02046A;
        case 0x2046CU: goto L_02046C;
        case 0x20470U: goto L_020470;
        case 0x20472U: goto L_020472;
        case 0x20476U: goto L_020476;
        case 0x2047AU: goto L_02047A;
        case 0x2047CU: goto L_02047C;
        case 0x20480U: goto L_020480;
        case 0x20486U: goto L_020486;
        case 0x20488U: goto L_020488;
        case 0x2048AU: goto L_02048A;
        case 0x2048CU: goto L_02048C;
        case 0x20490U: goto L_020490;
        case 0x20492U: goto L_020492;
        case 0x20494U: goto L_020494;
        case 0x2049AU: goto L_02049A;
        case 0x2049CU: goto L_02049C;
        case 0x204A0U: goto L_0204A0;
        case 0x204A4U: goto L_0204A4;
        case 0x204A8U: goto L_0204A8;
        case 0x204ACU: goto L_0204AC;
        case 0x204B0U: goto L_0204B0;
        case 0x204B2U: goto L_0204B2;
        case 0x204B6U: goto L_0204B6;
        case 0x204BAU: goto L_0204BA;
        case 0x204BEU: goto L_0204BE;
        case 0x204C0U: goto L_0204C0;
        case 0x204C4U: goto L_0204C4;
        case 0x204C6U: goto L_0204C6;
        case 0x204C8U: goto L_0204C8;
        case 0x204CAU: goto L_0204CA;
        case 0x204CCU: goto L_0204CC;
        case 0x204CEU: goto L_0204CE;
        case 0x204D2U: goto L_0204D2;
        case 0x204D6U: goto L_0204D6;
        case 0x204DAU: goto L_0204DA;
        case 0x204E0U: goto L_0204E0;
        case 0x204E4U: goto L_0204E4;
        case 0x204E8U: goto L_0204E8;
        case 0x204ECU: goto L_0204EC;
        case 0x204EEU: goto L_0204EE;
        case 0x204F0U: goto L_0204F0;
        case 0x204F2U: goto L_0204F2;
        case 0x204F4U: goto L_0204F4;
        case 0x204F6U: goto L_0204F6;
        case 0x204F8U: goto L_0204F8;
        case 0x204FAU: goto L_0204FA;
        case 0x204FCU: goto L_0204FC;
        case 0x20500U: goto L_020500;
        case 0x20502U: goto L_020502;
        case 0x20506U: goto L_020506;
        case 0x2050AU: goto L_02050A;
        case 0x2050EU: goto L_02050E;
        case 0x20512U: goto L_020512;
        case 0x20514U: goto L_020514;
        case 0x20516U: goto L_020516;
        case 0x20518U: goto L_020518;
        case 0x2051CU: goto L_02051C;
        case 0x2051EU: goto L_02051E;
        case 0x20520U: goto L_020520;
        case 0x20526U: goto L_020526;
        case 0x20528U: goto L_020528;
        case 0x2052CU: goto L_02052C;
        case 0x20530U: goto L_020530;
        case 0x20534U: goto L_020534;
        case 0x20538U: goto L_020538;
        case 0x2053CU: goto L_02053C;
        case 0x2053EU: goto L_02053E;
        case 0x20542U: goto L_020542;
        case 0x20546U: goto L_020546;
        case 0x2054CU: goto L_02054C;
        case 0x20550U: goto L_020550;
        case 0x20552U: goto L_020552;
        case 0x20558U: goto L_020558;
        case 0x2055EU: goto L_02055E;
        case 0x20564U: goto L_020564;
        case 0x2056AU: goto L_02056A;
        case 0x20570U: goto L_020570;
        case 0x20576U: goto L_020576;
        case 0x2057CU: goto L_02057C;
        case 0x20582U: goto L_020582;
        case 0x20588U: goto L_020588;
        case 0x2058EU: goto L_02058E;
        case 0x20594U: goto L_020594;
        case 0x20596U: goto L_020596;
        default: break; } }
L_02034E: ;
    ITR(0x2034EU, 8);
    { /* 02034E 02034e lea.l src=EA(pcd r=0 d=0 v=20b04) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x20B04U;
    }
L_020352: ;
    ITR(0x20352U, 16);
    { /* 020352 020352 clr.w src=None dst=EA(d16 r=6 d=12 v=0) */
        wr16((a6 + 0xCU), 0);
    }
L_020356: ;
    ITR(0x20356U, 8);
    { /* 020356 020356 lea.l src=EA(pcd r=0 d=0 v=20a54) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x20A54U;
    }
L_02035A: ;
    ITR(0x2035AU, 8);
    { /* 02035A 02035a lea.l src=EA(d16 r=6 d=18 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a6 + 0x12U);
    }
L_02035E: ;
    ITR(0x2035EU, 28);
    { /* 02035E 02035e move.l src=EA(imm r=0 d=0 v=20b1e) dst=EA(d16 r=6 d=38 v=0) */
        { uint32_t t1 = 0x20B1EU;
        wr32((a6 + 0x26U), t1);
        }
    }
L_020366: ;
    ITR(0x20366U, 12);
    { /* 020366 020366 tst.w src=None dst=EA(d16 r=4 d=8 v=0) */
        { uint32_t t = rd16((a4 + 0x8U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_02036A: ;
    ITR(0x2036AU, 8);
    { /* 02036A 02036a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_02040A;
    }
L_02036E: ;
    ITR(0x2036EU, 4);
    { /* 02036E 02036e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_020370: ;
    ITR(0x20370U, 18);
    { /* 020370 020370 bsr src=None dst=None cc=1 */
        CALL(ei_020736, 0x20374U);
    }
L_020374: ;
    ITR(0x20374U, 16);
    { /* 020374 020374 move.l src=EA(d16 r=4 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32((a4 + 0x4U));
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_020378: ;
    ITR(0x20378U, 8);
    { /* 020378 020378 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0204A0;
    }
L_02037C: ;
    ITR(0x2037CU, 4);
    { /* 02037C 02037c movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = d0;
    }
L_02037E: ;
    ITR(0x2037EU, 4);
    { /* 02037E 02037e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_020380: ;
    ITR(0x20380U, 8);
    { /* 020380 020380 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_020382: ;
    ITR(0x20382U, 8);
    { /* 020382 020382 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0203D8;
    }
L_020384: ;
    ITR(0x20384U, 8);
    { /* 020384 020384 subi.b src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_020388: ;
    ITR(0x20388U, 4);
    { /* 020388 020388 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_02038A: ;
    ITR(0x2038AU, 4);
    { /* 02038A 02038a add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02038C: ;
    ITR(0x2038CU, 18);
    { /* 02038C 02038c movea.l src=EA(pcx r=0 d=0 v=20394) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x20394U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_020390: ;
    ITR(0x20390U, 4);
    { /* 020390 020390 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_020392: ;
    ITR(0x20392U, 8);
    { /* 020392 020392 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_0203D8: ;
    ITR(0x203D8U, 12);
    { /* 0203D8 0203d8 add.b src=EA(d16 r=4 d=52 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x34U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0203DC: ;
    ITR(0x203DCU, 4);
    { /* 0203DC 0203dc add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0203DE: ;
    ITR(0x203DEU, 8);
    { /* 0203DE 0203de lea.l src=EA(pcd r=0 d=0 v=20908) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x20908U;
    }
L_0203E2: ;
    ITR(0x203E2U, 22);
    { /* 0203E2 0203e2 move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=12 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0xCU), t1);
        }
    }
L_0203E8: ;
    ITR(0x203E8U, 12);
    { /* 0203E8 0203e8 move.b src=EA(d16 r=4 d=24 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x18U));
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0203EC: ;
    ITR(0x203ECU, 18);
    { /* 0203EC 0203ec bsr src=None dst=None cc=1 */
        CALL(ei_020736, 0x203F0U);
    }
L_0203F0: ;
    ITR(0x203F0U, 18);
    { /* 0203F0 0203f0 bsr src=None dst=None cc=1 */
        CALL(ei_02076A, 0x203F4U);
    }
L_0203F4: ;
    ITR(0x203F4U, 16);
    { /* 0203F4 0203f4 clr.b src=None dst=EA(d16 r=4 d=50 v=0) */
        wr8((a4 + 0x32U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0203F8: ;
    ITR(0x203F8U, 18);
    { /* 0203F8 0203f8 bsr src=None dst=None cc=1 */
        CALL(ei_020750, 0x203FCU);
    }
L_0203FC: ;
    ITR(0x203FCU, 16);
    { /* 0203FC 0203fc clr.w src=None dst=EA(d16 r=4 d=14 v=0) */
        wr16((a4 + 0xEU), 0);
    }
L_020400: ;
    ITR(0x20400U, 20);
    { /* 020400 020400 move.l src=EA(an r=2 d=0 v=0) dst=EA(d16 r=4 d=4 v=0) */
        { uint32_t t1 = a2;
        wr32((a4 + 0x4U), t1);
        }
    }
L_020404: ;
    ITR(0x20404U, 20);
    { /* 020404 020404 move.w src=EA(d16 r=4 d=10 v=0) dst=EA(d16 r=4 d=8 v=0) */
        { uint32_t t1 = rd16((a4 + 0xAU));
        wr16((a4 + 0x8U), t1);
        }
    }
L_02040A: ;
    ITR(0x2040AU, 16);
    { /* 02040A 02040a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=8 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a4 + 0x8U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02040E: ;
    ITR(0x2040EU, 4);
    { /* 02040E 02040e movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a4;
    }
L_020410: ;
    ITR(0x20410U, 4);
    { /* 020410 020410 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
    }
L_020412: ;
    ITR(0x20412U, 4);
    { /* 020412 020412 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_020414: ;
    ITR(0x20414U, 12);
    { /* 020414 020414 tst.b src=None dst=EA(d16 r=1 d=26 v=0) */
        { uint32_t t = rd8((a1 + 0x1AU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020418: ;
    ITR(0x20418U, 8);
    { /* 020418 020418 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020422;
    }
L_02041A: ;
    ITR(0x2041AU, 16);
    { /* 02041A 02041a subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=26 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x1AU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_02041E: ;
    ITR(0x2041EU, 4);
    { /* 02041E 02041e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020420: ;
    ITR(0x20420U, 10);
    { /* 020420 020420 bra src=None dst=None cc=0 */
        goto L_020444;
    }
L_020422: ;
    ITR(0x20422U, 12);
    { /* 020422 020422 tst.b src=None dst=EA(d16 r=1 d=28 v=0) */
        { uint32_t t = rd8((a1 + 0x1CU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020426: ;
    ITR(0x20426U, 8);
    { /* 020426 020426 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02043E;
    }
L_020428: ;
    ITR(0x20428U, 16);
    { /* 020428 020428 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=28 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x1CU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_02042C: ;
    ITR(0x2042CU, 12);
    { /* 02042C 02042c move.b src=EA(d16 r=1 d=38 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x26U));
        SETB(d0, t1);
        }
    }
L_020430: ;
    ITR(0x20430U, 16);
    { /* 020430 020430 add.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=50 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t4 = (a4 + 0x32U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_020434: ;
    ITR(0x20434U, 20);
    { /* 020434 020434 move.b src=EA(d16 r=1 d=42 v=0) dst=EA(d16 r=1 d=26 v=0) */
        { uint32_t t1 = rd8((a1 + 0x2AU));
        wr8((a1 + 0x1AU), t1);
        }
    }
L_02043A: ;
    ITR(0x2043AU, 4);
    { /* 02043A 02043a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02043C: ;
    ITR(0x2043CU, 10);
    { /* 02043C 02043c bra src=None dst=None cc=0 */
        goto L_020444;
    }
L_02043E: ;
    ITR(0x2043EU, 8);
    { /* 02043E 02043e addq.l src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_020440: ;
    ITR(0x20440U, 10);
    { /* 020440 020440 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x20414U); goto L_020414; }
        }
    }
L_020444: ;
    ITR(0x20444U, 4);
    { /* 020444 020444 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_020446: ;
    ITR(0x20446U, 8);
    { /* 020446 020446 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_020458;
    }
L_020448: ;
    ITR(0x20448U, 16);
    { /* 020448 020448 clr.b src=None dst=EA(d16 r=4 d=50 v=0) */
        wr8((a4 + 0x32U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_02044C: ;
    ITR(0x2044CU, 16);
    { /* 02044C 02044c btst.b src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=4 d=51 v=0) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = (a4 + 0x33U);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_020452: ;
    ITR(0x20452U, 8);
    { /* 020452 020452 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020458;
    }
L_020454: ;
    ITR(0x20454U, 18);
    { /* 020454 020454 bsr src=None dst=None cc=1 */
        CALL(ei_02076A, 0x20458U);
    }
L_020458: ;
    ITR(0x20458U, 4);
    { /* 020458 020458 movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a4;
    }
L_02045A: ;
    ITR(0x2045AU, 4);
    { /* 02045A 02045a moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
    }
L_02045C: ;
    ITR(0x2045CU, 4);
    { /* 02045C 02045c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_02045E: ;
    ITR(0x2045EU, 12);
    { /* 02045E 02045e tst.b src=None dst=EA(d16 r=1 d=30 v=0) */
        { uint32_t t = rd8((a1 + 0x1EU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020462: ;
    ITR(0x20462U, 8);
    { /* 020462 020462 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02046C;
    }
L_020464: ;
    ITR(0x20464U, 16);
    { /* 020464 020464 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=30 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x1EU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_020468: ;
    ITR(0x20468U, 4);
    { /* 020468 020468 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02046A: ;
    ITR(0x2046AU, 10);
    { /* 02046A 02046a bra src=None dst=None cc=0 */
        goto L_020490;
    }
L_02046C: ;
    ITR(0x2046CU, 12);
    { /* 02046C 02046c tst.b src=None dst=EA(d16 r=1 d=32 v=0) */
        { uint32_t t = rd8((a1 + 0x20U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020470: ;
    ITR(0x20470U, 8);
    { /* 020470 020470 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02048A;
    }
L_020472: ;
    ITR(0x20472U, 16);
    { /* 020472 020472 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=32 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x20U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_020476: ;
    ITR(0x20476U, 12);
    { /* 020476 020476 move.b src=EA(d16 r=1 d=40 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x28U));
        SETB(d0, t1);
        }
    }
L_02047A: ;
    ITR(0x2047AU, 4);
    { /* 02047A 02047a ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_02047C: ;
    ITR(0x2047CU, 16);
    { /* 02047C 02047c add.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=14 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a4 + 0xEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_020480: ;
    ITR(0x20480U, 20);
    { /* 020480 020480 move.b src=EA(d16 r=1 d=44 v=0) dst=EA(d16 r=1 d=30 v=0) */
        { uint32_t t1 = rd8((a1 + 0x2CU));
        wr8((a1 + 0x1EU), t1);
        }
    }
L_020486: ;
    ITR(0x20486U, 4);
    { /* 020486 020486 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020488: ;
    ITR(0x20488U, 10);
    { /* 020488 020488 bra src=None dst=None cc=0 */
        goto L_020490;
    }
L_02048A: ;
    ITR(0x2048AU, 8);
    { /* 02048A 02048a addq.l src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_02048C: ;
    ITR(0x2048CU, 10);
    { /* 02048C 02048c dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2045EU); goto L_02045E; }
        }
    }
L_020490: ;
    ITR(0x20490U, 4);
    { /* 020490 020490 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_020492: ;
    ITR(0x20492U, 8);
    { /* 020492 020492 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0204A0;
    }
L_020494: ;
    ITR(0x20494U, 16);
    { /* 020494 020494 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=51 v=0) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = (a4 + 0x33U);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_02049A: ;
    ITR(0x2049AU, 8);
    { /* 02049A 02049a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0204A0;
    }
L_02049C: ;
    ITR(0x2049CU, 18);
    { /* 02049C 02049c bsr src=None dst=None cc=1 */
        CALL(ei_020750, 0x204A0U);
    }
L_0204A0: ;
    ITR(0x204A0U, 12);
    { /* 0204A0 0204a0 move.b src=EA(d16 r=4 d=25 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x19U));
        SETB(d0, t1);
        }
    }
L_0204A4: ;
    ITR(0x204A4U, 12);
    { /* 0204A4 0204a4 add.b src=EA(d16 r=4 d=50 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x32U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0204A8: ;
    ITR(0x204A8U, 8);
    { /* 0204A8 0204a8 andi.b src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0204AC: ;
    ITR(0x204ACU, 16);
    { /* 0204AC 0204ac movea.l src=EA(d16 r=6 d=38 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a6 + 0x26U));
    }
L_0204B0: ;
    ITR(0x204B0U, 8);
    { /* 0204B0 0204b0 move.b src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(a0, t1);
        }
    }
L_0204B2: ;
    ITR(0x204B2U, 12);
    { /* 0204B2 0204b2 move.w src=EA(d16 r=4 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0xCU));
        SETW(d0, t1);
        }
    }
L_0204B6: ;
    ITR(0x204B6U, 12);
    { /* 0204B6 0204b6 add.w src=EA(d16 r=4 d=14 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0xEU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0204BA: ;
    ITR(0x204BAU, 8);
    { /* 0204BA 0204ba andi.w src=EA(imm r=0 d=0 v=fff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0204BE: ;
    ITR(0x204BEU, 4);
    { /* 0204BE 0204be add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0204C0: ;
    ITR(0x204C0U, 8);
    { /* 0204C0 0204c0 cmpi.w src=EA(imm r=0 d=0 v=1000) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1000U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0204C4: ;
    ITR(0x204C4U, 8);
    { /* 0204C4 0204c4 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_0204C8;
    }
L_0204C6: ;
    ITR(0x204C6U, 8);
    { /* 0204C6 0204c6 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0204C8: ;
    ITR(0x204C8U, 8);
    { /* 0204C8 0204c8 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a3; a3 += 1;
        wr8(t2, t1);
        }
    }
L_0204CA: ;
    ITR(0x204CAU, 22);
    { /* 0204CA 0204ca lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_0204CC: ;
    ITR(0x204CCU, 8);
    { /* 0204CC 0204cc move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a3; a3 += 1;
        wr8(t2, t1);
        }
    }
L_0204CE: ;
    ITR(0x204CEU, 8);
    { /* 0204CE 0204ce lea.l src=EA(d16 r=4 d=54 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = (a4 + 0x36U);
    }
L_0204D2: ;
    ITR(0x204D2U, 16);
    { /* 0204D2 0204d2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=12 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0xCU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0204D6: ;
    ITR(0x204D6U, 24);
    { /* 0204D6 0204d6 addq.l src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=38 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0x26U);
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0204DA: ;
    ITR(0x204DAU, 16);
    { /* 0204DA 0204da cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=6 d=12 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a6 + 0xCU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0204E0: ;
    ITR(0x204E0U, 10);
    { /* 0204E0 0204e0 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x20366U); goto L_020366; }
    }
L_0204E4: ;
    ITR(0x204E4U, 8);
    { /* 0204E4 0204e4 lea.l src=EA(d16 r=6 d=18 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a6 + 0x12U);
    }
L_0204E8: ;
    ITR(0x204E8U, 8);
    { /* 0204E8 0204e8 lea.l src=EA(pcd r=0 d=0 v=20af6) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x20AF6U;
    }
L_0204EC: ;
    ITR(0x204ECU, 4);
    { /* 0204EC 0204ec movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = a1;
    }
L_0204EE: ;
    ITR(0x204EEU, 4);
    { /* 0204EE 0204ee moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x1U;
    }
L_0204F0: ;
    ITR(0x204F0U, 4);
    { /* 0204F0 0204f0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_0204F2: ;
    ITR(0x204F2U, 8);
    { /* 0204F2 0204f2 tst.b src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd8(a1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0204F4: ;
    ITR(0x204F4U, 8);
    { /* 0204F4 0204f4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0204FC;
    }
L_0204F6: ;
    ITR(0x204F6U, 12);
    { /* 0204F6 0204f6 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a1;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_0204F8: ;
    ITR(0x204F8U, 4);
    { /* 0204F8 0204f8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0204FA: ;
    ITR(0x204FAU, 10);
    { /* 0204FA 0204fa bra src=None dst=None cc=0 */
        goto L_02051C;
    }
L_0204FC: ;
    ITR(0x204FCU, 12);
    { /* 0204FC 0204fc tst.b src=None dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t = rd8((a1 + 0x2U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020500: ;
    ITR(0x20500U, 8);
    { /* 020500 020500 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020516;
    }
L_020502: ;
    ITR(0x20502U, 16);
    { /* 020502 020502 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x2U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_020506: ;
    ITR(0x20506U, 12);
    { /* 020506 020506 move.b src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x6U));
        SETB(d0, t1);
        }
    }
L_02050A: ;
    ITR(0x2050AU, 16);
    { /* 02050A 02050a add.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=12 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t4 = (a4 + 0xCU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_02050E: ;
    ITR(0x2050EU, 16);
    { /* 02050E 02050e move.b src=EA(d16 r=1 d=8 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x8U));
        wr8(a1, t1);
        }
    }
L_020512: ;
    ITR(0x20512U, 4);
    { /* 020512 020512 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020514: ;
    ITR(0x20514U, 10);
    { /* 020514 020514 bra src=None dst=None cc=0 */
        goto L_02051C;
    }
L_020516: ;
    ITR(0x20516U, 8);
    { /* 020516 020516 addq.l src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_020518: ;
    ITR(0x20518U, 10);
    { /* 020518 020518 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x204F2U); goto L_0204F2; }
        }
    }
L_02051C: ;
    ITR(0x2051CU, 4);
    { /* 02051C 02051c tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_02051E: ;
    ITR(0x2051EU, 8);
    { /* 02051E 02051e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_02052C;
    }
L_020520: ;
    ITR(0x20520U, 16);
    { /* 020520 020520 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=4 d=10 v=0) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = (a4 + 0xAU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_020526: ;
    ITR(0x20526U, 8);
    { /* 020526 020526 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02052C;
    }
L_020528: ;
    ITR(0x20528U, 18);
    { /* 020528 020528 bsr src=None dst=None cc=1 */
        CALL(ei_020784, 0x2052CU);
    }
L_02052C: ;
    ITR(0x2052CU, 12);
    { /* 02052C 02052c move.b src=EA(d16 r=4 d=11 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xBU));
        SETB(d0, t1);
        }
    }
L_020530: ;
    ITR(0x20530U, 12);
    { /* 020530 020530 add.b src=EA(d16 r=4 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xCU));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_020534: ;
    ITR(0x20534U, 8);
    { /* 020534 020534 andi.b src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_020538: ;
    ITR(0x20538U, 12);
    { /* 020538 020538 move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=3 d=6 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a3 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_02053C: ;
    ITR(0x2053CU, 12);
    { /* 02053C 02053c move_from_sr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, get_sr());
    }
L_02053E: ;
    ITR(0x2053EU, 20);
    { /* 02053E 02053e ori_sr.w src=EA(imm r=0 d=0 v=700) dst=None */
        set_sr(get_sr() | 0x700); host_sr_changed();
    }
L_020542: ;
    ITR(0x20542U, 8);
    { /* 020542 020542 lea.l src=EA(d16 r=6 d=18 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x12U);
    }
L_020546: ;
    ITR(0x20546U, 12);
    { /* 020546 020546 lea.l src=EA(absl r=0 d=0 v=ff8800) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xFF8800U;
    }
L_02054C: ;
    ITR(0x2054CU, 8);
    { /* 02054C 02054c lea.l src=EA(d16 r=1 d=2 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a1 + 0x2U);
    }
L_020550: ;
    ITR(0x20550U, 4);
    { /* 020550 020550 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_020552: ;
    ITR(0x20552U, 20);
    { /* 020552 020552 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(ei_020598, 0x20558U);
    }
L_020558: ;
    ITR(0x20558U, 20);
    { /* 020558 020558 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(ei_020598, 0x2055EU);
    }
L_02055E: ;
    ITR(0x2055EU, 20);
    { /* 02055E 02055e jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(ei_020598, 0x20564U);
    }
L_020564: ;
    ITR(0x20564U, 20);
    { /* 020564 020564 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(ei_020598, 0x2056AU);
    }
L_02056A: ;
    ITR(0x2056AU, 20);
    { /* 02056A 02056a jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(ei_020598, 0x20570U);
    }
L_020570: ;
    ITR(0x20570U, 20);
    { /* 020570 020570 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(ei_020598, 0x20576U);
    }
L_020576: ;
    ITR(0x20576U, 20);
    { /* 020576 020576 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(ei_020598, 0x2057CU);
    }
L_02057C: ;
    ITR(0x2057CU, 20);
    { /* 02057C 02057c jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(ei_020598, 0x20582U);
    }
L_020582: ;
    ITR(0x20582U, 20);
    { /* 020582 020582 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(ei_020598, 0x20588U);
    }
L_020588: ;
    ITR(0x20588U, 20);
    { /* 020588 020588 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(ei_020598, 0x2058EU);
    }
L_02058E: ;
    ITR(0x2058EU, 20);
    { /* 02058E 02058e jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(ei_020598, 0x20594U);
    }
L_020594: ;
    ITR(0x20594U, 16);
    { /* 020594 020594 move_to_sr.w src=EA(post r=7 d=0 v=0) dst=None */
        uint32_t t1 = a7; a7 += 2;
        set_sr(rd16(t1));
    }
L_020596: ;
    ITR(0x20596U, 16);
    { /* 020596 020596 rts src=None dst=None */
        RTS();
    }
}

void ei_020598(void)
{
    FN_ENTER(0x20598U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2059CU: goto L_02059C;
        case 0x2059EU: goto L_02059E;
        case 0x205A2U: goto L_0205A2;
        case 0x205A4U: goto L_0205A4;
        case 0x205A6U: goto L_0205A6;
        case 0x205A8U: goto L_0205A8;
        default: break; } }
L_020598: ;
    ITR(0x20598U, 8);
    { /* 020598 020598 cmpi.b src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_02059C: ;
    ITR(0x2059CU, 8);
    { /* 02059C 02059c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0205A2;
    }
L_02059E: ;
    ITR(0x2059EU, 16);
    { /* 02059E 02059e bset.b src=EA(imm r=0 d=0 v=6) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = a0;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_0205A2: ;
    ITR(0x205A2U, 8);
    { /* 0205A2 0205a2 move.b src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(a1, t1);
        }
    }
L_0205A4: ;
    ITR(0x205A4U, 12);
    { /* 0205A4 0205a4 move.b src=EA(post r=0 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        wr8(a2, t1);
        }
    }
L_0205A6: ;
    ITR(0x205A6U, 4);
    { /* 0205A6 0205a6 addq.b src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_0205A8: ;
    ITR(0x205A8U, 16);
    { /* 0205A8 0205a8 rts src=None dst=None */
        RTS();
    }
}

void ei_020736(void)
{
    FN_ENTER(0x20736U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x2073AU: goto L_02073A;
        case 0x2073EU: goto L_02073E;
        case 0x20740U: goto L_020740;
        case 0x20742U: goto L_020742;
        case 0x20746U: goto L_020746;
        case 0x2074AU: goto L_02074A;
        default: break; } }
L_020736: ;
    ITR(0x20736U, 12);
    { /* 020736 020736 move.w src=EA(d16 r=6 d=12 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0xCU));
        SETW(d1, t1);
        }
    }
L_02073A: ;
    ITR(0x2073AU, 14);
    { /* 02073A 02073a move.b src=EA(pcx r=0 d=0 v=2074c) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((0x2074CU + ((uint32_t)(int32_t)(int16_t)d1)));
        SETB(d1, t1);
        }
    }
L_02073E: ;
    ITR(0x2073EU, 4);
    { /* 02073E 02073e and.b src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_020740: ;
    ITR(0x20740U, 4);
    { /* 020740 020740 not.b src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (~t1) & 0xFFU;
        SETB(d0, t2);
        }
    }
L_020742: ;
    ITR(0x20742U, 16);
    { /* 020742 020742 or.b src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=25 v=0) */
        { uint32_t t1 = (d1 & 0xFF);
        uint32_t t4 = (a6 + 0x19U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_020746: ;
    ITR(0x20746U, 16);
    { /* 020746 020746 and.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=25 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t4 = (a6 + 0x19U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        wr8(t4, t3);
        FLAGS_LOGIC(t3, 0xFFU, 0x80U);
        }
    }
L_02074A: ;
    ITR(0x2074AU, 16);
    { /* 02074A 02074a rts src=None dst=None */
        RTS();
    }
}

void ei_020750(void)
{
    FN_ENTER(0x20750U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x20756U: goto L_020756;
        case 0x2075CU: goto L_02075C;
        case 0x20762U: goto L_020762;
        case 0x20768U: goto L_020768;
        default: break; } }
L_020750: ;
    ITR(0x20750U, 20);
    { /* 020750 020750 move.b src=EA(d16 r=4 d=44 v=0) dst=EA(d16 r=4 d=30 v=0) */
        { uint32_t t1 = rd8((a4 + 0x2CU));
        wr8((a4 + 0x1EU), t1);
        }
    }
L_020756: ;
    ITR(0x20756U, 20);
    { /* 020756 020756 move.b src=EA(d16 r=4 d=45 v=0) dst=EA(d16 r=4 d=31 v=0) */
        { uint32_t t1 = rd8((a4 + 0x2DU));
        wr8((a4 + 0x1FU), t1);
        }
    }
L_02075C: ;
    ITR(0x2075CU, 20);
    { /* 02075C 02075c move.b src=EA(d16 r=4 d=36 v=0) dst=EA(d16 r=4 d=32 v=0) */
        { uint32_t t1 = rd8((a4 + 0x24U));
        wr8((a4 + 0x20U), t1);
        }
    }
L_020762: ;
    ITR(0x20762U, 20);
    { /* 020762 020762 move.b src=EA(d16 r=4 d=37 v=0) dst=EA(d16 r=4 d=33 v=0) */
        { uint32_t t1 = rd8((a4 + 0x25U));
        wr8((a4 + 0x21U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_020768: ;
    ITR(0x20768U, 16);
    { /* 020768 020768 rts src=None dst=None */
        RTS();
    }
}

void ei_02076A(void)
{
    FN_ENTER(0x2076AU);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x20770U: goto L_020770;
        case 0x20776U: goto L_020776;
        case 0x2077CU: goto L_02077C;
        case 0x20782U: goto L_020782;
        default: break; } }
L_02076A: ;
    ITR(0x2076AU, 20);
    { /* 02076A 02076a move.b src=EA(d16 r=4 d=42 v=0) dst=EA(d16 r=4 d=26 v=0) */
        { uint32_t t1 = rd8((a4 + 0x2AU));
        wr8((a4 + 0x1AU), t1);
        }
    }
L_020770: ;
    ITR(0x20770U, 20);
    { /* 020770 020770 move.b src=EA(d16 r=4 d=43 v=0) dst=EA(d16 r=4 d=27 v=0) */
        { uint32_t t1 = rd8((a4 + 0x2BU));
        wr8((a4 + 0x1BU), t1);
        }
    }
L_020776: ;
    ITR(0x20776U, 20);
    { /* 020776 020776 move.b src=EA(d16 r=4 d=34 v=0) dst=EA(d16 r=4 d=28 v=0) */
        { uint32_t t1 = rd8((a4 + 0x22U));
        wr8((a4 + 0x1CU), t1);
        }
    }
L_02077C: ;
    ITR(0x2077CU, 20);
    { /* 02077C 02077c move.b src=EA(d16 r=4 d=35 v=0) dst=EA(d16 r=4 d=29 v=0) */
        { uint32_t t1 = rd8((a4 + 0x23U));
        wr8((a4 + 0x1DU), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_020782: ;
    ITR(0x20782U, 16);
    { /* 020782 020782 rts src=None dst=None */
        RTS();
    }
}

void ei_020784(void)
{
    FN_ENTER(0x20784U);
    if (resume_pc) { uint32_t rp_ = resume_pc; resume_pc = 0; switch (rp_) {
        case 0x20788U: goto L_020788;
        case 0x2078CU: goto L_02078C;
        case 0x20792U: goto L_020792;
        case 0x20798U: goto L_020798;
        case 0x2079EU: goto L_02079E;
        default: break; } }
L_020784: ;
    ITR(0x20784U, 8);
    { /* 020784 020784 lea.l src=EA(pcd r=0 d=0 v=20af6) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x20AF6U;
    }
L_020788: ;
    ITR(0x20788U, 16);
    { /* 020788 020788 move.b src=EA(d16 r=1 d=8 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x8U));
        wr8(a1, t1);
        }
    }
L_02078C: ;
    ITR(0x2078CU, 20);
    { /* 02078C 02078c move.b src=EA(d16 r=1 d=9 v=0) dst=EA(d16 r=1 d=1 v=0) */
        { uint32_t t1 = rd8((a1 + 0x9U));
        wr8((a1 + 0x1U), t1);
        }
    }
L_020792: ;
    ITR(0x20792U, 20);
    { /* 020792 020792 move.b src=EA(d16 r=1 d=4 v=0) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = rd8((a1 + 0x4U));
        wr8((a1 + 0x2U), t1);
        }
    }
L_020798: ;
    ITR(0x20798U, 20);
    { /* 020798 020798 move.b src=EA(d16 r=1 d=5 v=0) dst=EA(d16 r=1 d=3 v=0) */
        { uint32_t t1 = rd8((a1 + 0x5U));
        wr8((a1 + 0x3U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_02079E: ;
    ITR(0x2079EU, 16);
    { /* 02079E 02079e rts src=None dst=None */
        RTS();
    }
}
